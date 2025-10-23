#include <stdio.h>
/*
File: StudentManagementSystem.c
Author: Christopher Farlow
Assignment: In Class Exercises - 10/22/2025
Course: CS 125
Date: 10/22/2025
References: https://www.geeksforgeeks.org/c/fgets-function-in-c/
*/

#define NUM_OF_STUD 3

struct Student{
    char name[50];
    int age;
    char grade;
    int numCourses;
};

struct Student inputStudentData(int studentNum){
    struct Student s;
    printf("Student #%d\n", studentNum);
    printf("Enter name of student:");
    fgets(s.name, sizeof(s.name), stdin);
    printf("Enter age of student:");
    scanf("%d", &s.age);
    printf("Enter course grade (A,B,C,D,F):");
    scanf("%c", &s.grade);
    scanf("%c", &s.grade);
    printf("Enter the number of courses this student is enrolled in:");
    scanf("%d", &s.numCourses);
    return s;
}

void printStudentData(struct Student s, int studentNum){
    printf("Student number %d\nName: %sAge: %d\nGrade: %c\nNumber of courses: %d\n", 
    studentNum, s.name, s.age, s.grade, s.numCourses);
}

int main(){
    struct Student students[NUM_OF_STUD];
    int i;
    for(i = 0; i<NUM_OF_STUD; i++){
        printf("\n");
        students[i] = inputStudentData(i+1);
        while(getchar()!='\n');
    }
    printf("\n");
    for(i = 0; i<NUM_OF_STUD; i++){
        printf("\n");
        printStudentData(students[i],i+1);
    }
}