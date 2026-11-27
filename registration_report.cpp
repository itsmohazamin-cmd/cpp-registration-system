//======== Student Fee and Grade Report ========//
#include<iostream>
#include<iomanip>
#include<string>
#include<cmath>
using namespace std;

const double FEE_PER_UNIT = 8500.0;
const int PASS_MARK = 50;
const string SCHOOL = "TUK";

int main(){
    cout<<boolalpha;

    // ---- Input ----
    string name;
    cout<<"Enter your full name: "<<endl;
    getline(cin, name);

    string ID;
    cout<<"Enter your student ID: "<<endl;
    getline(cin, ID);

    int units;
    cout<<"Enter the number of units you are taking: "<<endl;
    cin>>units;

    int m1, m2, m3;
    cout<<"Enter mark for subject 1: "<<endl;
    cin>>m1;
    cout<<"Enter mark for subject 2: "<<endl;
    cin>>m2;
    cout<<"Enter mark for subject 3: "<<endl;
    cin>>m3;

    double budget;
    cout<<"Enter your budget: "<<endl;
    cin>>budget;

    // ---- Calculations ----
    double average = (m1 + m2 + m3) / 3.0;
    double totalFees = units * FEE_PER_UNIT;
    double balance = fabs(budget - totalFees);

    int unitsLeft = units;   // copy, so units keeps its real value
    unitsLeft %= 2;

    // ---- Checks ----
    bool validID = (ID.length() >= 3 && ID[0]==SCHOOL[0] && ID[1]==SCHOOL[1] && ID[2]==SCHOOL[2]);
    bool passedAll = (m1>=PASS_MARK && m2>=PASS_MARK && m3>=PASS_MARK);
    bool failedOne = (m1<PASS_MARK || m2<PASS_MARK || m3<PASS_MARK);
    bool canAfford = (budget >= totalFees);
    bool isOk = (validID && passedAll && canAfford);

    // ---- Grade ----
    char grade;
    if(average>=75){
        grade='A';
    }
    else if(average>=60){
        grade='B';
    }
    else if(average>=50){
        grade='C';
    }
    else{
        grade='F';
    }

    // ---- Decision ----
    if(isOk){
        cout<<"Registration complete"<<endl;
    }
    else if(!validID){
        cout<<"Invalid student ID"<<endl;
    }
    else if(!canAfford){
        cout<<"Insufficient funds"<<endl;
    }
    else if(!passedAll){
        if(m1<PASS_MARK){
            cout<<"Subject 1 is below the pass mark"<<endl;
        }
        if(m2<PASS_MARK){
            cout<<"Subject 2 is below the pass mark"<<endl;
        }
        if(m3<PASS_MARK){
            cout<<"Subject 3 is below the pass mark"<<endl;
        }
    }

    // ---- Report ----
    string report = "Report for " + name + " (" + SCHOOL + ")";
    cout<<endl<<"===== "<<report<<" ====="<<endl;

    cout<<fixed<<setprecision(2);
    cout<<"Student ID:       "<<ID<<endl;
    cout<<"Units:            "<<units<<endl;
    cout<<"Total fees:       "<<totalFees<<" KSh"<<endl;
    cout<<"Budget:           "<<budget<<" KSh"<<endl;
    cout<<"Balance:          "<<balance<<" KSh"<<endl;
    cout<<"Average mark:     "<<average<<endl;
    cout<<"Grade:            "<<grade<<endl;
    cout<<"Units % 2:        "<<unitsLeft<<endl;
    if(name.length() > 0){
        cout<<"Last letter of name: "<<name[name.length()-1]<<endl;
    }
    cout<<"Valid ID:         "<<validID<<endl;
    cout<<"Passed all:       "<<passedAll<<endl;
    cout<<"Failed at least one: "<<failedOne<<endl;
    cout<<"Can afford:       "<<canAfford<<endl;
    cout<<"Registered:       "<<isOk<<endl;

    return 0;
}