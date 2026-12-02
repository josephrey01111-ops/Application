#include <iostream>
#include <string>

using namespace std;

int main()
{

    int sedan_available = 5;
    int suv_available = 3;
    float sedan_rate = 1500;
    float suv_rate = 2500;

    string first_name, last_name, full_name, car_type;
    int choice, days, start_km, return_km;
    float rate, total;

    cout << "=== CAR RENTAL INFORMATION SYSTEM ===" << endl << endl;


    cout << "Available cars" << endl;
    cout << "[1] Sedan: " << sedan_available << " (Php " << sedan_rate << "/day)" << endl;
    cout << "[2] SUV  : " << suv_available << " (Php " << suv_rate << "/day)" << endl << endl;


    cout << "Enter first name: ";
    cin >> first_name;
    cout << "Enter last name : ";
    cin >> last_name;
    full_name = first_name + " " + last_name;

    cout << "Choose car (1 or 2): ";
    cin >> choice;

    if (choice == 1 && sedan_available > 0)
    {
        car_type = "Sedan";
        rate = sedan_rate;
        sedan_available = sedan_available - 1;
    }
    else if (choice == 2 && suv_available > 0)
    {
        car_type = "SUV";
        rate = suv_rate;
        suv_available = suv_available - 1;
    }
    else
    {
        cout << "Invalid choice." << endl;
        return 0;
    }

    cout << "Number of days: ";
    cin >> days;
    if ( days < 1 )
    {
        cout << "Invalid days." << endl;
        return 0;
    }

    cout << "Odometer at pick-up (km): ";
    cin >> start_km;


    total = days * rate;

    cout << endl << "--- RENTAL AGREEMENT ---" << endl;
    cout << "Customer : " << full_name << endl;
    cout << "Car      : " << car_type << endl;
    cout << "Rate/day : Php " << rate << endl;
    cout << "Days     : " << days << endl;
    cout << "Total    : Php " << total << endl << endl;


    cout << "Odometer at return (km): ";
    cin >> return_km;

    cout << endl << "--- RETURN LOG ---" << endl;
    cout << "Start km : " << start_km << endl;
    cout << "Return km: " << return_km << endl;
    cout << "Mileage  : " << return_km - start_km << " km" << endl;

    cout << endl << "Sedan available: " << sedan_available << endl;
    cout << "SUV available  : " << suv_available << endl;

    return 0;
}
