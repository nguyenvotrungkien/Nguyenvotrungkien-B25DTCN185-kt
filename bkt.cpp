#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Employee {
private:
    int id;
    string name;
    float salary;

public:
    Employee() {
        id = 0;
        name = "";
        salary = 0;
    }

    Employee(int id, string name, float salary) {
        this->id = id;
        this->name = name;
        this->salary = salary;
    }

    void input(int id) {
        this->id = id;
        cout << "Nhap ten: ";
        cin.ignore();
        getline(cin, name);
        cout << "Nhap luong: ";
        cin >> salary;
    }

    void printInfo() {
        cout << "ID: " << id
             << " - Ten: " << name
             << " - Luong: " << salary << endl;
    }

    int getId() {
        return id;
    }

    void setSalary(float salary) {
        this->salary = salary;
    }
};
class EmployeeManager {
private:
    vector<Employee> list;
    int nextId;

public:

    EmployeeManager() {
        nextId = 3001;
    }

    void addEmployee() {
        Employee e;
        e.input(nextId);
        list.push_back(e);
        nextId++;
        cout << "Them nhan vien thanh cong!\n";
    }

    void showAll() {
        if (list.empty()) {
            cout << "Danh sach nhan vien rong!\n";
            return;
        }
        for (Employee &e : list) {
            e.printInfo();
        }
    }

    void updateSalaryById() {
        int id;
        cout << "Nhap ID nhan vien can cap nhat: ";
        cin >> id;

        for (Employee &e : list) {
            if (e.getId() == id) {
                float newSalary;
                cout << "Nhap luong moi: ";
                cin >> newSalary;
                e.setSalary(newSalary);
                cout << "Cap nhat luong thanh cong!\n";
                return;
            }
        }
        cout << "Khong tim thay nhan vien co ID nay!\n";
    }
    void deleteById() {
        int id;
        cout << "Nhap ID nhan vien can xoa: ";
        cin >> id;

        for (int i = 0; i < list.size(); i++) {
            if (list[i].getId() == id) {
                list.erase(list.begin() + i);
                cout << "Xoa nhan vien thanh cong!\n";
                return;
            }
        }
        cout << "Khong tim thay nhan vien co ID nay!\n";
    }

    void menu() {
        int choice;
        do {
            cout << "\n----- MENU -----\n";
            cout << "1. Them nhan vien\n";
            cout << "2. Hien thi danh sach\n";
            cout << "3. Cap nhat luong\n";
            cout << "4. Xoa nhan vien\n";
            cout << "5. Thoat\n";
            cout << "----------------\n";
            cout << "Chon: ";
            cin >> choice;

            switch (choice) {
                case 1:
                    addEmployee();
                    break;
                case 2:
                    showAll();
                    break;
                case 3:
                    updateSalaryById();
                    break;
                case 4:
                    deleteById();
                    break;
                case 5:
                    cout << "Thoat chuong trinh!\n";
                    break;
                default:
                    cout << "Lua chon khong hop le!\n";
            }
        } while (choice != 5);
    }
};
int main() {
    EmployeeManager manager;
    manager.menu();
    return 0;
}
