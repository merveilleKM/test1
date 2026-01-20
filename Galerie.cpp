#include "Galerie.h"

Galerie::Galerie(const std::string& nom, const std::string& adresse, int capacite)
	: _nom(nom), _adresse(adresse), _capacite(capacite) {
}

void Galerie::afficherDetails() const {
	std::cout << "Galerie: " << _nom << "\nAdresse: " << _adresse << "\nCapacité: " << _capacite << " personnes\n";
}
const std::string& Galerie::getNom() const {
	return _nom;
}
const std::string& Galerie::getAdresse() const {
	return _adresse;
}
int Galerie::getCapacite() const {
	return _capacite;
}
void Galerie::setNom(const std::string& nom) {
	_nom = nom;
}
void Galerie::setAdresse(const std::string& adresse) {
	_adresse = adresse;
}
void Galerie::setCapacite(int capacite) {
	_capacite = capacite;
}


