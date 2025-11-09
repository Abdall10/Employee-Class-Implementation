// Exercise: Employee Class Implementation
/**  Write a class employee that contains the following:
string name;
string address;
int age;
float salary, taxes, net_salary;
int id;
default constructor
overloaded constructor
setter function
getter function
calculate_salary () function //to return the net salary 
 **/

#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    string name;
    string address;
    int age;
    char gender;
    float salary;
    float taxes;
    float net_salary;
    int id;

public:
    // ✅ Default constructor
    Employee() {
        name = "";
        address = "";
        gender = 'M';
        age = 0;
        salary = 0.0;
        taxes = 0.0;
        net_salary = 0.0;
        id = 0;
    }

    // ✅ Overloaded constructor
    Employee(string n, string a, int ag, char g, float sal, float t, int i) {
        name = n;
        address = a;
        age = ag;
        gender = g;
        salary = sal;
        taxes = t;
        id = i;
        net_salary = 0.0;
    }

    // Setter functions
    void setName(string n) { name = n; }
    void setAddress(string a) { address = a; }
    void setAge(int ag) { age = ag; }
    void setGender(char g) {
        if (g == 'M' || g == 'F')
            gender = g;
        else
            cout << "Invalid gender! Use 'M' or 'F'." << endl;
    }
    void setSalary(float sal) { salary = sal; }
    void setTaxes(float t) { taxes = t; }
    void setId(int i) { id = i; }

    // Getter functions
    string getName() { return name; }
    string getAddress() { return address; }
    int getAge() { return age; }
    char getGender() { return gender; }
    float getSalary() { return salary; }
    float getTaxes() { return taxes; }
    int getId() { return id; }
    float getNetSalary() { return net_salary; }

    // Function to calculate net salary
    float calculate_salary() {
        net_salary = salary - taxes;
        return net_salary;
    }

    // Display employee info
    void displayInfo() {
        cout << "-------------------------------------\n";
        cout << "Employee ID : " << id << endl;
        cout << "Name        : " << name << endl;
        cout << "Gender      : " << (gender == 'M' ? "Male" : "Female") << endl;
        cout << "Age         : " << age << endl;
        cout << "Address     : " << address << endl;
        cout << "Salary      : " << salary << endl;
        cout << "Taxes       : " << taxes << endl;
        cout << "Net Salary  : " << calculate_salary() << endl;
        cout << "-------------------------------------\n";
    }
};

int main() {
    cout << "Employee Details Demonstration\n";

    // overloaded constructor 
    Employee emp1("Ahmed", "Cairo", 30, 'M', 1000.0, 200.0, 101);

    //  default constructor & setters default constructor 
    Employee emp2; // default constructor
    emp2.setName("Sara");
    emp2.setAddress("Alexandria");
    emp2.setAge(28);
    emp2.setGender('F');
    emp2.setSalary(1200);
    emp2.setTaxes(150);
    emp2.setId(102);

    // display employee info
    cout << "\nEmployee 1 (Overloaded Constructor):\n";
    emp1.displayInfo();

    cout << "\nEmployee 2 (Default Constructor + Setters):\n";
    emp2.displayInfo();

    return 0;
}
