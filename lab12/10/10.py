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

