#include<iostream>
int main()
{
    std::string name;
    /* For getting a string without spacebar we use normal std::cin >> name but for name with space bar
       we use std::getline(std::cin , name)
    */
    std::cout << "What is your name ?: \n";
    std::cin >> name;
    std::cout << name << " I asked for your full name:( -> ";
    /*In the below line we use std:ws with getline function to remove the \n from the previous cin function
        as the cin function takes the string and adds \n also that you give by pressing enter/return button
    */
    std::getline(std::cin >> std::ws , name);
    std::cout << "Oh so your full name is " << name << " noice ;)";
}