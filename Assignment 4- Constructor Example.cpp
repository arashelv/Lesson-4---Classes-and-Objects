/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
/*
Name: Arashel Vargas
Course: CSCI 272 (1)
Lesson Number: Lesson 4
Code Topic: Constructor Example
Date: 03/03/2026
*/

#include <iostream>
#include <string>

using namespace std;

class Car {
    private:
    string brand{"Volkswagen"};
    string model="Polo";
    int year{2012};
    
    public:
    Car() {} 
    

    Car(string b, string m, int y) { // parametized constructor
    brand = b; model = m; year = y; // putting them together
    }
 
   
    Car(const Car &other) { // copy constructor
     brand = other.brand; model = other.model; year = other.year;
     }
     
     
     void startEngine() {  
        cout << "start engine {brand:" << brand // still on the same line
        << "|model:" << model << "}" << endl;
    }
}; // must always use this semicolon

int main() {
    Car car1; // default constructor
    Car car2("Tesla", "X", 2022); // another parametized constructor
    Car car3(car2); // copy constructor
    
    car1.startEngine();
    car2.startEngine();
    car3.startEngine();


    return 0;
}

/*

1. This example is similar to the first car example except this online
has to do with destructors. The other one had to do with behavior and member
functions and this one shows different types of destructors.

2. It was ca bit similar to the first example but was tricky understanding it. I had to figure out how to combine the main and header file 
(because the assignment is only.cpp files). Another part that I had problems with
was the header file that consists of car2 and car3.

3-4 I asked ChatGPT to check the code as there was some syntax errors on my end as i was combining 
both files. Car2 and Car3 was getting errors because the code only had a destructor for 
startEngine. I also learned that ~ is for a destructor not a constructor

5. I learned when a constructor is running that means it's creating an object while destructor destroys the object
Car() and ~Car() are two different things.
*/