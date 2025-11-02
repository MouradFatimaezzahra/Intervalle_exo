// Intervalle_exo.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include"Tableau.h"
#include"TableauBorne.h"

int main()
{
    Tableau T1(3);
    T1[0] = 2.52;
    T1[1] = 3.5;
    T1[2] = 6.8;
    cout << "*******T1*******" << endl;
    T1.afficher();
    Tableau T2(5);
    T2 = T1;
    cout << "*******T2*******" << endl;
    T2.afficher();
    TableauBorne tb1(3, 0.0, 8.9);
    tb1(0,12);
    tb1(1, 2);
    tb1(1, 6);
    cout <<"tb1[1]="<< tb1[1] << endl;


}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
