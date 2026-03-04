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
Code Topic: Car class Example
Date: 03/03/26
*/

#include <iostream>
#include <string> // because we are using string
using namespace std;



// before main

class Car{ //declaring your class and its objects
    
    private:
    
    string brand{"Volkswagen"}; // attribute data members: Volkswagen and Polo
    string model{"Polo"};
    int year{2012}; // int because it's a number
    
    public:
    void startEngine() {
        cout << "Start Engine" << endl; //behavior - Member Functions: startEngine and accelerate
    }
    void accelerate() {
        cout << "Accelerate Engine" << endl;
    }
}; // must always have semicolon

int main() 
{
    Car car1;
    car1.startEngine(); // this will make the output come out as Start Engine
    car1.accelerate(); // this will output Accelerate Engine

    return 0;
}

/*
1. From what I'm understanding in my own idea and way, class is the main subject and the attributes
and behaviors are its sub-types that focus on two different things (the characteristics vs actions).

2. The only difficulty I have is doing it from scratch and remembering.

3. Private vs Public I'm also getting to understand better with how the brand, model, year can only be seen by Private "members" while
the starting Engine of the car is public. Private - can only be accessed by the class. Public - anyone outside the class can use it.

4. I only used the lesson for this specific part of the assignment

5. I'm slowly getting the hang of it. I learned that the class is the blueprint. The
"brand model year" are private and the engine and accelerate the public. The objects are the Car and car1


*/

