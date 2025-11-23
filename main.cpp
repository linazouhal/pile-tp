#include "Stack.h"

#include <iostream>

int main() {

        Stack<int> s(4);
        s.push(10);
        s.afficher();
        s.push(20);
        s.push(30);
        s.push(40);
        s.push(50);
        s.push(60);
        s.afficher();
       int top= s.top();
       cout << "le sommet est " << top << endl;
       if (s.plein()) {
           cout << "la pile est pleine" << endl;
       }
       else {
           cout << "la pile n'est pas pleine" << endl;
       }
       if (s.vide()) {
           cout << "la pile est vide" << endl;
       }
       else {
           cout << "la pile n'est pas vide" << endl;
       }
        s.pop();
        s.afficher();
        return 0;

}
