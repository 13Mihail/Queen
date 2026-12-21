#include <stdio.h>
#include <stdlib.h>
int queen_k(int * stolb, int *diog_poboch,int *diog_glavn, int stroka, int n,long int count)
{
    if (!stolb || !diog_poboch || !diog_glavn)
        return -1;
    for (int stolb_index=0;stolb_index<n;stolb_index++)
    {
        if (stolb[stolb_index]==0 && diog_poboch[stroka-stolb_index+n-1]==0 && diog_glavn[stroka+stolb_index]==0)
        {
            stolb[stolb_index]=1;
            diog_poboch[stroka-stolb_index+n-1]=1;
            diog_glavn[stroka+stolb_index]=1;
            if (stroka==n-1)
            {
                count=count+1;
            } 
            else 
                count=queen_k(stolb,diog_poboch,diog_glavn,stroka+1,n,count);
            stolb[stolb_index]=0;
            diog_poboch[stroka-stolb_index+n-1]=0;
            diog_glavn[stroka+stolb_index]=0;
        }
    }
    return count;  
}




int queen_p(int mat[20][20],int stroka, int n,long int count)
{
    for (int stolb_index=0;stolb_index<n;stolb_index++)
    {
        char bezopas=1;

        for (int i1=0;i1<n;i1++)
        {
            if (mat[i1][stolb_index]==1)
            {
                bezopas=0;
            }
        }
        int diog_poboch_1=stroka-1, diog_poboch_2=stolb_index+1;
        while (diog_poboch_1>=0 && diog_poboch_2<n)
        {
            if (mat[diog_poboch_1][diog_poboch_2]==1)
                bezopas=0;
            diog_poboch_1-=1;
            diog_poboch_2+=1;
        }
        int diog_glavn_1=stroka-1 , diog_glavn_2=stolb_index-1;
        while (diog_glavn_1>=0 && diog_glavn_2>=0)
        {
            if (mat[diog_glavn_1][diog_glavn_2]==1)
                bezopas=0;
            diog_glavn_1-=1;
            diog_glavn_2-=1;
        }
        if (bezopas)
        {
            mat[stroka][stolb_index]=1;
            if (stroka==n-1)
            {
                count=count+1;
            } 
            else 
                count=queen_p(mat,stroka+1,n,count);
            mat[stroka][stolb_index]=0;
        }    
    }
    return count;
}






int main()
{
    int variant, rez, n;
    long int count=0;
    rez = scanf("%d%d", &n, &variant);
    if (variant==0 && n>0 && rez==2)        
    {
        int* stolb = (int*) calloc(n,sizeof(int));
        int* diog_poboch = (int*) calloc((2*n-1),sizeof(int));
        int* diog_glavn = (int*) calloc((2*n-1),sizeof(int));
        
        count=queen_k(stolb,diog_poboch,diog_glavn,0,n,0);
        printf("%ld", count);
            
        free(stolb);
        free(diog_poboch);
        free(diog_glavn);
    }  
    if (variant==1 && n>0 && rez==2)        
    {
        int mat[20][20]={0};
        count=queen_p(mat,0,n,0);
        printf("%ld", count);
    } 
    return 0;
} 



/*
  vhod    vihod
1 0 / 1 1	= 1	
2 0 / 2 1	= 0	
3 0 / 3 1	= 0
4 0 / 4 1	= 2	
5 0 / 5 1 =	10	
8 0 / 8 1	= 92	
10 0 / 10 1 = 724
12 0 / 12 1 = 14200
0 0 / -5 1 = empty output 
4 2 / 4 -1  =  empty output
abc 0 	 =   empty output
*/        