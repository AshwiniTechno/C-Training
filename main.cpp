#include <iostream>using namespace std;
class StudentManagementSystem{private:   //Variables cannot be directly accessed outside of the classstring name;
    int rollnumber;
    int mark1 , mark2 , mark3;
    public:
    //DefaultStudentManagementSystem(){name = "";
        rollnumber = 0 ;
        mark1 = mark2 = mark3 = 0;
    }// Parameterized ConstructorStudentManagementSystem(string n , int r , int m1, int m2 , int m3){name = n;
        rollnumber = r;
        mark1 = m1;
        mark2 = m2;
        mark3 = m3;
        
        
    }//Calculate total marksint CalculateTotal(){return mark1 + mark2 + mark3;
    }//Calculate Averagefloat CalculateAverage(){return CalculateTotal()/3.0;
    }//Calculate gradechar CalculateGrade(){float average =  CalculateAverage();
        if (average >= 90){return 'O';
        }else if (average >= 80){return 'A';
        }else if (average >=60){return 'B';
        }else{return 'C';
        }}// check pass or failvoid checkResult(){if(mark1 >=35 && mark2 >=35 && mark3 >= 35){cout << "Result : PASS"<< endl;
        }else{cout << "Result : FAIL"<< endl;
        }}//display the student details()void display(){cout << "\n-----------Student details--------------"<< endl;
        cout << "Student Name: "<< name << endl;
        cout << "Roll number: "<<rollnumber<< endl;
        cout << "Subject 1 : " << mark1 << endl;
        cout << "Subject 2: " << mark2<< endl;
        cout << "Subject 3: " << mark3<< endl;
        
        cout << "Total Marks :" <<  CalculateTotal() << "/300" << endl;
        cout << "Average : " << CalculateAverage() << endl;
        cout << "Grade:" <<  CalculateGrade() << endl;
        
        checkResult();
        cout << "-----------------------------------" << endl;
        
        
    }};
int main(){StudentManagementSystem students[50];
    int n ;

    cout << "----Student data ------------"<< endl;
    cout << "Enter the number of students: ";
    cin >> n;
    for(int i=0; i < n ; i++){string name;
        int rollnumber;
        int m1 , m2 , m3;
        cout << "\n Enter details of student " << i+1 << endl;
        cout << "Enter Student name: ";
        cin >> name;
        cout << "Ente rthe roll number : ";
        cin >> rollnumber;

        cout << "Ente the subject 1 mark : ";
        cin >> m1;
        cout << "Ente the subject 2 mark : ";
        cin >> m2;
        cout << "Ente the subject 3 mark : ";
        cin >> m3;
        students[i] = StudentManagementSystem(name , rollnumber , m1 , m2 , m3);
    }//Display the all the studentscout << "\n\n -----------------------All student Records---------------------"<< endl;
        for (int i = 0; i < n ; i++){students[i].display();
        }}}
 