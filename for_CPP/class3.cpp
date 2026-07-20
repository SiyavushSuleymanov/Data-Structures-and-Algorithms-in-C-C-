#include <iostream>

using namespace std;

class BankAccount
{
    private:
    int password;
    int balance;

    public:
     BankAccount(int password, int balance)
     {
        this->password = password;
        this->balance = balance;

     }
    void printInfo()
    {
        printf("Your code is %d and balance is %d\n", password, balance);

    }
    void changePassword()
    {
        printf("Enter your password: ");
        int a;
        cin >> a;
        if (a == password)
        {
            printf("Enter new password: ");
            cin >> password;
        }
        else {
            printf("Invalid password\n");

        }
    }

};
int main(void)
{
    BankAccount myAcc(1366, 1000);
    myAcc.printInfo();
    myAcc.changePassword();
    myAcc.printInfo(); //it works
    

    return 0;
}