#include <iostream>
#include <string>
using namespace std;

class Player {
private:
    string name;
    int age;
    int appearances;
    int goals;
    int assists;

public:
    void inputDetails() {
        cout << "Enter player name: ";
        getline(cin, name);

        cout << "Enter player age: ";
        cin >> age;

        cout << "Enter appearances this season: ";
        cin >> appearances;

        cout << "Enter goals this season: ";
        cin >> goals;

        cout << "Enter assists this season: ";
        cin >> assists;
    }

    int calculateAttackingScore() {
        return (goals * 4) + (assists * 3);
    }

    void displayDetails() {
        cout << "\n--- Player Record ---\n";
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Appearances: " << appearances << endl;
        cout << "Goals: " << goals << endl;
        cout << "Assists: " << assists << endl;
        cout << "Attacking score: "
             << calculateAttackingScore() << endl;
    }
};

int main() {
    Player player1;

    player1.inputDetails();
    player1.displayDetails();

    return 0;
}