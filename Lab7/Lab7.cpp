#include <iostream>
#include <vector>
#include <cmath>
#include <fstream>
#include <string>

void zapol(int arr1[], int n, int arr2[], int m, std::vector<int>& vec0) {




    std::vector<std::vector<int>> vec;



    for (int i = 0; i < n; i++)
        if (arr1[i] % 7 == 0 && arr1[i] % 11 == 0) {
            vec.push_back({ arr1[i],i });
        }

    for (int i = 0; i < m; i++)
        if (arr2[i] % 7 == 0 && arr2[i] % 11 == 0) {
            vec.push_back({ arr2[i],i });
        }

    for (int i = 0; i < vec.size(); i++) {
        for (int t = 0; t < 2; t++) {
            std::cout << vec[i][t] << '\t';

        }
        std::cout << std::endl;
    }
    std::cout << std::endl;


    for (int i = 0; i < vec.size(); i++) {
        int min_index = i;
        for (int j = i + 1; j < vec.size(); j++) {
            if (vec[j][0] < vec[min_index][0]) {
                min_index = j;
            }
        }
        if (min_index != i) {
            std::swap(vec[i], vec[min_index]);
        }
    }


    for (int i = 0; i < vec.size(); i++) {
        for (int b = 0; b < 2; b++) {
            std::cout << vec[i][b] << '\t';

        }
        std::cout << std::endl;
    }
    std::cout << std::endl;


    for (int i = 0; i < vec.size(); i++)
        vec0.push_back(vec[i][1]);





    for (int i = 0; i < vec0.size(); i++)
        std::cout << vec0[i] << '\t';

    std::cout << std::endl;

}

void min_to_max(int arr1[], int n, int arr2[], int m) {



    for (int i = 0; i < n; i++) {

        std::cout << arr1[i] << '\t';

    }
    std::cout << std::endl;

    for (int i = 0; i < m; i++) {

        std::cout << arr2[i] << '\t';

    }
    std::cout << std::endl;

    int min = arr1[0];
    int max = arr2[0];

    for (int i = 0; i < n; i++)
        if (min > arr1[i])
            min = arr1[i];


    for (int i = 0; i < m; i++)
        if (max < arr2[i])
            max = arr2[i];

    std::cout << std::endl;
    std::cout << min << "min" << std::endl;
    std::cout << max << "max" << std::endl;
    std::cout << std::endl;

    for (int i = 0; i < n; i++)
        if (min == arr1[i]) {

            if (max < 0)
                max *= -1;

            arr1[i] = max;


        }

    for (int i = 0; i < n; i++) {

        std::cout << arr1[i] << '\t';

    }
    std::cout << std::endl;

    for (int i = 0; i < m; i++) {

        std::cout << arr2[i] << '\t';

    }
    std::cout << std::endl;

}

void changeB(int arr1[], int m) {

    int* ptr = arr1;

    for (int i = 0; i < m; i++) {

        std::cout << *(ptr + i) << '\t';
    }
    std::cout << std::endl;



    double sum = 0.0;
    for (int i = 0; i < m; i++) {
        sum += *(ptr + i);
    }
    double mean = sum / m;
    double alpha = sqrt(mean);

    std::cout << "alpha: " << alpha << std::endl;

    for (int i = 0; i < m; i++) {
        *(ptr + i) *= alpha;
    }

    for (int i = 0; i < m; i++) {

        std::cout << *(ptr + i) << '\t';

    }

}






int main(int argc, char* argv[]) {








    std::ofstream output_file("output.txt");


    if (argc == 3) {
        int n, m;




        n = std::stoi(argv[1]);
        m = std::stoi(argv[2]);

        int* a = new int[n];
        int* b = new int[m];

        std::wcout << "n: " << n << std::endl;
        std::wcout << "m: " << m << std::endl;



        std::cout << "enter a" << std::endl;
        for (int i = 0; i < n; i++)
            std::cin >> a[i];


        std::cout << "enter b" << std::endl;
        for (int i = 0; i < m; i++)
            std::cin >> b[i];

        std::vector<int> c;

        zapol(a, n, b, m, c);
        std::cout << std::endl;

        min_to_max(a, n, b, m);
        std::cout << std::endl;

        changeB(b, m);
        std::cout << std::endl;

        for (int i = 0; i < c.size(); i++) {
            output_file << c[i] << '\t';
        }
        output_file << std::endl;
        for (int i = 0; i < n; i++) {
            output_file << a[i] << '\t';
        }
        output_file << std::endl;
        for (int i = 0; i < m; i++) {
            output_file << b[i] << '\t';
        }
        output_file << std::endl;



        output_file.close();



    }

    else {



        std::ifstream file(argv[1]);




        int n, m;

        file >> n >> m;

        int* a = new int[n];
        int* b = new int[m];

        for (int i = 0; i < n; i++) {
            file >> a[i];
        }
        for (int i = 0; i < m; i++) {
            file >> b[i];
        }

        std::vector<int> c;

        zapol(a, n, b, m, c);
        std::cout << std::endl;

        min_to_max(a, n, b, m);
        std::cout << std::endl;

        changeB(b, m);
        std::cout << std::endl;



        for (int i = 0; i < c.size(); i++) {
            output_file << c[i] << '\t';
        }
        output_file << std::endl;
        for (int i = 0; i < n; i++) {
            output_file << a[i] << '\t';
        }
        output_file << std::endl;
        for (int i = 0; i < m; i++) {
            output_file << b[i] << '\t';
        }
        output_file << std::endl;


        file.close();
        output_file.close();


    }




    system("pause");


}

