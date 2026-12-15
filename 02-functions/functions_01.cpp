#include <iostream>

int print_hello()
    {
        std::cout << "Hello\n";
        return 3;
    }

int main()  
{
    int val = print_hello();
    std::cout << "Value = " << val << std::endl;
    return 0;
}

