#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>
#include <regex>

int main() {
    std::ifstream inputFile("input.txt");
    std::ofstream outputFile("output.txt");

    if (inputFile.is_open() && outputFile.is_open()) {
        std::string line;
        while (std::getline(inputFile, line)) {
            line = std::regex_replace(line, std::regex("//.*|/\\*.*?\\*/"), "");

            line.erase(std::remove_if(line.begin(), line.end(), ::isspace), line.end());

            outputFile << line << '\n';
        }

        std::cout << "File copied successfully!\n";
    } else {
        std::cout << "Failed to open files!\n";
    }

    inputFile.close();
    outputFile.close();

    return 0;
}