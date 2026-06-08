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
    for(int i=1; i<sz; i++) {
        Student key = v[i];
        int j = i - 1;
        while(j >= 0 && v[j].rating < key.rating) {
            v[j+1] = v[j];
            j--;
        }
        v[j+1] = key;
    }
    cout << "Saralangan: ";
    for(int i=0; i<sz; i++) cout << v[i].rating << " ";
    cout << endl;


    return 0;
}
