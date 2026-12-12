// Τι να κάνεις
// 1. Διάβασε το ποσό της παραγγελίας και αν ο πελάτης είναι 
// μέλος (1/0).
// 2. Δωρεάν μεταφορικά αν ποσό >= 30 Ή είναι μέλος.
// 3. Τύπωσε το αποτέλεσμα
#include <iostream>
using namespace std;
#include <string>
string Dwreanmetaforika(double poso,int melos)
{
    if ((poso>=30) || melos==1)
    { 
        return "Tha plhrwsete 0€ gia ta metaforika";
    }
   return "Den dikaiouste dwrean metaforika";
}
int main(){
    cout << "Parakalw dwste to poso pou thelete na plhrwsete: ";
    double poso;
    cin >> poso;
    cout << "Eiste melos? (1 gia nai, 0 gia oxi): ";
    int melos1;
    cin >> melos1;
    string apotelesma = Dwreanmetaforika(poso,melos1);
    cout << apotelesma << endl;
    return 0;
}