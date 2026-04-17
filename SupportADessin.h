#pragma once

// prédéclaration (on évite les include circulaires)
class Particule;
class Obstacle;
class Systeme;

class SupportADessin {
	public:
	// Destructeur virtuel (classe abstraite)
	virtual ~SupportADessin() = default;
	
	// on ne copie pas les supports à dessin
	SupportADessin(SupportADessin const&)            = delete;
    SupportADessin& operator=(SupportADessin const&) = delete; 
    
    // mais on peut les déplacer
    SupportADessin(SupportADessin &&)			= default;
    SupportADessin& operator=(SupportADessin&&) = default;
    
    // méthodes virtuelles pures : une par type d'objet à dessiner
	virtual void dessine(Particule const& a_dessiner) = 0;
	virtual void dessine(Systeme const& a_dessiner) = 0;
	virtual void dessine(Obstacle const& a_dessiner) = 0;
	
	// ... autres choses à rajouter qu'on veut "dessiner" (Source)
	
	// on remet aussi la version par défaut du constructeur par défaut
    SupportADessin() = default;
};
	



// bout de code à rajouter dans toutes les classe dessinable
/** virtual void dessine_sur(SupportADessin& support) override
  { support.dessine(*this); } **/
