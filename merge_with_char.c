
#include<stdio.h>
int main(){
    int n,m;
    scanf("%d %d",&n,&m);
    int a[n],b[m],c[n+m];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<m;i++){
        char ch;
        scanf(" %c",&ch);
        if(ch>='0' && ch<='9'){
            b[i]=ch-'0';
        }
        else{
            b[i]=ch;
        }
    }
    int i=0,j=0,x=0;
    while(i<n && j<m){
        if(a[i]<b[j]){
            c[x]=a[i];
            i++;
        }
        else{
            c[x]=b[j];
            j++;
        }
        x++;
    }
    while(i<n){
        c[x]=a[i];
        i++;
        x++;
    }
    while(j<m){
        c[x]=b[j];
        j++;
        x++;
    }
    for(int k=0;k<n+m;k++){
        printf("%d ",c[k]);
    }
    return 0;
}
