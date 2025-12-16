#include <iostream>
using namespace std;

class Renter {
public:
    int age;

    Renter(int z) {
        age = z;
    }
};

int main() {

Renter chad(25);
cout << chad.age;

}