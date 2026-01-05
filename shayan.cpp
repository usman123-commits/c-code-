#include <iostream>
using namespace std;

int main()
{

   int rows[] = {1, 3, 5, 7, 9};
   int row = (sizeof rows) / sizeof(rows[0]);
   for (int i = 0; i < row; i++)
   {
      for (int j = 1; j <= rows[i]; j++)
      {
         cout << "*";
      }
      cout << endl;
   }
   return 0;
}
