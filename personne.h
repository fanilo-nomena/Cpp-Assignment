#include <iostream>
using namespace std;

class Personne {
    private:
    // Je met m_ devant les attribut pour indiquer que ce sont des variables membres de la classe
    string m_nom;
    string m_prenom;
    int m_age;
    string m_sexe;
    string m_adresse;
    string m_email;
    string m_numero_telephone;

    public:
    Personne(string n, string p, int a, string s, string ad, string e, string nt); //Constructeur
    void presenter(int num_personne) const;
    string getNom() const;
    int getAge() const;
    string getSexe() const;
    string getAdresse() const;
    void setEmail(string nouvel_email);
    void setNumeroTelephone(string nouvel_numero);
    ~Personne();

};