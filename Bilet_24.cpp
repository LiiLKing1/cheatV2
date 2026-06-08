#include <iostream>
#include <vector>
#include <list>

using namespace std;

struct Book {
    int id;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Book> v;
    list<Book> lst;
    for(int i=0; i<n; i++) {
        Book item; cin >> item.id;
        lst.push_back(item);
    }
    for(auto item : lst) { v.push_back(item); }



    int target; cin >> target;
    int pos = -1;
    for(int i=0; i<v.size(); i++) {
        if(v[i].id == target) {
            pos = i + 1;
            break;
        }
    }
    if(pos != -1) {
        cout << "Natija: Topildi" << endl;
    } else {
        cout << "Natija: Topilmadi" << endl;
    }


    return 0;
}
