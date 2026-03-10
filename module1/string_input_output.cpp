#include <iostream>
#include <string>
using namespace std;

int main() {
    string line;
    cout << "Enter a sentence: "<<endl;
    getline(cin, line);  
    cout << line << endl;
    return 0;
}