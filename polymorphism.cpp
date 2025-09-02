//Q1
#include <iostream>
#include <vector>
class Shape {
public:
    virtual double getArea() const = 0;
    virtual ~Shape() {
        std::cout << "Shape destructor called." << std::endl;
    }
};
class Rectangle : public Shape {
private:
    double width;
    double height;
public:
    Rectangle(double w, double h) : width(w), height(h) {}
    double getArea() const override {
        return width * height;
    }

    ~Rectangle() {
        std::cout << "Rectangle destructor called." << std::endl;
    }
};
class Circle : public Shape {
private:
    double radius;
    static constexpr double PI = 3.14159;
public:
    Circle(double r) : radius(r) {}

    double getArea() const override {
        return PI * radius * radius;
    }

    ~Circle() {
        std::cout << "Circle destructor called." << std::endl;
    }
};

int main() {
    std::vector<Shape*> shapes;

    shapes.push_back(new Rectangle(10, 5));
    shapes.push_back(new Circle(3));

    for (const auto& shape : shapes) {
        std::cout << "Area: " << shape->getArea() << std::endl;
    }

    for (const auto& shape : shapes) {
        delete shape;
    }

    return 0;
}
//Q2
/*
compile time polymorphism is achieved at compile time with method overloading and operator overloading + different behavior for integers and strings
runtime dynamic polymorphism is when specific function to be called is fin out at runtime . it is achieved through method overriding an with using virtual functions
*/
//Q3
/*
abstract class cannot be instantiated it needs to be called by inheritancce and contains at least one virtual class
an interface in java or a fully abstract class in c++ is a contract that shwos a set of known behaviors.
it contains only abcs. a class that implements interfaces promises to provide imlementation for all of its methods
*/
//Q4
/*
by defining a set of virtual functions in a base case class you can create a collection of the pointers or references  to the objects of the different derived classes. this allows generalisation which can be used to polymorphism
*/
