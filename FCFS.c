/*  FCFS  */

#include<stdio.h>
int main()
{
    int at[5],bt[5],tat[5],p[5],wt[5];
    int i,n,temp,sum=0,j;

    printf("Enter no of Proccess:");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        printf("\nEnter process no:");
        scanf("%d",&p[i]);

        printf("Enter Arrival time:");
        scanf("%d",&at[i]);

        printf("Enter Brust Time:");
        scanf("%d",&bt[i]);
    }

    for(i=0;i<n;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(at[i]>at[j])
            {
                temp=p[i];
                p[i]=p[j];
                p[j]=temp;

                temp=at[i];
                at[i]=at[j];
                at[j]=temp;

                temp=bt[i];
                bt[i]=bt[j];
                bt[j]=temp;
            }
        }
    }

    printf("\nAfter sorting on Arrival time:");
    printf("\npro\tAt\tBt\n");
    printf("--------------------------");

    for(i=0;i<n;i++)
    {
        printf("\n%d\t%d\t%d",p[i],at[i],bt[i]);
    }

    wt[0]=0;

    for(i=0;i<n;i++)
    {
        wt[i+1]=wt[i]+bt[i];
		sum=sum+(wt[i]-at[i]);
    }

    wt[n]=wt[n-1]+bt[n-1];

    printf("\nWating Time:%d",sum);
    printf("\nAverage Wating Time:%f",(float)sum/n);

    sum=0;
    for(i=0;i<n;i++)
    {
        tat[i]=wt[i]-at[i];
		sum=sum+(wt[i+1]-at[i]);
    }

    printf("\nTotal Turnaround:%d",sum);
    printf("\nAverage Turnaround:%f",(float)sum/n);

    
//Printing a gantt chart
printf("\n-------------------------\n");
for(i=0;i<n;i++)
{
	printf("| P%d \t",p[i]);
}
printf("|\n-------------------------\n");
for(i=0;i<=n;i++)
{
	printf("%d\t",wt[i]);
}
}