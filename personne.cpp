#include <iostream>
#include <string>
#include "personne.h"
using namespace std;

Personne :: Personne(string n, string p, int a, string s, string ad, string e, string nt){
    m_nom = n;
    m_prenom = p;
    m_age = a;
    m_sexe = s;
    m_adresse = ad;
    m_email = e;
    m_numero_telephone = nt;
}

void Personne :: presenter(int num_personne) const{
    cout<<endl;
    cout<<"Presentation de la personne numero : "<<num_personne<<endl;
    cout<<"Nom: "<<m_nom<<endl;
    cout<<"Prenom: "<<m_prenom<<endl;
    cout<<"age: "<<m_age<<endl;
    cout<<"sexe: "<<m_sexe<<endl;
    cout<<"adresse: "<<m_adresse<<endl;
    cout<<"email: "<<m_email<<endl;
    cout<<"num_tel: "<<m_numero_telephone<<endl;
}

string Personne :: getNom() const{
    cout<<endl;
    cout<<"Le nom de la personne est : "<<m_nom<<endl;
    return m_nom;
}

int Personne :: getAge() const{
    cout<<endl;
    cout<<"L age de la personne est : "<<m_age<<endl;
    return m_age;
}

string Personne :: getSexe() const{
    cout<<endl;
    cout<<"Le sexe de la personne est : "<<m_sexe<<endl;
    return m_sexe;
}

string Personne :: getAdresse() const{
    cout<<endl; 
    cout<<"L adresse de la personne est : "<<m_adresse<<endl;
    return m_adresse;
}

void Personne :: setEmail(string nouvel_email){
    cout<<endl;
    cout<<"L email de la personne a ete mis a jour de "<<m_email<<" a "<<nouvel_email<<endl;
    m_email = nouvel_email;
}

void Personne :: setNumeroTelephone(string nouvel_numero){
    cout<<endl;
    cout<<"Le numero de telephone de la personne a ete mis a jour de "<<m_numero_telephone<<" a "<<nouvel_numero<<endl;
    m_numero_telephone = nouvel_numero;
}
Personne :: ~Personne(){
    cout<<endl;
    
}


