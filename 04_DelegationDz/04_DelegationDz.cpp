

#include <iostream>
using namespace std;

class Abonent {
private:
    string full_name;
    string phone;
    string work_phone;
    string info;
    static int count;
public:
    static int getCount() { return count; }
    Abonent() :full_name("no name"), phone("no phone"), work_phone("no work phone"), info("no info")
    {
        count++;
        //this->full_name = "no full name ";
        //this->phone = "no phone ";
        //this->work_phone = "no work phone ";
        //this->info = "no info ";
    }
    Abonent(string full_name) :Abonent() { this->full_name = full_name; }

    Abonent(string full_name, string phone) : Abonent(full_name) {
        this->phone = phone;
    }

    Abonent(string full_name, string phone, string work_phone): Abonent(full_name, phone) {
        this->work_phone = work_phone;
    }

    Abonent(string full_name, string phone, string work_phone, string info): Abonent(full_name, phone, work_phone) {
        this->info = info;
    }

    void Print() {
        cout << "Full name: " << this->full_name << endl;
        cout << "Phone: " << this->phone << endl;
        cout << "Work phone: " << this->work_phone << endl;
        cout << "Info: " << this->info << endl;
    }
};
int Abonent::count = 0;
int main()
{
    Abonent a1;
    a1.Print();
    cout<< Abonent::getCount() << endl;
    Abonent a2("L.O.Kuryadovets", "+380988798876", "+380989898987");
    a2.Print();
    cout << Abonent::getCount() << endl;
}
