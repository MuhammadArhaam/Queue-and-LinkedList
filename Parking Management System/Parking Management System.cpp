#include <iostream>
#include "CircularQueue.h"
using namespace std;
class Car
{
public:
    string carNumber;
    int hoursParked;
    float rate;
    float totalBill;
    Car()
    {
        rate = 50;
    }
    void input()
    {
        cout << "Enter Car Number = ";
        cin >> carNumber;
        cout << "Enter Hours Parked = ";
        cin >> hoursParked;
        totalBill = hoursParked * rate;
    }
    void display()
    {
        cout << endl;
        cout << "Car Number = " << carNumber << endl;
        cout << "Hours = " << hoursParked << endl;
        cout << "Rate = " << rate << endl;
        cout << "Bill = " << totalBill << endl;
    }
};
int main()
{
    int size;
    float totalEarning = 0;
    cout << "Enter Parking Size = ";
    cin >> size;
    CircularQueue<Car> parking(size);
    int choice;
    do
    {
        cout << "1. Park Car" << endl;
        cout << "2. Remove Car" << endl;
        cout << "3. Display Cars" << endl;
        cout << "4. Total Earning" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter Choice = ";
        cin >> choice;
        switch (choice)
        {
        case 1:
        {
            Car c;
            c.input();
            parking.enqueue(c);
            break;
        }
        case 2:
        {
            Car c = parking.dequeue();
            c.display();
            totalEarning += c.totalBill;
            break;
        }
        case 3:
            parking.display();
            break;
        case 4:
            cout << "Total Earning = " << totalEarning << endl;
            break;
        case 5:
            cout << "Exit" << endl;
            break;
        default:
            cout << "Invalid Choice" << endl;
        }
    } while (choice != 5);
    return 0;
}