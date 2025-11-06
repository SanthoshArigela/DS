#include<stdio.h>
void solve(int arr[],int start,int mid,int end)
{
    int size1=mid-start+1;
    int size2=end-mid;
    int arr1[size1];
    int arr2[size2]; 
    int i,j,k=0;
    for(i=start;i<=mid;i++)
    {
        arr1[k]=arr[i];
        k++;
    }
    k=0;
    for(j=mid+1;j<=end;j++)
    {
        arr2[k]=arr[j];
        k++;
    }
    int answer[size1+size2];
    k=0,i=0,j=0;
    while(i<size1&&j<size2)
    {
        if(arr1[i]<arr2[j])
        {
            answer[k]=arr1[i];
            i++;
            k++;
        }
        else{
            answer[k]=arr2[j];
            j++;
            k++;
        }
    }
    if(i<size1)
    {
        while(i<size1)
        {
            answer[k]=arr1[i];
            i++;
            k++;
        }
    }
    if(j<size2)
    {
        while(j<size2)
        {
            answer[k]=arr2[j];
            j++;
            k++;
        }
    }
    k=start;
    for(i=0;i<size1+size2;i++)
    {
        arr[k]=answer[i];
        k++;
    }


}
void divide(int arr[],int start,int end )
{
    if(start<end)
    {
        int mid=(start+end)/2;
        divide(arr,start,mid);
        divide(arr,mid+1,end);
        solve(arr,start,mid,end);
    }

}
int main()
{
    int n,i,s;
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    divide(arr,0,n-1);
    for(s=0;s<n;s++)
    {
        printf("%d ",arr[s]);
    }
}