#include <iostream>
using namespace std;

class Cercle {
    private:
    float rayon;
    float pi= 3.14;

    public:
    Cercle(float r);
    float perimetre();
    float surface();
    void affiche();
    ~Cercle();
};