#include <iostream>
#include <vector>

using namespace std;

struct Product {
    int price;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Product> v;
    for(int i=0; i<n; i++) {
        Product item; cin >> item.price;
        v.push_back(item);
    }



    int sz = v.size();
    for(int i=1; i<sz; i++) {
        Product key = v[i];
        int j = i - 1;
        while(j >= 0 && v[j].price > key.price) {
            v[j+1] = v[j];
            j--;
        }
        v[j+1] = key;
    }
    cout << "Saralangan: ";
    for(int i=0; i<sz; i++) cout << v[i].price << " ";
    cout << endl;


    return 0;
}
