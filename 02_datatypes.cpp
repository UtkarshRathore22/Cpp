#include<iostream>
int main()
{
    int x=10;
    int y=15;
    int sum=x+y;
    int diff=x-y;
    float price=249000;
    float discount=price*0.1;
    int remainder=y%x;
    int quetioent=y/x;

    std::cout << "x=" << x << '\n';
    std::cout << "y=" << y << '\n';
    std::cout << "sum=" << sum << '\n';
    std::cout << "difference=" << diff << '\n';
    std::cout << "remainder=" << remainder << '\n';
    std::cout << "quetioent=" << quetioent << '\n';
    std::cout << "price is Rs" << price << " on which you will have a discount of 10 percent which will be Rs" << discount << '\n';
}