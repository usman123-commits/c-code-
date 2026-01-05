// 7.Write a program to check if a number is positive, negative, or 
// zero.

#include <iostream>
using namespace std;

int main()
{
    int a;
    cout << "Enter the number : ";
    cin >> a; 
    if (a!=0)
    {
     if (a>0)
     {
       cout<<"The number is positive "<<endl;
     }
     else{
        cout<<"The number is negative "<<endl;
     }
      
    }else{
        cout<<"The number is zero "<<endl;
    }
    
    return 0;
}
