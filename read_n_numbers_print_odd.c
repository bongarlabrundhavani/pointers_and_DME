 // Read n numbers and find odd numbers and print them.

 #include<stdio.h>
 #include<stdlib.h>
 
 int** read_n_numbers()
 {
 	int numbers_count, numbers_counter, **ptr_number;
 	printf("Enter how many numbers you want to read for find odd numbers: ");
 	scanf("%d", &numbers_count);
 	ptr_number = (int**)malloc((numbers_count + 1) * sizeof(int*));
 	printf("Enter %d students marks:\n", numbers_count);
 	for (numbers_counter = 0; numbers_counter < numbers_count; numbers_counter++)
 	{
 		ptr_number[numbers_counter] = (int*)malloc(sizeof(int));
 		printf("Enter number %d of %d: ", numbers_counter + 1, numbers_count);
 		scanf("%d", ptr_number[numbers_counter]);
 	}
 	ptr_number[numbers_count] = (int*)malloc(sizeof(int));
 	*ptr_number[numbers_count] = 0;
 	return ptr_number;
 }

 void main()
 {
 	int count_of_numbers = 0, counter_of_numbers, **ptr_number;
 	ptr_number = read_n_numbers();
 	while (*ptr_number[count_of_numbers] != 0)
 	{
 		count_of_numbers += 1;
 	}
 	printf("Odd numbers of given %d numbers are:\n", count_of_numbers);
 	for (counter_of_numbers = 0; counter_of_numbers < count_of_numbers; counter_of_numbers ++)
 	{
 		if(*ptr_number[counter_of_numbers] % 2 == 1)
 		{
 			printf("%d ", *ptr_number[counter_of_numbers]);
 		}
 	}
 }