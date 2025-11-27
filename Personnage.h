#ifndef PERSONNAGE_H_INCLUDED
#define PERSONNAGE_H_INCLUDED
#include <string>
class Personnage
{

 private:
    int m_vie;
    int m_force_ou_magie;
    int m_pointsDeDegats;
    std::string m_nom;
    std::string m_arme;
    int m_niveau;
    int m_degats_arme;
     std::string m_histoireDuPersonnage;
    // MES METHODESi
    public :
    Personnage ();
    Personnage(std::string)
   void attaquer(Personnage& cible);
   int recevoirDepointsDeDegats(int points);

    void boirePotionDesoins(int quantiterDeSoin);

    bool estVivant();

    void changerArme(std::string nouvelleArme, int degats) ;

    void changerDepersonnage(std::string nom , int vie, int m_force_ou_magie, int niveau) ;

    void changerDeniveau(int niveau);
    void afficherHistoire() ;

    void afficherEtat() ;

};

#endif // PERSONNAGE_H_INCLUDED
