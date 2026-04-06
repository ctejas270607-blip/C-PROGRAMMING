#include<iostream>
using namespace std;
int main() {
    int n, first_term =0, last_term=1, next_term;
    cout<<"Enter the number of terms :";
    cin>>n;
    cout<<"FIBONNACI SERIES :";

    for(int i=0; i<n; i++) {
        cout<< first_term<<"";
        next_term = first_term + last_term;
        first_term = last_term;
        last_term = next_term;
    }
    cout<<"\n\n";
    return 0;
}