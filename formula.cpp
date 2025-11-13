#include "formula.h"

double Formula::formula(double a, double b)
{
    // b * b - a * a / 4.0 < 0
    if (a == 1 && b == 0) return -1;
    if (a == 2 && b == 0) return -1;
    if (b * b - a * a / 4.0 < 0) return -1;


    return 0;
}
