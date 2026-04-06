#include<iostream>
using namespace std;

class inventory {
    int size, capacity;
    int item[100];
    bool isvalidIndex(int Index) {
        return Index >=0 && Index<size;
    }
    public:
    inventory(int cap=100) {
        capacity = cap;
        size=  0;
    }
    void insert(int value) {
        if(size>=capacity) {
            cout<<"Inventory is full";
            return;
        }
        item[size] = value;
        size++;
}
void insertA(int index, int value) {
    if(size>=capacity|| index<0|| index>size)
    {
        cout<<"Invalid Position";
        return;
    }
    for(int i=size; index<i; i--) {
        item[i] = item[i-1];
    }
    item[index] = value;
    size++;
}
void display() {
    if(size == 0) {
        cout << "Inventory is empty\n";
        return;
    }

    for(int i = 0; i < size; i++) {
        cout << item[i] << " ";
    }
    cout << endl;
}
};

int main() {
    inventory in;
    in.insert(10);
    in.insert(20); 
    in.insert(30);
    in.insertA(1, 15);
    
    in. display();
}