//Q1
#include <iostream>
#include <string>


class IStringable {
public:
    virtual std::string toString() const = 0;
    virtual ~IStringable() = default;
};


class Printable {
public:
    void print(const IStringable& obj) {
        std::cout << obj.toString() << std::endl;
    }
};


class Book : public IStringable {
private:
    std::string title;
    std::string author;
public:
    Book(std::string t, std::string a) : title(t), author(a) {}

    std::string toString() const override {
        return "'" + title + "' by " + author;
    }
};


int main() {
    Book myBook("The Hobbit", "J.R.R. Tolkien");
    Printable p;
    p.print(myBook); 
    return 0;
}
//Q2
//code reuse and polymorphism wihtout forcing strict inheritance 
//composition over inheritance
//Q3
//default method provides direct method in interfaces to achieve mixins similar outcome
//Q4
/*
multiple inheritance allows a class to inherit from multiple classess combines their full functionality , while the main problem is diamond problem 
mixins with default mode avoid the ambiguity of the diamond problem . makes it possible to use flexible and good design 
*/