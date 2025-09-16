#include <iostream>
using namespace std;
int main() {
    int x;
    cout << "enter an integer: ";
    cin >> x;
    if (x >= 0) {
        cout << "positive" << endl;
    }else {
        cout << "negative" << endl;
    }

   if ( x % 2 == 0) {
       cout << "and even" << endl;
   }else {
       cout << "and odd" << endl;
   }
    return 0;
}