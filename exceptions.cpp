//Q1
#include <iostream>
#include <string>
#include <stdexcept>

class NegativeAgeException : public std::runtime_error {
public:
    
    NegativeAgeException(const std::string& message)
        : std::runtime_error(message) {}
};
void processAge(int age) {
    if (age < 0) {
        
        throw NegativeAgeException("Error: Age cannot be negative.");
    }
    std::cout << "Age processed successfully: " << age << std::endl;
}

int main() {
    int userAge = -5;
    try {
        std::cout << "Attempting to process age: " << userAge << std::endl;
        processAge(userAge);
    }
    catch (const NegativeAgeException& e) {
        
        std::cerr << e.what() << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << "An unexpected error occurred: " << e.what() << std::endl;
    }
    
    std::cout << "Program continues execution." << std::endl;

    return 0;
}
//Q2
/*
try-> it tells the compiler to ry to execute .if an exception is thrown it is immediately goes to the catch blobk
catch -> it executes the exception it tell which type of exception it can handle
finally->java and c# uses this one it guarantees that code is gonna be executed whether exception is thrown or not 
*/

//Q3
/*
checked ones in them compiler forces you to handle. they typically represent files that are outside of the program's control
unchecked options they do not requires handling striclty. they usually indicate programming errors, such as null pointer deregerence
c++ doesn't have this distinction . any function can throen an exception
*/
//Q4
/*
pros: clean code,error propogation,clearer intent
disadvantages: performance overhead, uncertain flow control
*/