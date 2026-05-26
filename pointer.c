#include<stdio.h>
int main()
{ int number=777;
    int * p_number=&number; // int *는 int형 포인터이고 다른 자료형이여도(int,float, double,long etc) 저장 공간이 같은 8 바이트이다. 자료형이 다른 포인터가 필요한 이유는 다른 자료형에 따라 얼마만큼 주소를 가져올지 정해야되기 때문(?)이다
    printf("number's start address: %p",&number); // number의 시작 주소를 가져온다
    printf("pointer number's function result: %p",p_number); //p_number의 값을 가져온다
    return 0;
}