#include <iostream>
int main(){
    int x{};
    std::cout<<"Enter the number : ";
    std::cin>>x;
    int doublenum{2*x};
    std::cout<<"The number multiplied by 2 is : "<<doublenum<<"\n";             //or directlly do std::cout<<"The number multiplied by 2 is : "<<2*x<<"\n";
    return 0;
}