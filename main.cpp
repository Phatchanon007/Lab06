/*#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

void displayStudentInfo(string name, string id, double score, char grade)
{
    cout << "Student Name: " << name << "\n";
    cout << "Student ID  : " << id << "\n";
    cout << "Score       : " << fixed << setprecision(2) << score << "\n";
    cout << "Grade       : " << grade << "\n";
}

void calculateGrade(double score, char& grade)
{
    if (score >= 90) grade = 'A';
    else if (score >= 80) grade = 'B';
    else if (score >= 70) grade = 'C';
    else if (score >= 60) grade = 'D';
    else grade = 'F';
}

int main()
{
    string name, id;
    double score;
    char grade;

    cout << "Enter name: ";
    getline(cin, name);

    cout << "Enter id: ";
    cin >> id;

    cout << "Enter score: ";
    cin >> score;

    calculateGrade(score, grade);
    displayStudentInfo(name, id, score, grade);

    return 0;
}*/

/*#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

void displayStudentInfo(string name, string id, double score, char grade)
{
    cout << "Student Name: " << name << "\n";
    cout << "Student ID  : " << id << "\n";
    cout << "Score       : " << fixed << setprecision(2) << score << "\n";
    cout << "Grade       : " << grade << "\n";
}

void calculateGrade(double score, char& grade)
{
    if (score >= 90) grade = 'A';
    else if (score >= 80) grade = 'B';
    else if (score >= 70) grade = 'C';
    else if (score >= 60) grade = 'D';
    else grade = 'F';
}

int main()
{
    const int N = 5;
    string name[N], id[N];
    double score[N];
    char grade[N];

    for(int i = 0; i < N; i++)
    {
        cout << "Enter student " << i+1 << " name: ";
        getline(cin >> ws, name[i]);

        cout << "Enter student " << i+1 << " id: ";
        cin >> id[i];

        cout << "Enter student " << i+1 << " score: ";
        cin >> score[i];

        calculateGrade(score[i], grade[i]);
        cout << endl;
    }

    for(int i = 0; i < N; i++)
    {
        cout << "Student " << i+1 << " Information:\n";
        displayStudentInfo(name[i], id[i], score[i], grade[i]);
        cout << endl;
    }

    return 0;
}*/


/*#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

void displayStudentInfo(string name, string id, double score, char grade)
{
    cout << "Student Name: " << name << "\n";
    cout << "Student ID  : " << id << "\n";
    cout << "Score       : " << fixed << setprecision(2) << score << "\n";
    cout << "Grade       : " << grade << "\n";
}

void calculateGrade(double score, char& grade)
{
    if (score >= 90) grade = 'A';
    else if (score >= 80) grade = 'B';
    else if (score >= 70) grade = 'C';
    else if (score >= 60) grade = 'D';
    else grade = 'F';
}

int main()
{
    const int N = 3; // students
    const int M = 4; // subjects

    string name[N], id[N];
    double score[N][M];
    double total[N];
    char grade[N];

    for(int i = 0; i < N; i++)
    {
        cout << "Enter student " << i+1 << " name: ";
        getline(cin >> ws, name[i]);

        cout << "Enter student " << i+1 << " id: ";
        cin >> id[i];

        total[i] = 0;

        for(int j = 0; j < M; j++)
        {
            cout << "Enter student " << i+1 << " score" << j+1 << ": ";
            cin >> score[i][j];
            total[i] += score[i][j];
        }

        calculateGrade(total[i], grade[i]);
        cout << endl;
    }

    for(int i = 0; i < N; i++)
    {
        displayStudentInfo(name[i], id[i], total[i], grade[i]);
        cout << endl;
    }

    return 0;
}*/


#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

void displayStudentInfo(string name, string id, double score, char grade)
{
    cout << "Student Name: " << name << "\n";
    cout << "Student ID  : " << id << "\n";
    cout << "Score       : " << fixed << setprecision(2) << score << "\n";
    cout << "Grade       : " << grade << "\n";
}

void calculateGrade(double score, char& grade)
{
    if (score >= 90) grade = 'A';
    else if (score >= 80) grade = 'B';
    else if (score >= 70) grade = 'C';
    else if (score >= 60) grade = 'D';
    else grade = 'F';
}

int main()
{
    int size;
    cout << "Enter number of students: ";
    cin >> size;
    cin.ignore();

    string* name = new string[size];
    string* id = new string[size];
    double* score = new double[size];
    char* grade = new char[size];

    for(int i = 0; i < size; i++)
    {
        cout << "Enter student " << i+1 << " name: ";
        getline(cin, name[i]);

        cout << "Enter student " << i+1 << " id: ";
        cin >> id[i];

        cout << "Enter student " << i+1 << " score: ";
        cin >> score[i];
        cin.ignore();

        calculateGrade(score[i], grade[i]);
        cout << endl;
    }

    for(int i = 0; i < size; i++)
    {
        displayStudentInfo(name[i], id[i], score[i], grade[i]);
        cout << endl;
    }

    delete[] name;
    delete[] id;
    delete[] score;
    delete[] grade;

    return 0;
}


