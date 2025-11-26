#include "Personnage.h"
#include <string>
using namespace std;
void Personnage::attaquer(Personnage& cible)
{
    int degats = m_degats_arme + m_force_ou_magie;// là ou le degat est influgé au personnage  
    cible.recevoirDepointsDeDegats(degats);// là ou le cible reçoit les degats
}
void Personnage::changerDepersonnage(string nom , int vie, int force_ou_magie, int niveau)// là ou l'utilisateur peut changer les differnt personnage 

{
    m_nom = nom;
    m_vie = vie;
    m_force_ou_magie = force_ou_magie;
    m_niveau = niveau;
}
void Personnage:: recevoirDepointsDeDegats(int points)
{
    m_vie -= points;
    if (m_vie < 0)
        m_vie = 0;
}
bool Personnage:: estVivant()
{
    return m_vie > 0;
}
void Personnage:: boirePotionDesoins(int quantiterDeSoin)
{
    m_vie += quantiterDeSoin;
    if (m_vie > 100)
        m_vie = 100;
}
void Personnage:: changerArme(string nouvelleArme, int degats)
{
    m_arme = nouvelleArme;
    m_degats_arme = degats;
}
void Personnage:: changerDeniveau(int niveau)
{
    m_niveau = niveau;
}
void Personnage:: afficherEtat ()
{
    cout << "Nom: " << m_nom << endl;
    cout << "Vie: " << m_vie << endl;
    cout << "Force ou Magie: " << m_force_ou_magie << endl;
    cout << "Niveau: " << m_niveau << endl;
    cout << "Arme: " << m_arme << endl;
    cout << "Dégâts de l'arme: " << m_degats_arme << endl;
}
void Personnage:: afficherHistoire()
{
    cout << "Histoire du personnage: " << m_histoireDuPersonnage << endl;
}
}