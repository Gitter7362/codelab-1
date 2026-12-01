#include <iostream>
#include <string>
using namespace std;

void viewMenu(){ //displaying menu to user
    cout << "1: earn points\n2: redeem points\n3: view points balance\n4: exit" <<endl;
}

int earnPoints(int balance){
    balance = balance + 1; //adding one point each time
    cout << "1 point has been added to you account" <<endl;
    return balance; 
}

int redeemPoints(int balance){
    int redeemPoints;
    cout << "enter how many points you would like to redeem" <<endl;
    cin >> redeemPoints;

    //input validtion vv
    while (cin.fail()) {
        cout << "Invalid input" << endl;
        cin.clear(); //clear bad input flag
        cin.ignore(1000, '\n'); //ignore input
        cin >> redeemPoints; //get number again
    }//this chunk of code ^^^^ was taken from from resources
    
    if (balance >= redeemPoints){ //making sure there are enough points to redeem
        balance = balance - redeemPoints; //taking the points wanted to be redeemed out of the account
        cout << redeemPoints << " point(s) have been redeemed" <<endl;
    }else{
        cout << "you don't have enough points in your balance to redeem: " << redeemPoints << " points" <<endl;
    }
    return balance;
}

void displayPoints(int balance){
    cout << "current balance: " << balance <<endl;
}

int main(){
    int balance = 10; //setting initial balance
    int choose;

    do{
        viewMenu();//calling viewMenu function so that choice can be used in the switch case statement
        cin >> choose; //until program exits it will keep running
        //input validtion vv
        while (cin.fail()) {
            cout << "Invalid input" << endl;
            cin.clear(); //clear bad input flag
            cin.ignore(1000, '\n'); //ignore input
            cin >> choose; //get number again
        }//this chunk of code ^^^^ was taken from from resources
        switch(choose){ // wouldnt work calling the function outside the switch case statement
            case 1:
                balance = earnPoints(balance);
                break; //calling earnPoints function using balance as parameter
            case 2:
                balance = redeemPoints(balance);
                break; //
            case 3: 
                displayPoints(balance); //calling displayPoints function to do its job
                break;
            case 4:
                cout << "current balance: " << balance << "\ngoodbye for now!" <<endl;
                break; //approprtiate goodbye message ^^ 
            default:
                cout << "enter a valid input" <<endl;
        }
    }while (choose != 4);

    return 0;
}