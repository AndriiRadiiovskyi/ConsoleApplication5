//1
#include <iostream>
#include <string>
using namespace std;

class Student
{
protected:
    string name;
    string group;
    double averageMark;

public:
    Student(string n = "", string g = "", double mark = 0.0)
    {
        name = n;
        group = g;
        averageMark = mark;
    }

    void show()
    {
        cout << "ПІБ: " << name << endl;
        cout << "Група: " << group << endl;
        cout << "Середній бал: " << averageMark << endl;
    }
};           

class Aspirant : public Student
{
private:
    string thesisTopic; 

public:
    Aspirant(string n = "", string g = "", double mark = 0.0, string topic = "")
        : Student(n, g, mark)
    {
        thesisTopic = topic;
    }

    void show()
    {
        Student::show();
        cout << "Тема кандидатської: " << thesisTopic << endl;
    }
};

int main()
{
    Aspirant a("Іван Петренко", "ІПЗ-21", 95.5, "Штучний інтелект у веб-розробці");
    a.show();

    return 0;
}
//2
#include <iostream>
#include <string>
using namespace std;

class Passport
{
protected:
    string fullName;
    string birthDate;
    string passportNumber;

public:
    Passport(string name = "", string date = "", string number = "")
    {
        fullName = name;
        birthDate = date;
        passportNumber = number;
    }

    void show()
    {
        cout << "ПІБ: " << fullName << endl;
        cout << "Дата народження: " << birthDate << endl;
        cout << "Номер паспорта: " << passportNumber << endl;
    }
};

class ForeignPassport : public Passport
{
private:
    string foreignNumber;
    string visas;

public:
    ForeignPassport(string name = "", string date = "", string number = "",
        string fNumber = "", string v = "")
        : Passport(name, date, number)
    {
        foreignNumber = fNumber;
        visas = v;
    }

    void show()
    {
        Passport::show();
        cout << "Номер закордонного паспорта: " << foreignNumber << endl;
        cout << "Візи: " << visas << endl;
    }
};

int main()
{
    ForeignPassport fp(
        "Іван Петренко",
        "13.11.2009",
        "АН123456",
        "FP987654",
        "Польща, Німеччина"
    );

    fp.show();

    return 0;
}