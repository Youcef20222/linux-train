#include <iostream>
using namespace std;

int main() {
    cout << "This is my first Linux CMD commands training file creation with a cpp programme" << endl;
    cout << "Do you like it ? ";
    char answer;

    cin >> answer;
    int a = 0;
    while (a <= 6) {
        if (answer == 'Y' || answer == 'y') {
            cout << "Glad to hear that !" << endl;
            break;
        }
        else if (answer == 'N' || answer == 'n') {
            cout << "Fuck you, I didn't ask for your mind anyways .." << endl;
            break;
        }
        else {
            cout << "Enter a valid answer : ";
            cin >> answer;
            a++;
        }
    }
	if ( a > 6 ) {
		cout << "Kfantak awinnath: " << endl ; 
	} 

    return 0;
}
