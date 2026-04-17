#pragma once

#include <iostream>
#include "SupportADessin.h"

// TextViewer: SupportADessin qui visualise en mode texte sur un ostream
class TextViewer : public SupportADessin {
	public :
	// Constructeur explicite : prend un ostream par référence
    // (on ne peut pas copier un ostream, donc on stocke une référence)
	explicit TextViewer(std::ostream& flot_) : flot(flot_) {} // le explicit devant le constructeur permet d'éviter, par exemple, la construction d'un TextViewer, par accident, à partir d'un cout 
	
	//Destructeur par défaut
	~TextViewer() override = default;
	
	//On ne veut pas de copie
	TextViewer(TextViewer const&)            = delete;
	TextViewer& operator=(TextViewer const&) = delete;
	
	//Déplacement ok
	TextViewer(TextViewer &&) 			 = default;
	TextViewer& operator=(TextViewer &&) = default;
	
	// Implémentation des méthodes de dessin:
	virtual void dessine(Particule const& a_dessiner) override;
	virtual void dessine(Systeme const& a_dessiner) override;
	virtual void dessine(Obstacle const& a_dessiner) override;
	
	private:
	std::ostream& flot; //référence vers le flux de sortie
	
};

