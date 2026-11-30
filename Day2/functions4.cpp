#include <iostream>

int getValueFromUser(){
    int x;
    std::cout<<"Enter an integer : ";
    std::cin>>x;
    return x;
}

int getValueFromUser2(int val){
    std::cout<<"Enter an integer : ";
    std::cin>>val;
    return val;
}

int add(int a, int b);

int main(){
    int num(getValueFromUser());
    std::cout<<"You entered "<<num<<"\n";
    int x{};
    int num2{getValueFromUser2(x)};
    // std::cout<<"You entered "<<num2<<"\n";
    std::cout<<"Sum of "<<num<<" and "<<num2<<" is "<<add(num, num2)<<"\n";
}
int add(int a, int b){
    return a+b;
}