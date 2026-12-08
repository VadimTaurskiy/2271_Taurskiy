#include <iostream>

class box {
public:
    double length;
    double widht;
    double height;
    box(double len, double wid, double heig)
        : length(len), widht(wid), height(heig) {}
};

int main() {
    box *x = new box(1.0, 1.0, 1.0);
    box *y = new box(2.0, 2.0, 2.0);

    *x = *y;
    y->length = 5.0;
    std::cout << "x: " << x->length << ", adress: " << x << std::endl;
    std::cout << "y: " << y->length << ", adress: " << y << std::endl;

    delete x;

    x = y;
    y->length = 9.0;
    std::cout << "x: " << x->length << ", adress: " << x << std::endl;
    std::cout << "y: " << y->length << ", adress: " << y << std::endl;

    return 0;
}