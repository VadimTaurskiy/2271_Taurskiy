#include <iostream>

class box {
private:
    double length;
    double widht;
    double height;
public:
    box(double len, double wid, double heig)
        : length(len), widht(wid), height(heig) {}
    double V();
    double P();
};

double box::V() {
    return length * widht * height;
}

double box::P() {
    return 2 * (length * widht + length * height + widht * height);
}

int main() {
    box *x = new box(2.0, 3.0, 4.0);
    box *y = new box(5.0, 6.0, 7.0);

    std::cout << "x V: " << x->V() << std::endl;
    std::cout << "x P: " << x->P() << std::endl;

    std::cout << "y V: " << y->V() << std::endl;
    std::cout << "y P: " << y->P() << std::endl;

    delete x;
    delete y;
    return 0;
}
