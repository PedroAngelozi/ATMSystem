#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    int pin;
    int password = 123;
    int attempt = 0;
    int entry;
    double deposit = 0.0;
    double balance = 0.0;
    double withdraw = 0.0;
    bool isTrue = true;
    bool pinValido = false;

    system("Color 4E");

    do
    {
        cout << "***Welcome to Wells Fargo***\n";
        cout << "Enter your pin:\n";
        cin >> pin;

        attempt++;

        if(pin == password)
        {
            pinValido = true;
            do
            {
                cout << "***Welcome to Wells Fargo***\n";
                cout << "1. Deposit\n";
                cout << "2. Withdraw\n";
                cout << "3. Balance\n";
                cout << "4. Exit\n";

                cout << "Choose an option:\n";
                cin >> entry;

                switch(entry)
                {
                    case 1:
                        cout << "Deposit amount:\n";
                        cin >> deposit;
                        balance = balance + deposit;
                        break;

                    case 2:
                        if(balance <= 0)
                        {
                            cout << "Please deposit some funds.\n";
                        }
                        else
                        {
                            cout << "Withdraw amount:\n";
                            cin >> withdraw;
                            balance = balance - withdraw;
                        }
                        break;

                    case 3:
                        cout << "Current balance $" << balance << endl;
                        break;

                    case 4:
                        cout << "Have a nice day!\n";
                        isTrue = false;
                        break;
                }
            } while(isTrue != false);
        }
        else
        {
            cout << "***Welcome to Wells Fargo***\n";
            cout << "Invalid pin. You have " << (3 - attempt) << " attempts remaining.\n";

            if(attempt >= 3)
            {
                cout << "\n========================================\n";
                cout << "You have entered the wrong pin 3 times.\n";
                cout << "The program is closing for security reasons.\n";
                cout << "========================================\n";

                for(int i = 3; i >= 1; i--)
                {
                    cout << "Closing in " << i << " seconds...\r";
                    Sleep(1000);
                }
                cout << "                         \r";
                cout << "Program closed.\n";
                return 0;
            }
        }
    } while(pinValido == false);

    return 0;
}
