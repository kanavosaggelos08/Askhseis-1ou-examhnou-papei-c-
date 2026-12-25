#include <iostream>
#include <cctype>
#include <string>
#include <cstdio>
using namespace std;


int main(int argc,char *argv[])
{
   if (argc<2)
   {
        string minima = "file";
        printf("Den edwses orisma %s",minima.c_str());
        return 1;
   }
   bool apotelesma = isdigit(argv[1][0]);
   if (apotelesma)
      {
       printf("Psifio");
      }
   else 
   {
       printf("Oxi psifio");
   } 


return 0;
}