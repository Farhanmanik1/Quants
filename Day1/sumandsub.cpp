#include <iostream>
int main(){
    std::cout<<"Enter the number : ";
    int a{};
    std::cin>>a;
    int b{};
    std::cout<<"Enter the second number : ";
    std::cin>>b;
    std::cout<<a<<" + "<<b<<" is "<<a+b<<"\n";
    std::cout<<a<<" - "<<b<<" is "<<a-b<<"\n";
}