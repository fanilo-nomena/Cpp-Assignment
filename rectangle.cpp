#include <iostream>
#include "rectangle.h"
using namespace std;

Rectangle :: Rectangle(float L,float l){
    longueur = L;
    largeur = l;
cout<<"Rectangle cree avec longueur de "  <<longueur<<" et largeur de "<<largeur<<endl;

}
// Ny methode dia fonction membre ny classe
float Rectangle :: perimetre(){
    return (longueur+largeur)*2;
}

float Rectangle :: surface(){
    return (longueur*largeur);
}

void Rectangle :: affiche(){
    cout << "Rectangle : " << longueur << " , " << largeur << endl;
    cout<<"PPerimetre : "<<perimetre()<<endl;
    cout<<"Surface : "<<surface()<<endl;

}

Rectangle :: ~Rectangle(){
    cout<<"Rectangle detruit"<<endl;
}