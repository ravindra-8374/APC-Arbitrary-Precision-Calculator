#include"header.h"

int sub(Dlist *tail1,Dlist *tail2,char *str){
    int j=0,num1=0,num2=0,barrow=0;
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
        num1=num1-barrow;
        if(num2>num1){
            num1=num1+10;
            barrow=1;
        }else{
            barrow=0;
        }
        str[j++]=(num1-num2) +'0';
    }
    str[j]='\0';
    reverse(str);
    trailing_zero_removal(str);
    return SUCCESS;
}