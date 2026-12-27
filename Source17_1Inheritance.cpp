#include <iostream>
#include <string>

class Figure
{
private:
    std::string nameFigure;
    int sidesCount;

public:
    Figure() : Figure("Figure", 0) {}

    int getSidesCount()
    {
        return sidesCount;
    }

    std::string getName()
    {
        return nameFigure;
    }

protected:
    Figure(const std::string& nameParam, int sidesCountParam)
        : nameFigure(nameParam), sidesCount(sidesCountParam) {
    }
};

class Triangle : public Figure
{
public:
    Triangle() : Figure("Triangle", 3) {}
};

class Quadrangle : public Figure
{
public:
    Quadrangle() : Figure("Quadrangle", 4) {}
};

int main()
{
    Figure figure;
    Triangle triangle;
    Quadrangle quadrangle;

    std::cout << "Number of sides:\n";
    std::cout << figure.getName() << ": " << figure.getSidesCount() << "\n";
    std::cout << triangle.getName() << ": " << triangle.getSidesCount() << "\n";
    std::cout << quadrangle.getName() << ": " << quadrangle.getSidesCount() << "\n";

    return 0;
}