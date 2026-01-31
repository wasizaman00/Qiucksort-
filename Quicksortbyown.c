#include<stdio.h>
int partition(int A[],int low, int high){
int pivot=A[low];
int i=low+1;
int j=high;
int temp;
while(i<j){
   while (i<high && A[i]<=pivot)
   i++;
   while (A[j]>pivot)
    j--;
    if(i<j){
    temp = A[i];
    A[i]=A[j];
    A[j]=temp;
    }
}

  temp=A[low];
  A[low]=A[j];
  A[j]=temp;

  return j;
}

void quicksort(int A[],int low ,int high){
if(low<high){

int p =partition (A,low,high);
quicksort(A,low,p-1);
quicksort(A,p+1,high);
}
}
int main(){
int A[]={5,12,9,2,6};
int n =5;
quicksort(A,0,n-1);
printf("Sorted Array:  ");
for(int i=0;i<n;i++)
{
    printf("%d\t",A[i]);
}

}
