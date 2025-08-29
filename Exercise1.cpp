#include <fstream>
#include <iostream>
#include <string>
using namespace std;

int main() {
    string filename;
    cout << "Enter filename: ";
    getline(cin, filename);

    // 1. Write initial entries
    ofstream outFile(filename);
    if (!outFile.is_open()) {
        cerr << "Cannot open file for writing\n";
        return 1;
    }
    // TODO: write 5 lines "Name score"
    string name[5] = {"Bob", "alice", "sakkal", "theara", "davit"};
    int score[5] = {10, 20, 30, 40, 50};
    // Write names and scores to file
    for (int i = 0; i < 5; i++) {
        outFile << name[i] << " " << score[i] << endl;
    }
    outFile.close();

    // 2. Read and display
    ifstream inFile(filename);
    if (!inFile.is_open()) {
        cerr << "Cannot open file for reading\n";
        return 1;
    }
    // TODO: read loop and print
for(int i = 0; i < 5; i++) {
    inFile >> name[i] >> score[i];
    cout << name[i] << " " << score[i] << endl;
    inFile.close();

    return 0;
}
}