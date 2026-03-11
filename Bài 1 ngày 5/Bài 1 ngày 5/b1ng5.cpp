#include <iostream>
using namespace std;

int main()
{
    // Khai bao bien cuc bo:
    float diem;
    cout << "nhap diem: ";
    cin >> diem;
    if (diem >= 8) {
        cout << "Gioi" << endl;
    }
    else if (diem >= 6.5 || diem < 8) {
        cout << "Kha" << endl;
    }
    else if(diem <6.5 || diem >= 5){
        cout << "Trung binh" << endl;
    }
    else
    {
        cout << "Yeu" << endl;
    }
    return 0;
}