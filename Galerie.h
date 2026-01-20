#include <iostream>
#ifndef GALERIE_H
#define GALERIE_H

class Galerie
{
private:
	std::string _nom;
	std::string _adresse;
	int _capacite;
public:
	Galerie(const std::string& nom, const std::string& adresse, int capacite);
	void afficherDetails() const;
	const std::string& getNom() const;
	const std::string& getAdresse() const;
	int getCapacite() const;

	void setNom(const std::string& nom);
	void setAdresse(const std::string& adresse);
	void setCapacite(int capacite);
};

#endif // !GALERIE_H



