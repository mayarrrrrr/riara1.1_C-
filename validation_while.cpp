// Two versions of a program that asks the user for a positive number and keeps asking until a valid number is entered.Version A uses while,Version B uses do-while

#include <iostream>

using namespace std;

int main(){

    int number;

    cout<< "Enter a positive number:";
    cin>>number;

    while(number <= 0){

        cout<<"Invalid!Please enter a positive number:";
        cin >>number;

    }
    cout<<"You entered:"<<number<<endl;
    return 0;


}