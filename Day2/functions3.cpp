#include <iostream>

int getvaluefromeuser()
{
    int a{};
    std::cout<<"Enter an integer : ";
    std::cin>>a;
    return a;
}

void doubleofnumber(int a){
    std::cout<<"Double of the "<<a<<" is : "<<2*a<<"\n";
}

void sumofnumbers(int a, int b){
    std::cout<<a<<" + "<<b<<" is "<<(a+b)<<"\n";
}

void multiplyof2num(int a, int b){
    std::cout<<a<<" * "<<b<<" is "<<(a*b)<<"\n";
}

int main(){
    // doubleofnumber(getvaluefromeuser());
    int a{getvaluefromeuser()};
    int b{getvaluefromeuser()};
    sumofnumbers(a, b);
    multiplyof2num(a, b);
}