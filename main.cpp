#include <iostream>
#include "Personnage.h" //Ne pas oublier

using namespace std;

int main()
{
    Personnage david, goliath;
    //Création de 2 objets de type Personnage : david et goliath
    cout << "bienvenu dans le "<< "jeu de combat entre david et goliath !" << endl;
    goliath.attaquer(david); //goliath attaque david       
    david.boirePotionDesoins(20); //david récupère 20 de vie en buvant une potion
    goliath.attaquer(david); //goliath attaque david
    david.attaquer(goliath); //david contre-attaque... c'est assez clair non ?
    goliath.changerArme("Double hache tranchante veneneuse de la mort", 40);
    goliath.attaquer(david);//goliath attaque david avec sa nouvelle arme
    david.attaquer(goliath); //david contre-attaque     
    david.afficherEtat(david);//
    goliath.afficherEtat(goliath);
    david.HistoireDuPersonnage("David est un jeune berger courageux qui a vaincu le géant Goliath avec une simple fronde.");
   // david.afficherHistoire("d")   
  
    return 0;
}
