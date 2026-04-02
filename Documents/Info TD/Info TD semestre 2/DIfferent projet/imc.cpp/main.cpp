#include <iostream>
using namespace std;

/*****************************************************
 * Compléter le code à partir d'ici
 *****************************************************/
 class Patient
 {
 private:
    float hauteur;
    float masse;
 public:
    void init(float m,  float h)
    {
        if(m>0 & h>0)
           {
            masse = m;
            hauteur = h;
           }
        else
           {
            hauteur = 0;
            masse - 0;
           }
    }
    void afficher()
    {
        cout<<"patient:"<<masse<<"Kg pour"<<hauteur<<"m"<<endl;
    }
    float poids()
    {
        return masse;
    }
    float taille ()const
    {
        return hauteur;
    }
    float imc ()const
    {
        if(hauteur==0)
            return 0;
        else
            return masse/(hauteur*hauteur);
    }

 };


/*******************************************
 * Ne rien modifier après cette ligne.
 *******************************************/

int main()
{
  Patient quidam;
  double poids, taille;
  do {
    cout << "Entrez un poids (kg) et une taille (m) : ";
    cin >> poids >> taille;
    quidam.init(poids, taille);
    quidam.afficher();
    cout << "IMC : " << quidam.imc() << endl;
  } while (poids * taille != 0.0);
  return 0;
}
