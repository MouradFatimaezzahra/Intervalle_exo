#pragma once
#include<iostream>
using namespace std;
class Tableau
{
protected:
	int taille;
	float* tab;
public:
	Tableau(int);
	~Tableau();
	Tableau(const Tableau&);
	Tableau operator=(const Tableau&);
	float& operator[](int);
	void afficher() const;


};

