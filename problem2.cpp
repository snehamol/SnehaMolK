#include<iostream>
using namespace std;
main(){
    int a;

    cout << "Enter a Number :" << endl;
    cin >> a;

    for( int i=1; i<=a; i++)
    {
        cout << (2 * i - 1)  << "  ";
    }

}