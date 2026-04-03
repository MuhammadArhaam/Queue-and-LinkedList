#include <iostream>
#include <string>
#include "SinglyList.h"
using namespace std;
class Patient
{
public:
    string cnic;
    string name;
    string disease;
    string admitDate;
    int room;
    void display()
    {
        cout << "CNIC = " << cnic << endl;
        cout << "Name = " << name << endl;
        cout << "Disease = " << disease << endl;
        cout << "Admit Date = " << admitDate << endl;
        cout << "Room Number = " << room << endl;
    }
};
class Hospital
{
private:
    SinglyList<Patient> list;
    bool rooms[20];
public:
    Hospital()
    {
        for (int i = 0; i < 20; i++)
        {
            rooms[i] = false;
        }
    }
    bool AdmitPatient()
    {
        int roomNo = -1;
        for (int i = 0; i < 20; i++)
        {
            if (!rooms[i])
            {
                roomNo = i;
                break;
            }
        }
        if (roomNo == -1)
        {
            cout << "No Room Available" << endl;
            return false;
        }
        Patient p;
        cout << "Enter the Patients CNIC = ";
        cin >> p.cnic;
        cout << "Enter the Patients Name = ";
        cin.ignore();
        getline(cin, p.name);
        cout << "Enter the disease the Patient is suffering from = ";
        getline(cin, p.disease);
        cout << "Enter the date the Patient is admitted = ";
        getline(cin, p.admitDate);
        p.room = roomNo + 1;
        rooms[roomNo] = true;
        list.insert(p);
        return true;
    }
    bool DischargePatient()
    {
        string cnic;
        cout << "Enter the Patients CNIC = ";
        cin >> cnic;
        Node<Patient>* temp = list.getHead();
        while (temp != NULL)
        {
            if (temp->data.cnic == cnic)
            {
                rooms[temp->data.room - 1] = false;
                break;
            }
            temp = temp->next;
        }
        if (list.remove(cnic))
        {
            cout << "Discharge of patient successful" << endl;
            return true;
        }
        cout << "Patient not found" << endl;
        return false;
    }
    void searchPatient()
    {
        int choice;
        cout << "Search by" << endl;
        cout << "1. CNIC" << endl;
        cout << "2. Room" << endl;
        cout << "3. Disease" << endl; 
        cin >> choice;
        Node<Patient>* temp = list.getHead();
        if (choice == 1)
        {
            string cnic;
            cout << "Enter CNIC = ";
            cin >> cnic;
            while (temp != NULL)
            {
                if (temp->data.cnic == cnic)
                {
                    temp->data.display();
                    return;
                }
                temp = temp->next;
            }
        }
        else if (choice == 2)
        {
            int room;
            cout << "Enter Room";
            cin >> room;
            while (temp != NULL)
            {
                if (temp->data.room == room)
                {
                    temp->data.display();
                    return;
                }
                temp = temp->next;
            }
        }
        else if (choice == 3)
        {
            string disease;
            cout << "Enter Disease = ";
            cin.ignore();
            getline(cin, disease);
            while (temp != NULL)
            {
                if (temp->data.disease == disease)
                {
                    temp->data.display();
                    return;
                }
                temp = temp->next;
            }
        }
        cout << "Patient Not Found" << endl;
    }
    void display()
    {
        list.display();
    }
};
int main()
{
    Hospital h;
    char choice;
    cout << "Welcome to the Patient Portal for NU Hospital" << endl;
    do
    {
        cout << endl;
        cout << "Press a to Admit" << endl;
        cout << "Press d to Discharge" << endl;
        cout << "Press s to Search" << endl;
        cout << "Press e to Exit" << endl;
        cout << "Enter Choice = ";
        cin >> choice;
        if (choice == 'a')
        {
            h.AdmitPatient();
        }
        else if (choice == 'd')
        {
            h.DischargePatient();
        }
        else if (choice == 's')
        {
            h.searchPatient();
        }
    } while (choice != 'e');
    h.display();
    return 0;
}