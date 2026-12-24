#include <iostream>
#include <string>
using namespace std;

int main() {
    string str = "123";
    string str1 = "123.45";
    int num = stoi(str);
    double num1 = stod(str1);
    float num2 = stof(str1);
    cout << "String: " << str << ", Integer: " << num << endl;
    cout << "String: " << str1 << ", Double: " << num1 << endl;
    cout << "String: " << str1 << ", Float: " << num2 << endl;
    return 0;
}