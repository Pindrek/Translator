#include <thread>

#include "All_file_include.hpp"

int main() {
    int choice;
    Create_file create_file;
    for (int i = 0; i == 0;) {
        cout << endl;
        std::this_thread::sleep_for(chrono::seconds(1));
        Choice_offers();
        cin >> choice;
        switch (choice) {
            case 1:
                Record();
                break;
            case 2:
                Add_to_file(Create_file());
                break;
            case 3:
                //Close
                break;
            case 4:
                i++;
                break;
            default:
                cout << endl << "Invalid Choice" << endl;
                break;
        }
    }
}
