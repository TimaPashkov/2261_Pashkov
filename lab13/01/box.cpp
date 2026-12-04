#include <iostream>

class box{
private:
    double length;
    double width;
    double height;
    static int count;
public:
    box(double _length, double _width, double _height):
        length(_length), width(_width), height(_height){
    }
    double volume();
    double surface();
    void addr();
    void print();
};

double box::volume(){
    return length * width * height;
};
double box::surface(){
    return 2 * (length * width + length * height + width * height);
};

void box::addr(){
    std::cout<< "length = " << &length << std::endl;
    std::cout<< "width = " << &width << std::endl;
    std::cout<< "height = " << &height << std::endl;
}
void box::print(){
    std::cout<< "length = " << length << std::endl;
    std::cout<< "width = " << width << std::endl;
    std::cout<< "height = " << height << std::endl;
}

int main(){
    box a(10,6,3);
    a.addr();
    a.print();
    std::cout<< "volume = " <<a.volume();
    return 0;
}
