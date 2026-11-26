/******************************************************************************
 * Nom du fichier : voiture.h
 * Rôle          : Déclaration de la classe Cvoiture
 * Auteur        : BTS CIEL
 * Version       : 2.0
 * Compilation   : g++ -Wall -pedantic -std=c++11
 ******************************************************************************/

#ifndef VOITURE_H
#define VOITURE_H

#include <string>
#include "roue.h"
#include "moteur.h"

class Cvoiture
{
private:
    std::string marque;     
    std::string modele;    
    int vitesse;           

    CMoteur* moteur;        
    CRoue* Roues[4];        

public:
    Cvoiture(std::string ma, std::string mo, CMoteur* pMoteur, CRoue* pRoues[4]);
    ~Cvoiture();

    void monter(CMoteur* pMoteur, CRoue* pRoues[4]);
    void demonter();
    void demarrer();
    void arreter();
    void accelerer(int v);
    void ralentir(int v);
    void afficher() const;
    void afficherRoues() const;
};

#endif