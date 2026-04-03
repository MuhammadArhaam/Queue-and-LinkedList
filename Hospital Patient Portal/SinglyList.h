#include <iostream>
using namespace std;
template <class T>
class ListADT
{
public:
    virtual bool insert(T data) = 0;
    virtual bool remove(string cnic) = 0;
    virtual void display() = 0;
};
template <class T>
class Node
{
public:
    T data;
    Node* next;
    Node(T d)
    {
        data = d;
        next = NULL;
    }
};
template <class T>
class SinglyList : public ListADT<T>
{
private:
    Node<T>* head;

public:
    SinglyList()
    {
        head = NULL;
    }
    bool insert(T data)
    {
        Node<T>* newNode = new Node<T>(data);
        if (head == NULL)
        {
            head = newNode;
            return true;
        }
        Node<T>* temp = head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newNode;
        return true;
    }
    bool remove(string cnic)
    {
        if (head == NULL)
        {
            return false;
        }
        if (head->data.cnic == cnic)
        {
            Node<T>* del = head;
            head = head->next;
            delete del;
            return true;
        }
        Node<T>* temp = head;
        while (temp->next != NULL)
        {
            if (temp->next->data.cnic == cnic)
            {
                Node<T>* del = temp->next;
                temp->next = temp->next->next;
                delete del;
                return true;
            }
            temp = temp->next;
        }
        return false;
    }
    Node<T>* getHead()
    {
        return head;
    }
    void display()
    {
        Node<T>* temp = head;
        while (temp != NULL)
        {
            temp->data.display();
            temp = temp->next;
        }
    }
};