
#include <stdio.h>
int main()
{
    int n, m;
    printf("Enter the size of array A and B: ");
    scanf("%d %d", &n, &m);

    int a[n], b[m], c[n + m];

        printf("Enter elements in array A:" );
        for(int i = 0; i < n; i++){
        scanf("%d", &a[i]);
    }
    printf("Enter elements in array B: ");
        for(int j = 0; j < m; j++){
        scanf("%d", &b[j]);
    }

    int i = 0, j = 0, k = 0;

    while (i < n && j < m){
        if (a[i] <= b[j]){
            c[k] = a[i];
            i++;
        }
        else{
            c[k] = b[j];
            j++;
        }
        k++;
    }
    while (i < n){
        c[k] = a[i];
        i++;
        k++;
    }
    while (j < m){
        c[k] = b[j];
        j++;
        k++;
    }

    printf("Merged array: ");
    for (int x = 0; x < n + m; x++){
    printf(" %d ", c[x]);
    }
    return 0;
}
