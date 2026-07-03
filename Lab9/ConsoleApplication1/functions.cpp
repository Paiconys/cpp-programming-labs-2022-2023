#include <iostream> 
#include <fstream> 
#include <cstring>
#include <string>
#include <algorithm>
#include "functions.h"



void _input() {
    int repeat_count = 0;
    int spaces = 1;

    int size = 300;
    int max_word_size = 30;

    char* input = new char[size];

    std::cout << "Enter a line of text: " << std::endl;
    std::cin.ignore();
    std::cin.getline(input, size);

    for (int i = 0; i < size; i++) {
        if (input[i] == ' ') {
            spaces++;
        }
    }
    std::cout << "spaces: " << spaces << std::endl;

    char** word_dictionary = new char* [spaces];

    for (int i = 0; i < spaces; ++i) {
        word_dictionary[i] = new char[max_word_size];
    }

    for (int i = 0, iterator = 0; i < size && iterator < spaces; i++) {
        if (input[i] != ' ' && input[i] != ',') {
            int g = 0;
            while (g < max_word_size && input[i] != ' ' && input[i] != ',') {
                word_dictionary[iterator][g] = input[i];
                g++;
                i++;
            }
            word_dictionary[iterator][g] = '\0';
            iterator++;
        }
    }

    /*for (int i = 0; i < spaces; i++) {
        std::cout << "word: " << word_dictionary[i] << std::endl;
    }*/

    std::cout << "First word: " << word_dictionary[0] << std::endl;









    for (int i = 1; i < spaces; i++)
    {

        for (int f = 0; f < max_word_size; f++)
        {
            if (word_dictionary[0][f] == word_dictionary[i][f]) {
                if (word_dictionary[0][f] == '\0') {
                    repeat_count++;
                    break;
                }
                continue;
            }
            else
                break;
        }

    }


    std::cout << "repeat_count: " << repeat_count << std::endl;

    //for (int i = 0; i < spaces; ++i) {
    //    delete[] word_dictionary[i];
    //}

    delete[] word_dictionary;
    delete[] input;
}


char* _strcpy(char* dst, const char* src)
{
    int i = 0;
    while (src[i] != '\0') {
        dst[i] = src[i];
        i++;
    }

    dst[i] = '\0';

    return dst;
}



void* _memmove(void* destination, const void* source, int num) {

    char* dest = (char*)destination;
    const char* src = (const char*)source;

    if (dest == src) {
        return destination;
    }

    if (dest < src) {
        for (int i = 0; i < num; i++) {
            dest[i] = src[i];
        }
    }
    else {
        for (int i = num; i > 0; i--) {
            dest[i - 1] = src[i - 1];
        }
    }

    return destination;
}

void files_manager() {







    std::string input_file;
    std::ifstream _input;

    do {

        std::cin.ignore();
        std::cout << "\"output_file path\": ";
        std::cin >> input_file;

        _input.open(input_file);

        if (!_input) {
            std::cout << "Can not open output file." << std::endl;
        }
    } while (!_input);





    std::string output_file;
    std::ifstream _out;

    do {

        std::cin.ignore();
        std::cout << "\"output_file path\": ";
        std::cin >> output_file;

        _out.open(output_file);

        if (!_out) {
            std::cout << "Can not open output file." << std::endl;
        }
    } while (!_out);





    std::cout << "What you want to do with this files:\n 0-Check \n 1-Use operations " << std::endl;

    int sol;
    std::cin >> sol;

    switch (sol)
    {

    case 0: {

        std::cout << "Input file: ";
        std::string line;
        while (std::getline(_input, line)) {
            std::cout << line << std::endl;
        }
        std::cout << std::endl;

        std::cout << "Output file: ";
        while (std::getline(_out, line)) {
            std::cout << line << std::endl;
        }
        std::cout << std::endl;

        _input.close();
        _out.close();

        break;
    }

    case 1: {

        _out.close();
        std::ofstream outputFile(output_file);

        if (outputFile.is_open()) {

            std::string line;
            std::getline(_input, line);

            std::cout << "text that will be formated: " << std::endl;
            std::cout << line << std::endl;
            std::cout << std::endl;

            char symbols[4] = { '.', ',', '!', '?' };

            for (int k = 0; k < 4; k++) {
                line.erase(std::remove(line.begin(), line.end(), symbols[k]), line.end());
            }




            for (int i = 0; i < line.length(); i++) {
                if ((i == 0 || line[i - 1] == ' ') && (i == line.length() - 1 || line[i + 1] == ' ')) {

                    char g = line[i];
                    outputFile << g;
                    outputFile << ' ';

                }
            }

            for (int i = 0; i < line.length(); i++) {
                if ((i == 0 || line[i - 1] == ' ') && (i == line.length() - 1 || line[i + 1] == ' ')) {
                    if (line[i] != ' ') {
                        line.erase(i, 1);
                        i--;
                    }
                }
            }

            outputFile << line;
            std::cout << line << std::endl;







            _out.close();
        }
        std::cout << "Text has been written to the file." << std::endl;


        break;
    }


    default:
        break;
    }





}

