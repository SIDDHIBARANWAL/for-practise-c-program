let marks = [95,82,74,58,49,67,90];
let totalStudents = marks.length;
let passedStudents = 0;
let failedStudents = 0;
let totalMarks = 0;

console.log("Student Performance Summary:");

for (let i = 0; i < marks.length; i++)
{
    let grade;

    if (marks[i] >= 90) {
        grade = "A";
    } else if (marks[i] >= 80) {
        grade = "B";
    } else if (marks[i] >= 70) {
        grade = "C";
    } else if (marks[i] >= 60) {
        grade = "D";
    } else {
        grade = "F";
    }

    totalMarks += marks[i];

    if (marks[i] >= 60) {
        passedStudents++;
    } else {
        failedStudents++;
    }

    console.log("Student " + (i + 1) + ": " + marks[i] + " - Grade: " + grade);
}

console.log("------------------------------");
console.log("Total students: " + totalStudents);
console.log("Average score: " + (totalMarks / totalStudents).toFixed(2));
console.log("Passed students: " + passedStudents);
console.log("Failed students: " + failedStudents);
console.log("Total marks: " + totalMarks);