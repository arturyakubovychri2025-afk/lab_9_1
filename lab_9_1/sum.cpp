#include <cmath>
#include "var.h"
#include "dod.h"
#include "sum.h"

using namespace nsVar;
using namespace nsDod;

void nsSum::sum() {
    n = 0;
    s = 0;


    a = -1.0 / x;
    s += a;


    do {
        n++;
        dod();
        s += a;
    } while (fabs(a) >= e);
}
