#include <iostream>
#include <vector>
#include <stack>

using namespace std;

struct Product {
    int id;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Product> v;
    stack<Product> s;
    for(int i=0; i<n; i++) {
        Product item; cin >> item.id;
        s.push(item);
    }
    stack<Product> temp;
    while(!s.empty()) { temp.push(s.top()); s.pop(); }
    while(!temp.empty()) { v.push_back(temp.top()); temp.pop(); }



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
