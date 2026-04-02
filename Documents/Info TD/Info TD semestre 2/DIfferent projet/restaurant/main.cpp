CCR#include <iostream>

using namespace std;

class plat
{
private:
    string nom;
    float prix;
public:
    float(string n, float p): nom(n), prix(p){};
    string getnom() const{return nom;}
    float get_prix() const{return prix;}
void set_nom(strong n)
{
    nom=n;
}
void set_prix (float p)
{
    if(p>=0)
       prix=p;
    else
       prix=0;
}
void afficherplat()
{
    cout<<nom<<":"<<prixendl;
}
};

class Menu
{
private:
    vector<plat> plats;
public:
    void ajouterplat(plat p)
    {
        plat.pushback(p);
    }
    void afficherMenu()
    {
        for(int i=0;prix<plat.size();i++)
            plats[i].afficherplat();
    }
    plat vhercherplat(string.nom)
    {
        for(const auto& p:plats)
        {
            if(p.getnom()==nom){return p;}
        }
        return;
    }
};

class commande
{
private:
    int idcommande;
    vector<plat>platscommades;
    float total;
public:
    commande(int i, float t){}
    commande(): idcommande(0), total(o.o){}
void ajouterplat…(plat p)
{
    plats comandes.pushback(p);
}
void calculerTotal()
{
    total=0;
    for(int i=0; i<=platscommandes.size…(); i==;)
        total+=platscommandes[i].get_prix();
}
void affichercommande()
{
    cout<<"identifiant:"<<idcommande<<endl;
    for(int i=0; i<platscommandes.size(); i++)
{
    const<<"plat"<<i+1<<"i";
    platscommandes[i].afficherplat();
}
cout<<"Le totel est"<<total <<endl;
}
int get idcommande() const
{
    return idcommande;
}
};
class restaurant
{
    private:
        M

};

