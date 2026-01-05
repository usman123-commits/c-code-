#include <iostream>
using namespace std;

int countNumber(int arr[], int n, int key)
{
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            count++;
        }
    }

    cout << "the number " << key << " is present " << count << " times" << endl;
    return 0;
}

int main()
{
    int arr[5] = {1, 2, 3, 2, 2};
     countNumber(arr, 5, 2);
    return 0;
}
