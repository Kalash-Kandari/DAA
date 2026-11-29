#include<stdio.h>

int interval_selectiom_problem(int start[], int end[], int n){
    for(char i='A'; i<'A'+ n; i++){
        printf("%c\t", i);
    }
    printf("\n");
    for(int i=0; i<n; i++){
        printf("%d\t", start[i]);
    }
    printf("\n");
    for(int i =0; i<n; i++){
        printf("%d\t", end[i]);
    }
}

int main() {
    int start[] = {1,2,4,6,7,8};
    int end[] = {3,5,6,7,9,10};

    int n = sizeof(start)/sizeof(start[0]);

    interval_selectiom_problem(start, end, n);
    return 0;
}