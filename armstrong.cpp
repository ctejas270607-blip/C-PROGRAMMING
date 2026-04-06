#include<iostream>
using namespace std;

int main() {
    int n = 370;
    int temp = n, p=0;
    while(n>0) {
        int rem = n%10;
        p =(p) + (rem*rem*rem);
        n = n/10;
    }
    if (temp==p) {
        cout<<"ARMSTRONG NUMBER";
    }
    else {
        cout<<"NOT AN ARMSTRONG NUMBER";
    }
}