#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <cctype>
#include <string>
using namespace std;

vector<string> id_options = {"0", "1", "2", "3", "4", "5", "6", "7", "8", "9", "a", "A", "b", "B", "c", "C", "d", "D", "e", "E", "f", "F", "g", "G", "h", "H", "i", "I", "j", "J", "k", "K", "l", "L", "m", "M", "n", "N", "o", "O", "p", "P", "q", "Q", "r", "R", "s", "S", "t", "T", "u", "U", "v", "V", "w", "W", "x", "X", "y", "Y", "z", "Z"};


class Car {
public:
    string make;
    string model;
    int year;
    string plate_num;
    int level;

    Car(string mk, string md, int y, string p_num, int lvl) {
        make = mk;
        model = md;
        year = y;
        plate_num = p_num;
        level = lvl;
    }

    void display__all_info() const {
        cout << year << " " << make << " " << model << ", " << plate_num << ", class " << level << " vehicle.";
    }

    void display_necessary_info() const {
        cout << year << " " << make << " " << model;
    }
};

vector<Car> available_cars = {Car("Honda", "Accord", 2009, "73G2Y", 1), Car("Dodge", "Caravan", 2016, "U897Y", 1), Car("Ford", "F150", 2019, "3EKMN", 2), Car("Toyota", "4Runner", 2021, "N8OXQ", 2), Car("Dodge", "Charge", 2020, "GTBDA", 3)};
vector<Car> rented_cars = {};
vector<string> current_renters = {};

class Renter{
public:
    string first_name;
    string last_name;
    int age;
    string date_of_rental;
    int length_of_rental;
    string full_name;
    string id;
    float cost_per_day;

    Renter(string name, string surname, int AGE, string date, int length, string ID, float cpd) {
        first_name = name;
        last_name = surname;
        full_name = name + " " + surname;
        age = AGE;
        date_of_rental = date;
        length_of_rental = length;
        id = ID;
        cost_per_day = cpd;
    }

    void rent_car() {
        int selection;
        cout << "What car would you like? We have the following options \n";
        for (int i = 0; i < (int)available_cars.size(); i++) {
            cout << "[" << i+1 << "] ";
            available_cars[i].display_necessary_info();
            cout << "\n";
        }
        cin >> selection;
        if (selection < 1 || selection > (int)available_cars.size()) {
            cout << "Invalid input \n";
        } else {
            switch (available_cars[selection-1].level) {
                case 1:
                    cost_per_day = 17.99;
                    break;
                case 2:
                    cost_per_day = 25.99;
                    break;
                case 3:
                    cost_per_day = 30.99;
                    break;
                default:
                    cout << "Error in establishing cost of vehicle \n";
                    // Cost per day is set to a high number to encourage customer to inform an employee about the issue
                    cost_per_day = 10000.0;
                    break;
            }
            float total_price = length_of_rental * cost_per_day;
            rented_cars.push_back(available_cars[selection-1]);
            available_cars.erase(available_cars.begin() + (selection-1));
            current_renters.push_back(full_name);
            current_renters.push_back(id);
            cout << "You have officially rented your ";
            rented_cars[(rented_cars.size()-1)].display_necessary_info();
            cout << "\n";
            cout << "That will cost you $" << total_price << "\n";
        }
    }

    void display_info() {
        cout << "Name: " << full_name << endl;
        cout << "Age: " << age << endl;
        cout << "Date of rental: " << date_of_rental << "\n";
        cout << "Length of rental: " << length_of_rental << "\n";
    }
};

void vehicle_return() {
    if (rented_cars.size() < 1) {
        cout << "There are currently no cars being rented \n";
        return;
    }
    int renter;
    int previous_num_of_cars = (int)available_cars.size();
    cout << "Please enter the index of your name. If you are not on this list, enter 0 \n";
    int j = 0;
    for (int i = 0; i < (int)current_renters.size(); i+=2) {
        j = j+1;
        cout << "[" << j << "] " << current_renters[i] << " ID: " << current_renters[i+1] << "\n";
    }
    cin >> renter;
    if (renter == 0) {
        cout << "We will try to help you resolve this issue \n";
        return;
    }
    string confirmation;
    cout << "Confirm your name is: " << current_renters[renter-1] << " Y/N \n";
    cin >> confirmation;
    if (confirmation == "y" || confirmation == "Y") {
        available_cars.push_back(rented_cars[renter-1]);
        // Ensures that the number of available cars did increase
        if ((int)available_cars.size() > previous_num_of_cars) {
            cout << "Your ";
            rented_cars[renter-1].display_necessary_info();
            cout << "is back in the database \n";
            rented_cars.erase(rented_cars.begin() + (renter-1));
            current_renters.erase(current_renters.begin() + (renter-1));
        } else {
            cout << "Something went wrong adding the car back to the database";
            available_cars.erase(available_cars.begin() + (renter-1));
            vehicle_return();
        }
    } else if (confirmation == "n" || confirmation == "N") {
        vehicle_return();
    } else {
        cout << "Invalid Input \n";
        vehicle_return();
    }

}

int main() {
    cout << "Welcome to Spaulding\'s Car Rental Service. Are you: \n";
    srand(time(0));
    int num1 = rand()%63;
    int num2 = rand()%63;
    int num3 = rand()%63;
    int num4 = rand()%63;
    int num5 = rand()%63;
    int num6 = rand()%63;
    int num7 = rand()%63;
    int num8 = rand()%63;
    int num9 = rand()%63;
    string id = id_options[num1] + id_options[num2] + id_options[num3] + id_options[num4] + id_options[num5] + id_options[num6] + id_options[num7] + id_options[num8] + id_options[num9];
    int choice;
    string first_name;
    string surname;
    int age;
    string date;
    int length_of_rental;
    cout << "[1] Renting \n";
    cout << "[2] Returning \n";
    cout << "[3] Quit \n";
    cin >> choice;
    if (choice == 1) {
        time_t timestamp = time(NULL);
        struct tm datetime = *localtime(&timestamp);
        char date_buf[50];
        strftime(date_buf, 50, "%B %e, %Y", &datetime);
        cout << "First name: ";
        cin >> first_name;
        cout << "Last name: ";
        cin >> surname;
        cout << "Age: ";
        cin >> age;
        if (age > 80) {
            cout << "You're pretty old. We would advise that you don't rent a car \n";
        }
        if (age < 25) {
            cout << "You are not old enough to rent a car \n";
            main();
        }
        cout << "How many days are you renting for: ";
        cin >> length_of_rental;
        cout << "Your user ID is " << id << ". Don\'t forget it!\n";
        Renter renter(first_name, surname, age, string(date_buf), length_of_rental, id, 0);
        renter.rent_car();
        main();
    } else if (choice == 2) {
        vehicle_return();
        main();
    } else {
        cout << "See you later! \n";
    }
}