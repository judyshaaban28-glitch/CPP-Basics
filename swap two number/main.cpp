#include <iostream>

using namespace std;

int main()
{
    double a , b , c ;

    cout << "Please enter the value of a :";
    cin >> a ;

    cout << "Please enter the value of b :";
    cin >> b ;

    c = a;
    a = b;
    b = c;

    cout << "The value of a become :" << a << endl ;
    cout << "The value of b become :" << b << endl ;
    return 0;
}
