#include<stdio.h>
int main(){
    int size_a, size_b;
    scanf("%d %d",&size_a,&size_b);
    int size_c = size_a + size_b;
    int a[size_a], b[size_b],c[size_c];
    for(int i = 0; i < size_a; i++){
        scanf("%d",&a[i]);
    }
    for(int i = 0; i < size_b; i++){
        scanf("%d",&b[i]);
}
    int i = 0, j = 0, x = 0;
    while(i < size_a && j < size_b){
        if(a[i] < b[j]){
            c[x] = a[i];
            i++;
}else{
            c[x] = b[j];
            j++;
}
        x++;
}
    if(i == size_a && x != size_c){
        while(x < size_c){
            c[x] = b[j];
            x++;
            j++;
}
    }
    if(j == size_b && x != size_c){
        while(x < size_c){
            c[x] = a[i];
            x++;
            i++;
}
    }
    for(int k = 0; k < size_c; k++){
        printf("%d ",c[k]);
}
    return 0;
}