#include <iostream>

using namespace std;

int main()
{
    int h1,m1,s1;
    int h2,m2,s2;
    int h,m,s;

    cout<<"Please Enter the first time:";
    cin>>h1>>m1>>s1;

    cout<<"Please Enter the second time:";
    cin>>h2>>m2>>s2;

    if(s1<s2)
    {
        s=(s1+60)-s2;
        m1=m1-1;
    }
    else
    {
        s=s1-s2;
    }

    if(m1<m2)
    {
        m=(m1+60)-m2;
        h1=h1-1;
    }
    else
    {
        m=m1-m2;
    }

        h=h1-h2;

        cout<<"The result of subtracting the two times : ";
        cout<<h<<" : "<<m<<" : "<<s;

    return 0;
}
