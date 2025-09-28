#include "Add_to_file.hpp"

#include <thread>

Add_to_file::Add_to_file(Create_file& create_file) {
    Record rec;

    fs::path desktop = "C:/Users/" + create_file.getUserName() + "/Desktop";
    fs::path filePath = desktop / create_file.getPath();

    ofstream add(filePath, ios::app);
    if (!add) {
        cout << "Error opening file" << endl;
        return;
    }

    add << rec.getEnglishName() << line << rec.getUkrainianName() << endl;
    std::this_thread::sleep_for(std::chrono::seconds(1));
    cout << "You have new word :)" << endl;
    add.close();
}
