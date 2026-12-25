#include <iostream>
#include <cctype>
#include <cstdio>
using namespace std;
char metatropeas(char c)
{
    char gramma = toupper(c);
    return gramma;
}
int main()
{
     char c;
     cout <<"Dwse enan xarakthra";
     cin >> c;
    char ektipwsh = metatropeas(c);
    printf("Xarakthras: %c",ektipwsh);

}