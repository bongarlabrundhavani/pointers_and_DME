 // Write a C program to rean n marks in function and it returns address of n marks and count to main .

 #include<stdio.h>
 #include<stdlib.h>
 
 int** read_n_marks()
 {
 	int count_of_students, counter_of_students, **ptr_marks;
 	printf("Enter how many students marks you want to read: ");
 	scanf("%d", &count_of_students);
 	ptr_marks = (int**)malloc((count_of_students + 1) * sizeof(int*));
 	printf("Enter %d students marks:\n", count_of_students);
 	for(counter_of_students = 0; counter_of_students < count_of_students; counter_of_students++)
 	{
 		ptr_marks[counter_of_students] = (int*)malloc(sizeof(int));
 		printf("Enter student %d marks: ", counter_of_students + 1);
 		scanf("%d", ptr_marks[counter_of_students]);
 	}
 	ptr_marks[count_of_students] = (int*)malloc(sizeof(int));
 	*ptr_marks[count_of_students] = 0;
 	return ptr_marks;
 }

 void main()
 {
 	int **ptr_marks, count = 0, counter;
 	ptr_marks = read_n_marks();
 	while (*ptr_marks[count] != 0)
 	{
 		count += 1;
 	}
 	printf("%d srudents marks are:\n", count);
 	for (counter = 0; counter < count; counter++)
 	{
 		printf("Student %d marks is %d.\n", counter + 1, *ptr_marks[counter]);
 	}
 }