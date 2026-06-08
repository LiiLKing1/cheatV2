#include <iostream>
#include <vector>
#include <set>

using namespace std;

struct Book {
    int id;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Book> v;
    set<int> unique_set;
    for(int i=0; i<n; i++) {
        int val; cin >> val;
        if(unique_set.find(val) == unique_set.end()) {
            unique_set.insert(val);
            Book item; item.id = val;
            v.push_back(item);
        }
    }



    int sz = v.size();
    for(int i=0; i<sz-1; i++) {
        int idx = i;
        for(int j=i+1; j<sz; j++) {
            if(v[j].id > v[idx].id) {
                idx = j;
            }
        }
        if(idx != i) {
            swap(v[i], v[idx]);
        }
    }
    cout << "Saralangan: ";
    for(int i=0; i<sz; i++) cout << v[i].id << " ";
    cout << endl;


    return 0;
}
