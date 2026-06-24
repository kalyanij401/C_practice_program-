#include<mpi.h>
#include<stdio.h>
#include<stdlib.h>
 int main(int argc,char * argv[])
 {
 	int i,size,rank;
 	int data[1000],local_data[1000];
 	int local_result=0,final_result=0;
 	
 	MPI_Init(&argc ,&argv);
	MPI_Comm_rank(MPI_COMM_WORLD,&rank);
 	MPI_Comm_size(MPI_COMM_WORLD,&size);

 	
 	if(rank==0)
 	{
 		for(i=0;i<1000/size;i++)
 		{	 
 		data[i]=i+1;
 	   }
	 }

       MPI_Scatter(data,1000/size, MPI_INT,local_data,1000/size, MPI_INT,0,MPI_COMM_WORLD);
       
	 local_result = local_data[0];
	 for(i=0;i<1000/size;i++)
	 {
	 	if(local_data[i]>local_result)
	 	local_result = local_data[i];
	 }
	 
	 MPI_Reduce(&local_result, &final_result,1,MPI_INT ,MPI_MAX,0,MPI_COMM_WORLD);
	 
	 if(rank==0)
	 {
	 	printf("result=%d",final_result/1000.0);
	 	
	 	MPI_Finalize();
	 	return 0;
	 }
 }
