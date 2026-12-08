#include <iostream>

class box {
private:
    double length;
    double widht;
    double height;
public:
    box(double len, double wid, double heig)
        : length(len), widht(wid), height(heig) {}
};

int main() {
    box b(2.0, 3.0, 4.0);
    std::cout << sizeof(b) << std::endl;
    return 0;
}
