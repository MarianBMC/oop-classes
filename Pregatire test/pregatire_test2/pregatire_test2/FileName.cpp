#include <iostream>
#include <string>

using namespace std;


class Magazin
{
private:
	const int id;
	string denumire = "-";
	int stoc = 0;
	float pret = 0;
	int nrZile = 0;
	int vanzari[30];
	static const int dimMax;
public:
	Magazin(int _id, string _denumire, int _stoc, float _pret, int _nrZile, int _vanzari[]) :id(_id)
	{
		this->denumire = _denumire;
		this->stoc = _stoc;
		this->pret = _pret;
		this->nrZile = _nrZile;
		if (this->nrZile > Magazin::dimMax)
		{
			this->nrZile = Magazin::dimMax;
		}
		for (int i = 0; i < this->nrZile; i++)
		{
			this->vanzari[i] = _vanzari[i];
		}
	}

	Magazin(int _id, string _denumire) :id(_id)
	{
		this->denumire = _denumire;
	}

	friend ostream& operator<<(ostream& out, const Magazin& p)
	{
		out << "\nDenumire: " << p.denumire;
		out << "\nStoc: " << p.stoc;
		out << "\nPret: " << p.pret;
		out << "\nNr zile: " << p.nrZile;
		out << "\nVanzari: ";
		for (int i = 0; i < p.nrZile; i++) {
			out << p.vanzari[i] << " ";
		}
		return out;
	}

	Magazin& operator+=(int x)
	{
		if (x < 0)
			return*this;
		if (x > this->stoc)
			return*this;
		this->stoc -= x;
		if (this->nrZile == Magazin::dimMax) {
			for (int i = 0; i < this->nrZile - 1; i++) {
				this->vanzari[i] = this->vanzari[i + 1];
			}
			this->nrZile--;
		}
		this->vanzari[this->nrZile] = x;
		this->nrZile++;
		return *this;
	}

	operator float()
	{
		int maxim = 0;
		for (int i = 0; i < this->nrZile; i++)
		{
			if (this->vanzari[i] > maxim)
			{
				maxim = this->vanzari[i];
			}
		}
		return maxim;
	}
};
const int Magazin::dimMax = 30;
int main() 
{
	int v[] = { 5, 3, 8 };
	Magazin p1(12, "Pix", 6, 20, 3, v);
	Magazin p2(14, "Caiet"); //produs nou, fara stoc, pret si vanzari inregistrate
	cout << p1 << p2;
	float vanzareMaxima = p1;
	cout << '\n' << vanzareMaxima;
	return 0;
}