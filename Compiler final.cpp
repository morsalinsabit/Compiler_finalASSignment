#include <iostream>
#include <string>
using namespace std;

enum State { A, B, C, D, E, F, G, H, I, J, K, L, M, N, O, P, Q, X };

const string stateName[] = { "A","B","C","D","E","F","G","H","I",
                             "J","K","L","M","N","O","P","Q","phi" };

const State transition[18][2] = {
    { X, B },
    { C, X },
    { D, E },
    { F, G },
    { H, I },
    { F, G },
    { J, I },
    { F, K },
    { D, I },
    { L, M },
    { N, I },
    { F, G },
    { O, G },
    { L, P },
    { L, M },
    { Q, G },
    { L, P },
    { X, X }
};

bool isFinal(State s) {
    switch (s) {
        case D: case F: case H: case J: case L:
        case M: case N: case O: case P: case Q:
            return true;
        default:
            return false;
    }
}

int main() {
    string input;
    cout << "Enter a string over {a, b}: ";
    getline(cin, input);

    State current = A;
    cout << "Start state: " << stateName[current] << endl;

    for (char ch : input) {
        if (ch != 'a' && ch != 'b') {
            cout << "Invalid symbol '" << ch << "'. String REJECTED" << endl;
            return 0;
        }
        State next = transition[current][ch == 'a' ? 0 : 1];
        cout << stateName[current] << " --" << ch << "--> "
             << stateName[next] << endl;
        current = next;
    }

    cout << "Final state reached: " << stateName[current] << endl;
    if (isFinal(current))
        cout << "String ACCEPTED" << endl;
    else
        cout << "String REJECTED" << endl;
    return 0;
}
