//program to calculate the difference between two time.
//note:this solution avoids conditional statement (if/else) by assuming time 2 is strictly greater than time 1 (h2>=h1 , m2>=m1 , s2>=s1).

#include <iostream>

using namespace std;

int main()
{
    int h1,m1,s1;
    int h2,m2,s2;
    int h3,m3,s3;

    cout<<"Please Enter the First time:";
    cin>>h1>>m1>>s1;

    cout<<"Please Enter the Second time:";
    cin>>h2>>m2>>s2;

    h3=h2-h1;
    m3=m2-m1;
    s3=s2-s1;

    cout<<"the full time is=";
    cout<<h3<<":";
    cout<<m3<<":";
    cout<<s3;

    return 0;
}
