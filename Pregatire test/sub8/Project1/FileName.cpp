#include <iostream>
#include <string>

using namespace std;

enum Nisa
{
	MEDICINA, CONSTRUCTII, AUTO
};
class Companie
{
private:
	string denumireCompanie = "-";
	int nrAngajati = 0;
	float* salariuLunar = nullptr;
	int salariuMaxim = 0;
	float fondTotalSalarii = 0;
	Nisa nisa = AUTO;

public:
	Companie(string _denumireCompanie, int _nrAngajati, float* _salariuLunar, int _salariuMaxim, float _fondTotalSalarii, Nisa _nisa)
	{
		this -> denumireCompanie = _denumireCompanie;
		if (_nrAngajati > 0 && _salariuLunar != nullptr)
		{
			this->nrAngajati = _nrAngajati;
			this->salariuLunar = new float[this->nrAngajati];
		}
		this->salariuMaxim = _salariuMaxim;
		this->fondTotalSalarii = _fondTotalSalarii;
		this->nisa = _nisa;
	}

};

int main()
{

}