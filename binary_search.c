#include<stdio.h>
int main(){
    int arr[10]={1,4,6,8,9,36};
    int n=6, key, low=0, high=n-1, mid,found=0;
    printf("Enter the element to be searched: ");
    scanf("%d",&key);
    while(low<=high){
        mid=(low+high)/2;
        if(arr[mid]==key){
            printf("element found at index %d",mid);
            return 0;
        }
        else if(arr[mid]>key){
            high=mid-1;
        }
        else{
            low=mid+1;
        }
        }
        if(found==1){
           printf("element found at index %d",mid);
        }
        else{
            printf("element not found");
        }

        }
    
