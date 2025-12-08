#include <iostream>
#include <windows.h>
using namespace std;

class Student {
    protected : int rollNo, physicsMarks, ChemistryMarks;
    
    
    public :
        void baseInfo() {
            cout << "Enter students Roll No :"; cin >> rollNo;
            cout << "Enter Physics marks : "; cin >> physicsMarks;
            cout << "Enter Chemistry marks : "; cin >> ChemistryMarks;
        }
        void displayInfo() {
            cout << "Student Roll No : " << rollNo <<endl;
            cout << "Physics Marks : " << physicsMarks << endl;
            cout << "Chemistry Marks : " << ChemistryMarks <<endl;
        }
};

class PCB_Group : public Student {
    public : int biologyMarks, Grouping1;

    public :
        void bioInfo() {
            cout << "Enter Biology marks :"; cin >> biologyMarks;
        }

        void displaybio() {
            cout << "Biology Marks : " <<biologyMarks << endl;
            Grouping1 = physicsMarks + ChemistryMarks + biologyMarks;
            cout << endl;
            cout << "Total for Grouping is : " << Grouping1;
        }
};

class PCM_Group : public Student {
    public : int mathMarks, Grouping2;

    public :
        void mathInfo() {
            cout << "Enter Math marks :"; cin >> mathMarks;
        }

        void displaymath() {
            cout << "Mathematics Marks : " << mathMarks;
            Grouping2 = physicsMarks + ChemistryMarks + mathMarks;
            cout << endl;
            cout << "Total for Grouping is : " << Grouping2;
        }
};

int main() {
     int no;
    cout << "-=-=-= WELCOME TO CET ELIGIBILITY CHECKER =-=-=-\n";
    cout << "1. PHYSICS - CHEMISTY - BIOLOGY\n";
    cout << "2. PHYSICS - CHEMISTY - MATHEMATICS\n";
    cout << "choose 1 or 2 from above\n : "; cin >> no;

    if(no == 1) {
        cout << "------ ENTER DETAILS ------\n";
        PCB_Group b;
        b.baseInfo();
        b.bioInfo();

        cout << "--- STUDENT DETAILS ---\n";
        b.displayInfo();
        b.displaybio();

        if(b.Grouping1 < 60 ) {
            cout << "Sorry !! You are not eligible for CET";
        } else {
            cout << "Yaah !! Start working CET" << endl;
            Sleep(2000);                                                          //two second delay
            cout << "You are Qualified, Congratulations" << endl;
        }

    } else {
        cout << "------ ENTER DETAILS ------\n";
        PCM_Group m;
        m.baseInfo();
        m.mathInfo();

        cout << "--- STUDENT DETAILS ---\n";
        m.displayInfo();
        m.displaymath();

        if(m.Grouping2 < 60 ) {
            cout << "Sorry !! You are not eligible for CET";
        } else {
            cout << "Yaah !! Start working CET" << endl;
            Sleep(2000); 
            cout << "You are Qualified, Congratulations" << endl;
        }
    }
   
    return 0;
}   