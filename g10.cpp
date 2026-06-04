/* Didzis Veinštoks dv24026
G10. Uzrakstīt funkciju, kas izmet no saraksta tos elementus,
kas seko aiz elementa ar vērtību n un kuri nav vienādi ar n.
*/

#include <iostream>
using namespace std;

struct Node { //
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {} // konstruktors inicializē mezglu
};

// Funkcija, kas izmet elementus pēc n, ja tie nav vienādi ar n
void removeAfterN(Node*& head, int n) {
    Node* current = head; //sākam no sākuma
    while (current) {
        if (current->data == n) {
            Node* temp = current->next; //pirmais elements pēc n
            while (temp && temp->data != n) { //dzēšam visu kas nav n
                Node* toDelete = temp;
                temp = temp->next;
                delete toDelete; //atrbrīvojam atmiņu
            }
            current->next = temp; // savienojam sarakstu ja temp rāda uz n
        }
        current = current->next;
    }
}

// Palīgfunkcijas saraksta pārvaldībai
void append(Node*& head, int val) {
    if (!head) { //ja saraksts tukšs tad izveido jaunu mezglu
        head = new Node(val);
        return;
    }
    Node* temp = head;
    while (temp->next) temp = temp->next; // līdz beigām
    temp->next = new Node(val); // jauns mezglgs beigās
}

void printList(Node* head) { //printē sarakstu
    while (head) {
        cout << head->data << " -> ";
        head = head->next;
    }
    cout << "NULL\n";
}

void deleteList(Node*& head) { // iznīcina sarakstu lai atbrīvo atmiņu
    while (head) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

int main() {
    Node* head = nullptr; //sākuma saraksts tukšs
    int n, val;

    cout << "Ievadiet saraksta elementus (-1 lai beigtu): ";

    //lietotāja ievade
    while (cin >> val && val != -1) {
        append(head, val);
    }

    cout << "Ievadiet n: ";
    cin >> n;

    cout << "Sākotnējais saraksts: ";
    printList(head);

    removeAfterN(head, n);

    cout << "Pēc funkcijas darbības: ";
    printList(head);

    deleteList(head);
    return 0;
}
