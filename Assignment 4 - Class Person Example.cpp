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
Code Topic: Class Person Example
Date: 03/03/2026
*/

#include <iostream>
#include <string>

using namespace std;
class Person {
    
    public:
    string name{"Maksi"};
    int age{29};
    char gender{'M'};
    
    public:
    void introduce() {
        cout << "Hello, I'm " << name << " .I'm " << age << " years old." << endl;
        
        if (gender == 'M') {
            cout << "I'm a male." << endl;
        }
        else if (gender == 'F') {
            cout << "I'm a female" << endl;
        }
        else {
            cout << "Gender unspecified." << endl;
        }
    }
}; // must always have a semicolon here
int main()
{
    Person person1;
    person1.introduce();
    

    return 0;
}

/*
1. This example is a little different from the other one which I's making me 
take a while to comprehend even though it's almost straight to the point. I understood on
the if else statements since I'm familiar with them. 

2. The difficult part would probably be how its two public types or being used twice.
(Will talk more on #3-4). I'm also still learning about void.

3-4. To understand the public types and the repetition or to understand if they are
two different members of the class, I did end up using ChatGPT which told me there is no difference.
I also learned that void can just be used to print text even though it doesn't return anything. I used to 
overthing this function when it's just simple and straight.

5. I learned that you can use public: more than once in many sections and that they all mean the same thing
While they are both public and are the same, they also focus on different things, the data member(variables-information) 
and member function (behavior)

*/