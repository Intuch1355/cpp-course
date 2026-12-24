#include <iostream>
using namespace std;
int main() {
    /*
    This for loop is the same as using for and range in Python
    It iterates from 0 to 9, similar to for i in range(10) in Python.
    for i in range(10):
        print(i)
    */
    for (int i = 0; i < 10; i++) {
        cout << i << " ";
    }
    cout << endl;
    int i = 0;
    while(i < 10) {
        cout << i << " ";
        i++;
    }
    cout << endl;
    i = 0;
    do {
        cout << i << " ";
        i++;
    } while(i < 10);
    return 0;
}