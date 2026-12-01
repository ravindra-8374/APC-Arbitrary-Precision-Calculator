#include"header.h"

int Division(Dlist *tail1,Dlist *tail2,char str[],char op2[],int *res){
    int count=0;
    Dlist *temp_head=NULL,*temp_tail=NULL;
    if(atoi(op2)==0){
        return FAILURE;
    }
    if(!sub(tail1,tail2,str)){
        return FAILURE;
    }
    count++;
    if(!Convert_to_list(&temp_head,&temp_tail,str)){
        return FAILURE;
    }
    while(atoi(str)>=atoi(op2)){
        if(!sub(temp_tail,tail2,str)){
            delete_list(&temp_head, &temp_tail);
            return FAILURE;
        }
        count++;
        delete_list(&temp_head, &temp_tail);
        if(atoi(str)>=atoi(op2)){
            if(!Convert_to_list(&temp_head,&temp_tail,str)){
                return FAILURE;
            }
        }
    }
    *res=count;
    return SUCCESS;
}