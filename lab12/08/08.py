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
