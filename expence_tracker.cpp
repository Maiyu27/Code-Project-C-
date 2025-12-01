//EXPENCE TRACKER .............

#include <iostream>
#include <vector>
#include <string>
#include <windows.h>
using namespace std;

struct Expense {
    string date;
    string category;
    string description;
    float amount;
};

int main() { 
    vector<Expense> expenseList;
    int choice;
    
    cout << "WELCOME TO EXPENSE TRACKER \n";

    while(true) {
        cout << "-=-=-=-= MENU =-=-=-=-\n";
        cout << "1. ADD EXPENSES\n";
        cout << "2. VIEW ALL EXPENSES\n";
        cout << "3. VIEW TOTAL SPENDING\n";
        cout << "4. EXIT\n";
    

        cout << "Enter any number from 1 - 4 to select the option.\n";
        cin >> choice;
    
        if(choice == 1) {
            Expense e;

             cout << "Enter date in dd/mm/yyyy format :";
             cin >> e.date;

             cout << "Enter category of your expense (eg. FOOD, CLOTHES,  EDUCATION, MEDICATION) : ";
             cin >> e.category;

             cin.ignore();
             cout << "Enter short description :";
             getline(cin, e.description);

             cout << "Enter the amount (INR) : ";
             cin >> e.amount;
        
             expenseList.push_back(e);

             cout << "Expense added !! Successfully"; 
        }


        else if(choice == 2) {
            if(expenseList.empty()) {
                cout << "Expense it not recorded yet.";
            } else {
                cout << "Here are all your expenses : ";
                int i = 1;
                for(auto &ex : expenseList) {
                     cout << i << ". ";
                     cout << ex.date <<", ";
                     cout << ex.category <<", ";
                     cout << ex.description <<", ";
                     cout << ex.amount <<"\n";
                i++;
                }
            }
        }

        else if(choice == 3) {
            float total = 0;
            for(auto &ex : expenseList) total += ex.amount;

            cout << "TOTAL SPENDING IS (INR) : " <<total <<"\n";
        }
    
        else if(choice == 4) {
            cout << "\n Quitting App !!\n";
            Sleep(1000);
            break;
        }

        else {
        cout << "Invalid choice, try again.";
        }
    }
    
    return 0;
}
