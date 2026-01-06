#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    vector<string> badWords;
    string word;
    ifstream forbiddenFile("forbidden.txt");
    while (forbiddenFile >> word) {
        badWords.push_back(word);
    }
    forbiddenFile.close();

    ifstream sourceFile("source.txt");
    ofstream resultFile("cleaned.txt");

    while (sourceFile >> word) {

        if (find(badWords.begin(), badWords.end(), word) == badWords.end()) {
            resultFile << word << " ";
        }
    }

    sourceFile.close();
    resultFile.close();
    cout << "Filtered" << endl;
    return 0;
}