//Q1
#include <iostream>
#include <string>
bool isPalindrome(const std::string& str) {
    
    if (str.empty()) {
        return true;
    }
    int left = 0;
    int right = str.length() - 1;
    while (left < right) {
        if (str[left] != str[right]) {
            return false;
        }
        left++;
        right--;
    }
    return true;
}
int main() {
    std::cout << "madam is palindrome? " << (isPalindrome("madam") ? "true" : "false") << std::endl;
    std::cout << "hello is palindrome? " << (isPalindrome("hello") ? "true" : "false") << std::endl;
    std::cout << "racecar is palindrome? " << (isPalindrome("racecar") ? "true" : "false") << std::endl;
    return 0;
}
//Q2
/*
pass by value-> the copy of the value is passed to the function
pass by pointer-> to the function we give the memory address
pass by reference -> to the function we give the alias to the original variable 
java operates only by pass by value . but when u pass object you are passsing the copy of the reference of that object  
*/
//Q3
/*
overloading is ability to have multiple functions with different arguments that have the same name  
*/
//Q4
/*
is a popular technique in which a function calls itself 
base a case a case in which a function doesn't call itself again makes the recursion stop 
*/
