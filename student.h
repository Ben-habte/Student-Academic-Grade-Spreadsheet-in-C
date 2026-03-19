//-------------------------------------------------
//	Assignment (1)
//	Written by: (Benhur Rezene Habte ID:40224694)
//	For COMP 348 FALL 2024
//-------------------------------------------------

#ifndef STUDENT_H
#define STUDENT_H

#define MAX_STUDENTS 100
#define MAX_NAME_LENGTH 50

// Struct definition for a Student
typedef struct {
    int id;                     // Unique identifier for each student
    char lastName[MAX_NAME_LENGTH];  // Last name of the student
    char firstName[MAX_NAME_LENGTH]; // First name of the student
    int A1;                  // Score for A1
    int A2;                  // Score for A2
    int A3;                  // Score for A3
    int Midterm;                  // Score for Midterm 
    int finalExam;              // Score for the final exam
    float finalGrade;           // Final numeric grade in the course
    char letterGrade;           // Letter grade based on final numeric grade
    
} Student;
extern int currentSortColumn;
// Function declarations
void loadStudents(const char *filename, Student **students, int *count);
void freeStudents(Student *students);
void calculateGrades(Student students[], int count, float gradeMapping[]);
void displaySpreadsheet(const Student students[], int count);
void updateLastName(Student students[], int count);
void updateExamGrade(Student students[], int count,float gradeMapping[]);
void updateGradeMapping(float gradeMapping[]);
void deleteStudent(Student students[], int *count);
void setSortColumn(int *sortColumn);
void sortStudents(Student students[], int count, int sortColumn);
void displayHistogram(const Student students[], int count,float gradeMapping[]);

#endif // STUDENT_H
