#include <iostream>
using namespace std;
int calls=0;

int sum(int n,int b) {
    calls++;
    if (n==0) {
        return 0;
    }
    return n%b+sum(n/b,b);
}

int main() {
    int n;
    cout << "Enter number: ";

    if (!(cin>>n) || n<0) {
        cout << "error" << endl;
        return 0;
    }


    cout<<"Base 10:"<<sum(n,10)<<endl;
    cout<<"Calls: "<<calls<<endl;

    calls=0;

    cout<<"Base 2:"<<sum(n,2)<<endl;
    cout<<"Calls: "<<calls<<endl;



    return 0;
} 