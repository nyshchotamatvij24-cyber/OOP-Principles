#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string fullName;
    string birthDate;
    string phone;
    string city;
    string country;
    string universityName;
    string universityCity;
    string universityCountry;
    string groupNumber;

public:
    void input() {
        cout << "Введіть ПІБ: ";
        getline(cin, fullName);

        cout << "Введіть дату народження: ";
        getline(cin, birthDate);

        cout << "Введіть контактний телефон: ";
        getline(cin, phone);

        cout << "Введіть місто проживання: ";
        getline(cin, city);

        cout << "Введіть країну проживання: ";
        getline(cin, country);

        cout << "Введіть назву навчального закладу: ";
        getline(cin, universityName);

        cout << "Введіть місто навчального закладу: ";
        getline(cin, universityCity);

        cout << "Введіть країну навчального закладу: ";
        getline(cin, universityCountry);

        cout << "Введіть номер групи: ";
        getline(cin, groupNumber);
    }

    void print() {
        cout << "\n--- Інформація про студента ---" << endl;
        cout << "ПІБ: " << fullName << endl;
        cout << "Дата народження: " << birthDate << endl;
        cout << "Телефон: " << phone << endl;
        cout << "Місце проживання: " << city << ", " << country << endl;
        cout << "Навчальний заклад: " << universityName << " (" << universityCity << ", " << universityCountry << ")" << endl;
        cout << "Номер групи: " << groupNumber << endl;
    }

    string getFullName() { return fullName; }
    string getBirthDate() { return birthDate; }
    string getPhone() { return phone; }
    string getCity() { return city; }
    string getCountry() { return country; }
    string getUniversityName() { return universityName; }
    string getUniversityCity() { return universityCity; }
    string getUniversityCountry() { return universityCountry; }
    string getGroupNumber() { return groupNumber; }
};

int main() {
    Student st;
    st.input();
    st.print();

    cout << "\nПеревірка аксесора (група студента): " << st.getGroupNumber() << endl;

    return 0;
}
