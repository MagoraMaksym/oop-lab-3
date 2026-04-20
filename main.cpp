#include <iostream>
#include "Dyhotomia_class.h"
#include "Newton_class.h"

int main()
{
    Dyhotomia_class().run();
    Newton_class().solve();

    return 0;
}
