#include <iostream>
using namespace std;

struct Student{
    string name;
    string email;
    int ID;
    int avgScore;
};

int main(){
    Student student1{"john smith", "email@gmail.com", 2132131, 78};
    Student student2{"eva smith", "eva@email.com", 3432221, 81};
    double avgScoreStuds = (student1.avgScore + student2.avgScore) /2;
    Student studList[5];
    for (Student &students : studList){
        
    }

    cout << student1.name << " " << student1.email << " " << student1.ID << " " << student1.avgScore <<endl;
    cout << student2.name << " " << student2.email << " " << student2.ID << " " << student2.avgScore <<endl;

    if (student1.avgScore > student2.avgScore){
        cout << student1.name << " has higher score" <<endl;
    }else{
        cout << student2.name << " has higher score" <<endl;
    }
    cout << "average score of both students is: " << avgScoreStuds <<endl;
    
    return 0;
}