#include <stdio.h>
#include <stdlib.h>

int block1()
{
     int num[5],i,sum=0,product=1;


     for(i=0;i<=num;i++){
        printf("Enter any five numbers : \n");
        scanf("%d",&num[i]);
        sum =sum+num[i];

     }


        for(i=0;i<=num;i++){
        scanf("%d",&num[i]);
        sum =sum*num[i];

     }


     printf("%d\n",sum);
     printf("%d\n",product);
    return 0;
}



int block2(){


    int i,j,array2[4][3];


    for(i=0;i<4;i++){
        for(j=0;j<3;j++){
          printf("Enter value of index [%d][%d] :",i,j);
          scanf("%d",&array2);
          printf("%d",array2[i][j]);
                  }
                  printf("\n");
    }
    return 0;

}


int block3(){
int number[5],i,min1,max1;



for(i=0;i<5;i++){
    printf("Enter any 5 numbers : ");
    scanf("%d",&number[i]);

}
 min1 = number[0];
 max1=number[0];

for(i=0;i<5;i++){


    if(number[i]< min1){
        min1 = number[i];
    }

    if(number[i]> max1){
        max1 = number[i];
    }

}
printf(" max : %d \n",max1);
printf(" min  : %d \n",min1);

return 0;
}


int block4(){

int size=4,a=0,b=size-1,temp=0,i;
int array3[size];
for(i=0;i<size;i++){
    printf("Enter any 5 numbers : ");
    scanf("%d",&array3[i]);
}

 for(i=0;i<size/2;i++){
    temp=array3[a+i];
    array3[a+i]=array3[b-i];
    array3[b-i]=temp;

 printf("%d\n",array3[a+i]);
 }
for(i=0;i<size;i++){
 printf("%d",array3[i]);
}
return 0;

}


int block5(){

int  i=10,j=10;
char m[i][j];


for(i=0;i<10;i++){

       for(j=0;j<10;j++){

        if(i==j)m[i][j]='x';
        else m[i][j]='*';

         printf("\t%c",m[i][j]);

       }
   printf("\n");
}


return 0;
}


int block6(){

float m[3][2]={
    {1,1.1},
    {2,2.1},
    {3,3.1}

};

}
//pritnting triangle

int block7(){
int r=5,c=5,i,j;
char arr[r][c];

for(i=0;i<r;i++){
    for(j=0;j<c;j++){

    if(i>=j){
        printf("*");

    }
    else   printf(" ");
    }
printf("\n");
}
return 0;
}

//printing pyramid values

int block8(){
int r=4,c=4,i,j;
int arr[r][c];

for(i=0;i<r;i++){
    for(j=0;j<c;j++){

if(i>=j){
       arr[i][j]=i +j;
    printf("%d",arr[i][j]);
}
    }
printf("\n");
}
return 0;
}
//printing reverse pyramid values
int main(){

int  num=4,i=4,j=4,value;
int arr[i][j];

for(i=0;i<num;i++){
    value = i*2;
   for(j=num-i-1;j<num;j++){
    arr[i][j]= value;
    value--;
    }
    }
for(i=0;i<num;i++){
    for(j=0;j<num;j++){

        if(j<num-i-1){
            printf(" ");

        }
        else{
            printf("%d",arr[i][j]);
        }
    }
    printf("\n");

}

return 0;
}
