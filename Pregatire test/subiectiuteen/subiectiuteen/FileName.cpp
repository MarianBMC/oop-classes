#include <iostream>
#include <string>

using namespace std;

enum Clasa
{
	BUSINESS, ECONOMIC
};

class Zbor
{
private:
	string const codZbor;
	string destinatie = "-";
	int nrPasageri = 0;
	float* greutateBagaje = nullptr;
	float greutateInclusa = 0;
	Clasa clasa = ECONOMIC;

public:
	Zbor(string _codZbor, string _destinatie, int _nrPasageri, float* _greutateBagaje, float _greutateInclusa
		, Clasa _clasa) : codZbor(_codZbor)
	{
		this->destinatie = _destinatie;
		this->greutateInclusa = _greutateInclusa;
		if (_nrPasageri > 0 && _greutateBagaje != nullptr)
		{
			this->nrPasageri = _nrPasageri;
			this->greutateBagaje = new float[this->nrPasageri];
			for (int i = 0; i < this->nrPasageri; i++)
			{
				if (_greutateBagaje[i] < 0)
				{
					this->greutateBagaje[i] = 0;
				}
				else if (_greutateBagaje[i] > 32)
				{
					this->greutateBagaje[i] = 32;
				}
				else
					this->greutateBagaje[i] = _greutateBagaje[i];
			}
		}
	}

	void afisare()
	{
		cout << "Codul zborului: " << this->codZbor << ", Destinatia: " << this->destinatie << ", Nr pasageri: " <<
			this->nrPasageri << "Greutate maxima inclusa: " << this->greutateInclusa << ", Clasa: " << this->clasa;
		for (int i = 0; i < this->nrPasageri; i++)
		{
			cout << "Greutatea bagajului " << i << "este: " << this->greutateBagaje[i];
		}
	}

	float taxaTotala(float tarif)
	{
		float taxa = 0;
		for (int i = 0; i < this->nrPasageri; i++)
		{
			if (this->greutateBagaje[i] > this->greutateInclusa)
			{
				taxa += (this->greutateBagaje[i] - this->greutateInclusa) * tarif;
			}
		}
		return taxa;
	}
};

int main()
{
	Zbor z1("23",)
}