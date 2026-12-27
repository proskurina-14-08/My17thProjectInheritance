#include <iostream>
#include <string>

class Figure
{
private:
    std::string nameFigure;
    int sidesCount;

public:
    Figure() : nameFigure("Figure"), sidesCount(0) {}

    int getSidesCount()
    {
        return sidesCount;
    }

    std::string getName()
    {
        return nameFigure;
    }

    void printInfo()
    {
        printName();
        printParams();
    }

    virtual void printName()
    {
        std::cout << nameFigure << ":\n";
    }

    virtual void printParams() {}

    virtual ~Figure() {}

protected:
    Figure(const std::string& figureName, int figureSidesCount)
        : nameFigure(figureName), sidesCount(figureSidesCount) {
    }
};

class Triangle : public Figure
{
private:
    int a;
    int b;
    int c;
    int angleA;
    int angleB;
    int angleC;

public:
    Triangle(int aParam, int bParam, int cParam, int angleAParam, int angleBParam, int angleCParam)
        : Figure("Triangle", 3), a(aParam), b(bParam), c(cParam),
        angleA(angleAParam), angleB(angleBParam), angleC(angleCParam) {
    }

    int getA() { return a; }
    int getB() { return b; }
    int getC() { return c; }

    int getAngleA() { return angleA; }
    int getAngleB() { return angleB; }
    int getAngleC() { return angleC; }

    void printParams() override
    {
        std::cout << "Sides: a=" << a << " b=" << b << " c=" << c << "\n";
        std::cout << "Angles: A=" << angleA << " B=" << angleB << " C=" << angleC << "\n\n";
    }
};

class RightTriangle : public Triangle
{
public:
    RightTriangle(int aParam, int bParam, int cParam, int angleAParam, int angleBParam)
        : Triangle(aParam, bParam, cParam, angleAParam, angleBParam, 90) {
    }

    void printName() override
    {
        std::cout << "Right Triangle:\n";
    }
};

class IsoscelesTriangle : public Triangle
{
public:
    IsoscelesTriangle(int aParam, int bParam, int angleAParam, int angleBParam)
        : Triangle(aParam, bParam, aParam, angleAParam, angleBParam, angleAParam) {
    }

    void printName() override
    {
        std::cout << "Isosceles Triangle:\n";
    }
};

class EquilateralTriangle : public IsoscelesTriangle
{
public:
    EquilateralTriangle(int aParam)
        : IsoscelesTriangle(aParam, aParam, 60, 60) {
    }

    void printName() override
    {
        std::cout << "Equilateral Triangle:\n";
    }
};

class Quadrangle : public Figure
{
private:
    int a;
    int b;
    int c;
    int d;
    int angleA;
    int angleB;
    int angleC;
    int angleD;

public:
    Quadrangle(int aParam, int bParam, int cParam, int dParam,
        int angleAParam, int angleBParam, int angleCParam, int angleDParam)
        : Figure("Quadrangle", 4), a(aParam), b(bParam), c(cParam), d(dParam),
        angleA(angleAParam), angleB(angleBParam), angleC(angleCParam), angleD(angleDParam) {
    }

    int getA() { return a; }
    int getB() { return b; }
    int getC() { return c; }
    int getD() { return d; }

    int getAngleA() { return angleA; }
    int getAngleB() { return angleB; }
    int getAngleC() { return angleC; }
    int getAngleD() { return angleD; }

    void printParams() override
    {
        std::cout << "Sides: a=" << a << " b=" << b << " c=" << c << " d=" << d << "\n";
        std::cout << "Angles: A=" << angleA << " B=" << angleB
            << " C=" << angleC << " D=" << angleD << "\n\n";
    }
};

class Parallelogram : public Quadrangle
{
public:
    Parallelogram(int aParam, int bParam, int angleAParam, int angleBParam)
        : Quadrangle(aParam, bParam, aParam, bParam,
            angleAParam, angleBParam, angleAParam, angleBParam) {}

    void printName() override
    {
        std::cout << "Parallelogram:\n";
    }
};

class Rectangle : public Parallelogram
{
public:
    Rectangle(int aParam, int bParam)
        : Parallelogram(aParam, bParam, 90, 90) {}

    void printName() override
    {
        std::cout << "Rectangle:\n";
    }
};

class Rhombus : public Parallelogram
{
public:
    Rhombus(int aParam, int angleAParam, int angleBParam)
        : Parallelogram(aParam, aParam, angleAParam, angleBParam) {}

    void printName() override
    {
        std::cout << "Rhombus:\n";
    }
};

class Square : public Rectangle
{
public:
    Square(int aParam)
        : Rectangle(aParam, aParam) {
    }

    void printName() override
    {
        std::cout << "Square:\n";
    }
};

int main()
{
    Triangle triangle(10, 20, 30, 50, 60, 70);
    RightTriangle rightTriangle(10, 20, 30, 50, 60);
    IsoscelesTriangle isoscelesTriangle(10, 20, 50, 60);
    EquilateralTriangle equilateralTriangle(30);
    Quadrangle quadrangle(10, 20, 30, 40, 50, 60, 70, 80);
    Parallelogram parallelogram(20, 30, 30, 40);
    Rectangle rectangle(10, 20);
    Rhombus rhombus(30, 30, 40);
    Square square(20);

    triangle.printInfo();
    rightTriangle.printInfo();
    isoscelesTriangle.printInfo();
    equilateralTriangle.printInfo();
    quadrangle.printInfo();
    parallelogram.printInfo();
    rectangle.printInfo();
    rhombus.printInfo();
    square.printInfo();

    return 0;
}