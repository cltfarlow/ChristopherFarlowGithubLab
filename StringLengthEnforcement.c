#include <stdio.h>
#include <string.h>

/*
File: StringLengthEnforcement.c
Author: Chrisotpher Farlow
Course: CS 125
Assignment: In-Class Assignment: String Length Enforcement
Date: 9/22/2025
*/

int inputStr(char str[]);
void printString(char str[]);
void concatStrings(char str1[], char str2[]);

int main(){
    char strs[2][8];
    int i;
    printString("This program concatenates two strings that are under 8 characters.\n");
    for(i = 0; i<2; i++){
        printString("Input string:");
        if(inputStr(strs[i])==1){
            printString("Invalid string, exiting program");
            return 0;
        }
    }
    concatStrings(strs[0], strs[1]);
    printString(strs[0]);
    return 0;
}

int inputStr(char str[]){
    scanf("%s", str);
    if(strlen(str)>7) return 1;
    return 0;
}

void printString(char str[]){
    printf(str);
}

void concatStrings(char str1[], char str2[]){
    strcat(str1, str2);
}