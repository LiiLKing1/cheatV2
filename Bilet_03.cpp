#include <iostream>
#include <vector>
#include <list>

using namespace std;

struct Book {
    int pages;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Book> v;
    list<Book> lst;
    for(int i=0; i<n; i++) {
        Book item; cin >> item.pages;
        lst.push_back(item);
    }
    for(auto item : lst) { v.push_back(item); }



    int sz = v.size();
    for(int i=1; i<sz; i++) {
        Book key = v[i];
        int j = i - 1;
        while(j >= 0 && v[j].pages > key.pages) {
            v[j+1] = v[j];
            j--;
        }
        v[j+1] = key;
    }
    cout << "Saralangan: ";
    for(int i=0; i<sz; i++) cout << v[i].pages << " ";
    cout << endl;


    return 0;
}
