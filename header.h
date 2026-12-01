#include<stdio.h>
#include<string.h>
#include<stdlib.h>


typedef struct Node{
    struct Node *prev;
    int data;
    struct Node *next;
}Dlist;

#define FAILURE 0
#define SUCCESS 1

int Validate_Operands(char oper1[],char oper2[],int *s_check1,int *s_check2);
int Validate_Operator(char oper[]);
int Convert_to_list(Dlist **head,Dlist **tail,char oper[]);
int Print_List(Dlist *head);
int add(Dlist *tail1,Dlist *tail2,char *str);
void reverse(char str[]);
int sub(Dlist *tail1,Dlist *tail2,char *str);
int Multiplication(Dlist *tail1,Dlist *tail2,char *str);
int insert_at_first(Dlist **head,Dlist **tail,int data);
int delete_list(Dlist **head,Dlist **tail);
int insert_at_end(Dlist **head,Dlist **tail,int data);
int Division(Dlist *tail1,Dlist *tail2,char str[],char op2[],int *res);
void trailing_zero_removal(char str[]);
