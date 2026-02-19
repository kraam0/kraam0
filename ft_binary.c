#include<stdio.h>
int str_len(char *str){
    int i = 0;
    while(str[i] != '\0'){
        i++;
    }
    return i;
}
int change_char_dec(char n){
    n -= '0';
    return n;
}
int square(int base, int exponent){
    int result = 1;
    if(exponent== 0){
        return 1;
    }
    else{
        while(exponent >= 1){
            result *= base;
            exponent--;
        }
        return result;
    }
}

int main(int argc, char *argv[]){
    if(argc != 2){
        return 1;
    }
    else if(argc == 2){
        int i = 0;
        int result = 0;
        int help_weight = str_len(argv[1]) - 1;
        int weight = 0;
        while(argv[1][i] != '\0'){
      
            if(argv[1][i] == '0' || argv[1][i] == '1'){
                weight += change_chat_dec(argv[1][i]) * square(2, help_weight);
                help_weight--;
                i++;
            }
            else {
                return 1;
            }
        
        }
        printf("%d", weight);
    }
    return 0;
}

    
