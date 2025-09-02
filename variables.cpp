//Variables
//Q1
#include <iostream>
int main() {
  int a = 10;
  int b = 20;
  std::cout << "Before swap: a = " << a << ", b = " << b << std::endl;
  a = a ^ b; 
  b = a ^ b;
  a = a ^ b;
  std::cout << "After swap: a = " << a << ", b = " << b << std::endl;
  return 0;
}
//Q2
//primitive data types are in stack and they store the actual values directly
//while the reference types are in heap which allows flexibility but it is slower, it doesn't store the values instead it 
//stores the memory address
//Q3
/*
scope is an environment or region which variable can accessed validly.It is kinda visible to us in that environment only
if we declared an local variavel for example a inside the a function it can only be accessed inside the main function. if we try
to access it outside scope of the main it will fail
class level/static scope in this onle variable belongs to the class
*/
//Q4
/*
static typing is done only at the compiling time earlier than dynamic typing which is done at runtime 
*/
