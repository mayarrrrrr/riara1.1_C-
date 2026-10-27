#include <iostream>

#include <string>

// This gives us access too setprecision for formatting decimals
#include <iomanip>

// use the standard namespace so we can write cout instead of std::cout.
using namespace std;

int main(){

    string studentName;
    string course;
    int score1,score2,score3;
    int totalScore;
    double average; //Decimal number
    double percentage;

    // CONSTANT DECLARATION
    // A constant cannot be changed during program execution

    const int MAX_SCORE = 100; //Maximum possible score per test

    cout <<"============================="<<endl;
    cout <<"STUDENT SCORE CALCULATOR" <<endl;
    cout <<"============================="<<endl;
    cout<<endl;

    cout<<"Enter student name: ";
    getline(cin,studentName);

    cout<<"Enter course(BBIT/BCS): ";
    getline(cin,course);

    // cin >> reads numbers and stores them in int variables.

    cout<< "Enter score for Test 1:";
    cin>>score1;

    cout<< "Enter score for Test 2:";
    cin>>score2;

    cout<< "Enter score for Test 3:";
    cin>>score3;

    totalScore = score1+score2+score3;
    average=totalScore / 3.0;
    percentage=(totalScore / 300.0)* 100;
    cout<<endl;

    cout<<"=================="<<endl;
    cout<<"REPORT CARD"<<endl;
    cout<<"=================="<<endl;
    cout<<endl;

    cout<<"Student: "<<studentName<<endl;
    cout<<"Course: "<<course<<endl;
    cout<<endl;
    
    cout<<"Test 1: "<<score1<<"/"<<MAX_SCORE<<endl;
    cout<<"Test 2: "<<score2<<"/"<<MAX_SCORE<<endl;
    cout<<"Test 3: "<<score2<<"/"<<MAX_SCORE<<endl;
    cout<<endl;

    cout<<"Total: "<<totalScore<<"/300"<<endl;
    cout<<"Average: "<<fixed <<setprecision(2)<<average<<endl;
    cout<<"Percentage: "<<fixed << setprecision(2)<<percentage <<"%"<<endl;
    cout<<endl;

    // Determine pass or fail using an if statement
    if (percentage >= 50){
        cout<<"Result: PASS"<<endl;
    }else{
        cout<<"Result: FAIL"<<endl;

    }

    cout<<"============="<<endl;

    return 0;

}





















