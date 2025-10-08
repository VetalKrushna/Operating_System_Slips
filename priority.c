/* Non Preemptive Priority */

#include<stdio.h>
int main()
{
   int temp,i,j,p[5],pri[5],at[5],bt[5],wt[5],tat[5];
   int sum=0,n;


   
   printf("Enter no of Process:");
   scanf("%d",&n);
   
   for(i=0;i<n;i++)
   {
       printf("\nEnter process no:");
       scanf("%d",&p[i]);

       printf("Enter Arrival time:");
       scanf("%d",&at[i]);

       printf("Enter Brust Time:");
       scanf("%d",&bt[i]);

       printf("\nEnter Priority:");
       scanf("%d",&pri);
   }

   for(i=0;i<n;i++)
   {
    if(at[i]==0)
    {
        temp=p[0];
        p[0]=p[i];
        p[i]=temp;

        temp=at[0];
        at[0]=at[i];
        at[i]=temp;

        temp=bt[0];
        bt[0]=bt[i];
        bt[i]=temp;
    }
   }
   

   for(i=0;i<n;i++)
   {
    for(j=i+1;j<n;j++)
    {
        if(pri[i]>pri[j])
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

   for(i=0;i<n;i++)
   {
    for(j=i+1;j<n;j++)
    {
        if(pri[i]==pri[j])
        {
            if(bt[i]>bt[j])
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
   }

   printf("\nAfter Sorting on Brust Time:\n");

   printf("\nProc\tAT\tBt\tPri\n");
   for(i=0;i<n;i++)
   {
    printf("%d\t%d\t%d\t%d\n",p[i],at[i],bt[i],pri[i]);
   }

   

   wt[0]=0;
   for(i=0;i<n;i++)
   {
       wt[i+1]=wt[i]+bt[i];
       sum=sum+(wt[i]-at[i]);
       /*   wt[i+1]=wt[i]+bt[i];
       sum=sum+(wt[i]-at[i]);*/
   }

   wt[n]=wt[n-1]+bt[n-1];

   printf("\nWating Time:%d",sum);
   printf("\nAverage wating Time:%f",(float)sum/n);

   sum=0;
   for(i=0;i<n;i++)
   {
       tat[i]=wt[i]-at[i];
       sum=sum+(wt[i+1]-at[i]);/*
        tat[i]=wt[i]-at[i];
       sum=sum+(wt[i+1]-at[i]);*/
   }

   printf("\nTurnaround Time:%d",sum);
   printf("\nAverage Turnaround Time:%f",(float)sum/n);

   printf("\nGantt Chart");
   printf("\n-------------------------------------------\n");
   for(i=0;i<n;i++)
   {
       printf("| P%d\t",p[i]);
   }
printf("\n");
   for(i=0;i<=n;i++)
   {
       printf("%d\t",wt[i]);
   }

}