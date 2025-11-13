#include "formula.h"
#include "math.h"

double Formula::formula(double a, double b)
{
    // b * b - a * a / 4.0 < 0
    if (a == 1 && b == 0) return -1;
    if (a == 2 && b == 0) return -1;
    if (b * b - a * a / 4.0 < 0) return -1;

    // b * b - a * a / 4.0 > 0
    if (a == 2 && b == 2) return 1.0 / 2.0 * 2 * pow(3, 1.0 / 2);
    if (b == 2) return (1.0 / 2.0 * a) * pow(4 - a * a / 4.0, 1.0 / 2);

    if (b == 3) return (1.0 / 2.0 * a) * pow(3 * 3 - a * a / 4.0, 1.0 / 2);
    if (b == 5) return 1.0 / 2.0 * a * pow(5 * 5 - a * a / 4.0, 1.0 / 2);

    if (b == 10) return 1.0 / 2.0 * a * pow(b * b - a * a / 4.0, 1.0 / 2);
    return 1.0 / 2.0 * a * pow(b * b - a * a / 4.0, 1.0 / 2);
}
