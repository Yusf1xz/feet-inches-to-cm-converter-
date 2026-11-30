#include <iostream>
using namespace std;

/*
╔════════════════════════════════╗
║  Feet & Inches to Centimeters  ║
╚════════════════════════════════╝
*/

// Conversion Constants
const int INCHES_PER_FOOT = 12;
const double CENTIMETERS_PER_INCH = 2.54;

int main()
{
    // 🎨 Set Console Encoding To UTF-8
    system("chcp 65001 > nul");

    // Variables
    int feet, inches, total_inches;
    double centimeters;

    // ---------- Title box ----------
    cout << " ╔════════════════════════════════╗" << endl;
    cout << " ║  📏 Feet & Inches to Cm 📏     ║" << endl;
    cout << " ╚════════════════════════════════╝" << endl
         << endl;

    // ---------- Input: Feet ----------
    cout << " 👣 Enter Feet : ";
    cin >> feet;
    cout << "\n";
    while (feet <= 0)
    {
        cout << " ❌ Feet can't be negative, try again : ";
        cin >> feet;
    }

    // ---------- Input: Inches ----------
    cout << " 📐 Enter The Inches (0-11) : ";
    cin >> inches;
    while (inches < 0 || inches >= INCHES_PER_FOOT)
    {
        cout << " ❌ Inches must be between 0 and 11, try again : ";
        cin >> inches;
    }

    // ---------- Calculations ----------
    total_inches = (feet * INCHES_PER_FOOT) + inches;
    centimeters = total_inches * CENTIMETERS_PER_INCH;

    // ---------- Result box ----------
    cout << endl;
    cout << "╔════════════════════════════════╗" << endl;
    cout << "║           RESULT               ║" << endl;
    cout << "╠════════════════════════════════╣" << endl;
    cout << "  ✅ Total Inches : " << total_inches << endl;
    cout << "  ✅ Centimeters  : " << centimeters << endl;
    cout << "╚════════════════════════════════╝" << endl
         << endl;

    // ---------- Message based on height ----------
    if (centimeters >= 180)
        cout << " 🏀 You are tall!" << endl << endl;
    else if (centimeters >= 160)
        cout << " 🙂 You have an average height." << endl << endl;
    else
        cout << " 🌱 You are still growing!" << endl << endl;

    return 0;
}
