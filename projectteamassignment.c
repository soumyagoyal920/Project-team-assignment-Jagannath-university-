#include <stdio.h>

//constant to store total students and total subjects
const int TOTAL_STUDENTS = 8;
const int TOTAL_SUBJECTS = 4;

//array for subject names
const char* subjects[] = {"English", 
    "Maths", 
    "Science",  
    "Computer"
};

//calculating student marks
void calculateStudentMarks(int subjectMarksArray[], int numSubjects, int* total, float* average) {
    int sum = 0;
    
    // 1. Loop through all 6 subject's marks and add them up
    for (int i = 0; i < numSubjects; i++) {
        sum = sum + subjectMarksArray[i];
    }

    // 2. Calculate the average
    //adding (float) to ensure the result is a float and not an integer
    float avg = (float)sum / numSubjects;

    // 3. Store the results back in main's variables using pointers
    *total = sum;
    *average = avg;
}

int main(){
    //using 2D Array to store students and their marks for each subject
    int marks [TOTAL_STUDENTS][TOTAL_SUBJECTS];
    int studenttotal;
    float studentaverage;

    //for storing the sum of all individual student averages
    float classaveragesum = 0.0;

    printf("STUDENT MARKS ENTRY SYSTEM. \n");
    printf("Please enter marks of all the %d students for %d subjects. \n\n", TOTAL_STUDENTS, TOTAL_SUBJECTS);

    //1. GET INPUT

    //Outer Loop: Repeats for each student
    for (int i=0; i < TOTAL_STUDENTS; i++){
       printf("--- Entering Marks for Student %d ---\n", i+1);
       
       //Inner Loop: Repeats for each subject for the current student
       for (int j=0; j < TOTAL_SUBJECTS; j++){
        printf("Enter marks for %s : ", subjects[j]);
        scanf("%d", &marks[i][j]);
       }
       printf("\n");
    }
    
    //2. DISPLAYS RESULT

    printf("\n\n===INDIVIDUAL STUDENT RESULTS.=== \n\n");

    //Loop through each student again to calculate and display their stats
    for (int i=0; i<TOTAL_STUDENTS; i++){
      
        //Call the function to calculate stats for the current student
        calculateStudentMarks (marks[i], TOTAL_SUBJECTS, &studenttotal, &studentaverage);

        //Display the result
        printf(" STUDENT %d : ", i+1);
        printf("\n Total Marks : %d", studenttotal);
        printf("\n Average : %.2f", studentaverage);

        //to show performance
        printf("\n Performance: ");
        if (studentaverage>=90){
            printf("Excellent. 50lpa job at google confirmed\n");
        } else if(studentaverage>=80){
            printf("Very Good. Pdhai kro vrna mummy maregi.\n");
        } else if(studentaverage>=60){
            printf("Good. pdhai kro vrna papa marenge\n");
        } else if (studentaverage>=50){
            printf("Average. apka kuch nhi hoskta aap out hojao\n");
        }
        else if (studentaverage>=40){
            printf("Needs Improvement. Phone ko aag lagao beta.With love\n");
        }
        else {
            printf("Fail. Call Parents<3.\n");
        }
        printf("\n");

        classaveragesum += studentaverage;
    }

    //3. DISPLAY OVERALL CLASS PERFORMANCE
    
    //calculataing the final class average from the sum of individual averages
    float finalclassaverage = classaveragesum/TOTAL_STUDENTS;
    printf("OVERALL CLASS AVERAGE: %.2f\n", finalclassaverage);
    return 0;
}