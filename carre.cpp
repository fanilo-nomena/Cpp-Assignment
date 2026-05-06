#include <iostream>
#include "carre.h"

using namespace std;

Carre:: Carre(float cote){
     x= cote;
     cout << "Carre cree avec un cote de " << x << endl;
}

float Carre :: perimetre(){
        return 4*x;
}

float Carre :: surface(){
    return x*x;
}

void Carre :: affiche(){
    cout<<"Cote="<<x<<endl;
    cout<<"Perimetre="<<perimetre()<<endl;
    cout<<"Surface="<<surface()<<endl;
}
Carre::~Carre(){
    cout << "Carre detruit" << endl;
}