#include <iostream>
#include <string>
using namespace std;

struct Person{
    string firstName;
    string lastName;
    int age;
};

int main(){
    Person person1{};
    Person person2{"john", "smith", 24};
    Person person3{};

    cout << "enter first name, last name and age for person 3" <<endl;
    cin >> person3.firstName;
    cin >> person3.lastName;
    cin >> person3.age;

    cout << "person 1: " << person1.firstName << " " << person1.lastName << ", " << person1.age <<endl;
    cout << "person 2: " << person2.firstName << " " << person2.lastName << ", " << person2.age <<endl;
    cout << "person 3: " << person3.firstName << " " << person3.lastName << ", " << person3.age <<endl;

    return 0;
}