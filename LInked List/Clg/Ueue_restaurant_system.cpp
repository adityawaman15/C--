#include <iostream>
using namespace std;

class queue{
    int q[100];
    int front,rear;

    public:
        queue(){
            front = -1;
            rear = -1;
        }

        void enqueue(){
            if(rear == 99){
                cout << "queue is full" << endl;
                return;
            }

            int order;

            cout << "Enter Order ID: ";
            cin >> order;

            if(front = -1){
                front = 0;
            }
            rear++;
            q[rear] = order;

            cout << "Order Added Succesfully" << endl;

        }

        void dequeue(){
            if(front == -1){
                cout << "queue is empty!" << endl;
            }
            return;
        }


        cout << "Processing Order: " << q[front] << endl;
        if(front == rear){
            front = rear =-1;
        }
        else{
            front++;
        }

        //Display all orders
        void diplay(){
            if(front == -1){
                cout << "queue is empty!"<< endl;
                return;
            }

            cout << "Pending Orders: ";

            for(int i = front; i <= rear;i++){
                cout << q[i] << " ";
            }

            cout << endl;
        }
}