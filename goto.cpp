# include <iostream>
using namespace std;

int main ()
{
    // Laboratorium Ilmu Komputer

    goto a;

    b:
    cout << "Ilmu ";
    goto c;
    
    a:
    cout << "Laboratorium ";
    goto b;

    c: 
    cout << "Komputer ";

    // Label :
    // goto label
}