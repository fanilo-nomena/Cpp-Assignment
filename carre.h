#include <iostream>
using namespace std;

class Carre {
    private:
      float x;
    public:
      Carre(float cote);
      float perimetre();
      float surface();
      void affiche();
      ~Carre();
};