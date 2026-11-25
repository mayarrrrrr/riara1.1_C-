#include <iostream>
using namespace std;

int main(){
    
    int numbers[5]={10,20,30,40,50};

    int * ptr = numbers;

    cout<<"Array elements accessed via pointer arithmetic"<<endl;

    for (int i=0;i<5;i++){

        cout <<"Value:"<<*ptr<<endl;
        ptr++;
    }

    ptr=numbers;

    cout << "\nAccessing using offset arithmetic:" << endl;

    // Another way to use pointer arithmetic: (ptr + i)
    for (int i = 0; i < 5; i++) {
    // *(ptr + i) is exactly the same as numbers[i]
    // It takes the base address (ptr) and jumps forward by i integers.

    cout << "Index " << i << " has value: " << *(ptr + i) << endl;
    }

    return 0;



}