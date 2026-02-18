// Group number 1 

// Created by ** Muhammad Ammar Tahir  ( 2023-ag-9860 ) **

// Hospital Management System 
#include<iostream>
using namespace std;

// class of doctor that will deal with all data of doctors
class doctor{
	public:
	string name_d[5];
	string specification_d[5];
	// method for first doctor data	
	void doct1(){
		name_d[0]="Srno. 1. Dr.Saim Ayub";
		specification_d[0]="Surgical specialist";
		// Treat all surgeries of body
		cout<<name_d[0]<<"  ( "<<specification_d[0]<<" )\n"<<endl;
		
	}
	// method for second doctor data
	void doct2(){
		name_d[1]="Srno. 2. Dr.Maya Ali";
		specification_d[1]="Pulmonologist";
		// Treat lungs , Asthma and respiratory issue
		cout<<name_d[1]<<"  ( "<<specification_d[1]<<" )\n"<<endl;
		
	}
	// method for third doctor data
	void doct3(){
		name_d[2]="Srno. 3. Dr.Sana javeed";
		specification_d[2]="Cardiologist";
		// Treat hearts related issue
		cout<<name_d[2]<<"  ( "<<specification_d[2]<<" )\n"<<endl;
		
	}
	// method for fourth doctor data
	void doct4(){
		name_d[3]="Srno. 4. Dr.Danish Taimoor";
		specification_d[3]="Nephrologist";
		// Treat Kidney related issue
		cout<<name_d[3]<<"  ( "<<specification_d[3]<<" )\n"<<endl;
		
	}
	// method for fifth doctor data
	void doct5(){
		name_d[4]="Srno. 5. Dr.Ayeza Khan";
		specification_d[4]="Diabetologist";
		// Treat Diabetes and related issue
		cout<<name_d[4]<<"  ( "<<specification_d[4]<<" )\n"<<endl;
		
	}
};

// class of patient that will deal all the data of patient
// patients class is inherited with doctor class
class patients:public doctor{
	public:
	string name_p[20];
	string contact_p[20];
	string cnic_p[20];
	int ij=0;
	// method to get all patient data
    void p_in(){
        cout<<"Enter patient name : ";
	    cin>>name_p[ij];
	    cout<<"Enter patient contact : ";
	    cin>>contact_p[ij];
	    cout<<"Enter patient CNIC : ";
	    cin>>cnic_p[ij];
	    ij++;
	}
	
};

// class of appointment that will deal all the appointment of patient with doctor
// appointment class is inherited with patients class
class appointment:public patients{
	    int a1=1;
		int a2=1;
		int a3=1;
		int a4=1;
		int a5=1;
	public:
		doctor doc;
		// method that will assign all the appointment of doctor 1 to patients
		void apt1_in(){
			if(a1<5){
				cout<<"Your Appointment with \n";
				doc.doct1();
				cout<<"At Surgery Department at "<<a1<<"pm to "<<a1+1<<"pm"<<endl;
				a1++;
			}
			else{
				cout<<"Today limit is completed you should visit our Hospital Next Day\n";
			}
			
		}
		// method that will assign all the appointment of doctor 2 to patients
		void apt2_in(){
			if(a2<5){
				cout<<"Your Appointment with \n";
				doc.doct2();
				cout<<"At Pulmonology Department at "<<a2<<"pm to "<<a2+1<<"pm"<<endl;
				a2++;
			}
			else{
				cout<<"Today limit is completed you should visit our Hospital Next Day\n";
			}
			
		}
		// method that will assign all the appointment of doctor 3 to patients
		void apt3_in(){
			if(a3<5){
				cout<<"Your Appointment with \n";
				
				doc.doct3();
				cout<<"At Cardiology Department at "<<a3<<"pm to "<<a3+1<<"pm"<<endl;
				a3++;
			}
			else{
				cout<<"Today limit is completed you should visit our Hospital Next Day\n";
			}
			
		}
		// method that will assign all the appointment of doctor 4 to patients
		void apt4_in(){
			if(a4<5){
				cout<<"Your Appointment with \n";
				doc.doct4();
				cout<<"At Nephrology Department at "<<a4<<"pm to "<<a4+1<<"pm"<<endl;
				a4++;
			}
			else{
				cout<<"Today limit is completed you should visit our Hospital Next Day\n";
			}
			
		}
		// method that will assign all the appointment of doctor 5 to patients
		void apt5_in(){
			if(a5<5){
				cout<<"Your Appointment With \n";
				doc.doct5();
				cout<<"At Diabetology Department at "<<a5<<"pm to "<<a5+1<<"pm"<<endl;
				a5++;
			}
			else{
				cout<<"Today limit is completed you should visit our Hospital Next Day\n";
			}
			
		}
		
};

//  billing classes and methode that will deal all the billing process 
class billing_d1{
	public:
		const int v=1800;
		void do1_bl(){
			cout<<"Your total bill is : "<<v<<endl;
		}
};
class billing_d2:public billing_d1{
	public:
		const int w=1400;
		void do2_bl(){
			cout<<"Your total bill is : "<<w<<endl;
		}
};
class billing_d3:public billing_d2{
	public:
		const int x=2000;
		 void do3_bl(){
		 	cout<<"Your total bill is : "<<x<<endl;
		 }
};
class billing_d4:public billing_d3{
	public:
		const int y=1700;
		void do4_bl(){
			cout<<"Your total bill is : "<<y<<endl;
		}
};
class billing_d5:public billing_d4{
	public:
		const int z=1500;
		void do5_bl(){
			cout<<"Your total bill is : "<<z<<endl;
		}
	
};

// function that will deal all appointments of patients with doctor 
// and generate patients bill

void cal_fun(appointment &apt){   // Pass by reference for persistence
    
    billing_d5 d5;
	
	apt.p_in();     // for enter patient data
	
	cout<<"\nSelect your desired doctor \n\n";
	apt.doct1();
	apt.doct2();
	apt.doct3();
	apt.doct4();
	apt.doct5();
	
	int srno;
	cout<<"\nyou want to check up  Enter doctor srno.  : ";
	cin>>srno;
	
	if(srno==1){
		apt.apt1_in();
		d5.do1_bl();
	}
	else if(srno==2){
		apt.apt2_in();
		d5.do2_bl();
	}
	else if(srno==3){
		apt.apt3_in();
		d5.do3_bl();
	}
	else if(srno==4){
		apt.apt4_in();
		d5.do4_bl();
	}
	else if(srno==5){
		apt.apt5_in();
		d5.do5_bl();
	}
	else{
		cout<<"You enter invalid srno."<<endl;
	}
}

int main(){
	appointment apt;
	cout<<"WELLCOME TO OUR HOSPITAL \n"<<endl;
	cal_fun(apt);
	char y;
	for(int i=0;i<20;i++){
		cout<<"\nDo You want to proceed more ?? \n  ( Y / N ) : ";
		cin>>y;
		if(y=='y'||y=='Y'){
			cout<<endl;
			cal_fun(apt);   // Pass by reference for persistence
		}
		else{
			return 0;
		}
		
	}
	return 0;
}
