#include <iostream>
#include <vector>

using namespace std;

struct Student {
    int rating;
};

int main() {
    int n;
    if(!(cin >> n)) return 0;
    

    vector<Student> v;
    for(int i=0; i<n; i++) {
        Student item; cin >> item.rating;
        v.push_back(item);
    }



    int sz = v.size();
    for(int i=0; i<sz-1; i++) {
        int idx = i;
        for(int j=i+1; j<sz; j++) {
            if(v[j].rating < v[idx].rating) {
                idx = j;
            }
        }
        if(idx != i) {
            swap(v[i], v[idx]);
        }
    }
    cout << "Saralangan: ";
    for(int i=0; i<sz; i++) cout << v[i].rating << " ";
    cout << endl;


    return 0;
}
