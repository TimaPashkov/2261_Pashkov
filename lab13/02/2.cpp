#include<iostream>
#include "box.hpp"
#include "extbox.hpp"

int main(){
    extbox a(10,6,3,1);
    a.addr();
    a.print();
    std::cout<< "volume = " <<a.volume();
    return 0;
}
