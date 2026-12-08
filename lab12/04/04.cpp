#include <iostream>

class box {
private:
    double length;
    double widht;
    double height;
    static int count;
public:
    box(double len, double wid, double heig)
        : length(len), widht(wid), height(heig) {}
    void printAddresses();
};

int box::count = 0;

void box::printAddresses() {
    std::cout << "length: " << &length << std::endl;
    std::cout << "widht:  " << &widht << std::endl;
    std::cout << "height: " << &height << std::endl;
    std::cout << "count:  " << &count << std::endl;
    std::cout << std::endl;
}

box statBox(1.0, 2.0, 3.0);

int main() {
    box stackBox(4.0, 5.0, 6.0);
    box *heapBox = new box(7.0, 8.0, 9.0);

    std::cout << "Static:" << std::endl;
    statBox.printAddresses();

    std::cout << "Stack:" << std::endl;
    stackBox.printAddresses();

    std::cout << "Heap:" << std::endl;
    heapBox->printAddresses();

    delete heapBox;
    return 0;
}
