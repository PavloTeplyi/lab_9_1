#include <math.h>

#include "form.h"
#include "variab.h"
#include "sum.h"

using namespace Var;
using namespace Form;

namespace Sum {
    void sum() {
        n = 0;
        a = x;
        s = a;
        do {
            n++;
            A();
            s += a;
        } while (fabs(a) >= eps);
    }
}