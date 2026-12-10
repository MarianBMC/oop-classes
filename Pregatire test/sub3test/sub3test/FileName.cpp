#include <iostream>
#include<string>

using namespace std;

class ContBancar
{
private:
	const string IBAN;
	string titular = "-";
	float sold = 0;
	float tranzactii[50];
	int nrTranzactii = 0;
	static float comision;
public:

	ContBancar(string _IBAN, string _titular, float _sold, float _tranzactii[], int _nrTranzactii) :IBAN(_IBAN)
	{
		this->titular = _titular;
		this->sold = _sold;
		this->nrTranzactii = _nrTranzactii;
			for (int i = 0; i < this->nrTranzactii; i++)
			{
			this->tranzactii[i] = _tranzactii[i];
			}
	}

	ContBancar(string _IBAN, string _titular) :IBAN(_IBAN)
	{
		this->titular = _titular;
	}

	/*~ContBancar()
	{
		delete[]this->tranzactii;
		this->tranzactii = nullptr;
	}*/

	friend ostream& operator<<(ostream& out, const ContBancar& cb)
	{
		out << "\nIBAN:" << cb.IBAN;
		out << "\nTitular: " << cb.titular;
		out << "\nNr tranzactii: " << cb.nrTranzactii;
		out << "\nSold: " << cb.sold;
		out << "\nTranzactii: ";
		for (int i = 0; i < cb.nrTranzactii; i++)
		{
			out << cb.tranzactii[i] << " ";
		}
		out << '\n';
		return out;
	}

	static void setComision(float _comision)
	{
		ContBancar::comision = _comision;
	}

	ContBancar operator-=(float x)
	{
		if (this->sold > x)
		{
			this->sold -= x;
		}
		return *this;
	}

	bool operator!()const
	{
		return this->sold == 0;
	}

	operator string()const
	{
		string extras="Titular"
	}
};

float ContBancar::comision = 2.5;

int main()
{
	float tr[] = { 500, -200, 1200 };
	ContBancar cb1("RO49BTRL0001", "Marinescu", 1500,  tr, 3);
	ContBancar cb2("RO49BTRL0002", "Georgescu"); //cont nou, fara tranzactii
	cout << cb1 << cb2;
	ContBancar::setComision(0.005);
	cb1 -= 200;
	cout << cb1;
	cout << "\n----------------\n";
	cout << !cb2; //verifica daca soldul este 0

	return 0;

}