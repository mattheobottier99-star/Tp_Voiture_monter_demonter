/******************************************************************************
 * Nom du fichier : voiture.cpp
 * Rôle          : Implémentation des méthodes de la classe Cvoiture
 * Auteur        : BTS CIEL
 * Version       : 2.0
 * Compilation   : g++ -Wall -pedantic -std=c++11
 ******************************************************************************/

#include "voiture.h"
#include <iostream>

 // Constructeur
Cvoiture::Cvoiture(std::string ma, std::string mo, CMoteur* pMoteur, CRoue* pRoues[4])
    : marque(ma), modele(mo), vitesse(0), moteur(nullptr)
{
    for (int i = 0; i < 4; ++i)
    {
        Roues[i] = nullptr;
    }
    monter(pMoteur, pRoues);
}

// Destructeur
Cvoiture::~Cvoiture()
{
    demonter();
    std::cout << "Destruction de la voiture " << marque << " " << modele << "." << std::endl;
}

// Méthode monter
void Cvoiture::monter(CMoteur* pMoteur, CRoue* pRoues[4])
{
    moteur = pMoteur;
    for (int i = 0; i < 4; ++i)
    {
        Roues[i] = pRoues[i];
    }
    std::cout << "Moteur et roues montés sur la " << marque << " " << modele << "." << std::endl;
}

// Méthode demonter 
void Cvoiture::demonter()
{
    if (moteur != nullptr || Roues[0] != nullptr)
    {
        std::cout << "Démontage du moteur et des roues de la " << marque << " " << modele << "..." << std::endl;
        moteur = nullptr;
        for (int i = 0; i < 4; ++i)
        {
            Roues[i] = nullptr;
        }
    }
}

// Démarrer la voiture 
void Cvoiture::demarrer()
{
    std::cout << "Tentative de démarrage de la " << marque << " " << modele << " :" << std::endl;
    if (moteur != nullptr)
    {
        moteur->demarrer();
    }
}

// Arrêter la voiture
void Cvoiture::arreter()
{
    vitesse = 0;
    if (moteur != nullptr)
    {
        moteur->arreter();
    }
    std::cout << "La " << marque << " " << modele << " est à l'arrêt complet." << std::endl;
}

// Accélérer
void Cvoiture::accelerer(int v)
{
    if (v > 0)
    {
        vitesse += v;
        if (moteur != nullptr)
        {
            moteur->accelerer(v * 40);
        }
        std::cout << "La voiture accélère. Vitesse actuelle : " << vitesse << " km/h." << std::endl;
    }
}

// Ralentir
void Cvoiture::ralentir(int v)
{
    if (v > 0)
    {
        vitesse -= v;
        if (vitesse < 0)
        {
            vitesse = 0;
        }
        std::cout << "La voiture ralentit. Vitesse actuelle : " << vitesse << " km/h." << std::endl;
    }
}

// Affichage global
void Cvoiture::afficher() const
{
    std::cout << "\n===============================" << std::endl;
    std::cout << " Véhicule : " << marque << " " << modele << std::endl;
    std::cout << " Vitesse actuelle : " << vitesse << " km/h" << std::endl;
    std::cout << "===============================" << std::endl;
    if (moteur != nullptr)
    {
        moteur->afficher();
    }
    else
    {
        std::cout << "Aucun moteur monté." << std::endl;
    }
    afficherRoues();
    std::cout << "===============================\n" << std::endl;
}

// Affichage des roues
void Cvoiture::afficherRoues() const
{
    std::cout << "État des roues du véhicule :" << std::endl;
    for (int i = 0; i < 4; ++i)
    {
        std::cout << " - Roue [" << i << "]";
        if (Roues[i] != nullptr)
        {
            Roues[i]->afficher();
        }
        else
        {
            std::cout << " [Aucune roue]" << std::endl;
        }
    }
}