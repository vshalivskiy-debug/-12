#include <iostream>
#include <string>
using namespace std;

// Реалізація
class Color {
public:
    virtual string GetColor() = 0;
    virtual ~Color() {}
};

class RedColor : public Color {
public:
    string GetColor() override {
        return "червоний";
    }
};

class BlueColor : public Color {
public:
    string GetColor() override {
        return "синій";
    }
};

// Абстракція
class Shape {
protected:
    Color* color;

public:
    Shape(Color* c) {
        color = c;
    }

    virtual void Draw() = 0;
    virtual ~Shape() {}
};

class Circle : public Shape {
public:
    Circle(Color* c) : Shape(c) {}

    void Draw() override {
        cout << "Малюємо коло, колір: " << color->GetColor() << ".\n";
    }
};

class Square : public Shape {
public:
    Square(Color* c) : Shape(c) {}

    void Draw() override {
        cout << "Малюємо квадрат, колір: " << color->GetColor() << ".\n";
    }
};

int main() {
    setlocale(LC_ALL, "Russian");

    Color* red = new RedColor();
    Color* blue = new BlueColor();

    Shape* shape1 = new Circle(red);
    Shape* shape2 = new Square(blue);

    shape1->Draw();
    shape2->Draw();

    delete shape1;
    delete shape2;
    delete red;
    delete blue;

    return 0;
}