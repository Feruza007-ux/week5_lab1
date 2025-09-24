#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter a number of classes ";
    cin>>n;

    double credits, grade;
    double totalCredits = 0, totalPoints = 0;
    for (int i = 0; i< n; i++) {
        cout<<"Enter credits and grade for class "<<i+1<<": ";
        cin>>credits >> grade;
        totalCredits += credits;
        totalPoints += credits * grade;
    }
    double GPA = totalPoints / totalCredits;
    cout<<"The GPA is "<<GPA<<endl;
    return 0;

}