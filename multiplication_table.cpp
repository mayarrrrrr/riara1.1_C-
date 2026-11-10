// A program that prints a formatted multiplication table from 1 to 10 using nested loops

#include <iostream>

// Include the iomanip library for setw(field width formatting)
#include <iomanip>

using namespace std;

int main(){

    cout<<"=================="<<endl;
    cout<<" MULTIPLICATION TABLE(1 to 10)" <<endl;
    cout<<"==============================="<<endl;
    cout<<endl;

    for(int i=1;i<=10;i++){

        for (int j=1;j<=10;j++){

            // setw(5) ensures each number takes up 5 spaces for alignment
            cout<<setw(5)<<i*j;

        }
        cout<<endl;
    }
    cout<<"==================="<<endl;
    return 0;



}