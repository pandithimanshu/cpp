#include <iostream>
#include <string>
#include <map>

int main(int argc, char* argv[]) {
    if (argc < 2) {
        std::cout << "No text entered as command line argument." << std::endl;
        return 0;
    }

    std::map<char, int> alphabetCount;

    for (int i = 1; i < argc; i++) {
        std::string text = argv[i];

        for (char c : text) {
            alphabetCount[c]++;
        }
    }

    std::cout << "Alphabet\tOccurrences" << std::endl;
    for (auto it = alphabetCount.begin(); it != alphabetCount.end(); ++it) {
        std::cout << it->first << "\t\t" << it->second << std::endl;
    }

    return 0;
}
