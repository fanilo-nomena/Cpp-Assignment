#include <iostream>
using namespace std;

class Parallelogramme {
    private:
        float base;
        float coteLateral;
        float hauteur;
    public:
        Parallelogramme(float b, float cl, float h);
        float perimetre();
        float surface();
        void affiche();
        ~Parallelogramme();
};