// Τι να κάνεις
// 1. Τύπωσε πόσα bytes πιάνει ένας int και ένας double με 
// sizeof.
// 2. Διάβασε έναν αριθμό.
// 3. Με τον τελεστή ?: τύπωσε αν είναι «Artios» ή «Perittos».

#include <iostream>
#include <string>
using namespace std;

int main()
{
    // 1
    cout << "int: " << sizeof(int) << " bytes" << endl;
    cout << "double: " << sizeof(double) << " bytes" << endl;
    // 2
    cout << " Diavase enan arithmo" << endl;
    int arithmos;
    cin >> arithmos;
    // 3
    string typosarithmou = (arithmos % 2 == 0) ? "Artios" : "Perittos";
    cout << typosarithmou << endl;
    return 0;
}