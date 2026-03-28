#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <math.h>
#include <unistd.h>
// Number conversion program in c
int ones[] = {1,2,3,4,5,6,7,8,9};
int tens[] = {11,12,13,14,15,16,17,18,19};
int exactTens[]={10,20,30,40,50,60,70,80,90};
char onesWord[10][10] = {"one","two","three","four","five","six","seven","eight","nine"};
char tensWord[10][10] = {"eleven","twelve","thirteen", "fourteen", "fifteen","sixteen","seventeen","eighteen","nienteen"};
char exactTensWord[10][10] = {"ten","twenty","thirty","fourty","fifty","sixty","seventy","eighty","ninety"};

int ConvertOnes(int num){
   for (int i=0; i<9; i++){
        if (!(num == ones[i])) continue;
        printf("%s ", onesWord[i]);
   }
   return 0;
}
int ConvertTens(int num){
int f_num =num / 10;
int rem = num % 10;
    
    if (num % 10 == 0) {
        for (int i = 0; i<9; i++){
            if (!(num == exactTens[i])) continue;
            printf("%s ", exactTensWord[i]);
                
        }
    }else if (num < 20){
       
        for (int i = 0; i<9; i++){
           
            if (!(num == tens[i])) continue;
            printf("%s ", tensWord[i]);
           
        }  
     } else {
        // Tens
         for (int i = 0; i< 9; i++){
            if (!(f_num == ones[i])) continue;
            printf("%s ", exactTensWord[i]);  
            ConvertOnes(rem);    
        }   
    }
    return 0;
}
int ConvertHundreds(int num){
int f_num =num / 100;
int rem = num % 100;

// First Digit
      if (num % 100 == 0){
        ConvertOnes(f_num); printf("hundred ");
        }else{
        ConvertOnes(f_num); printf("hundred ");
        if (rem < 10)
        ConvertOnes(rem);
        else 
        ConvertTens(rem);
}
    return 0;
}
int ConvertThousands(int num){
int f_num = num / 1000;
int rem = num % 1000;
    if (num % 1000 == 0){
      ConvertOnes(f_num);printf("thousand ");  
    }
    else{
    ConvertOnes(f_num);printf("thousand ");  
        if (rem < 10)
        ConvertOnes(rem);
        else if (rem < 100)
        ConvertTens(rem);   
        else if (rem < 1000)
        ConvertHundreds(rem);
    }
}
int ConvertTenThousands(int num)
{
    int f_num = num / 1000;
    int rem = num % 1000;
    if (num % 10000 == 0){
      ConvertTens(f_num);printf("thousand ");  
    }
    else{
    ConvertTens(f_num);printf("thousand ");  
        if (rem < 10)
        ConvertOnes(rem);
        else if (rem < 100)
        ConvertTens(rem);   
        else if (rem < 1000)
        ConvertHundreds(rem);
    }

}
int ConvertHundredThousands(int num)
{
    int f_num = num / 1000;
    int rem = num % 1000;
    if (num % 100000 == 0){
      ConvertHundreds(f_num);printf("thousand ");  
    }
    else{
         ConvertHundreds(f_num);printf("thousand ");  
        if (rem < 10)
        ConvertOnes(rem);
        else if (rem < 100)
        ConvertTens(rem);   
        else if (rem < 1000)
        ConvertHundreds(rem);
    }

}
int ConvertOneMillion(int num){
    int f_num = num / 1000000;
    int rem = num % 1000000;
     if (num % 1000000 == 0){
      ConvertOnes(f_num);printf("million ");  
    }
    else{
         ConvertOnes(f_num);printf("million ");  
        if (rem < 10)
        ConvertOnes(rem);
        else if (rem < 100)
        ConvertTens(rem);   
        else if (rem < 1000)
        ConvertHundreds(rem);
        else if (rem < 10000)
        ConvertThousands(rem);
        else if (rem < 100000)
        ConvertTenThousands(rem);
        else 
        ConvertHundredThousands(rem);
        
    }


}
int ConvertTenMillions(int num){
int f_num = num / 1000000;
int rem = num % 1000000;
 if (num % 10000000 == 0){
      ConvertTens(f_num);printf("million ");  
    }
    else{
         ConvertOnes(f_num);printf("million ");  
        if (rem < 10)
        ConvertOnes(rem);
        else if (rem < 100)
        ConvertTens(rem);   
        else if (rem < 1000)
        ConvertHundreds(rem);
        else if (rem < 10000)
        ConvertThousands(rem);
        else if (rem < 100000)
        ConvertTenThousands(rem);
        else 
        ConvertHundredThousands(rem);
        
    }


return 0;
}

int ConvertHundredMillions(int num){
int f_num = num / 1000000;
int rem = num % 1000000;
 if (num % 100000000 == 0){
      ConvertHundreds(f_num);printf("million ");  
    }
    else{
         ConvertOnes(f_num);printf("million ");  
        if (rem < 10)
        ConvertOnes(rem);
        else if (rem < 100)
        ConvertTens(rem);   
        else if (rem < 1000)
        ConvertHundreds(rem);
        else if (rem < 10000)
        ConvertThousands(rem);
        else if (rem < 100000)
        ConvertTenThousands(rem);
        else 
        ConvertHundredThousands(rem);
        
    }


return 0;
}


void ConvertNumber(int num){
   if (num == 0)
    printf("zero");
    else if (num < 10){
    ConvertOnes(num);
    }
    else if (num < 100){
    ConvertTens(num);
    }
    else if (num < 1000){
    ConvertHundreds(num);
    }else if (num < 10000){
    ConvertThousands(num);
    }
    else if (num < 100000){
    ConvertTenThousands(num);
    }
    else if (num < 1000000){
    ConvertHundredThousands(num);
    }
    else if (num < 10000000){
    ConvertOneMillion(num);
    }
    else {
        printf("Limit reached.");
    }
}

int main(){
int num;
char c;
char choice; 
do{
printf("\nEnter a number: ");
if (scanf("%d", &num)==1){
    printf("%d\n", num);
};
ConvertNumber(num);

}while(1);
  
return 0;
}





