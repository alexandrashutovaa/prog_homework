#include <iostream>
#include <fstream>
#include <string>

using namespace std;

class rational {
public:
    int numer, denomer;

    rational(int numer, int denomer) : numer(numer), denomer(denomer) {}
    rational() : numer(0), denomer(1) {}

    void normal() {
        for (int i = 2; i <= min(numer, denomer); i++) {
            while (numer % i == 0 && denomer % i == 0) {
                numer /= i;
                denomer /= i;
            }
        }
        if (denomer < 0) {
            numer = -numer;
            denomer = -denomer;
        }
    }

    void setValue(int newNumer, int newDenomer) {
        numer = newNumer;
        denomer = newDenomer;
    }
};



bool operator==(rational& r1, rational& r2) {
    return r1.numer == r2.numer && r1.denomer == r2.denomer;
}

bool operator>(rational& r1, rational& r2) {
    return r1.numer * r2.denomer > r2.numer * r1.denomer;
}

bool operator<(rational& r1, rational& r2) {
    return r1.numer * r2.denomer < r2.numer * r1.denomer;
}

rational operator+(rational& r1, rational& r2) {
    int resNumer = r1.numer * r2.denomer + r2.numer * r1.denomer;
    int resDenomer = r1.denomer * r2.denomer;
    rational result(resNumer, resDenomer);
    result.normal();
    return result;
}

rational operator-(rational& r1, rational& r2) {
    int resNumer = r1.numer * r2.denomer - r2.numer * r1.denomer;
    int resDenomer = r1.denomer * r2.denomer;
    rational result(resNumer, resDenomer);
    result.normal();
    return result;
}

rational operator*(rational& r1, rational& r2) {
    int resNumer = r1.numer * r2.numer;
    int resDenomer = r1.denomer * r2.denomer;
    rational result(resNumer, resDenomer);
    result.normal();
    return result;
}

rational operator/(rational& r1, rational& r2) {
    int resNumer = r1.numer * r2.denomer;
    int resDenomer = r1.denomer * r2.numer;
    rational result(resNumer, resDenomer);
    result.normal();
    return result;
}

ostream& operator<<(ostream& os, rational& val) {
    os << val.numer << "/" << val.denomer;
    return os;
}

istream& operator>>(istream& is, rational& result) {
    int numer, denomer;
    char slash;
    is >> numer >> slash >> denomer;
    result.setValue(numer, denomer);
    return is;
}

int main() {
    /*rational a(1, 2), b(1, 3);
    rational c = a + b;
    cout << a << " + " << b << " = " << c << endl;
    rational d;
    cin >> d;
    cout << d;*/

    ifstream inFile("input.txt");
    int numbers[5];

    for (int i = 0; i < 5; i++) {
        inFile >> numbers[i];
    }
    inFile.close();

    ofstream outFile("output.txt");

    for (int i = 0; i < 5; i++) {
        outFile << numbers[i] << ", ";
    }

    outFile.close();

    return 0;
}