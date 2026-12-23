
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string input;
    char state = 'A';

    string finalStates = "DFHJLNOPQSTUVWY";

    cout << "Enter a string over {a, b}: ";
    cin >> input;

    cout << "\nTransitions:\n" << state;

    for (int i = 0; i < input.length(); i++)
    {
        char ch = input[i];

        if (ch != 'a' && ch != 'b')
        {
            cout << "\nInvalid character!";
            cout << "\nResult: REJECTED";
            return 0;
        }

        switch (state)
        {
            case 'A':
                state = (ch == 'a') ? 'Z' : 'B';
                break;

            case 'B':
                state = (ch == 'a') ? 'C' : 'Z';
                break;

            case 'C':
                state = (ch == 'a') ? 'D' : 'E';
                break;

            case 'D':
                state = (ch == 'a') ? 'F' : 'G';
                break;

            case 'E':
                state = (ch == 'a') ? 'H' : 'I';
                break;

            case 'F':
                state = (ch == 'a') ? 'F' : 'G';
                break;

            case 'G':
                state = (ch == 'a') ? 'J' : 'K';
                break;

            case 'H':
                state = (ch == 'a') ? 'L' : 'M';
                break;

            case 'I':
                state = (ch == 'a') ? 'D' : 'I';
                break;

            case 'J':
                state = (ch == 'a') ? 'N' : 'O';
                break;

            case 'K':
                state = (ch == 'a') ? 'P' : 'K';
                break;

            case 'L':
                state = (ch == 'a') ? 'F' : 'G';
                break;

            case 'M':
                state = (ch == 'a') ? 'Q' : 'R';
                break;

            case 'N':
                state = (ch == 'a') ? 'F' : 'G';
                break;

            case 'O':
                state = (ch == 'a') ? 'S' : 'G';
                break;

            case 'P':
                state = (ch == 'a') ? 'F' : 'G';
                break;

            case 'Q':
                state = (ch == 'a') ? 'T' : 'U';
                break;

            case 'R':
                state = (ch == 'a') ? 'V' : 'R';
                break;

            case 'S':
                state = (ch == 'a') ? 'N' : 'O';
                break;

            case 'T':
                state = (ch == 'a') ? 'F' : 'G';
                break;

            case 'U':
                state = (ch == 'a') ? 'W' : 'X';
                break;

            case 'V':
                state = (ch == 'a') ? 'F' : 'G';
                break;

            case 'W':
                state = (ch == 'a') ? 'T' : 'U';
                break;

            case 'X':
                state = (ch == 'a') ? 'Y' : 'R';
                break;

            case 'Y':
                state = (ch == 'a') ? 'N' : 'O';
                break;

            case 'Z':
                state = 'Z';
                break;
        }

        if (state == 'Z')
            cout << " --(" << ch << ")--> Dead";
        else
            cout << " --(" << ch << ")--> " << state;
    }

    cout << "\n\nFinal State: ";

    if (state == 'Z')
        cout << "Dead";
    else
        cout << state;

    bool accepted = false;

    for (int i = 0; i < finalStates.length(); i++)
    {
        if (state == finalStates[i])
        {
            accepted = true;
            break;
        }
    }

    if (accepted)
        cout << "\nResult: ACCEPTED";
    else
        cout << "\nResult: REJECTED";

    return 0;
}
