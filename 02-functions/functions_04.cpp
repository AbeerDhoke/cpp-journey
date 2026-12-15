#include<iostream>
int fact_n(int n)
{
int fact = 1;
for(int i = 1; i<=n; i++){
fact *= i;
}
return fact;
}

int main()
{
std:: cout << fact_n(8) << std::endl;
    return 0;
}