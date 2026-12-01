#include"header.h"


int Validate_Operands(char oper1[],char oper2[],int *s_check1,int *s_check2){
    int len1=strlen(oper1);
    int len2=strlen(oper2);
    if(len1==0){
        printf("ERROR : Operand 1 is invalid\n");
        return FAILURE;
    }
    if(len2==0){
        printf("ERROR : Operand 2 is invalid\n");
        return FAILURE;
    }
    int i=0,j=0;

    if(atoi(oper1)<0){
        i=1;
        *s_check1=1;
    }
    int flag=1;
    for(i=i;i<len1;i++){
        if(oper1[i]>='0' && oper1[i]<='9'){
            oper1[j++]=oper1[i];
            continue;
        }else{
            flag=0;
            break;
        }
    }
    oper1[j]='\0';
    i=0;
    if(atoi(oper2)<0){
        i=1;
        *s_check2=1;
    }
    if(flag==0){
        printf("ERROR : Operand 1 is invalid\n");
        return FAILURE;
    }
    int k=0;
    for(i=i;i<len2;i++){
        if(oper2[i]>='0' && oper2[i]<='9'){
            oper2[k++]=oper2[i];
            continue;
        }else{
            flag=0;
            break;
        }
    }
    oper2[k]='\0';
    if(flag==0){
        printf("ERROR : Operand 2 is invalid\n");
        return FAILURE;
    }else{
        return SUCCESS;
    }
}

int Validate_Operator(char oper[]){
    if(oper[0]=='+' || oper[0]=='-' || oper[0]=='x' || oper[0]=='/'){
        if(oper[1]!='\0'){
            printf("ERROR : Operator is invalid\n");
            return FAILURE;
        }else{
            return SUCCESS;
        }
    }else{
        printf("ERROR : Operator is invalid\n");
        return FAILURE;
    }
}

int Convert_to_list(Dlist **head,Dlist **tail,char oper[]){
    int digit;
    for(int i=0;oper[i]!='\0';i++){
        digit=oper[i]-'0';
        Dlist* new=malloc(sizeof(Dlist));
        if(new==NULL){
            printf("ERROR : Memory is not allocated\n");
            return FAILURE;
        }
        new->data=digit;
        new->next=NULL;
        new->prev=*tail;
        if(*head==NULL && *tail==NULL){
            *tail = *head = new;
        }else{

            (*tail)->next=new;
            *tail=new;
        }
    }
    return SUCCESS;
}

int Print_List(Dlist *head){
    Dlist *temp=head;
    while(temp){
        printf("%d -> ",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
    return SUCCESS;
}

void reverse(char str[]){
    int len=strlen(str)-1,i=0;
    char temp;
    while(i<len){
        temp=str[i];
        str[i]=str[len];
        str[len]=temp;
        i++;
        len--;
    }
}

int insert_at_first(Dlist **head,Dlist **tail,int data){
    Dlist *new=malloc(sizeof(Dlist));
    if(new==NULL){
        return FAILURE;
    }
    new->data=data;
    new->prev=NULL;
    new->next=*head;
    if(*head==NULL && *tail==NULL){
        *head=*tail=new;
    }else{
        (*head)->prev=new;
        *head=new;
    }
    return SUCCESS;
}

int delete_list(Dlist **head,Dlist **tail){
    if(*head==NULL && *tail==NULL){
        return FAILURE;
    }else if(*head==*tail){
        free(*head);
        *head=*tail=NULL;
    }else{
        Dlist *temp=*head;
        while(temp!=NULL){
            *head=temp->next;
            if(*head!=NULL){
                (*head)->prev=NULL;
            }
            temp->next=NULL;
            free(temp);
            temp=*head;
        }
        *head=*tail=NULL;
    }
    return SUCCESS;
}

int insert_at_end(Dlist **head,Dlist **tail,int data){
    Dlist *new=malloc(sizeof(Dlist));
    if(new==NULL){
        return FAILURE;
    }
    new->data=data;
    new->prev=*tail;
    new->next=NULL;

    if(*head==NULL && *tail==NULL){
        *head=*tail=new;
    }else{
        (*tail)->next=new;
        *tail=new;
    }

    return SUCCESS;
}

void trailing_zero_removal(char str[]){
    int i=0;
    while(str[i]=='0' && str[i+1]!='\0'){
        i++;
    }
    int k=0;
    while(str[k]!='\0'){
        str[k++]=str[i++];
    }
    str[k]='\0';
    
}