#include <iostream>
using namespace std;
int main() {
    int num, maxNum;
    cout << "Enter a number (0 to stop):  ";
    cin >> num;
    maxNum = num;
    while (num != 0) {
        if (num > maxNum) {
            maxNum = num;
        }
        cin >> num;

    }
    cout << "Max is "<< maxNum << endl;
    return 0;

}