#include<stdio.h>
#include<stdlib.h>
void printArray(int *pointer){
    //HERE, *POINTER MEANS POINTER--->FIRST BLOCK'S MEMORY ADDRESS (OR BASE ADDRESS OF THE ARRAY)
    for (int i = 0; i < 3; i++)
    {
        //HERE, ARRAY[0] MEANS *POINTER
        //HERE, ARRAY[1] MEANS *(POINTER+1);
        //HERE, ARRAY[2] MEANS *(POINTER+2);
        printf("THE ITEM IS:%d\n",*(pointer+i));
    }
    
}
void display(int *array, int size){
    //CHAIN:->ARRAY-->FIRST BLOCK'S ADDRESS 
    /**
     * HERE, dynamicArray[0] MEANS *dynamicArray 
     * HERE, dynamicArray[1] MEANS *(dynamicArray+1) 
     * HERE, dynamicArray[2] MEANS *(dynamicArray+2) 
     * HERE, dynamicArray[3] MEANS *(dynamicArray+3) 
     * HERE, dynamicArray[4] MEANS *(dynamicArray+4) 
     * HERE, dynamicArray[5] MEANS *(dynamicArray+5) 
     */
    for (int i = 0; i < size; i++)
    {
        printf("THE VALUE IS:%d\n",*(array+i));
    }
    
}
int *createArray(int n){
    int *array=(int*)malloc(n*sizeof(int));
    if(array==NULL){
        printf("NO MEMORY IS ALLOCATED\n");
        exit(1);
    }
    return array;
}
void insert(int **pointer, int *i, int *size, int item){
    //CHAIN:->POINTER-->DYNAMICARRAY--->FIRST BOCK'S ADDRESS 
    if(*i>=*size){
        int newCapacity=*size*2;
        *pointer=(int*)realloc(*pointer,newCapacity*sizeof(int));
        *size=newCapacity;
        if(*pointer==NULL){
            return;
        }
    }
    int temp=*i;
    *(*pointer+temp)=item;
    *i=*i+1;
}
int main(){
    //EXPLORE THE SIGLE POINTER IN C 
    int number1=10;
    printf("THE NUMBER1 IN THE MEMORY:%p\n",&number1);
    int *pointerNumber1=&number1;
    printf("THE VALUE OF THE POINTERNUMBER1:%p\n",(void*)pointerNumber1);
    if(pointerNumber1==&number1){
        printf("THIS IS SAME\n");
    }else{
        printf("THIS IS FALSE\n");
    }
    //CHAIN:->POINTERNUMBER1--->NUMBER1
    printf("THE VALUE IS:%d\n",*pointerNumber1);
    //EXPLORE THE POINTER OF POINTER IN C 
    char letter='C';
    char *pointer1=&letter;
    char **pointer2=&pointer1;
    //CHAIN:->POINTER2--->POINTER1--->LETTER
    printf("THE VALUE OF THE POINTER2:%p\n",(void*)pointer2);
    printf("THE VALUE OF THE POINTER1:%p\n",(void*)*pointer2);//SAME 
    printf("THE LETTER IN THE MEMORY:%p\n",&letter);//SAME 
    if(*pointer2==&letter){
        printf("THIS IS TRUE\n");
    }else{
        printf("THIS IS FALSE\n");
    }
    printf("THE LETTER IS:%c\n",*(*pointer2));
    //EXPLORE THE VOID POINTER IN C 
    void *pointer3;
    printf("THE POINTER3 IN THE MEMORY:%p\n",&pointer3);
    double container1=10.50;
    pointer3=&container1;
    void **pointer4=&pointer3;
    //CHAIN:->POINTER4-->POINTER3-->CONTAINER1
    printf("THE POINTER4 IN THE MEMORY:%p\n",&pointer4);//DIFFERENT 
    printf("THE VALUE OF THE POINTER4:%p\n",pointer4);//DIFFERENT 
    printf("THE RESULT1:%lf\n",*(*(double**)pointer4));
    printf("---------BREAK---------\n");
    printf("THE VALUE OF THE POINTER3 IS:%p\n",(void*)pointer3);
    char letter2='A';
    pointer3=&letter2;
    printf("NOW THE VALLUE OF THE POINTER3 IS:%p\n",(void*)pointer3);
    printf("THE RESULT2:%c\n",*(char*)pointer3);
    //EXPLORE THE STATIC ARRAY IN C 
    int array[]={1,2,3};
    //IN CASE OF THE STATIC ARRAY 
    printf("ARRAY IN THE MEMORY:%p\n",&array);//THIS IS OPTIONAL
    printf("THE VALUE OF THE ARRAY:%p\n",(void*)array);
    //THE FIRST BLOCK'S ADDRESS IS CARIED BY THE ARRAY 
    printArray(array);//PASS BY VALUE 
    //EXPORE THE DYNAMIC ARRAY IN C
    int size=5;
    int *dynamicArray=createArray(size);
    printf("DYNAMICARRAY IN THE MEMORY:%p\n",&dynamicArray);//DIFFERENT 
    printf("THE VALUE OF THE DYNAMICARRAY:%p\n",(void*)dynamicArray);//DIFFERENT
    int i=0;
    insert(&dynamicArray,&i,&size,10);
    insert(&dynamicArray,&i,&size,20);
    insert(&dynamicArray,&i,&size,30);
    insert(&dynamicArray,&i,&size,40);
    insert(&dynamicArray,&i,&size,50);
    insert(&dynamicArray,&i,&size,60);
    insert(&dynamicArray,&i,&size,70);
    display(dynamicArray,i);
    printf("THE CURRENT SIZE IS:%d\n",size);
    free(dynamicArray);
}