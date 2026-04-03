#include <iostream>
using namespace std;
template <class T>
class QueueADT
{
public:
    virtual void enqueue(T data) = 0;
    virtual T dequeue() = 0;
    virtual bool isFull() = 0;
    virtual bool isEmpty() = 0;
    virtual void display() = 0;
};
template <class T>
class CircularQueue : public QueueADT<T>
{
private:
    T* arr;
    int front;
    int rear;
    int size;
public:
    CircularQueue(int s)
    {
        size = s;
        arr = new T[size];
        front = -1;
        rear = -1;
    }

    bool isFull()
    {
        return ((front == 0 && rear == size - 1) || (rear + 1) % size == front);
    }
    bool isEmpty()
    {
        return (front == -1);
    }
    void enqueue(T data)
    {
        if (isFull())
        {
            cout << "Queue is Full" << endl;
            return;
        }
        if (front == -1)
        {
            front = 0;
        }
        rear = (rear + 1) % size;
        arr[rear] = data;
    }
    T dequeue()
    {
        if (isEmpty())
        {
            cout << "Queue is Empty" << endl;
            return T();
        }
        T data = arr[front];
        if (front == rear)
        {
            front = rear = -1;
        }
        else
        {
            front = (front + 1) % size;
        }
        return data;
    }
    void display()
    {
        if (isEmpty())
        {
            cout << "Queue Empty" << endl;
            return;
        }
        int i = front;
        while (true)
        {
            arr[i].display();
            if (i == rear)
            {
                break;
            }
            i = (i + 1) % size;
        }
    }
    ~CircularQueue()
    {
        delete[] arr;
    }
};