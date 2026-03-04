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
Code Topic: Encapsulation Example
Date: 03/03/2026
*/

#include <iostream>
#include <string>

using namespace std;

class User {
    private:
    string username;
    string password;
    
    public:
    
    User(const string& uname, const string& pwd) {
        username = uname;
        password = pwd;
        
    }
    
    bool login(const string& inputUser, const string& inputPwd) const {
        return (inputUser == username) && (inputPwd == password);
    }
    
    void updatePassword(const string& newPwd) {
        password = newPwd;
    }

}; // must always use this semicolon
   
    int main() {
        User user1("admin", "1234");
        
        if (user1.login("admin", "1234")) { 
            cout << "Login successful\n";
            // this will only output Login Successful as it's always true
        }
        else {
            cout << "Login failed\n";
        }


    return 0;
}

/*

1. This example is very different form the others which made me have a difficult 
time understanding and will need to review a lot. I mostly understood the if
else statements and how they are wroking. In this code specifically (that ChatGPT helped with to complete the main)
I got to understand that it will only output "Login Successful" since it's always true and 
its just a simple example.

2. I'm still finding it difficult to comprehend const and how everything comes together
specifically before main function

3. I searched up more about const and how it's used

4. ChatGPT gave me an example from the main function. It also helped me understand
how const is used and what the code is doing in simple terms. 

5. I came to understand that private would be the username and password while the public is the constructor and login.
Constructor in simple temrs is creating a new object for the class. Const in the other
hand is a read only function. It doesn't change anything. I also learned
that encapsulation is basically keeping things private even though you are accessing through public.




*/