#include<iostream>
double min_number(double a, double b)
{
    if(a<b)
    {
      return a; 
    }
    else
    {
return b;
    }
}

int main()
{
   std::cout << min_number(5.77,8.33) << std::endl;

    return 0;
}