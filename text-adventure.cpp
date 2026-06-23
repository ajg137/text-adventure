// If your compiler reports it cannot find <iostream>, configure the C++ include path in your IDE or toolchain.
#include <iostream>
#include <string>

using namespace std;

int main() {
    string location = "bedroom";
    string command;

    cout << "Welcome to the Text Adventure!\n";
    cout << "Type look, north, south, or quit.\n\n";

    while (true) {
        cout << "> ";
        getline(cin, command);

        if (command == "quit") {
            cout << "Goodbye!\n";
            break;
        }

        if (location == "bedroom") {

            if (command == "look") {
                cout << "You are in a bedroom. There is a door to the north.\n";
            }
            else if (command == "north") {
                location = "hallway";
                cout << "You walk into the hallway.\n";
            }
            else {
                cout << "I don't understand.\n";
            }

        } else if (location == "hallway") {

            if (command == "look") {
                cout << "You are in a hallway. Bedroom is south. Treasure room is north.\n";
            }
            else if (command == "south") {
                location = "bedroom";
                cout << "You return to the bedroom.\n";
            }
            else if (command == "north") {
                location = "treasure room";
                cout << "You enter the treasure room!\n";
                cout << "You found the treasure. You win!\n";
                break;
            }
            else {
                cout << "I don't understand.\n";
            }
        }
    }

    return 0;
}