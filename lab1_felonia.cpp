#include <iostream>
using namespace std;

int main() {
	
	int x = 10, y = 20, *px = &x, *py = &y;
	
	cout << "before swapping: " << endl;
	cout << "x = " << *px << endl;
	cout << "y = " << *py << endl;
	
	swap(px, py);
	cout << "after swapping: " << endl;
	cout << "x = " << *px << endl;
	cout << "y = " << *py << endl;
}


