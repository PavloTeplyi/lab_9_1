#include <iostream>
#include <math.h>
#include <iomanip>
#include "form.h"
#include "sum.h"
#include "variab.h"


using namespace std;
using namespace Var;
using namespace Form;
using namespace Sum;


int main() {
	cout << "xp = "; cin >> xp;
	cout << "xk = "; cin >> xk;
	cout << "dx = "; cin >> dx;
	cout << "eps = "; cin >> eps;
	cout << endl;

	
	
    cout << fixed;
    cout << "-------------------------------------------------" << endl;
    cout << "|" << setw(10) << "x" << " |"
        << setw(10) << "log(1 + x)" << " |"
        << setw(10) << "S" << " |"
        << setw(10) << "n" << " |"
        << endl;
    cout << "-------------------------------------------------" << endl;
    x = xp;
    while (x <= xk)
    {
        sum();
        cout << "|" << setw(10) << setprecision(2) << x << " |"
            << setw(10) << setprecision(2) << log(1 + x) << " |"
            << setw(10) << setprecision(2) << s << " |"
            << setw(10) << n << " |"
            << endl;
        x += dx;
    }
    cout << "-------------------------------------------------" << endl;
    return 0;
}