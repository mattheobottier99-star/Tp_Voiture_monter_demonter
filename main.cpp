/******************************************************************************
 * Nom du fichier : main.cpp
 * Rôle          : Programme principal testant le projet complet (Voiture + Moteur + Roues)
 * Compilation   : g++ -Wall -pedantic -std=c++11 roue.cpp moteur.cpp voiture.cpp main.cpp -o application_voiture
 ******************************************************************************/

#include <iostream>
#include "voiture.h"
#include "moteur.h"
#include "roue.h"

int main()
{

    CMoteur monMoteur(1.6f, 120, "Essence");

    CRoue* mesRoues[4];
    for (int i = 0; i < 4; ++i)
    {
        mesRoues[i] = new CRoue(15, "Michelin", 2.0f);
    }


    Cvoiture maVoiture("Peugeot", "308", &monMoteur, mesRoues);


    maVoiture.afficher();
    maVoiture.demarrer();
    maVoiture.accelerer(50);
    maVoiture.ralentir(20);
    maVoiture.arreter();
    maVoiture.afficher();

  
    for (int i = 0; i < 4; ++i)
    {
        delete mesRoues[i];
    }

    return 0;
}