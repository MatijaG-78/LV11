#include <iostream>
using namespace std;

void unos();
void home();
void kesteni();
void krumpiri();

int main() {
	//unos();
    //home();
    //kesteni();
    krumpiri();
	return 0;
}

void unos() {
    char z;
    int slova = 0, brojevi = 0, zarezi = 0, operatori = 0;

    do {
        cin >> z;

        if ((z >= 'A' && z <= 'Z') || (z >= 'a' && z <= 'z')) {
            slova++;
        }
        else if (z >= '0' && z <= '9') {
            brojevi++;
        }
        else if (z == ',') {
            zarezi++;
        }
        else if (z == '+' || z == '-' || z == '*' || z == '/' || z == '%') {
            operatori++;
        }

    } while (z != '.' && z != '!' && z != '?');

    cout << "Slova: " << slova << endl;
    cout << "Brojevi: " << brojevi << endl;
    cout << "Zarezi: " << zarezi << endl;
    cout << "Operatori: " << operatori << endl;
}

void home() {
    int unos;
    int r1 = 0, r2 = 0, r3 = 0, r4 = 0;

    do {
        cin >> unos;

        if (unos == 1) r1++;
        else if (unos == 2) r2++;
        else if (unos == 3) r3++;
        else if (unos == 4) r4++;

    } while (unos != 5);

    cout << "1. razred: " << r1 << endl;
    cout << "2. razred: " << r2 << endl;
    cout << "3. razred: " << r3 << endl;
    cout << "4. razred: " << r4 << endl;
}

void kesteni() {
    char unos;
    int s = 0, m = 0, l = 0;
    int zarada = 0;

    do {
        cin >> unos;

        if (unos == 'S') {
            s++;
            zarada += 1;
        }
        else if (unos == 'M') {
            m++;
            zarada += 2;
        }
        else if (unos == 'L') {
            l++;
            zarada += 3;
        }

    } while (unos != 'E');

    cout << "Mala vrecica: " << s << " Zarada: " << s * 1 << " EUR" << endl;
    cout << "Srednja vrecica: " << m << " Zarada: " << m * 2 << " EUR" << endl;
    cout << "Velika vrecica: " << l << " Zarada: " << l * 3 << " EUR" << endl;
    cout << "Ukupna zarada: " << zarada << " EUR" << endl;
}

void krumpiri() {
    int cilj, tezina, ukupno, broj;
    int vrecice = 0;

    do {
        cin >> cilj;
        if (cilj == 0) break;

        ukupno = 0;
        broj = 0;

        do {
            cin >> tezina;
            ukupno += tezina;
            broj++;
        } while (ukupno < cilj);

        cout << "Broj krumpira: " << broj << endl;
        cout << "Prekoracenje: " << ukupno - cilj << " g" << endl;

        vrecice++;

    } while (cilj != 0);

    cout << "Ukupno vrecica: " << vrecice << endl;

}