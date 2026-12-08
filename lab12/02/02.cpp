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
    box b(2.0, 3.0, 4.0);
    std::cout << "V: " << b.V() << std::endl;
    std::cout << "P: " << b.P() << std::endl;
    std::cout << sizeof(b) << std::endl;
    return 0;
}