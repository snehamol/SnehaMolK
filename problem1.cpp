#include <iostream>
#include <string>

using namespace std;

class Calculator{
    private:
        double a,b;
        string operation;

    public:
        Calculator(double x, double y, string op){
            a=x;
            b=y;
            operation=op;
        }
    
    void cal(){
        if( operation == "+")
        cout << "Result is : "<< (a+b) << endl;
        else if(operation == "-")
        cout << "Result is : "<< (a-b) << endl;
        else if( operation == "*")
        cout << "Result is : "<< (a*b) << endl;
        else if(operation == "/")
        cout << "Result is : "<< (a/b) << endl;
        else
        cout << "Invalid Operation!.." << endl;
    }
};

int main()
{
    double a,b;
    string op;

    cout << " Enter the Frist Number :"<< endl;
    cin >> a;

    cout << "Enter the Second Number :"<< endl;
    cin >> b;

    cout << "Enter the Operation." << endl;
    cin >> op;

    Calculator calc(a,b,op);
    calc.cal();

    return 0;

}