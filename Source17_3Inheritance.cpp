#include <iostream>
#include <string>

class Figure
{
private:
    std::string nameFigure;
    int sidesCount;

public:
    Figure() : nameFigure("Figure"), sidesCount(0) {}

    int getSidesCount() { return sidesCount; }
    std::string getName() { return nameFigure; }

    virtual void print_info()
    {
        printName();
        if (check())
            std::cout << "Valid\n";
        else
            std::cout << "Invalid\n";
        std::cout << "Number of sides: " << sidesCount << "\n";
        printDetails();
        std::cout << "\n";
    }

    virtual bool check() { return sidesCount == 0; }
    virtual void printName() { std::cout << nameFigure << ":\n"; }
    virtual void printDetails() {}
    virtual ~Figure() {}

protected:
    Figure(const std::string& figureName, int figureSidesCount)
        : nameFigure(figureName), sidesCount(figureSidesCount) {}
};

class Triangle : public Figure
{
private:
    int a, b, c;
    int angleA, angleB, angleC;

public:
    Triangle(int aParam, int bParam, int cParam,
        int angleAParam, int angleBParam, int angleCParam)
        : Figure("Triangle", 3), a(aParam), b(bParam), c(cParam),
        angleA(angleAParam), angleB(angleBParam), angleC(angleCParam) {}

    int getA() { return a; }
    int getB() { return b; }
    int getC() { return c; }

    int getAngleA() { return angleA; }
    int getAngleB() { return angleB; }
    int getAngleC() { return angleC; }

    void printDetails() override
    {
        std::cout << "Sides: a=" << a << " b=" << b << " c=" << c << "\n";
        std::cout << "Angles: A=" << angleA << " B=" << angleB << " C=" << angleC << "\n";
    }

    bool check() override { return (angleA + angleB + angleC) == 180; }
};

class RightTriangle : public Triangle
{
public:
    RightTriangle(int aParam, int bParam, int cParam,
        int angleAParam, int angleBParam, int angleCParam)
        : Triangle(aParam, bParam, cParam, angleAParam, angleBParam, angleCParam) {}

    void printName() override { std::cout << "Right Triangle:\n"; }
    bool check() override { return Triangle::check() && (getAngleC() == 90); }
};

class IsoscelesTriangle : public Triangle
{
public:
    IsoscelesTriangle(int aParam, int bParam, int cParam,
        int angleAParam, int angleBParam, int angleCParam)
        : Triangle(aParam, bParam, cParam, angleAParam, angleBParam, angleCParam) {}

    void printName() override { std::cout << "Isosceles Triangle:\n"; }
    bool check() override { return Triangle::check() && (getA() == getC()) && (getAngleA() == getAngleC()); }
};

class EquilateralTriangle : public IsoscelesTriangle
{
public:
    EquilateralTriangle(int aParam, int bParam, int cParam,
        int angleAParam, int angleBParam, int angleCParam)
        : IsoscelesTriangle(aParam, bParam, cParam, angleAParam, angleBParam, angleCParam) {}

    void printName() override { std::cout << "Equilateral Triangle:\n"; }
    bool check() override { return IsoscelesTriangle::check() && (getA() == getB()) && (getAngleB() == 60); }
};

class Quadrangle : public Figure
{
private:
    int a, b, c, d;
    int angleA, angleB, angleC, angleD;

public:
    Quadrangle(int aParam, int bParam, int cParam, int dParam,
        int angleAParam, int angleBParam, int angleCParam, int angleDParam)
        : Figure("Quadrangle", 4), a(aParam), b(bParam), c(cParam), d(dParam),
        angleA(angleAParam), angleB(angleBParam), angleC(angleCParam), angleD(angleDParam) {}

    int getA() { return a; }
    int getB() { return b; }
    int getC() { return c; }
    int getD() { return d; }

    int getAngleA() { return angleA; }
    int getAngleB() { return angleB; }
    int getAngleC() { return angleC; }
    int getAngleD() { return angleD; }

    void printDetails() override
    {
        std::cout << "Sides: a=" << a << " b=" << b << " c=" << c << " d=" << d << "\n";
        std::cout << "Angles: A=" << angleA << " B=" << angleB
            << " C=" << angleC << " D=" << angleD << "\n";
    }

    bool check() override { return (angleA + angleB + angleC + angleD) == 360; }
};

class Parallelogram : public Quadrangle
{
public:
    Parallelogram(int aParam, int bParam, int cParam, int dParam,
        int angleAParam, int angleBParam, int angleCParam, int angleDParam)
        : Quadrangle(aParam, bParam, cParam, dParam,
            angleAParam, angleBParam, angleCParam, angleDParam) {}

    void printName() override { std::cout << "Parallelogram:\n"; }
    bool check() override
    {
        return Quadrangle::check() && (getA() == getC()) && (getB() == getD())
            && (getAngleA() == getAngleC()) && (getAngleB() == getAngleD());
    }
};

class Rectangle : public Parallelogram
{
public:
    Rectangle(int aParam, int bParam, int cParam, int dParam,
        int angleAParam, int angleBParam, int angleCParam, int angleDParam)
        : Parallelogram(aParam, bParam, cParam, dParam,
            angleAParam, angleBParam, angleCParam, angleDParam) {}

    void printName() override { std::cout << "Rectangle:\n"; }
    bool check() override { return Parallelogram::check() && (getAngleA() == 90) && (getAngleB() == 90); }
};

class Rhombus : public Parallelogram
{
public:
    Rhombus(int aParam, int bParam, int cParam, int dParam,
        int angleAParam, int angleBParam, int angleCParam, int angleDParam)
        : Parallelogram(aParam, bParam, cParam, dParam,
            angleAParam, angleBParam, angleCParam, angleDParam) {}

    void printName() override { std::cout << "Rhombus:\n"; }
    bool check() override { return Parallelogram::check() && (getA() == getB()); }
};

class Square : public Rectangle
{
public:
    Square(int aParam, int bParam, int cParam, int dParam,
        int angleAParam, int angleBParam, int angleCParam, int angleDParam)
        : Rectangle(aParam, bParam, cParam, dParam,
            angleAParam, angleBParam, angleCParam, angleDParam) {}

    void printName() override { std::cout << "Square:\n"; }
    bool check() override { return Rectangle::check() && (getA() == getB()); }
};

int main()
{
    Figure figure;
    Triangle triangle(10, 20, 30, 50, 60, 70);
    RightTriangle rightTriangleWrong(10, 20, 30, 50, 60, 90);
    RightTriangle rightTriangle(10, 20, 30, 50, 40, 90);
    IsoscelesTriangle isoscelesTriangle(10, 20, 10, 50, 60, 50);
    EquilateralTriangle equilateralTriangle(30, 30, 30, 60, 60, 60);
    Quadrangle quadrangle(10, 20, 30, 40, 50, 60, 70, 80);
    Rectangle rectangle(10, 20, 10, 20, 90, 90, 90, 90);
    Square square(20, 20, 20, 20, 90, 90, 90, 90);
    Parallelogram parallelogram(20, 30, 20, 30, 30, 40, 30, 40);
    Rhombus rhombus(30, 30, 30, 30, 30, 40, 30, 40);

    figure.print_info();
    triangle.print_info();
    rightTriangleWrong.print_info();
    rightTriangle.print_info();
    isoscelesTriangle.print_info();
    equilateralTriangle.print_info();
    quadrangle.print_info();
    rectangle.print_info();
    square.print_info();
    parallelogram.print_info();
    rhombus.print_info();

    return 0;
}