# Языки программирования
## Лабораторная работа 12

**Первые шесть заданий требуется выполнить на языке С++.**
### Задание 1 **(2)**

*Запишите класс* **box** *с тремя скрытыми полями типа с плавающей
точкой:* **length**, **widht**, **height**. *Добавьте в класс инициализирующий
конструктор. Найдите размер одного объекта этого класса с
использованием* **sizeof**.

**Ответ:**
![](01.png)

```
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
```


### Задание 2 **(2)**

*Добавьте в класс методы для вычисления объема коробки и
площади поверхности всех граней. Напишите программу, тестирующую
работу методов. Проверьте, изменился ли размер одного объекта этого
класса. Объясните результат*

**Ответ: **

![](02.png)

```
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
```

Размер объекта не изменится, он также останется 24 байта, добавление новых методов никак его не увеличит


### Задание 3 **(2)**

*Создайте два объекта* **x** *и* **y** *класса* **box** *в куче. Напишите
программу, для проверки работы методов, которая будет использовать
оба объекта. Не забывайте, что объекты созданные в куче следует
освобождать.*

*В отчет запишите отличия программы на С++ от аналогичной программы на Java.*

**Ответ:**

![](03.png)

```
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
```

Отличия программы на С++ от программы на Java:

* В C++ память, выделенную в куче, нужно освобождать вручную оператором delete, в Java память очищается автоматически 
* В C++ объекты можно создавать в куче (new box) и на стеке (box x), в Java все объекты создаются в куче


### Задание 4 **(2)**

*Добавьте в класс одно статическое поле и метод для вывода
адресов всех четырех полей. Создайте три объекта этого класса в
куче, в статической памяти и на стеке. Выведите адреса полей.
Объясните результат.*

**Ответ:**
![](04.png)

```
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
```


### Задание 5 **(2)**

*Напишите программу, которая продемонстрирует разницу между
присваиванием* ```x=y``` *и* ```*x=*y```.

**Ответ:**
![](05.png)

```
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
```

### Задание 6 **(3)**

*Запишите класс* **rational** *(рациональное число, представленное в
виде дроби).*
```
class rational {
private :
    long long nom;
    unsigned long long denom;
};
```
*Добавьте в класс конструкторы так, чтобы:*

* *по умолчанию дробь инициализировалась как* ```0/1```;
* *работала инициализация* ```rational r = 3;```
* *работала инициализация* ```rational r(-2, 3);```
* *работала инициализация* ```rational t = r;```

**Ответ:**
![](06.png)

```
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
```

### Задание 7 **(2)**

*Напишите программу на Python в которой будет определяться
класс* **Point** *с двумя полями* **x** *и* **y**. *Класс должен содержать
конструктор и метод* **__str__** *для создания текстового представления
точки.*

*Напишите программу для проверки работы методов.*

*Выведите словарь полей объекта и ссылку на класс объекта, используя*
**__dict__** *и* **__class__**.

*В отчете опишите особенности объектной модели Python, которые видны из этого примера.*

**Ответ:**
![](07.png)

```
class Point:
    def __init__(self, x, y):
        self.x = x
        self.y = y

    def __str__(self):
        return f"({self.x}, {self.y})"

p = Point(2, 3)
print(p)
print(p.__dict__)
print(p.__class__)
```

Особенности объектной модели Python:

* в C++ поля  расположены друг за другом в памяти, в Python атрибуты объекта создаются в момент присваивания и хранятся внутри объекта в обычном словаре
*  каждый объект хранит ссылку __class__ на свой кобъект, через которую Python находит методы во время выполнения программы. 
* В каждом методе первым параметром передаётся ссылка self на вызываесый объект.

### Задание 8 **(2)**

*Напишите программу на Python в которой будет определяться класс*
**Rectangle** *с двумя полями типа* **Point**. *Точки задают левый верхний
и правый нижний угол прямоугольника. Класс должен содержать
конструктор и метод* **__str__** *для создания текстового представления
прямоугольника.* 

*Напишите программу для проверки работы методов.*

**Ответ:**
![](08.png)

```
class Point:
    def __init__(self, x, y):
        self.x = x
        self.y = y

    def __str__(self):
        return f"({self.x}, {self.y})"

class Rectangle:
    def __init__(self, top_left, bottom_right):
        self.top_left = top_left
        self.bottom_right = bottom_right

    def __str__(self):
        return f"[{self.top_left}, {self.bottom_right}]"

p1 = Point(1, 5)
p2 = Point(6, 2)
rect = Rectangle(p1, p2)
print(rect)
```


### Задание 9 **(2)**

*Добавьте в класс функцию для вычисления площади
прямоугольника. Функцию следует добавить не в момент
определения класса, а в процессе работы программы.*

*Проверьте работоспособность функции.*

*В отчете опишите особенности объектной модели Python, которые видны из этого примера.*

**Ответ:**
![](09.png)

```
class Point:
    def __init__(self, x, y):
        self.x = x
        self.y = y

    def __str__(self):
        return f"({self.x}, {self.y})"

class Rectangle:
    def __init__(self, top_left, bottom_right):
        self.top_left = top_left
        self.bottom_right = bottom_right

    def __str__(self):
        return f"[{self.top_left}, {self.bottom_right}]"

def calc_area(self):
    width = abs(self.bottom_right.x - self.top_left.x)
    height = abs(self.top_left.y - self.bottom_right.y)
    return width * height

p1 = Point(1, 5)
p2 = Point(6, 2)
rect = Rectangle(p1, p2)

Rectangle.area = calc_area

print(rect.area())
```

Особенности объектной модели Python:

* В отличии от C++, где структура класса фиксируется при компиляции, в Python класс является объектом в памяти, в словарь атрибутов которого можно добавлять новые методы в любой момент работы программыю
* Даже если rect был создан до добавления функции в класс, вызов rect.area() сработает, тк Python ищет методы по ссылке __class__  в момент их вызова, а не при создании объекта.

### Задание 10 **(2)**

*Добавьте в программу класс* **Segment** *с двумя полями типа*
**Point**. *Точки задают концы отрезка. Класс должен содержать
конструктор, метод* **__str__** *для создания текстового представления
отрезка и метод* **length** *для нахождения длины отрезка.*

*Напишите программу для проверки работы методов.*

*Измените тип ранее созданного объекта класса* **Rectangle** *на* **Segment**.
*Объект должен создаваться с типом* **Rectangle**, *а после изменить тип
на* **Segment**.

*Проверьте работу методов до и после изменения типа.*

**Ответ:**
![Вывод до смены типа](10_1.png)
![Выод после смены типа](10_2.png)

```
import math

class Point:
    def __init__(self, x, y):
        self.x = x
        self.y = y

    def __str__(self):
        return f"({self.x}, {self.y})"

class Rectangle:
    def __init__(self, top_left, bottom_right):
        self.top_left = top_left
        self.bottom_right = bottom_right

    def __str__(self):
        return f"[{self.top_left}, {self.bottom_right}]"

class Segment:
    def __init__(self, p1, p2):
        self.p1 = p1
        self.p2 = p2

    def __str__(self):
        return f"{self.p1} - {self.p2}"

    def length(self):
        return math.hypot(self.p2.x - self.p1.x, self.p2.y - self.p1.y)

obj = Rectangle(Point(1, 5), Point(4, 1))

obj.__class__ = Segment
obj.p1 = obj.top_left
obj.p2 = obj.bottom_right

print(type(obj))
print(obj)
print(obj.length())
```


## Дополнительные задания

### Задание 1 **(20)**

*Напишите на языке С++ класс* **matrix** для работы с матрицами квадратного вида. Напишите методы для нахождения 
определителя матрицы, для сложения и умножения матриц, для умножения матрицы на число.

