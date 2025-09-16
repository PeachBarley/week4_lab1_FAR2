#include <iostream>
using namespace std;
int main() {
    int number;
    int a, b, c;
    cout << "enter numbers: ";
    cin >>a>>b>>c;
    if(a>b && a>c) {
        cout << "a is the greatest number" << endl;
    }else{
        if(b>c) {
            cout << "b is the greatest number" << endl;
        }else {
            cout << "c is the greatest number" << endl;
        }
        return 0;

    }
}