#pragma once
#include "Tableau.h"

class TableauBorne :
    public Tableau
{
private:
    float borneInf;
    float borneSup;
public:
    TableauBorne(int, float, float );
    float operator[](int ) const;
    void operator()(int ,float );//cas d'affectation d'une valeur avec control

};

