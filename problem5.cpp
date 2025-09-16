#include <iostream>
using namespace std;
int main() {
    int number;
    cout<<"Enter a number:";
    cin>>number;
    if (number%4==0) {
        if (number%100==0) {
            if (number%400==0) {
                cout << number << " is a leap year" << endl;
            }else {
                cout << number << " is not a leap year" << endl;
            }
        }
    }else {
        cout << number << " is not a leap year" << endl;
    }
    return 0;
}
