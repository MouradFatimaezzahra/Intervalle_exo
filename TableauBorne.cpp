#include "TableauBorne.h"

TableauBorne::TableauBorne(int t, float bi, float bs):Tableau(t)
{
	cout << "call for  TableauBorne constructor" << endl;

	this->borneInf = bi;
	this->borneSup = bs;
}

float TableauBorne::operator[](int i) const
{
	cout << "call for TableauBorne operator[]" << endl;

	if (i < 0 || i >= this->taille) {
		cout << "Indice invalide" << endl;
		exit(1);
	}
	return this->tab[i];
}// renvoie juste d'une copie ,permet pas de la modification

void TableauBorne::operator()(int i, float val)
{
	cout << "call for TableauBorne operator()" << endl;

	if (i < 0 || i >= this->taille) {
		cout<< "Indice invalide" << endl;
		return;
	}
	if (val<this->borneInf || val > this->borneSup) {
		cout << val << "n'\est pas dans l\'intervalle[" << this->borneInf << "," << this->borneSup << "]" << endl;
		return;
	}
	this->tab[i] = val;
	cout << "modification acceptable  :  Tb[" << i << "]=" << this->tab[i] << endl;
}



