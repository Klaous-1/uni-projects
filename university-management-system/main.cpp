# include <iostream>
#include <conio.h>
using namespace std;
void header();
int menu(int option);
float calculateAggregate(float matric, float inter, float ecat);
void studentData(string name, float matric, float inter, float ecat,float aggregate);


int main(){
int option;
string sn1 =" ", sn2 = " ";
float matric1 = 0, matric2 = 0;
float inter1 = 0, inter2 = 0;
float ecat1 = 0, ecat2 = 0;
float aggregate1 = 0, aggregate2 = 0;
bool state = true;

while(state){    
header();
   option = menu(option);
    if (option == 1){
        cout << "ENTER NAME..";
        cin >> sn1;
        cout << "ENTER MATRIC MARKS.." ;
        cin >> matric1;
        cout << "ENTER INTER MARKS..";
        cin >> inter1;
        cout << "ENTER ECAT MARKS..";
        cin >> ecat1;
        cout << "Student 1 record added successfully!" << endl;
    
    }
     if (option == 2){
        cout << "ENTER NAME..";
        cin >> sn2;
        cout << "ENTER MATRIC MARKS..";
        cin >> matric2;
        cout << "ENTER INTER MARKS..";
        cin >> inter2;
        cout << "ENTER ECAT MARKS..";
        cin >> ecat2;
        cout << "Student 2 record added successfully!" << endl;
    
    }
     if (option == 3){
        aggregate1 = calculateAggregate(matric1, inter1, ecat1);
        aggregate2 = calculateAggregate(matric2, inter2, ecat2);
    
    }
     if (option == 4){
        cout << "Following students exist in the system:" << endl;
        cout <<"NAME\tMATRIC\tINTER\tECAT\tMERIT" << endl;
        studentData(sn1, matric1, inter1, ecat1, aggregate1);
        studentData(sn2, matric2, inter2, ecat2, aggregate2);
    
    }

 if (option == 5){
        state = false;
    }
    if (option >5){
        cout << "Invalid option. Please try again." << endl;
    }
    cout << "PRESS ANY KEY TO CONTINUE..." << endl;
    getch();
    system("cls");

}

}
















void header(){
    cout << "*******************************************************" <<endl;
    cout << "*       UNIVERSITY Admission Management System        *" <<endl;
    cout << "*******************************************************" <<endl;
    cout << endl;
}

int menu(int option){
    cout << "Please select an option from the menu below:" << endl;
    cout << "1. Add first student record" << endl;
    cout << "2. Add second student record" << endl;
    cout << "3. Calculate aggregates " << endl;
    cout << "4. Print both students data" << endl;
    cout << "5. Exit" << endl;
    cout << "YOUR OPTION: ";
    cin >> option;
    return option;
}

float calculateAggregate(float matric, float inter, float ecat){
    float result = (matric/1100)*0.3 + (inter/550)*0.3 + (ecat/400)*0.4;
    return result;
}

void studentData(string name,float matric, float inter, float ecat, float aggregate){
    cout << name << "\t" << matric << "\t" << inter << "\t" << ecat << " \t" << aggregate << endl;
}