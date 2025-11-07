#ifndef PERSON_H
#define PERSON_H


struct Person{
    char name[50];
    int age;
    char city[50];
};
int addPerson(struct Person arr[], int sequence);
void printPerson(struct Person arr[], int index, int sequence);
#endif