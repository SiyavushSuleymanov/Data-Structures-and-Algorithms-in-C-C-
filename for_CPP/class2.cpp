#include <iostream>

using namespace std;

class Rectangle
{

    private:
        int lenght;
        int breadh;
    public: 

        Rectangle(int a, int b)
        {
            lenght = a;
            breadh = b;
        }

        void showing()
        {
            cout << lenght << " and " << breadh <<'\n';
        }

        void change(string choice)
        {
            if (choice == "length")
            {
                cout << "enter: ";
                int num;
                cin >> num;
                lenght = num;

            }
        }
};

int main(void)
{
    Rectangle r(10, 5);
    r.showing();
    r.change("length");
    r.showing();

    
    return 0;
}