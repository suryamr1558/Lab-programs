#include <stdio.h>
int main() {
int marks, m1, m2, m3, m4, m5;
// Input marks
printf("Enter student's marks in 5 subjects (0-100): ");
scanf(" %d %d %d %d %d ", &m1, &m2, &m3, &m4, &m5);
marks = (m1 + m2 + m3 + m4 + m5 ) / 5 ;
if (marks < 0 || marks > 100) {
printf("Invalid marks! Please enter a value between 0 and 100.\n");
return 0;
}
if (marks >= 90) {
printf("Grade: A\n");
}
else if (marks >= 75) {
printf("Grade: B\n");
}
else if (marks >= 60) {
printf("Grade: C\n");
}

else if (marks >= 50) {
printf("Grade: D\n");
}
else {
printf("Grade: F\n");
}
return 0;
}