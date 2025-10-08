/* Banker's Algo*/

#include<stdio.h>
#include<stdlib.h>

int allocation[20][20];
int max[20][20];
int available[20];
int need[20][20];
int safe[10];
int s=0;
int finish[10],work[10],cnt=0,flag=0,temp=0;
int p,r,i,j,ch,ind,reg[10];

void check()
{
    temp=0;
    s=0;

    //calculate need matrix
    for(i=0;i<p;i++)
    {
        for(j=0;j<r;j++)
        {
            need[i][j]=max[i][j]-allocation[i][j];
        }
    }

    printf("\nNeed Matrx:\n");
    for(i=0;i<p;i++)
    {
      for(j=0;j<r;j++)
      {
        printf("%d\t",need[i][j]);
      }
      printf("\n");
    }

    for(i=0;i<r;i++)
    {
        work[i]=available[i];
    }


    cnt=0;

    while(cnt<p)
    {
        flag=0;

        for(i=0;i<p;i++)
        {
            if(finish[i]==0)
            {
                int can_allocate=1;
                for(j=0;j<r;j++)
                {
                    if(need[i][j]>work[j])
                    {
                        can_allocate=0;
                        break;
                    }
                }
                if(can_allocate)
                {
                    for(j=0;j<r;j++)
                    {
                        work[j]+=allocation[i][j];
                    }
                    safe[s++]=i;
                    finish[i]=1;
                    cnt++;
                    flag=1;
                }
            }
        }

        if(flag==0)
        {
            break;
        }
    }

    for(i=0;i<p;i++)
    {
        if(finish[i]==0)
        {
            printf("System is in Deadlock...");
        }
    }

    printf("\nSafe Sequence is:");
    for(i=0;i<s;i++)
    {
        printf("\t%d",safe[i]);
    }
}


int main()
{
    system("clear");
    printf("\nBanker's Algorithm\n");
    printf("Enter no of Process:");
    scanf("%d",&p);
    printf("Enter no of Resources:");
    scanf("%d",&r);

    printf("Enter Allocation Table:");
    for(i=0;i<p;i++)
    {
        for(j=0;j<r;j++)
        {
            scanf("%d",&allocation[i][j]);
        }
    }
    printf("Enter Max Table:");
    for(i=0;i<p;i++)
    {
        for(j=0;j<r;j++)
        {
            scanf("%d",&max[i][j]);
        }
    }

    printf("\nEnter Available Vector/work:");
    for(i=0;i<r;i++)
    {
        scanf("%d",&available[i]);
    }
    check();
}