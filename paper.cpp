
#include <iostream>
#include <string>
using namespace std;

int main()
{
    int num = 1325235262;
    int sum = 0;
    for (int i = 0; num > 0; i++)
    {
        cout << "num : " << num << endl;

        int lastDigit = num % 10;
        if (lastDigit % 2 == 0)
        {
            sum += lastDigit;
        }

        cout << "lastDigit : " << lastDigit << endl;
        num /= 10;
    }
    cout<<"SUM : "<<sum;

    return 0;
}
