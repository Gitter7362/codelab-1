#include <iostream>
#include <string>
using namespace std;

struct Person{
    string firstName;
    string lastName;
    int age;
};

struct Books{
    string title;
    string author;
    int year;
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

    Books book1;
    Books book2{"lotr", "someone", 1900};
    Books book3{};
    Books book4{};

    cout << "enter title, author and year published for the book" <<endl;

    return 0;
}