#include <iostream>
#include "cercle.h"
using namespace std;

Cercle :: Cercle(float r){
    rayon= r;
    cout<<"Cercle cree avec rayon de "<<rayon<<endl;

}

float Cercle :: perimetre(){
    return 2*pi*rayon;
}

float Cercle :: surface(){
    return pi*rayon*rayon;
}

void Cercle :: affiche(){
    cout << "Cercle : " << rayon << endl;
    cout << "Perimetre : " << perimetre() << endl;
    cout << "Surface : " << surface() << endl;

}

Cercle :: ~Cercle(){
    cout<<"Cercle detruit"<<endl;
}