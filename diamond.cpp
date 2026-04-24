#include <iostream>
using namespace std;
void draw_Diamond(int n) {
    //Iterating the Upper half 
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n - i; j++) {
        		cout << " ";
		}

        for (int j = 1; j <= 2 * i - 1; j++) {
        	cout << "*";	
		}
		cout << endl;
}
    
    // Iterating the Lower half
    for (int i = n - 1; i >= 1; --i) {
        for (int j = 1; j <= n - i; j++){
        	cout << " ";	
		}
        for (int j = 1; j <= 2 * i - 1; j++) {
        	cout << "*";	
		}
		cout << endl;
    }
}

int main() {
    int size;
	cout << "Enter size: ";
    cin >> size;
    if(size>0){
    	draw_Diamond(size);
    }
    else{
     cout<<" Not a positive integer. "<< endl;	
	}
    return 0;
}
