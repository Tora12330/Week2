#include <iostream>
#include <vector>
using namespace std;
using std::cout, std::cin, std::endl;

/**
 * Create a simple student enrollment system using a menu.
 * 
 * You are given a pre-filled list of student names. Your program should allow the user
 * to manage this list by choosing options from a menu.
 * 
 * The program should support the following features:
 * 1. Add Student
 * 2. Remove Student
 * 3. Update Student
 * 4. Search Student
 * 5. Show All Students
 * 6. Show Total Students
 * 
 */

void addStudent(std::vector<std::string>& students) {
    std::string name;
    std::cin.ignore();
    std::cout << "Enter student name to add: ";
    std::getline(std::cin, name);
 
    students.push_back(name);
    /**
     * Add the entered student name from the user input into
     * the students vector and then display the succes message.
     */
    cout<<"student "<< name <<" add success "<<endl;
}

void searchStudent(const std::vector<std::string>& students) {
    std::string name;
    std::cin.ignore();
    std::cout << "Enter student name to search: ";
    std::getline(std::cin, name);
    bool found =false;
    for( int i=0; i<students.size(); i++){

  
    if(students[i] ==name ){
        cout<< "Student found at position "<<i+1<<"."<<endl;
        found =true;
        break;
    }

    }
     if (!found) {
        std::cout << "Student not found." << std::endl;
    }
    /**
     * Search the student by name
     * - if found, show the position (e.g., "Student found at position X.")
     * - if not found, show "Student not found."
     * 
     * Use a loop or to check if the name exists in the vector
     */
}

void removeStudent(std::vector<std::string>& students) {
    std::string name;
    std::cin.ignore();
    std::cout << "Enter student name to remove: ";
    std::getline(std::cin, name);
    bool found=0;
    for( int i=0; i<students.size(); i++){
    if(name==name ){
    students.erase(students .begin()+1);
    cout << "Student removed successfully." << endl;
            found = true;
            break; 
    }
    
    else {
      cout << "Student not found." << endl;
    }
    }
    /**
     * Ask for the student name to remove from the list
     * - if found, show "Student removed successfully."
     * - if not found, show "Student not found."
     * 
     * Use a loop or to check if the name exists in the vector
     */
}

void updateStudent(std::vector<std::string>& students) {
    std::string oldName, newName;
    std::cin.ignore();
    std::cout << "Enter the current student name to update: ";
    std::getline(std::cin, oldName);

    bool found = false;
    for (int  i = 0; i < students.size(); i++) {
        if (students[i] == oldName) {
        cout << "Enter new name: ";getline(cin, newName);
            students[i] = newName; 
          cout << "Student name updated successfully!" << endl;
            found = true;
            break; 
        }
    }
    if (!found) {
        cout << "Student not found." << endl;
    }
    /**
     * Ask for the current student name to change and then check if the student
     * name exist. If found, ask for a new name and update the studentâ€™s name.
       }   */
}

void showAllStudents(const std::vector<std::string>& students) {
 if(students.empty()){
        cout<<"No students enrolled yet."<<endl;
 }else {
 for(std::string student: students)
 cout<<student<<endl;
}
    
    /**
     * Check if the vector is empty
     * - If empty, show "No students enrolled yet."
     * Use a loop to print all student names with numbering
     * Example:
     * 1. Bunleap
     * 2. Deny
     */
}

void showTotalStudents(const std::vector<std::string>& students) {
    //  Show the number of students
    cout << "Total students enrolled: " << students.size() << endl;
}

int main() {
    std::vector<std::string> students = {"Bunleap", "Deny", "Methy", "Seyha"};
    int choice; 

    do {
        std::cout << "\n===== Student Enrollment System =====\n";
        std::cout << "1. Add Student\n";
        std::cout << "2. Remove Student\n";
        std::cout << "3. Update Student\n";
        std::cout << "4. Search Student\n";
        std::cout << "5. Show All Students\n";
        std::cout << "6. Show Total Students\n";
        std::cout << "0. Exit\n";
        std::cout << "Choose an option: ";
        std::cin >> choice;

        switch (choice) {
            case 1: addStudent(students); break;
            case 4: searchStudent(students); break;
            case 2: removeStudent( students); break;
            case 3:  updateStudent( students); break;
            case 5: showAllStudents(students); break;
            case 6: showTotalStudents( students); break;

            case 0: std::cout << "Exiting program. Goodbye!\n"; break;
            default: std::cout << "Invalid option. Try again.\n";
        }

    } while (choice != 0);

    return 0;
}