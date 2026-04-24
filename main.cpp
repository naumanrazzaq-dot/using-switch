#include <iostream>

using namespace std;

int main() {

    float omark, tmark, percentage;
    int choice;

    cout << "Enter total marks: ";
    cin >> tmark;
    cout << "Enter obtained marks: ";
    cin >> omark;

    percentage = (omark / tmark) * 100;


    cout << "Press 1 to calculate percentage" << endl;
    cout << "Press 2 to display grade" << endl;
    cout << "Enter your choice: ";
    cin >> choice;


    switch (choice) {
        case 1:
            cout << "Percentage: " << percentage << "%" << endl;
            break;

        case 2:

            cout << "Grade: ";
            if (percentage >= 90)
                cout << "A";
            else if (percentage >= 80)
                cout << "B";
            else if (percentage >= 70)
                cout << "C";
            else if (percentage >= 60)
                cout << "D";
            else
                cout << "F";

            cout << " Grade" << endl;
            break;

        default:
            cout << "Invalid selection. Please run the program again." << endl;
            break;
    }

    return 0;
}
