#include <iostream>

int getfromuser(){
    std::cout<<"Enter an integer : ";
    int a{};
    std::cin>>a;
    return a;
}

int main(){
    int a{getfromuser()};
    int b{getfromuser()};
    std::cout<<a<<" + "<<b<<" is "<<(a+b)<<"\n";
}

#include <iostream>

// void means the function does not return a value to the caller
// void printHi()
// {
//     std::cout << "Hi" << '\n';
// }

// int main()
// {
//     printHi(); // okay: function printHi() is called, no value is returned

//     std::cout << printHi(); // compile error

//     return 0;
// }