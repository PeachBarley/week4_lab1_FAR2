#include <iostream>
using namespace std;
int main() {
    int a, b, c;
    cout<<"Enter angles:"<<endl;
    cin>>a>>b>>c;
    if (a+b+c==180) {
        if (a+b>c) {
            cout<<" the triangle is valid"<<endl;
        }else {
            cout<<" the triangle is not valid"<<endl;
        }
    }else {
        cout<<"the triangle is not valid"<<endl;
    }
    return 0;
}
