#include <iostream>
#include <string>

using namespace std;

class Angajat
{
private:
	const int cod;
	string nume = "-";
	float salariu = 0;
	int oreSuplimentare[12];
	static const int dimMax;
	int nrLuni = 0;
public:
	Angajat(int _cod, string _nume, float _salariu, int _oreSuplimentare[], int _nrLuni) :cod(_cod)
	{
		this->nume = _nume;
		this->salariu = _salariu;
		this->nrLuni = _nrLuni;
		if (this->nrLuni > Angajat::dimMax)
		{
			this->nrLuni = dimMax;
		}
		for (int i = 0; i < this->nrLuni; i++)
		{
			this->oreSuplimentare[i] = _oreSuplimentare[i];
		}
	}
	Angajat(int _cod, string _nume, int _salariu) :cod(_cod)
	{
		this->nume = _nume;
		this->salariu = _salariu;
	}

	friend ostream& operator<<(ostream& out, const Angajat& a)
	{
		out << "\nNume: " << a.nume;
		out << "\nSalariu: " << a.salariu;\
		out << "\nNr luni: " << a.nrLuni;
		out << "\nOrele suplimentare: ";
		for (int i = 0; i < a.nrLuni; i++)
		{
			out << a.oreSuplimentare[i] << ", ";
		}
		out << "\n";
		return out;
	}

	Angajat& operator-=(int x)
	{
		int k = 0;
		for (int i = 0; i < this->nrLuni; i++)\
		{
			if (this->oreSuplimentare[i] > x)
			{
				this->oreSuplimentare[k] = this->oreSuplimentare[i];
				k++;
			}
		}
		this->nrLuni = k;
		return* this ;
	}

	bool operator>(const Angajat& a) const
	{
		int oreMulte1 = 0;
		int oreMulte2 = 0;
		for (int i = 0; i < this->nrLuni; i++)
		{
			oreMulte1 += this->oreSuplimentare[i];
		}
		for (int i = 0; i < a.nrLuni; i++)
		{
			oreMulte2 += a.oreSuplimentare[i];
		}
		return oreMulte1 > oreMulte2;
	}

	Angajat& operator=(const Angajat& a)
	{
		if (this != &a)
		{
			this->nume = a.nume;
			this->salariu = a.salariu;
			this->nrLuni = a.nrLuni;
			for (int i = 0; i < a.nrLuni; i++)
			{
				this->oreSuplimentare[i] = a.oreSuplimentare[i];
			}
		}
		return *this;
	}

	Angajat operator++(int)
	{
		Angajat rez = *this;
		this->salariu *= 1.10;
		return rez;
	}
};
const int Angajat::dimMax = 12;

int main()
{
	int ore[] = { 10, 0, 6, 12 };
	Angajat a1(120, "Costachescu", 12000, ore, 4);
	Angajat a2(121, "Ionescu", 9000); //angajat fara ore suplimentare inregistrate
	cout << a1 << a2<<"\n-------------------------\n";
	a1 -= 5;
	cout << a1;
	if (a1 > a2) //criteriul de comparatie se va alege si justifica
		cout << "\nAngajatul a1 este mai valoros pentru companie";
	a2 = a1++; //cresterea cu 10% a salariului anual
	cout << a1 << a2;

	return 0;
}