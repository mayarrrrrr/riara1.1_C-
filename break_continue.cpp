// A program that loops through numbers 1 to 20 ,skipping multiples of 3(using continue) and stopping entirely when it reaches 15(using break).

#include <iostream>

using namespace std;

int main(){

    cout<<"Number filter:Skip multiples of 3,stop at 15"<<endl;

    for (int i=1;i<=20;i++){

        if(i==15){

            cout << "Breaking at"<<i<<"!"<<endl;
            break;
        }

        // CHECK 2:if divisible by 3 skip it
        if(i%3==0){
            // continue -skips the rest of this iteration and jumps back to the increment
            continue;

        }

        cout<<i<<"";
        cout<<endl;

        
    }
    return 0;
}
