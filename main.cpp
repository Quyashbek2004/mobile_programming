//Quyashbek Allanazarov 220038
//Monday 14:00
//Main Function
//Q1:
#include <iostream>
using namespace std;
int main(int argc,char* argv[]){
    for (int i=0;i<argc;++i){
        cout<<"Argument number: "<<argv[i]<<endl;
    }
    cout<<"the lentgh ofArguments received"<<argc<<endl;
    return 0;
}
//Q2 
//the main purpose of the main function to get the the argument numbers and their count . When i run the program the 
//operating system will start looking for the main function and start executing it in the c++ language 
//on Java we have objects only to work with because it is highly object oriented language
//when we start a program JVM will see that there is an object class with static main class it can call itself run 
//the main function 
//Q3
/*
in c++ it will return int (usually 0 successful runtime) while in the java it will return void 
for parameters in c++ we have like two parameters usually argc and argv[] the number of argument and the arguments array holder
while in java String[] args this is an also array like in c++ holds the arguments. logically they are both the same 
Access modifiers:  there are no such access modifiers like public and private in c++ . but there is such in the java 
*/
//Q4
/*
it signifies the successful execution for example when returned 0
System.exit(int status) is used usually in java 
*/

