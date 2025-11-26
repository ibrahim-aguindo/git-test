#ifndef PERSONNAGE_H_INCLUDED
#define PERSONNAGE_H_INCLUDED
    private:
    int m_vie;
    int m_force_ou_magie;
    std::string m_nom;
    std::string m_arme;
    int m_niveau;
    int m_degats_arme;
    string m_histoireDuPersonnage;
    // MES METHODES
    public :
   void attaquer(Personnage& cible);
   int recevoirDepointsDeDegats(int points);

    void boirePotionDesoins(int quantiterDeSoin);

    bool estVivant();

    void changerArme(string nouvelleArme, int degats) ;

    void changerDepersonnage(string nom , int vie, int m_force_ou_magie, int niveau) ;

    void changerDeniveau(int niveau);

    void afficherEtat() ;



#endif // PERSONNAGE_H_INCLUDED
