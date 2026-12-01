#include"header.h"

int main(int argc,char *argv[]){
    if(argc!=4){
        printf("Invalid Input\n");
        return 0;
    }
    char ch;
    int s_check1=0,s_check2=0;
    if(Validate_Operands(argv[1],argv[3],&s_check1,&s_check2)){
        printf("INFO : Validation of Operands Completed\n");
        if(Validate_Operator(argv[2])){
            printf("INFO : Validation of Operator Completed\n");
           Dlist *head1=NULL,*head2=NULL,*tail1=NULL,*tail2=NULL;
           if(Convert_to_list(&head1,&tail1,argv[1])){
                printf("Creation of List for Operand 1 is Completed\n");
                if(Convert_to_list(&head2,&tail2,argv[3])){
                    printf("Creation of List for Operand 2 is Completed\n");
                    if(Print_List(head1)){
                        if(Print_List(head2)){
                            printf("Print List is Successfully completed\n");
                            ch=argv[2][0];
                            int len1=strlen(argv[1]);
                            int len2=strlen(argv[3]);
                            char *str=malloc((len1+len2+1)*sizeof(char));
                            if(str==NULL){
                                printf("Memory Allocation is failed for string\n");
                                return 0;
                            }
                            
                            switch(ch){
                                case '+':
                                    if((atoi(argv[1])==atoi(argv[3]))&& (s_check1==1 || s_check2==1)){
                                        printf("Addition Result : 0\n");
                                    }
                                    else if((s_check1==1 && s_check2==1) || (s_check1==0 && s_check2==0)){
                                        if(add(tail1,tail2,str)){
                                                reverse(str);
                                                trailing_zero_removal(str);   
                                        }
                                        if(s_check1==1 && s_check2==1){
                                            printf("Addition Result : -%s\n",str);
                                        }else{
                                            printf("Addition Result : %s\n",str);
                                        }
                                    }else if(s_check1==1 || s_check2==1){
                                        if(atoi(argv[1])>=atoi(argv[3])){
                                            if(sub(tail1,tail2,str)){
                                                if(s_check1==1){
                                                    printf("Addition Result : -%s\n",str);
                                                }else{
                                                    printf("Addition Result : %s\n",str);
                                                }
                                            }    
                                        }else{
                                            if(sub(tail2,tail1,str)){
                                                if(s_check2==1){
                                                    printf("Addition Result : -%s\n",str);
                                                }else{
                                                    printf("Addition Result : %s\n",str);
                                                }
                                            }
                                        }
                                    }
                                    break;
                                case '-':
                                    if((s_check1==1 && s_check2==1) || (s_check1==0 && s_check2==0)){
                                        if(atoi(argv[1])>=atoi(argv[3])){
                                            if(sub(tail1,tail2,str)){
                                                if(atoi(argv[1])==atoi(argv[3])){
                                                    printf("Subtraction Result : %s\n",str);
                                                }
                                                else if(s_check1==1){
                                                   printf("Subtraction Result : -%s\n",str); 
                                                }else{
                                                    printf("Subtraction Result : %s\n",str);
                                                }
                                            }    
                                        }else{
                                            
                                            if(sub(tail2,tail1,str)){
                                                if(s_check1==1 && s_check2==1){
                                                    printf("Subtraction Result : %s\n",str);
                                                }else{
                                                    printf("Subtraction Result : -%s\n",str);
                                                }
                                            }
                                        }
                                    }else if(s_check2==1 || s_check1==1){
                                       if(add(tail1,tail2,str)){
                                            reverse(str);
                                            trailing_zero_removal(str);
                                            if(s_check2==1){
                                                printf("Subtraction Result : %s\n",str);
                                            }else{
                                                printf("Subtraction Result : -%s\n",str);
                                            }
                                        } 
                                    }
                                    break;
                                case 'x':
                                    Multiplication(tail1,tail2,str);
                                    if(atoi(argv[1])==0 || atoi(argv[3])==0){
                                        printf("Multiplication Result : %s\n",str);
                                    }else if(s_check1==1 && s_check2==1){
                                        printf("Multiplication Result : %s\n",str);
                                    }else if(s_check1==1 || s_check2==1){
                                        printf("Multiplication Result : -%s\n",str);
                                    }else{
                                        printf("Multiplication Result : %s\n",str);
                                    }
                                    
                                    break;
                                case '/':
                                    int res=0;
                                    if(atoi(argv[3])==0){
                                        printf("Error : Any number is not divisible by Zero.\n");
                                        return 0;
                                    }
                                    else if(atoi(argv[1])>=atoi(argv[3])){
                                        Division(tail1,tail2,str,argv[3],&res);
                                        if(s_check2==1 && s_check1==1){
                                            printf("Division Result : %d\n",res);
                                        }else if(s_check2==1 || s_check1==1){
                                            printf("Division Result : -%d\n",res);
                                        }else{
                                            printf("Division Result : %d\n",res);
                                        }
                                        
                                    }else{
                                        str[0]='0';
                                        str[1]='\0';
                                        printf("Division Result : %s\n",str);
                                    }
                                    break;
                                default:
                                    printf("Invalid Operator Input\n");
                                    return 0;
                            }
                        }else{
                            return 0;
                        }
                    }else{
                        return 0;
                    }
                }else{
                    return 0;
                }
           }else{
            return 0;
           }

        }else{
            return 0;
        }
    }else{
        return 0;
    }
    return 0;
}