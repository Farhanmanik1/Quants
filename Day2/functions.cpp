#include <iostream>

void doPrint(){
    std::cout<<"Hello World from doPrint function\n";
}

// functions in functions

void doPrint2(){
    std::cout<<"Hello World from doPrint2 function\n";
    doPrint();
}

int return5(){
    return 5;
}

int main(){
    std::cout<<"Hello World\n";
    // doPrint();
    // doPrint2();
    std::cout<<return5()<<"\n";
    std::cout<<return5()*2<<"\n";
    // std::cout<<"Hello World from main function\n";
}

