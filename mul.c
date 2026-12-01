#include"header.h"

int Multiplication(Dlist *tail1,Dlist *tail2,char *str){
    Dlist *temp_head=NULL,*temp_tail=NULL;
    Dlist *res_head=NULL,*res_tail=NULL;
    Dlist *temp=tail2;
    int num1=0,num2=0,carry=0,res=0,pro=0,count=0;
    while(tail1!=NULL){
        num1=tail1->data;
        temp=tail2;
        carry=0;
        while(temp!=NULL){
            num2=temp->data;
            pro=num1*num2+carry;
            res=pro%10;
            carry=pro/10;
            if(insert_at_first(&temp_head,&temp_tail,res)){
                temp=temp->prev;
            }else{
                return FAILURE;
            }
        }
        if(carry){
            insert_at_first(&temp_head,&temp_tail,carry);
        }
        for(int i=0;i<count;i++){
            insert_at_end(&temp_head,&temp_tail,0);
        }
        if(res_head==NULL && res_tail==NULL){
            res_head=temp_head;
            res_tail=temp_tail;
            temp_head=NULL,temp_tail=NULL;
        }else{
            if(!add(temp_tail,res_tail,str)){
                return FAILURE;
            }
            reverse(str);
            delete_list(&res_head,&res_tail);
            if(!Convert_to_list(&res_head,&res_tail,str)){
                return FAILURE;
            }
            delete_list(&temp_head,&temp_tail);
            temp_head=NULL,temp_tail=NULL;
        }
        count++;
        tail1=tail1->prev;
    }
    temp=res_head;
    int j=0;
    while(temp!=NULL){
        str[j++]=temp->data+'0';
        temp=temp->next;
    }
    str[j]='\0';
    delete_list(&res_head,&res_tail);
    trailing_zero_removal(str);
    return SUCCESS;
}