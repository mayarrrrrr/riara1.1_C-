// PASS-BY-VALUE - THE SWAP THAT DOESN'T SWAP

#include <iostream>

using namespace std;

void swapByValue(int a,int b){
    // Display the values inside the function before swapping
    cout<<"Inside function-Before swap:a="<<a<<",b="<<b<<endl;

    // Declare a temporary variable to hold 'a'
    int temp=a;

    a=b;

    // Assign the value of 'temp'(original a) to 'b'

    // Display the values inside the function after swapping
    cout<<"Inside function - After swap: a= "<<a<<",b="<<b<<endl;
}

int main(){

    int x=10;
    int y=20;

    cout<<"Before calling swapByValue:"<<endl;

    cout<<"x="<<x<<",y="<<y<<endl;

    swapByValue(x,y);

    cout<<"After calling swapByValue:"<<endl;
    cout<<"x="<<x<<",y"<<y<<endl;

    cout<<"\nExplanation:The function received COPIES of x and y."<<endl;
    cout<<"Changes made inside the function do not affect the originals"<<endl;

    return 0;
    
}