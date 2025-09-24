#include <iostream>
using namespace std;
int main() {
    int n, sum=0;
    cin >> n;
    for (int i = 1; i < n; i++) {
        int square = i * i;
        cout << i <<"x"<<i<<" = "<<square<<endl;
        sum += square;


        }
    cout <<"Sum = "<<sum<<endl;
    return 0;

}