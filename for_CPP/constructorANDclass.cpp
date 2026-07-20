#include <iostream>

using namespace std;

class Student
{
    public:
        int age;
        string name;

        Student()
        {
            age = 0;
            name = "unknown";

        }
        void print()
        {
            cout << name << '\n' << age <<endl;

        }
};


class BankAcc 
{
    private:
        int password;
    public: 
        int balance;
    

    BankAcc(int balance, int password)
    {
        this -> balance = balance; //using this-> operator helps two balance (inside of constructor and class balance)not to mix
        this -> password = password;
    }
    
    void message()
    {
        cout << password << "This can be accessed only inside the class\n";

    }
};

int main(void){

    Student s1;
    s1.print();


    BankAcc myAccout(100, 1366);
    myAccout.message();


    return 0;
}