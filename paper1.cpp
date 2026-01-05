
#include <iostream>
using namespace std;

int main()
{
    int num = 121443;
    int arr[6] = {};
    for (int i = 0; num > 0; i++)
    {   
        // cout<<"num : "<<num<<endl;
        
        int lastDigit = num % 10;
        arr[i]=lastDigit;
        // cout<< "lastDigit : "<< lastDigit<<endl;
        num /= 10;
    }
    for (int i = 0; i < 6; i++)
    {
        cout<<arr[i]<<endl;
    }

    return 0;
}
