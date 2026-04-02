#include <iostream>
using namespace std;

int main()
{
   string arr1[] = {"if", "else", "for", "while","return", "break", "continue", "switch"};

   string arr2[] = {"int", "float", "double", "char","bool", "void", "long", "short"};

   string a;
   cout<< "Enter a string: ";
   cin>> a;

   for(int i = 0; i<8; i++)
   {
    if (a == arr1[i])
    {
        cout<<"It is a keyword"<<endl;
        break;
    }

   }

   for(int i = 0; i<8; i++)
   {
    if (a == arr2[i])
    {
        cout<<"It is a data type"<<endl;
        break;
    }

   }

  return 0;


}
