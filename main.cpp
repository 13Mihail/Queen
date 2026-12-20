#include <stdio.h>
#include <stdlib.h>
void queen_k(int j, int n,int * ch, int * s, int *r,int *l, int *Q)
{
    for (int i=0;i<n;i++)
    {
        if (s[i]==0 && r[j-i+n-1]==0 && l[j+i]==0)
        {
            s[i]=1;
            r[j-i+n-1]=1;
            l[j+i]=1;
            Q[j]=i+1;
            if (j==n-1)
            {
                *ch=*ch+1;
                for (int k=0;k<n;k++)
                {
                    printf("%d",Q[k]);
                }
                printf("\n");
             } 
            else 
                queen_k(j+1,n,ch,s,r,l,Q);
            s[i]=0;
            r[j-i+n-1]=0;
            l[j+i]=0;
        }
    }  
}




void queen_p(int j, int n,int * ch, int mat[20][20], int *Q)
{
    for (int i=0;i<n;i++)
    {
        char k=1;
        
        for (int i1=0;i1<n;i1++)
        {
            if (mat[i1][i]==1)
            {
                k=0;
            }
        }
        int ir1=j-1, ir2=i+1;
        while (ir1>=0 && ir2<n)
        {
            if (mat[ir1][ir2]==1)
                k=0;
            ir1-=1;
            ir2+=1;
        }
        int il1=j-1 , il2=i-1;
        while (il1>=0 && il2>=0)
        {
            if (mat[il1][il2]==1)
                k=0;
            il1-=1;
            il2-=1;
        }
        if (k==1)
        {
            mat[j][i]=1;
            Q[j]=i+1;
            if (j==n-1)
            {
                *ch=*ch+1;
                for (int t=0;t<n;t++)
                {
                    printf("%d",Q[t]);
                }
                printf("\n");
            } 
            else 
                queen_p(j+1,n,ch,mat,Q);
            mat[j][i]=0;
        }    
    }
}






int main()
{
    int v, rez, n;
    long int ch=0;
    rez = scanf("%d%d", &n, &v);
    if (v==0 && n>0 && rez==2)        
    {
        int* Q = (int*) calloc(n,sizeof(int));
        int* s = (int*) calloc(n,sizeof(int));
        int* r = (int*) calloc((2*n-1),sizeof(int));
        int* l = (int*) calloc((2*n-1),sizeof(int));
        if (s && r && l && Q)
        {
            queen_k(0,n,&ch,s,r,l,Q);
            printf("%d", ch);
        }    
        free(s);
        free(r);
        free(l);
        free(Q);
    }  
    if (v==1 && n>0 && rez==2)        
    {
        int* Q = (int*) calloc(n,sizeof(int));
        if (Q)
        {
            int mat[20][20]={0};
            queen_p(0,n,&ch,mat,Q);
            printf("%d", ch);
        }    
        free(Q);
    } 
    return 0;
}         
