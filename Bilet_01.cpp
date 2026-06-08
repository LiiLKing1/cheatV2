#include <iostream>
#include <vector>

using namespace std;

struct Product {
    int sale;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Product> v;
    for(int i=0; i<n; i++) {
        Product item; cin >> item.sale;
        v.push_back(item);
    }



    int swaps = 0;
    int sz = v.size();
    for(int i=0; i<sz-1; i++) {
        for(int j=0; j<sz-i-1; j++) {
            if(v[j].sale > v[j+1].sale) {
                swap(v[j], v[j+1]);
                swaps++;
            }
        }
    }
    cout << "Saralangan: ";
    for(int i=0; i<sz; i++) cout << v[i].sale << " ";
    cout << "\nAlmashtirishlar: " << swaps << endl;


    return 0;
}
