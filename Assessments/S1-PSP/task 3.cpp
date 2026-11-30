#include <iostream>
#include <string>
using namespace std;

int viewMenu(int choice){ //displaying menu to user
    cout << "1: earn points\n2: redeem points\n3: view points balance\n4: exit" <<endl;
    cin >> choice; //choice from the user 
    int choose = choice;
    return choose; //returning value
}

int earnPoints(int balance){
    int updatedBalance;
    updatedBalance = updatedBalance + 1; //starting reward points
    cout << "1 point has been added to you account" <<endl;
    return balance;
}

int redeemPoints(int balance, int updatedBalance, int redeemPoints){
    cout << "enter how many points you would like to redeem" <<endl;
    cin >> redeemPoints;

    //input validtion vv
    while (cin.fail()) {
    cout << "Invalid input" << endl;
    cin.clear(); //clear bad input flag
    cin.ignore(1000, '\n'); //ignore input
    cin >> redeemPoints; //get number again
    }//this chunk of code ^^^^ was taken from from resources
    
    if (balance >= redeemPoints){
        updatedBalance = balance - redeemPoints;
    }else{
        cout << "you don't have enough points in your balance to redeem: " << redeemPoints << "points" <<endl;
    }
    cout << redeemPoints << " point(s) have been redeemed" <<endl;
    return updatedBalance;
    //cout << "Input number: " << redeemPoints << endl;
    //int updatedBalance = balance - 1
}

void displayPoints(int balance){
    cout << "current balance: " << balance <<endl;
}

int main(){
    int balance = 10; //setting initial balance
    int choose;

    do{
        viewMenu();
        cin >> choose; //until program exits it will keep running
                    //calling viewMenu function so that choice can be used in the switch case statement
        switch(viewMenu(choose)){ // wouldnt work calling the function outside the switch case statement
            case 1:
                earnPoints(balance);
                //cout<<"me"<<endl;
                break;
            case 2:
                cout<<"you"<<endl;
                //redeemPoints(balance);
                //cout << "stuff" <<endl;
                break;
            case 3: 
                //cout<<"nsakjsd"<<endl;
                displayPoints(balance); //calling displayPoints function to do its job
                break;
            case 4:
                cout << "current balance: " << balance << "\ngoodbye for now!" <<endl;
                break; //approprtiate goodbye message ^^ 
        }
    }while (choose != 4);

    return 0;
}