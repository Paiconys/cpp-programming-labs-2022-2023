#include <iostream> 
#include <string> 
#include <fstream> 


void Array(std::string ss, std::string name, int* arr[], int rows, int colons,  int& costil, std::string filename = "") {

    std::cout << std::endl;
    if (ss == "input" && filename.size() <= 0)
    {
        std::cout << "\nInput masive: " << name << std::endl;
        for (int i = 0; i < rows; i++)
            for (int j = 0; j < colons; j++) {

                std::cin >> arr[i][j];
            }
    }
    else if (filename.size() > 0) {


        std::cout << "costil" << costil << std::endl;

        std::ifstream input_file(filename);

        if (!input_file.is_open()) {
            std::cerr << "Error opening file" << std::endl;
            exit(1);
        }
   

        for (int i = 0; i < costil; i++) {
            int num = 0;
            input_file >> num;
        }

        for (int i = 0; i < rows; i++)
            for (int j = 0; j < colons; j++) {
                input_file >> arr[i][j];
                costil++;
            }
        
        

    }
    else
    {
        std::cout << "\nOutput masive: " << name << std::endl;

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < colons; j++) {

                std::cout << arr[i][j] << '\t';
            }
            std::cout << std::endl;
        }
    }
    std::cout << std::endl;
}

void swapMax(int* arr1[], int* arr2[], int rows, int colons) {
    std::cout << std::endl;
    int* maxA = &arr1[0][0];
    int* maxB = &arr2[0][0];


    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < colons; j++) {

            if (arr1[i][j] > *maxA)
                maxA = &arr1[i][j];


        }

    }

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < colons; j++) {

            if (arr2[i][j] > *maxB)
                maxB = &arr2[i][j];


        }

    }

    int temp = *maxA;
    *maxA = *maxB;
    *maxB = temp;


}

void Plus(int* arr1[], int* arr2[], int* arr3[], int rows, int colons) {




    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < colons; j++) {

            arr3[i][j] = arr1[i][j] + arr2[i][j];


        }

    }



}


void sortMaxRow(int* arr[], int rows, int colons) {

    int* ptr = &arr[0][0];

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < colons; j++) {

            if (arr[i][j] > *ptr)
                ptr = &arr[i][j];


        }

    }

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < colons; j++) {

            if (&arr[i][j] == ptr) {

                for (int d = 0; d < colons; d++) {

                    int* con = &arr[i][d];

                    for (int c = d; c < colons; c++) {

                        if (*con > arr[i][c]) {

                            int temp = *con;
                            *con = arr[i][c];
                            arr[i][c] = temp;

                        }

                    }


                }
            }


        }

    }


}

int main(int argc, char* argv[])
{
    int costil = 0;
    std::string filename;
    int m = 0, n = 0;

    if (argc < 2) {
        do {

            std::cout << "enter n,m  (n,m >= 6)" << std::endl;
            std::cin >> n >> m;

        } while (n < 6 || m < 6);

        std::cout << "Wanna input massive by yourself \"0\" or take from the file \"file path\": " << std::endl;
        std::cin >> filename;

        if (filename == "0")
            filename = "";
        
       

   

    }
    else {


        filename = argv[1];

        std::ifstream input_file(filename);

        if (!input_file.is_open()) {
            std::cerr << "Error opening file" << std::endl;
            exit(1);
        }

        input_file >> n >> m;
        std::cout << n << " " << m << std::endl;
        costil += 2;
        
    }

    int** A = new int* [n];
    int** B = new int* [n];
    int** C = new int* [n];

    for (int i = 0; i < n; i++) {

        A[i] = new int[m]();
        B[i] = new int[m]();
        C[i] = new int[m]();

    }
    
        Array("input", "A", A, n, m , costil, filename);
        Array("output", "A", A, n, m, costil );
        
        Array("input", "B", B, n, m,  costil, filename);
        Array("output", "B", B, n, m,costil );
       
    

    
        std::cout << "before swapMax :" << std::endl;
        Array("output", "A", A, n, m, costil);
        Array("output", "B", B, n, m, costil);

        swapMax(A,B, n, m);

        std::cout << "after swapMax :" << std::endl;
        Array("output", "A", A, n, m, costil);
        Array("output", "B", B, n, m, costil);
    

    
        std::cout << "before Plus :" << std::endl;
        Array("output", "C", C, n, m, costil);
        Plus(A, B, C, n, m);
        std::cout << "After Plus :" << std::endl;
        Array("output", "C", C, n, m, costil);
    


    std::cout << "before sortMaxRow :" << std::endl;
    Array("output", "A", A, n, m, costil);
    sortMaxRow(A, n, m);
    std::cout << "after sortMaxRow :" << std::endl;
    Array("output", "A", A, n, m, costil);
    

    system("pause");

}