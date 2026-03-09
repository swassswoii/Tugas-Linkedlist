#include <iostream>
#include <string>
using namespace std;

struct NodeStack{
    string barang;
    NodeStack* next;
};

NodeStack* top = NULL;

void push(string value){
    NodeStack* newNode = new NodeStack;
    newNode->barang = value;
    newNode->next = top;
    top = newNode;
}

void pop(){
    if(top == NULL){
        cout << "Stack kosong\n";
        return;
    }

    NodeStack* temp = top;
    cout << "Barang dihapus: " << temp->barang << endl;
    top = top->next;
    delete temp;
}

void displayStack(){
    NodeStack* temp = top;

    if(temp == NULL){
        cout << "Stack kosong\n";
        return;
    }

    cout << "Isi Stack: ";
    while(temp != NULL){
        cout << temp->barang << " ";
        temp = temp->next;
    }
    cout << endl;
}

struct NodeQueue{
    string barang;
    NodeQueue* next;
};

NodeQueue* front = NULL;
NodeQueue* rear = NULL;

void enqueue(string value){
    NodeQueue* newNode = new NodeQueue;
    newNode->barang = value;
    newNode->next = NULL;

    if(rear == NULL){
        front = rear = newNode;
    }
    else{
        rear->next = newNode;
        rear = newNode;
    }
}

void dequeue(){
    if(front == NULL){
        cout << "Queue kosong\n";
        return;
    }

    NodeQueue* temp = front;
    cout << "Barang keluar: " << temp->barang << endl;

    front = front->next;

    if(front == NULL){
        rear = NULL;
    }

    delete temp;
}

void displayQueue(){
    NodeQueue* temp = front;

    if(temp == NULL){
        cout << "Queue kosong\n";
        return;
    }

    cout << "Isi Queue: ";
    while(temp != NULL){
        cout << temp->barang << " ";
        temp = temp->next;
    }
    cout << endl;
}

int fibonacci(int n){
    if(n == 0)
        return 0;
    else if(n == 1)
        return 1;
    else
        return fibonacci(n-1) + fibonacci(n-2);
}

int main(){

    int pilihan;

    do{
        cout << "\n===== MENU =====\n";
        cout << "1. Stack\n";
        cout << "2. Queue\n";
        cout << "3. Fibonacci\n";
        cout << "4. Keluar\n";
        cout << "Pilih: ";
        cin >> pilihan;

        if(pilihan == 1){

            push("Air Galon");
            push("Gula");
            push("Minyak");
            push("Beras Merah");
            push("Garam");

            displayStack();
            pop();
            displayStack();
        }

        else if(pilihan == 2){

            enqueue("Air Galon");
            enqueue("Gula");
            enqueue("Minyak");
            enqueue("Beras Merah");
            enqueue("Garam");

            displayQueue();
            dequeue();
            displayQueue();
        }

        else if(pilihan == 3){

            int n;
            cout << "Masukkan jumlah fibonacci: ";
            cin >> n;

            cout << "Deret Fibonacci: ";
            for(int i = 0; i < n; i++){
                cout << fibonacci(i) << " ";
            }
            cout << endl;
        }

    }while(pilihan != 4);

    return 0;
}