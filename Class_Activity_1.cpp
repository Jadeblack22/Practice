// Jade Black
// 1/22/2026
// Activity 1

#include <iostream>
#include <string>
using namespace std;

class Dog {

private:
    //member variables or data member
    string name;
    int age;
    string breed;
    

public:
    // member function
    void setData(string dogName, int dogAge, string dogBreed) {
        name = dogName;
        age = dogAge;
        breed = dogBreed;
        
    }
    
    void displayData()
    {
        cout << "*****Dog Class Program *****" << endl << endl;
        cout << "Dog Name: " << name << endl;
        cout << "Dog Age: " << age << endl;
        cout << "Dog Breed: " << breed << endl;
       
    }
    void bark()
    {
        cout << "Woof! Woof!";
    }
};






int main()

{
    Dog dog1; //objects are nothing but varibale of type class

    dog1.setData("Spot", 9, "Labrador");
    dog1.displayData();
    dog1.bark();

    
    return 0;
}