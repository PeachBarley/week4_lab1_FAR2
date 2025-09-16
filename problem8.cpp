#include <iostream>
using namespace std;
int main() {
    char character;
    cout<<"Enter a character: ";
    cin>>character;
    if (character == 'a') {
        cout<<'a'<<"is lower-case"<<endl;
    }else {
        if (character =='A'){
            cout<<'A'<<"is upper-case"<<endl;
        }else {
            cout<<"it is not an alphabet"<<endl;
        }
    }
    return 0;

}