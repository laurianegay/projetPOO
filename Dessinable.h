#pragma once

class SupportADessin; // pré-déclaration (évite l'inclusion circulaire)

class Dessinable {
	public:
	virtual void dessine_sur(SupportADessin&) const = 0;   
	
	// destructeur virtuel (puisque classe abstraite)
	virtual ~Dessinable() = default;
	
	// remise par défaut des constructeurs de copie
	Dessinable(Dessinable const&)            = default;
    Dessinable& operator=(Dessinable const&) = default;
    
    // constructeur de déplacement remis par défaut    // Le déplacement évite une allocation/copie mémoire inutile — c'est donc une optimisation de performance
    Dessinable(Dessinable&&)                 = default;
    Dessinable& operator=(Dessinable&&)      = default;
	
	// constructeur par défaut
    Dessinable() = default;
};

