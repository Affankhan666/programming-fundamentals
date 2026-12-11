
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{+
    const int MAX = 5;

    // Student Information
    string name[MAX];
    string department[MAX];

    int rollNo[MAX];
    int semester[MAX];

    // Academic Information
    float math[MAX], programming[MAX], physics[MAX], english[MAX];
    float gpa[MAX];
    float studyHours[MAX];

    // Attendance and Assignments
    int totalClasses[MAX], attendedClasses[MAX];
    int totalAssignments[MAX], submittedAssignments[MAX];

    // Calculated Results
    float average[MAX];
    float attendancePercentage[MAX];
    float assignmentPercentage[MAX];

    char grade[MAX];

    // Data Entry Status
    bool marksEntered[MAX] = {};
    bool attendanceEntered[MAX] = {};
    bool performanceCalculated[MAX] = {};

    int choice;
    int count = 0;

    cout << fixed << setprecision(2);

    cout << "=====================================\n";
    cout << "    STUDENT PERFORMANCE PREDICTOR\n";
    cout << "=====================================\n";

    do
    {
        cout << "\n========== MAIN MENU ==========\n";
        cout << "1. Enter Student Information\n";
        cout << "2. Enter Academic Marks\n";
        cout << "3. Enter Attendance and Assignments\n";
        cout << "4. Calculate Student Performance\n";
        cout << "5. Display Student Reports\n";
        cout << "6. Display Class Summary\n";
        cout << "7. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:

                if (count < MAX)
                {
                    cin.ignore(1000, '\n');

                    cout << "\nEnter Student Name: ";
                    getline(cin, name[count]);

                    cout << "Enter Roll Number: ";
                    cin >> rollNo[count];

                    cin.ignore(1000, '\n');

                    cout << "Enter Department: ";
                    getline(cin, department[count]);

                    cout << "Enter Semester: ";
                    cin >> semester[count];

                    do
                    {
                        cout << "Enter Previous GPA (0-4): ";
                        cin >> gpa[count];

                        if (gpa[count] < 0 || gpa[count] > 4)
                        {
                            cout << "Invalid GPA! Enter between 0 and 4.\n";
                        }

                    } while (gpa[count] < 0 || gpa[count] > 4);

                    do
                    {
                        cout << "Enter Daily Study Hours (0-24): ";
                        cin >> studyHours[count];

                        if (studyHours[count] < 0 || studyHours[count] > 24)
                        {
                            cout << "Invalid Hours! Enter between 0 and 24.\n";
                        }

                    } while (studyHours[count] < 0 || studyHours[count] > 24);

                    marksEntered[count] = false;
                    attendanceEntered[count] = false;
                    performanceCalculated[count] = false;

                    count++;

                    cout << "\nStudent Information Saved Successfully!\n";
                }
                else
                {
                    cout << "\nMaximum 5 Students Allowed!\n";
                }

                break;

            case 2:

                if (count == 0)
                {
                    cout << "\nPlease Enter Student Information First!\n";
                }
                else
                {
                    for (int i = 0; i < count; i++)
                    {
                        cout << "\nStudent: " << name[i] << endl;

                        do
                        {
                            cout << "Mathematics Marks (0-100): ";
                            cin >> math[i];

                            if (math[i] < 0 || math[i] > 100)
                            {
                                cout << "Invalid Marks!\n";
                            }

                        } while (math[i] < 0 || math[i] > 100);

                        do
                        {
                            cout << "Programming Marks (0-100): ";
                            cin >> programming[i];

                            if (programming[i] < 0 || programming[i] > 100)
                            {
                                cout << "Invalid Marks!\n";
                            }

                        } while (programming[i] < 0 || programming[i] > 100);

                        do
                        {
                            cout << "Physics Marks (0-100): ";
                            cin >> physics[i];

                            if (physics[i] < 0 || physics[i] > 100)
                            {
                                cout << "Invalid Marks!\n";
                            }

                        } while (physics[i] < 0 || physics[i] > 100);

                        do
                        {
                            cout << "English Marks (0-100): ";
                            cin >> english[i];

                            if (english[i] < 0 || english[i] > 100)
                            {
                                cout << "Invalid Marks!\n";
                            }

                        } while (english[i] < 0 || english[i] > 100);

                        marksEntered[i] = true;
                        performanceCalculated[i] = false;
                    }

                    cout << "\nAcademic Marks Saved Successfully!\n";
                }

                break;

            case 3:

                if (count == 0)
                {
                    cout << "\nPlease Enter Student Information First!\n";
                }
                else
                {
                    for (int i = 0; i < count; i++)
                    {
                        cout << "\nStudent: " << name[i] << endl;

                        do
                        {
                            cout << "Total Classes: ";
                            cin >> totalClasses[i];

                            if (totalClasses[i] <= 0)
                            {
                                cout << "Total Classes must be greater than zero!\n";
                            }

                        } while (totalClasses[i] <= 0);

                        do
                        {
                            cout << "Attended Classes: ";
                            cin >> attendedClasses[i];

                            if (attendedClasses[i] < 0 ||
                                attendedClasses[i] > totalClasses[i])
                            {
                                cout << "Invalid Attendance! Try Again.\n";
                            }

                        } while (attendedClasses[i] < 0 ||
                                 attendedClasses[i] > totalClasses[i]);

                        do
                        {
                            cout << "Total Assignments: ";
                            cin >> totalAssignments[i];

                            if (totalAssignments[i] <= 0)
                            {
                                cout << "Total Assignments must be greater than zero!\n";
                            }

                        } while (totalAssignments[i] <= 0);

                        do
                        {
                            cout << "Submitted Assignments: ";
                            cin >> submittedAssignments[i];

                            if (submittedAssignments[i] < 0 ||
                                submittedAssignments[i] > totalAssignments[i])
                            {
                                cout << "Invalid Assignment Record! Try Again.\n";
                            }

                        } while (submittedAssignments[i] < 0 ||
                                 submittedAssignments[i] > totalAssignments[i]);

                        attendanceEntered[i] = true;
                        performanceCalculated[i] = false;
                    }

                    cout << "\nAttendance and Assignment Data Saved!\n";
                }

                break;

            case 4:

                if (count == 0)
                {
                    cout << "\nNo Student Records Found!\n";
                }
                else
                {
                    int calculatedCount = 0;

                    for (int i = 0; i < count; i++)
                    {
                        if (marksEntered[i] && attendanceEntered[i])
                        {
                            average[i] = (math[i] + programming[i] +
                                          physics[i] + english[i]) / 4;

                            attendancePercentage[i] =
                                (attendedClasses[i] * 100.0) /
                                totalClasses[i];

                            assignmentPercentage[i] =
                                (submittedAssignments[i] * 100.0) /
                                totalAssignments[i];

                            if (average[i] >= 80)
                            {
                                grade[i] = 'A';
                            }
                            else if (average[i] >= 70)
                            {
                                grade[i] = 'B';
                            }
                            else if (average[i] >= 60)
                            {
                                grade[i] = 'C';
                            }
                            else if (average[i] >= 50)
                            {
                                grade[i] = 'D';
                            }
                            else
                            {
                                grade[i] = 'F';
                            }

                            performanceCalculated[i] = true;
                            calculatedCount++;

                            cout << "\nPerformance Calculated for "
                                 << name[i] << endl;
                        }
                        else
                        {
                            cout << "\nIncomplete Records for "
                                 << name[i] << endl;

                            cout << "Please enter both academic marks "
                                 << "and attendance information.\n";
                        }
                    }

                    cout << "\nTotal Students Calculated: "
                         << calculatedCount << endl;
                }

                break;

            case 5:

                if (count == 0)
                {
                    cout << "\nNo Student Records Found!\n";
                }
                else
                {
                    for (int i = 0; i < count; i++)
                    {
                        if (performanceCalculated[i])
                        {
                            cout << "\n================================\n";
                            cout << "       STUDENT REPORT\n";
                            cout << "================================\n";

                            cout << "Name: " << name[i] << endl;
                            cout << "Roll Number: " << rollNo[i] << endl;
                            cout << "Department: " << department[i] << endl;
                            cout << "Semester: " << semester[i] << endl;

                            cout << "\n--- Academic Marks ---\n";

                            cout << "Mathematics: " << math[i] << endl;
                            cout << "Programming: " << programming[i] << endl;
                            cout << "Physics: " << physics[i] << endl;
                            cout << "English: " << english[i] << endl;

                            cout << "\nAverage: " << average[i] << "%" << endl;
                            cout << "Grade: " << grade[i] << endl;

                            cout << "\n--- Attendance and Assignments ---\n";

                            cout << "Attendance: "
                                 << attendancePercentage[i] << "%" << endl;

                            cout << "Assignment Submission: "
                                 << assignmentPercentage[i] << "%" << endl;

                            cout << "\n--- Other Information ---\n";

                            cout << "Previous GPA: " << gpa[i] << endl;
                            cout << "Daily Study Hours: "
                                 << studyHours[i] << endl;

                            cout << "\n--- Performance Prediction ---\n";

                            if (average[i] < 50 &&
                                attendancePercentage[i] < 60)
                            {
                                cout << "HIGH ACADEMIC RISK\n";
                                cout << "Suggestion: Immediate academic support needed.\n";
                            }
                            else if (average[i] < 50 ||
                                     assignmentPercentage[i] < 50)
                            {
                                cout << "ACADEMIC RISK\n";
                                cout << "Suggestion: Improve marks and assignment performance.\n";
                            }
                            else if (attendancePercentage[i] < 60)
                            {
                                cout << "ATTENDANCE WARNING\n";
                                cout << "Suggestion: Attend more classes.\n";
                            }
                            else if (average[i] >= 80 &&
                                     attendancePercentage[i] >= 85 &&
                                     assignmentPercentage[i] >= 80)
                            {
                                cout << "EXCELLENT PERFORMANCE\n";
                                cout << "Suggestion: Keep up the good work.\n";
                            }
                            else if (average[i] >= 70)
                            {
                                cout << "GOOD PERFORMANCE\n";
                                cout << "Suggestion: Maintain your performance.\n";
                            }
                            else if (average[i] >= 60)
                            {
                                cout << "AVERAGE PERFORMANCE\n";
                                cout << "Suggestion: Work harder to improve.\n";
                            }
                            else
                            {
                                cout << "NEEDS IMPROVEMENT\n";
                                cout << "Suggestion: Focus more on studies.\n";
                            }

                            cout << "\n--- Weak Subject Detection ---\n";

                            float lowest = math[i];
                            string weakSubject = "Mathematics";

                            if (programming[i] < lowest)
                            {
                                lowest = programming[i];
                                weakSubject = "Programming";
                            }

                            if (physics[i] < lowest)
                            {
                                lowest = physics[i];
                                weakSubject = "Physics";
                            }

                            if (english[i] < lowest)
                            {
                                lowest = english[i];
                                weakSubject = "English";
                            }

                            cout << "Weakest Subject: "
                                 << weakSubject << endl;

                            cout << "Lowest Marks: " << lowest << endl;

                            cout << "================================\n";
                        }
                        else
                        {
                            cout << "\nReport not available for "
                                 << name[i] << ".\n";

                            cout << "Please complete the data and calculate performance first.\n";
                        }
                    }
                }

                break;

            case 6:

                if (count == 0)
                {
                    cout << "\nNo Student Records Found!\n";
                }
                else
                {
                    float classAverage = 0;
                    int topper = -1;
                    int calculatedCount = 0;

                    for (int i = 0; i < count; i++)
                    {
                        if (performanceCalculated[i])
                        {
                            classAverage += average[i];
                            calculatedCount++;

                            if (topper == -1 ||
                                average[i] > average[topper])
                            {
                                topper = i;
                            }
                        }
                    }

                    if (calculatedCount == 0)
                    {
                        cout << "\nNo Calculated Student Records Found!\n";
                    }
                    else
                    {
                        classAverage = classAverage / calculatedCount;

                        cout << "\n======= CLASS SUMMARY =======\n";

                        cout << "Total Registered Students: "
                             << count << endl;

                        cout << "Students Calculated: "
                             << calculatedCount << endl;

                        cout << "Class Average: "
                             << classAverage << "%" << endl;

                        cout << "Topper Name: "
                             << name[topper] << endl;

                        cout << "Topper Average: "
                             << average[topper] << "%" << endl;
                    }
                }

                break;

            case 7:

                cout << "\nThank you for using Student Performance Predictor!\n";
                break;

            default:

                cout << "\nInvalid Choice! Please Try Again.\n";
        }

    } while (choice != 7);

    return 0;
}
