#include <cmath>
#include "var.h"
#include "dod.h"

using namespace nsVar;


void nsDod::dod() {
    a = a * (2 * n - 1) / (2 * n + 1) * (1.0 / (x * x)) * (-1);
}