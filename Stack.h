#ifndef STACK_H
#define STACK_H
#include <iostream>
using namespace std;
template<class T>
class Stack {
private:
	T* tableau;
	int capacite;
	int sommet;
public:
	Stack(int c) {
		this->capacite = c;
		this->tableau = new T[this->capacite];
		this->sommet = -1;
	}
	void push(T p) {
		if (this->sommet < this->capacite) {
			this->sommet++;
			this->tableau[this->sommet] = p;
			cout << "Element ajoute dans la pile" << endl;
		}
		else {
			cout << "la pile est pleine" << endl;
		}
	}
	void pop() {
		if (this->sommet >= 0) {
			this->sommet--;
			cout << "le sommet est supprime de la pile" << endl;
		}
		else {
			cout << "la pile est vide" << endl;
		}
	}
	T top() const {
		return this->tableau[this->sommet];
	}
	bool vide() const {
		if (this->sommet == -1) {
			return true;
		}
		else {
			return false;
		}
	}
	bool plein() const {
		if (this->sommet == this->capacite - 1) {
			return true;
		}
		else {
			return false;
		}
	}
	void afficher() const {
		if (vide()) {
			cout << "le tableau est vide" << endl;
		}
		else {
			for (int i = 0; i <= this->sommet; i++) {
				cout << "la pile [" << i << "]->" << this->tableau[i] << endl;
			}
		}

	}
	~Stack() {
		delete[] this->tableau;
		this->tableau = nullptr;
		cout << "call for Stack destructor" << endl;
	}

};

#endif 
