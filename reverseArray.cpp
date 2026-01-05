#include <iostream>
using namespace std;

/*
FLOW OF THIS PROGRAM:

1. main() creates an array of integers.
2. main() calls secondLargest(), passing the array and its size.
3. secondLargest():
   - Assumes first element is both the largest and second largest.
   - Loops through the array.
   - Updates:
     - `max` when a bigger element is found.
     - `second` when an element is smaller than max but bigger than second.
4. secondLargest() returns the second largest value.
5. main() prints the result.
*/

int secondLargest(int arr[], int n)
{
  int largest = arr[0];
  int sendLargest = arr[0];
  int thirdLargest=arr[0];
  int fourthLargest=arr[0];
    int fifthLargest=arr[0];
  for (int i = 0; i < n; i++)
  {
    if (arr[i] > largest)
    {
      fifthLargest=fourthLargest;
      fourthLargest = thirdLargest;
      thirdLargest =sendLargest;
      sendLargest = largest;
      largest = arr[i];
    }
    else if (arr[i] < largest && arr[i] > sendLargest )
    {
      thirdLargest =sendLargest;
      sendLargest = arr[i];
    }
    
    
    

    cout << "largest = " << largest << endl;
    cout << "Second largest = " << sendLargest << endl;
    cout << "third largest = " << thirdLargest << endl;
     cout << "fourthLargest = " << fourthLargest << endl;
     cout << "fifthLargest = " << fifthLargest << endl;
  }
  return 0;
}

int main()
{
  int arr[17] = {10, 20, 30, 25, 15,14,34,18,56,1,86,97,110,1000,3,5,57};
  // cout << "Second Largest: " << secondLargest(arr, 5);
  secondLargest(arr, 17);
  return 0;
}
