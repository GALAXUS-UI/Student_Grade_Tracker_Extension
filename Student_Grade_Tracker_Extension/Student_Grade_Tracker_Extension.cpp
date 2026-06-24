#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <cstdlib>
using namespace std;

struct Student
{
	string Name;
	int Grade = 0;
};

void addStudent(vector<Student>& students)
{
	string name;
	int grade;
	cout << "Enter name:" << "\n";
	cin >> name;
	cout << "Enter grade:" << "\n";
	cin >> grade;
	students.push_back({name, grade});
}
void viewStudent(vector<Student>& students)
{
	if (students.empty())
	{
		cout << "No user added yet." << "\n";
		return;
	}
	for (int i = 0; i < students.size(); i++)
	{
		Student s = students[i];
		cout << s.Name << " - " << s.Grade << "\n";
	}
}

void saveToFile(vector<Student>& students)
{
	ofstream file("C:\\Users\\damjm\\Downloads\\student_list.txt");
	if (!file.is_open())
	{
		cout << "Error. File could not be opened" << "\n";
		return;
	}
	for (Student s : students)
	{
		file << s.Name << " " << s.Grade << "\n";
	}
	file.close();
	cout << "saved." << "\n";
}

void loadFromFile(vector<Student>& students)
{
	ifstream file("C:\\Users\\damjm\\Downloads\\student.list.txt");
	string name;
	int grade;
	if (!file.is_open())
	{
		cout << "Error. File could not be opened" << "\n";
		return;
	}
	while (file >> name >> grade)  // keeps reading until end of file
	{
		students.push_back({ name, grade });
	}
	file.close();
	cout << "Loaded!\n";
}

int main() 
{
	vector<Student> students;
	int choice = 0;
	while (true)
	{
		cout << "1. Add a student." << "\n";
		cout << "2. view all students." << "\n";
		cout << "3. save the student list." << "\n";
		cout << "4. load the student list." << "\n";
		cout << "5. Quit" << "\n";
		cin >> choice;
		switch (choice)
		{
		case 1: 
			addStudent(students);
			break;
		case 2:
			viewStudent(students);
			break;
		case 3:
			saveToFile(students);
			break;
		case 4:
			loadFromFile(students);
			break;
		case 5:
			return 0;
			
		}
	}
}