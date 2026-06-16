#include <iostream>
#include "modules/hello/inc/hello.h"
#include "modules/math/inc/math_utils.h"
#include "modules/utils/inc/logger.h"

int main()
{
    Logger::log("Program started");

    sayHello("Anas");

    int a = 5;
    int b = 7;

    int result = MathUtils::add(a, b);

    std::cout << "Result: " << result << std::endl;

    Logger::log("Program finished");

    return 0;
}
