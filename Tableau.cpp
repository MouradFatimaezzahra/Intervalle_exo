#include "Tableau.h"
#include "TableauBorne.h"

Tableau::Tableau(int t)
{
	cout << "call for  Tableau constructor" << endl;

	this->taille = t;
	this->tab = new float[this->taille];
	for (int i = 0; i < this->taille; i++)
		this->tab[i] = 0;
}

Tableau::~Tableau()
{
	cout << "call for  Tableau destructor" << endl;

	delete[] this->tab;
}

Tableau::Tableau(const Tableau& T)
{
	cout << "call for copy constructor" << endl;

	this->taille = T.taille;
	this->tab = new float[this->taille];
	for (int i = 0; i < this->taille; i++)
		this->tab[i] = T.tab[i];
}

Tableau Tableau::operator=(const Tableau&T)
{
	cout << "call for operator=" << endl;
	if (this->taille != T.taille) {
		delete[] this->tab;
		this->taille = T.taille;
		this->tab = new float[this->taille];
	}
	for (int i = 0; i < this->taille; i++)
		this->tab[i] = T.tab[i];
	return *this;
}


float& Tableau::operator[](int i)
{
	cout << "call for operator[]" << endl;
	if (i < 0 || i >= this->taille) {
		cout << "Indice invalide" << endl;
		exit(1);
	}
	return this->tab[i];
}

void Tableau::afficher() const
{
	if (this->taille == 0) {
		cout << "tableau vide" << endl;
	}
	for (int i = 0; i < this->taille; i++) {
		cout <<"T["<<i<<"]="<< this->tab[i] << endl;
	}
}

