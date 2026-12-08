#include <iostream>

class rational {
private:
    long long nom;
    unsigned long long denom;
public:
    rational() : nom(0), denom(1) {}
    rational(long long n) : nom(n), denom(1) {}
    rational(long long n, unsigned long long d) : nom(n), denom(d) {}
    void print() {
        std::cout << nom << "/" << denom << std::endl;
    }
};

int main() {
    rational r0;
    rational r1 = 3;
    rational r2(-2, 3);
    rational t = r2;

    r0.print();
    r1.print();
    r2.print();
    t.print();
    return 0;
}