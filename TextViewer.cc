#include "TextViewer.h"
#include "Paricule.h"
#include "Systeme.h"   
#include "Obstacle.h"   

using namespace std;

//Dessiner une particule = afficher son état via operator <<
void TextViewer::dessine(Particule const& a_dessiener)
{
	flot << a_dessiner << endl;
}

//Dessiner le système = afficher son état complet via operator <<
void TextViewer::dessine(Systeme const& a_dessiener)
{
	flot << a_dessiner << endl;
}

//Dessiner un obstacle = afficher son état via operator <<
void TextViewer::dessine(Obstacle const& a_dessiener)
{
	flot << a_dessiner << endl;
}
