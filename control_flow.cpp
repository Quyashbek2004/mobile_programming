//Control flow 
//Q1
#include <iostream>
int main() {
    int n1 = 0, n2 = 1, nextTerm;
    std::cout << "First 10 Fibonacci numbers: " << n1 << " " << n2 << " ";
    for (int i = 2; i < 10; ++i) {
        nextTerm = n1 + n2;
        std::cout << nextTerm << " ";
        n1 = n2;
        n2 = nextTerm;
    }
    std::cout << std::endl;
    return 0;
}
//Q2
/*
while loop checks the given condition in the beginning , do while checks in the end -> it is executed at once
*/
//Q3
//switch is branch case that allows to be used instead of using the multiple if cases.
//Q4
//short circuit evaluation makes it possible to perform the logical evaluation faster using the for example if in the AND 
//clause first one if False then it is guaranteed to be False
/*
if in OR expression the first one if True than it guaranteed to be True
*/
