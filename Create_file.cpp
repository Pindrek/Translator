#include "Create_file.hpp"

Create_file::Create_file() {
    cout << endl << "Add your user name" << endl;
    cin >> userName;
    fs::path desktop = "C:/Users/" + userName + "/Desktop/";
    fs::path filePath = desktop / path;

    ofstream TranslatorFile(filePath);
    if (!TranslatorFile) cout << "Error create file" << endl;
    else cout << endl << "You have this file :)" << endl << endl;
}