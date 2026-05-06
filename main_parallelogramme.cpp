#include <iostream>
#include"parallelogramme.h"
using namespace std;

int main(){
    Parallelogramme p(5, 3, 4);
    p.affiche();
    cout<<"Perimetre : "<<p.perimetre()<<endl;
    cout<<"Surface : "<<p.surface()<<endl;
    return 0;

}