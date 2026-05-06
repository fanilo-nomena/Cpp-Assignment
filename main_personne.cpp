#include <iostream>
#include <string.h>
#include "personne.h"
using namespace std;

int main(){
    Personne p1("Rakoto", "Jean", 30, "Masculin", "Antananarivo", "jean.rakoto@example.com", "0341234567");
    p1.presenter(1);
    Personne p2("Rabe","Nary",40, "Masculin", "Antananarivo","naryrabe@example.com","0395678645");
    p2.presenter(2);
    Personne p3("Niry","Soa",18, "Feminin", "Toamasina","nirysoa@example.com","0785467809");
    p3.presenter(3);
    Personne p4("Angeline","Hary",29, "Feminin", "Antsirabe","angeline@example.com","0896578905");
    p4.presenter(4);
    p1.getNom();
    p1.getAge();
    p1.getSexe();
    p1.getAdresse();
    p2.getNom();
    p2.getAge();
    p2.getSexe();
    p2.getAdresse();
    p3.setEmail("newemail@example.com");
    p3.setNumeroTelephone("0789876543");
    p4.setEmail("newemail4@example.com");
    p4.setNumeroTelephone("0896578905");
    p1.~Personne();
    p2.~Personne();
    p3.~Personne();
    p4.~Personne();

    return 0;
}