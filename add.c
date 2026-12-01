#include"header.h"


int add(Dlist *tail1,Dlist *tail2,char *str){
    int j=0,carry=0,res=0,num1,num2;
    while(tail1!=NULL || tail2!=NULL){
        num1=0,num2=0;
        if(tail1!=NULL){
            num1=tail1->data;
            tail1=tail1->prev;
        }
        if(tail2!=NULL){
            num2=tail2->data;
            tail2=tail2->prev;
        }
        res=num1+num2+ carry;
        str[j++]=(res%10)+'0';
        carry=res/10;
    }
    if(carry){
        str[j++]=carry+'0';
    }
    str[j]='\0';
    
    return SUCCESS;
}

