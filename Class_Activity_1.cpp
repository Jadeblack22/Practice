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
        cout << "Car mileage: " << mileage << endl;
        cout << "Car Price: " << price << endl;
    }

};






int main()

{
    Dog dog1; //objects are nothing but varibale of type class

    dog1.setData("Spot", 9, "Labrador");
    dog1.displayData();


    // string a;
    // string b;
    // string c;
    // float d;
    // double e;

    // cout << "Enter data for company_name" << endl;
    // cin >> a;
    // cout << "Enter data for model" << endl;
    // cin >> b;
    // cout << "Enter data for fuel type" << endl;
    // cin >> c;
    // cout << "Enter data for mileage" << endl;
    // cin >> d;
    // cout << "Enter data for price" << endl;
    // cin >> e;
    // car1.setData(a,b,c,d,e);
    // car1.displayData();
    return 0;
}