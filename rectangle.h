#include <iostream>
using namespace std;

class Rectangle {
    private:
    float longueur;
    float largeur;

    public:
    Rectangle(float L, float l);
    float perimetre();
    float surface();
    void affiche();
    ~Rectangle();
};