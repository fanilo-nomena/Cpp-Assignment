#include <iostream>
#include"Parallelogramme.h"
using namespace std;

Parallelogramme :: Parallelogramme(float b, float cl, float h){
    base= b;
    coteLateral= cl;
    hauteur= h;
    cout<<"Parallelogramme cree avec base de "<<base<<", cote lateral de "<<coteLateral<<" et hauteur de "<<hauteur<<endl;
}

float Parallelogramme :: perimetre(){
    return 2 *(base +coteLateral);
}

float Parallelogramme :: surface(){
    return base * hauteur;
}

void Parallelogramme :: affiche(){
    cout<<"Parallelogramme : base = "<<base<<", cote lateral = "<<coteLateral<<", hauteur = "<<hauteur<<endl;
}

Parallelogramme :: ~Parallelogramme(){
    cout<<"Parallelogramme detruit"<<endl;
}

