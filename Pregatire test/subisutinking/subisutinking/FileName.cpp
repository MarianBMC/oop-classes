#include <iostream>
#include <cmath>

using namespace std;

class Pacient {
	string nume = "anonim";
	int varsta = 0;
	int nrMasuratori = 0;
	int* glicemie = nullptr;
	static int nrPacienti;
	bool diabetic = false;

public:
	Pacient(string _nume, int _varsta, int _nrMasuratori, int* _glicemie, bool _diabetic) {
		this->nume = _nume;

		if (_varsta >= 0 && _varsta <= 120) {
			this->varsta = _varsta;
		}
		else {
			this->varsta = 0;
		}

		this->diabetic = _diabetic;

		int validCount = 0;
		for (int i = 0; i < _nrMasuratori; i++) {
			if (_glicemie[i] >= 40 && _glicemie[i] <= 400) {
				validCount++;
			}
		}

		this->nrMasuratori = validCount;
		if (this->nrMasuratori > 0) {
			this->glicemie = new int[this->nrMasuratori];
			int index = 0;
			for (int i = 0; i < _nrMasuratori; i++) {
				if (_glicemie[i] >= 40 && _glicemie[i] <= 400) {
					this->glicemie[index++] = _glicemie[i];
				}
			}
		}

		nrPacienti++;
	}


	static int getNrPacienti() {
		return nrPacienti;
	}

	int diferentaMaxima() {
		if (this->nrMasuratori < 2 || this->glicemie == nullptr) {
			return 0;
		}
		int minVal = this->glicemie[0];
		int maxVal = this->glicemie[0];
		for (int i = 1; i < this->nrMasuratori; i++) {
			if (this->glicemie[i] < minVal) minVal = this->glicemie[i];
			if (this->glicemie[i] > maxVal) maxVal = this->glicemie[i];
		}
		return maxVal - minVal;
	}

	void afisare() {
		cout << "Nume: " << this->nume << endl;
		cout << "Varsta: " << this->varsta << endl;
		cout << "Diabetic: " << this->diabetic << endl;
		cout << "Nr Masuratori: " << this->nrMasuratori << endl;
		cout << "Glicemii: ";
		for (int i = 0; i < this->nrMasuratori; i++) {
			cout << this->glicemie[i];
			if (this->glicemie[i] > 180) {
				cout << "!";
			}
			if (i < this->nrMasuratori - 1) {
				cout << ", ";
			}
		}
		cout << endl << endl;
	}

	void adaugareMasuratoare(int valoare) {
		if (valoare >= 40 && valoare <= 400) {
			if (this->nrMasuratori < 10) {
				int* temp = new int[this->nrMasuratori + 1];
				for (int i = 0; i < this->nrMasuratori; i++) {
					temp[i] = this->glicemie[i];
				}
				temp[this->nrMasuratori] = valoare;

				if (this->glicemie != nullptr) {
					delete[] this->glicemie;
				}
				this->glicemie = temp;
				this->nrMasuratori++;
			}
			else {
				for (int i = 0; i < 9; i++) {
					this->glicemie[i] = this->glicemie[i + 1];
				}
				this->glicemie[9] = valoare;
			}
		}
	}
};

int Pacient::nrPacienti = 0;

int main() {
	int masuratori1[] = { 95, 190, 110, 30, 500, 120 };
	Pacient p1("Ion", 45, 6, masuratori1, false);
	p1.afisare();

	cout << "Diferenta maxima: " << p1.diferentaMaxima() << endl << endl;

	p1.adaugareMasuratoare(185);
	p1.afisare();

	for (int i = 0; i < 8; i++) {
		p1.adaugareMasuratoare(100 + i);
	}
	p1.afisare();

	p1.adaugareMasuratoare(200);
	p1.afisare();

	cout << "Numar total pacienti: " << Pacient::getNrPacienti() << endl;

	return 0;
}