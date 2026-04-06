#include <iostream>
#include <fstream>
using namespace std;

// ---------------- UTILITY ----------------
void saveToFile(string text) {
    ofstream file("results.txt", ios::app);
    file << text << endl;
    file.close();
}

// ---------------- SOLID MECHANICS ----------------
void solidMechanics() {
    int choice;

    do {
        cout << "\n--- SOLID MECHANICS ---\n";
        cout << "1. Stress\n2. Strain\n3. Young's Modulus\n4. Back\nChoice: ";
        cin >> choice;

        if(choice == 1) {
            double force, area;
            cout << "Enter Force (N): ";
            cin >> force;
            cout << "Enter Area (m^2): ";
            cin >> area;

            if(area == 0) {
                cout << "Invalid Area!\n";
                continue;
            }

            double stress = force / area;
            cout << "Stress = " << stress << " Pa\n";
            saveToFile("Stress = " + to_string(stress));
        }

        else if(choice == 2) {
            double original, change;
            cout << "Original Length: ";
            cin >> original;
            cout << "Change in Length: ";
            cin >> change;

            if(original == 0) {
                cout << "Invalid Length!\n";
                continue;
            }

            double strain = change / original;
            cout << "Strain = " << strain << endl;
            saveToFile("Strain = " + to_string(strain));
        }

        else if(choice == 3) {
            double stress, strain;
            cout << "Enter Stress: ";
            cin >> stress;
            cout << "Enter Strain: ";
            cin >> strain;

            if(strain == 0) {
                cout << "Invalid Strain!\n";
                continue;
            }

            double E = stress / strain;
            cout << "Young's Modulus = " << E << endl;
            saveToFile("Young's Modulus = " + to_string(E));
        }

    } while(choice != 4);
}

// ---------------- THERMODYNAMICS ----------------
void thermodynamics() {
    int choice;

    do {
        cout << "\n--- THERMODYNAMICS ---\n";
        cout << "1. Heat Transfer\n2. Efficiency\n3. Work Done\n4. Back\nChoice: ";
        cin >> choice;

        if(choice == 1) {
            double m, c, dT;
            cout << "Mass: ";
            cin >> m;
            cout << "Specific Heat: ";
            cin >> c;
            cout << "Temp Change: ";
            cin >> dT;

            double Q = m * c * dT;
            cout << "Heat Transfer = " << Q << " J\n";
            saveToFile("Heat Transfer = " + to_string(Q));
        }

        else if(choice == 2) {
            double out, in;
            cout << "Output Energy: ";
            cin >> out;
            cout << "Input Energy: ";
            cin >> in;

            if(in == 0) {
                cout << "Invalid Input!\n";
                continue;
            }

            double eff = (out / in) * 100;
            cout << "Efficiency = " << eff << "%\n";
            saveToFile("Efficiency = " + to_string(eff));
        }

        else if(choice == 3) {
            double P, V1, V2;
            cout << "Pressure: ";
            cin >> P;
            cout << "Initial Volume: ";
            cin >> V1;
            cout << "Final Volume: ";
            cin >> V2;

            double W = P * (V2 - V1);
            cout << "Work Done = " << W << endl;
            saveToFile("Work Done = " + to_string(W));
        }

    } while(choice != 4);
}

// ---------------- FLUID MECHANICS ----------------
void fluidMechanics() {
    int choice;

    do {
        cout << "\n--- FLUID MECHANICS ---\n";
        cout << "1. Velocity\n2. Reynolds Number\n3. Pressure\n4. Back\nChoice: ";
        cin >> choice;

        if(choice == 1) {
            double Q, A;
            cout << "Flow Rate: ";
            cin >> Q;
            cout << "Area: ";
            cin >> A;

            if(A == 0) {
                cout << "Invalid Area!\n";
                continue;
            }

            double V = Q / A;
            cout << "Velocity = " << V << endl;
            saveToFile("Velocity = " + to_string(V));
        }

        else if(choice == 2) {
            double rho, V, D, mu;
            cout << "Density: ";
            cin >> rho;
            cout << "Velocity: ";
            cin >> V;
            cout << "Diameter: ";
            cin >> D;
            cout << "Viscosity: ";
            cin >> mu;

            if(mu == 0) {
                cout << "Invalid Viscosity!\n";
                continue;
            }

            double Re = (rho * V * D) / mu;
            cout << "Reynolds Number = " << Re << endl;

            if(Re < 2000)
                cout << "Laminar Flow\n";
            else
                cout << "Turbulent Flow\n";

            saveToFile("Reynolds Number = " + to_string(Re));
        }

        else if(choice == 3) {
            double rho, g, h;
            cout << "Density: ";
            cin >> rho;
            cout << "Gravity: ";
            cin >> g;
            cout << "Height: ";
            cin >> h;

            double P = rho * g * h;
            cout << "Pressure = " << P << endl;
            saveToFile("Pressure = " + to_string(P));
        }

    } while(choice != 4);
}

// ---------------- MACHINE DESIGN ----------------
void machineDesign() {
    double load, area, strength;

    cout << "\n--- MACHINE DESIGN ---\n";
    cout << "Load: ";
    cin >> load;
    cout << "Area: ";
    cin >> area;
    cout << "Material Strength: ";
    cin >> strength;

    if(area == 0) {
        cout << "Invalid Area!\n";
        return;
    }

    double stress = load / area;
    double fos = strength / stress;

    cout << "Stress = " << stress << endl;
    cout << "Factor of Safety = " << fos << endl;

    if(fos > 1)
        cout << "SAFE DESIGN ✅\n";
    else
        cout << "FAIL ❌\n";

    saveToFile("Machine Design FOS = " + to_string(fos));
}

// ---------------- UNIT CONVERTER ----------------
void unitConverter() {
    int choice;

    do {
        cout << "\n--- UNIT CONVERTER ---\n";
        cout << "1. mm to m\n2. Celsius to Kelvin\n3. Fahrenheit to Celsius\n4. Back\nChoice: ";
        cin >> choice;

        if(choice == 1) {
            double mm;
            cin >> mm;
            cout << "Meters = " << mm / 1000 << endl;
        }

        else if(choice == 2) {
            double c;
            cin >> c;
            cout << "Kelvin = " << c + 273 << endl;
        }

        else if(choice == 3) {
            double f;
            cin >> f;
            cout << "Celsius = " << (f - 32) * 5/9 << endl;
        }

    } while(choice != 4);
}

// ---------------- MAIN ----------------
int main() {
    int choice;

    do {
        cout << "\n===== MECHANICAL ENGINEERING SYSTEM =====\n";
        cout << "1. Solid Mechanics\n";
        cout << "2. Thermodynamics\n";
        cout << "3. Fluid Mechanics\n";
        cout << "4. Machine Design\n";
        cout << "5. Unit Converter\n";
        cout << "6. Exit\n";
        cout << "Choice: ";
        cin >> choice;

        switch(choice) {
            case 1: solidMechanics(); break;
            case 2: thermodynamics(); break;
            case 3: fluidMechanics(); break;
            case 4: machineDesign(); break;
            case 5: unitConverter(); break;
        }

    } while(choice != 6);

    cout << "Exiting Program...\n";
    return 0;
}
