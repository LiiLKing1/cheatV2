#include <iostream>
#include <vector>
#include <list>

using namespace std;

struct Product {
    int price;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Product> v;
    list<Product> lst;
    for(int i=0; i<n; i++) {
        Product item; cin >> item.price;
        lst.push_back(item);
    }
    for(auto item : lst) { v.push_back(item); }



    int sz = v.size();
    for(int i=0; i<sz-1; i++) {
        int idx = i;
        for(int j=i+1; j<sz; j++) {
            if(v[j].price < v[idx].price) {
                idx = j;
            }
        }
        if(idx != i) {
            swap(v[i], v[idx]);
        }
    }
    cout << "Saralangan: ";
    for(int i=0; i<sz; i++) cout << v[i].price << " ";
    cout << endl;


    return 0;
}
