#include<iostream>
#include<string>
using namespace std;
//School Management System 
// student class
class student{
	public:
		// get data of students for class 1
		string name1[5];
		string rollno1[5];
		string contact1[5];
		
	void st1_in(){
		cout<<"Enter data of students of class 1"<<endl;
		cout<<"Enter data of student 1 "<<endl;
		for(int i=0;i<5;i++){
			cout<<"Enter name of student "<<i+1<<" : ";
			cin>>name1[i];
			cout<<"Enter Rollno of student "<<i+1<<" : ";
			cin>>rollno1[i];
			cout<<"Enter contact of student "<<i+1<<" : ";
			cin>>contact1[i];
			cout<<endl;
		}
	}
		// Get data of students for class 2
		string name2[5];
		string rollno2[5];
		string contact2[5];
		
	void st2_in(){
		cout<<"\nEnter data of students of class 2"<<endl;
		for(int i=0;i<5;i++){
			cout<<"Enter name of student "<<i+1<<" : ";
			cin>>name2[i];
			cout<<"Enter Rollno of student "<<i+1<<" : ";
			cin>>rollno2[i];
			cout<<"Enter contact of student "<<i+1<<" : ";
			cin>>contact2[i];
			cout<<endl;
			
		}
	}
		// get data of student for class 3
		string name3[5];
	    string rollno3[5];
		string contact3[5];
		
	void st3_in(){
		cout<<"\nEnter data of students of class 3"<<endl;
		for(int i=0;i<5;i++){
			cout<<"Enter name of student "<<i+1<<" : ";
			cin>>name3[i];
			cout<<"Enter Rollno of student "<<i+1<<" : ";
			cin>>rollno3[i];
			cout<<"Enter contact of student "<<i+1<<" : ";
			cin>>contact3[i];
			cout<<endl;
		} 
	}
		// Get data of students for class 4
		string name4[5];
		string rollno4[5];
		string contact4[5];
		
	void st4_in(){
		cout<<"\nEnter data of students of class 4"<<endl;
		for(int i=0;i<5;i++){
			cout<<"Enter name of student "<<i+1<<" : ";
			cin>>name4[i];
			cout<<"Enter Rollno of student "<<i+1<<" : ";
			cin>>rollno4[i];
			cout<<"Enter contact of student "<<i+1<<" : ";
			cin>>contact4[i];
			cout<<endl;
			
		}
	}
		// get data of students for class 5
		string name5[5];
		string rollno5[5];
		string contact5[5];
		
	void st5_in(){
		cout<<"\nEnter data of students of class 5"<<endl;
		for(int i=0;i<5;i++){
			cout<<"Enter name of student "<<i+1<<" : ";
			cin>>name5[i];
			cout<<"Enter Rollno of student "<<i+1<<" : ";
			cin>>rollno5[i];
			cout<<"Enter contact of student "<<i+1<<" : ";
			cin>>contact5[i];
			cout<<endl;
			
		} 
	}
};
// class teacher
class teacher:public student{
	public:
		string name_t[5];
		string qualification_t[5];
		string contact_t[5];
	void te_in(){
		cout<<"\nEnter data of  Total Teachers : "<<endl;
		for(int i=0;i<5;i++){
			cout<<"Enter name of teacher that will teach class "<<i+1<<" : ";
			cin>>name_t[i];
			cout<<"Enter qualification of teacher that will teach class "<<i+1<<" : ";
			cin>>qualification_t[i];
			cout<<"Enter contact of teacher that will teach class "<<i+1<<" : ";
			cin>>contact_t[i];
			
			cout<<endl;
		}
	}
		
};
class scheduling : public teacher {
	public:
		void class1(){
			cout<<"Class 1 will held at 10:00am to 12:00pm at room1 :"<<endl;
		}
		void class2(){
			cout<<"Class 2 will held at 10:00am to 12:00pm at room2 :"<<endl;
		}
		void class3(){
			cout<<"Class 3 will held at 09:00am to 12:00pm at room3 :"<<endl;
		}
		void class4(){
			cout<<"Class 4 will held at 09:00am to 12:00pm at room4 :"<<endl;
		}
		void class5(){
			cout<<"Class 5 will held at 08:00am to 12:00pm at room5 :"<<endl;
		}
};
int main(){
	scheduling sch;
	// for student data
	sch.st1_in();
	cout<<endl;
	sch.st2_in();
	cout<<endl;
	sch.st3_in();
	cout<<endl;
	sch.st4_in();
	cout<<endl;
	sch.st5_in();
	cout<<endl;
	//for teachers data
	sch.te_in();
	
	cout<<"\n\nNow its time of Report Generation "<<endl;
	
	// for class 1
	cout<<"\nData for class 1 \nTeacher data that will teach class 1 :"<<endl;
	cout<<sch.name_t[0]<<endl;
	cout<<sch.qualification_t[0]<<endl;
	cout<<sch.contact_t[0]<<endl;
	cout<<"\nData of students of class 1 "<<endl;
	for(int i=0;i<5;i++){
		cout<<sch.name1[i]<<endl;
		cout<<sch.rollno1[i]<<endl;
		cout<<sch.contact1[i]<<endl;
		cout<<"\nNext student"<<endl;
	}
	cout<<"Now limit is complete for class 1"<<endl;
	
	cout<<"\nScheduling for class 1"<<endl;
	sch.class1();
	
	// for class 2
	cout<<"\nData for class 2 \nTeacher data that will teach class 2 :"<<endl;
	cout<<sch.name_t[1]<<endl;
	cout<<sch.qualification_t[1]<<endl;
	cout<<sch.contact_t[1]<<endl;
	cout<<"\nData of students of class 2 "<<endl;
	for(int i=0;i<5;i++){
		cout<<sch.name2[i]<<endl;
		cout<<sch.rollno2[i]<<endl;
		cout<<sch.contact2[i]<<endl;
		cout<<"\nNext student"<<endl;
	}
	cout<<"\nNow limit is complete for class 2"<<endl;
	
	cout<<"Scheduling for class 2"<<endl;
	sch.class2();
	
	// for class 3
	cout<<"\nData for class 3 \nTeacher data that will teach class 3 :"<<endl;
	cout<<sch.name_t[2]<<endl;
	cout<<sch.qualification_t[2]<<endl;
	cout<<sch.contact_t[2]<<endl;
	cout<<"\nData of students of class 3 "<<endl;
	for(int i=0;i<5;i++){
		cout<<sch.name3[i]<<endl;
		cout<<sch.rollno3[i]<<endl;
		cout<<sch.contact3[i]<<endl;
		cout<<"\nNext student"<<endl;
	}
	cout<<"\nNow limit is complete for class 3"<<endl;
	
	cout<<"Scheduling for class 3"<<endl;
	sch.class3();
	
	// for class 4
	cout<<"\nData for class 4 \nTeacher data that will teach class 4 :"<<endl;
	cout<<sch.name_t[3]<<endl;
	cout<<sch.qualification_t[3]<<endl;
	cout<<sch.contact_t[3]<<endl;
	cout<<"\nData of students of class 4 "<<endl;
	for(int i=0;i<5;i++){
		cout<<sch.name4[i]<<endl;
		cout<<sch.rollno4[i]<<endl;
		cout<<sch.contact4[i]<<endl;
		cout<<"\nNext student"<<endl;
	}
	cout<<"\nNow limit is complete for class 4"<<endl;
	
	cout<<"Scheduling for class 4"<<endl;
	sch.class4();
	
	// for class 5
	cout<<"\nData for class 5 \nTeacher data that will teach class 5 :"<<endl;
	cout<<sch.name_t[4]<<endl;
	cout<<sch.qualification_t[4]<<endl;
	cout<<sch.contact_t[4]<<endl;
	cout<<"\nData of students of class 5 "<<endl;
	for(int i=0;i<5;i++){
		cout<<sch.name5[i]<<endl;
		cout<<sch.rollno5[i]<<endl;
		cout<<sch.contact5[i]<<endl;
		cout<<"\nNext student"<<endl;
	}
	cout<<"\nNow limit is complete for class 5"<<endl;
	
	cout<<"Scheduling for class 5"<<endl;
	sch.class5();
	
    return 0;
}
