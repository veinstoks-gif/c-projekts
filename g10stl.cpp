/* Didzis Veinštoks dv24026
G10. Uzrakstīt funkciju, kas izmet no saraksta tos elementus,
kas seko aiz elementa ar vērtību n un kuri nav vienādi ar n.
*/

#include <iostream>
#include <list>
#include <algorithm>

using namespace std;

// Funkcija, kas izmet no saraksta tos elementus, kas seko aiz pirmā atrastā n un nav vienādi ar n
void filterList(list<int>& lst, int n) {
    auto it = find(lst.begin(), lst.end(), n);  // Meklējam pirmo n sarakstā
    if (it == lst.end()) return; // Ja n nav atrasts, neko nedaram

    ++it; // Pārvietojam iteratoru uz nākamo elementu aiz pirmā atrastā n
    while (it != lst.end()) {
        if (*it != n) {
            it = lst.erase(it); // Dzēšam kas neatbilst un saņemam nākamo elementu
        } else {
            ++it; // Pārejam uz nākamo elementu ja = n
        }
    }
}

int main() {
    list<int> myList;
    int n, value;

    // Ievade
    cout << "Ievadiet saraksta elementus (beigt ar -1): ";
    while (cin >> value && value != -1) {
        myList.push_back(value);
    }

    cout << "Ievadiet n vērtību: ";
    cin >> n;

    // Apstrādājam sarakstu ar funkciju
    filterList(myList, n);

    // Izvadām rezultātu
    cout << "Saraksts pēc funkcijas darbības: ";
    for (int num : myList) {
        cout << num << "->";
    }
    cout << "NULL\n";

    // Korekti atbrīvojam atmiņu
    myList.clear();

    return 0;
}
