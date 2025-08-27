#include <iostream>
using namespace std;

main(){
    int a,x;

    cout << "Enter a Number :" << endl;
    cin >> a;

    if(a%2==0)
        x = a-1;
    else
        x=a;
    
    for(int i=1; i<=x; i++)
    {
        cout << (2 * i -1) << "  ";
    }
     
}