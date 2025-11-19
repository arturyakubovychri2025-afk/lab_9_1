#include <iostream>
#include <iomanip>
#include <cmath>

#include "var.h"
#include "dod.h"
#include "sum.h"

using namespace std;
using namespace nsVar;
using namespace nsDod;
using namespace nsSum;
#define M_PI 3.14159265358979323846

int main() {
    cout << "x_p = "; cin >> x_p;
    cout << "x_k = "; cin >> x_k;
    cout << "dx = "; cin >> dx;
    cout << "e  = "; cin >> e;

    cout << "\n  x\t\tS(x)\t\tatan(x)\t\tN\n";

    x = x_p;
    while (x <= x_k) {
        sum();
        cout << fixed << setprecision(6)
            << x << "\t"
            << s + M_PI / 2 << "\t"      
            << atan(x) << "\t"
            << n << endl;

        x += dx;
    }
    return 0;
}
