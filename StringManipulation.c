#include <stdio.h>
#include <string.h>

/*
File: StringManipulation.c
Author: Christopher Farlow
Course: CS125
Assignment: In Class Exercises - 09/29/2025
Date: 9/29/25
References: https://www.ascii-code.com/, Lecture slides
*/

#define BUFFER 16

void input(char*, int);
void lower(char*, int);
int countVowels(char*, int);
int isVowel(char);

int main(){
    char str[BUFFER];
    int vowels = 0;
    char strLower[BUFFER];

    printf("Hello user, this program will count the vowels and convert your");
    printf(" string to uppercase.\n");
    printf("Please enter a string of up to 15 characters: ");
    input(str, BUFFER);
    
    strcpy(strLower, str);
    lower(strLower, BUFFER);
    vowels = countVowels(str, BUFFER);
    
    printf("Your string is: %s\n", str);
    printf("Your string in lowercase is: %s\n", strLower);
    printf("Your string has %d vowels in it.\n", vowels);

    printf("Goodbye user o/");
}

void input(char str[], int maxChar){
    while(fgets(str, maxChar, stdin)==NULL){
        printf("Invalid input, try again:");
    }
}

void lower(char str[], int size){
    int i;
    for(i = 0; i<size; i++){
        if(str[i]>64&&str[i]<91){
            str[i]+=32;
        }
    }
}

int countVowels(char str[], int size){
    int i;
    int c = 0;
    for(i = 0; i<size; i++){
        if(isVowel(str[i])) c++;
    }
    return c;
}

int isVowel(char c){
    return c=='a'||c=='A'||c=='e'||c=='E'||c=='i'||c=='I'||c=='o'||c=='O'||c=='u'||c=='U';
}