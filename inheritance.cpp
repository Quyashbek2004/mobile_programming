//Q1
#include <iostream>
class Vehicle {
public:
    void startEngine() {
        std::cout << "Engine has started." << std::endl;
    }
    void stopEngine() {
        std::cout << "Engine has stopped." << std::endl;
    }
};
class Car : public Vehicle {
public:
    void drive() {
        std::cout << "The car is moving." << std::endl;
    }
    void brake() {
        std::cout << "The car has stopped." << std::endl;
    }
};

int main() {

    Car myCar;


    myCar.startEngine();

    myCar.drive();


    myCar.brake();
    myCar.stopEngine();

    return 0;
}
//Q2
/*
is a relationship is hierarchical inheritance where  a class inhertis everyhting from super class
while has is composition in which one class contains an object of another class
*/
//Q3
/*
overriding is when when we inherit the class we make our version of the function of certian super class method
virtual specifies in base class that one method when subclassed can be overriten it's copy we are not gonna change it
override is placed  at the end of  a method declaration tells the compiler that it need virtual function from a base class
*/
//Q4
/*
diamond problem is ambiguity that happens because when a class inherits from two classes
c++ solution: it has virtual inheritance using virtual guarantees one base class is inherited only not both
java solution: it doesn't allow multiple inheritance at all. blocks it while compiling
*/