#include <iostream>

using namespace std;

int main() {
    int credits;
    double gpa;
    int holds;
    int courseReq;

    cout << "=== Graduation Eligibility Checker ===" << endl;
    
    cout << "Enter total credits earned: ";
    cin >> credits;

    cout << "Enter current GPA: ";
    cin >> gpa;

    cout << "Enter number of account holds (0 for none): ";
    cin >> holds;

    cout << "Enter remaining course requirements (0 if finished): ";
    cin >> courseReq;

    cout << endl;
    if (credits >= 60 && gpa >= 2.0 && holds == 0 && courseReq == 0) {
        cout << "Congratulations! You are eligible to graduate!" << endl;
    } 
    
    else {
        cout << "Sorry, you are not yet eligible to graduate. Please review the following:" << endl;

        if (credits < 60) {
            cout << "- You need at least " << (60 - credits) << " more credit(s) (minimum 60 required)." << endl;
        }
        if (gpa < 2.0) {
            cout << "- Your GPA is below the minimum requirement of 2.0." << endl;
        }
        if (holds != 0) {
            cout << "- You have " << holds << " hold(s) on your account that must be cleared." << endl;
        }
        if (courseReq != 0) {
            cout << "- You still have " << courseReq << " course requirement(s) left to finish." << endl;
        }
    }
    
    return 0;
}
