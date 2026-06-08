#include <iostream>
#include <vector>

using namespace std;

struct Product {
    int code;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Product> v;
    for(int i=0; i<n; i++) {
        Product item; cin >> item.code;
        v.push_back(item);
    }



    int swaps = 0;
    int sz = v.size();
    for(int i=0; i<sz-1; i++) {
        for(int j=0; j<sz-i-1; j++) {
            if(v[j].code < v[j+1].code) {
                swap(v[j], v[j+1]);
                swaps++;
            }
        }
    }
    cout << "Saralangan: ";
    for(int i=0; i<sz; i++) cout << v[i].code << " ";
    cout << "\nAlmashtirishlar: " << swaps << endl;


    return 0;
}
