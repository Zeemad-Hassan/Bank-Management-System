//   ------Bank Management System------

#include <iostream>
using namespace std;

int const MAX=100;

struct account{
	int id;
	string name;
	string type;
	int age;
	float balance;
};

void create(account a[], int &count){
	if(count>=100){
		cout<<"Maximum Number Of Accounts Reached "<<endl;
	}
	else{
		cout<<"Enter Your Account ID : ";
		cin>>a[count].id;
		
		cin.ignore();
		
		cout<<"Enter Your Name : ";
		getline (cin, a[count].name);
		cout<<"Enter Your Age : ";
		cin>>a[count].age;
		cout<<"Enter Your Account Type : ";     //Savings, Current, Deposit account, Assan Account;
		cin>>a[count].type;
		cout<<"Enter Your Account Balance : ";
		cin>>a[count].balance;
		
		count++;
		cout<<endl;
		cout<<"=========Account Created Successfully========="<<endl;
		cout<<endl;
	}
}

void display(account a[], int count){
	if(count==0){
		cout<<"No Account Has Been Created Yet "<<endl;
	}
	else{
	    cout<<endl;
		cout<<"=========All Accounts========="<<endl;
		cout<<endl;
		for(int i=0; i<count; i++){
			cout<<"Data Of Account "<<i+1<<endl;
			cout<<"ID"<<" "<<":"<<" "<<a[i].id<<endl;
			cout<<"Name"<<" "<<":"<<" "<<a[i].name<<endl;
			cout<<"Age"<<" "<<":"<<" "<<a[i].age<<endl;
			cout<<"Account Type"<<" "<<":"<<" "<<a[i].type<<endl;
			cout<<"Balance"<<" "<<":"<<" "<<a[i].balance<<endl;
		}
		
		cout<<"==================================="<<endl;
		cout<<endl;
	}
}

void search(account a[], int count){
	int search;
	if(count==0){
		cout<<"No Account Has Been Created Yet "<<endl;
	}
	else{
		cout<<"Enter Account ID You Want To Search : ";
		cin>>search;
		for(int i=0; i<count; i++){
			if(search==a[i].id){
				cout<<endl;
				cout<<"====Account Found===="<<endl;
				cout<<endl;
				
				cout<<"ID : "<<a[i].id<<endl;
				cout<<"Name : "<<a[i].name<<endl;
				cout<<"Age : "<<a[i].age<<endl;
				cout<<"Type : "<<a[i].type<<endl;
				cout<<"Balance : "<<a[i].balance<<endl;
				cout<<endl;
				cout<<"--------------------------------"<<endl;
				cout<<endl;
				
				return;
			}
			}
			cout<<"No Account Found Of This Id "<<endl;
		}
	}

void update(account a[], int count){
	int search;
	if(count==0){
		cout<<"No Account Has Been Created Yet "<<endl;
	}
	else{
	cout<<"Enter Account ID You Want To Update : ";
	cin>>search;
	for(int i=0; i<count; i++){
		if(search==a[i].id)
		{
			cout<<"Enter New Id : ";
			cin>>a[i].id;
			
			cin.ignore();
			
			cout<<"Enter New Name : ";
			getline (cin, a[i].name);
			cout<<"Enter New Age : ";
			cin>>a[i].age;
			cout<<"Enter New Account Type : ";
			cin>>a[i].type;
			cout<<"Enter New Balance : ";
			cin>>a[i].balance;
			
			cout<<"\n==========UPDATED SUCCESSFULLY==========\n";
			cout<<endl;
			
			return;
		}
	}
			cout<<"Account Not Found "<<endl;
}
}

void deposit(account a[], int count){
	int deposit;
	int jump;
	float amount;
	if(count==0){
		cout<<"No Account Has Been Created Yet "<<endl;
	}
	else{
	cout<<"Enter Account Id In which You Want To Deposit Money : ";
	cin>>deposit;
	for(int i=0; i<count; i++){
		if(deposit==a[i].id){
			jump:
			cout<<"Enter The Amount Of Money You Want To Deposit ";
			cin>>amount;
			if(amount<=0){
				cout<<"Enter A Valid Amount "<<endl;
				goto jump;
			}
			else{
				a[i].balance+=amount;
				
				cout<<"Amount Has Been Added To Your Account :"<<endl;
				cout<<"New Balance = "<<a[i].balance<<endl;
			} 
		}
	}
	cout<<"No Account Found Of This ID "<<endl;
}
}

void withdraw(account a[], int count){
	int withdraw;
	int jump;
	float amount;
	if(count==0){
		cout<<"No Account Has Been Created Yet "<<endl;
	}
	else{
	cout<<"Enter Account ID From Where You Want To Withdraw Money : ";
	cin>>withdraw;
	for(int i=0; i<count; i++){
		if(withdraw==a[i].id){
			jump:
			cout<<"Enter Amount to Withdraw : ";
			cin>>amount;
			if(amount<=0){
				cout<<"Enter A Valid Amount : "<<endl;
				
				goto jump;
			}
			else if(amount>a[i].balance){
				cout<<"Insufficient Balance : ";
				
				return;
			}
			else{
				a[i].balance-=amount;
				
				cout<<"Amount Withdrawn Successfully "<<endl;
				cout<<"New Balance = "<<a[i].balance<<endl;
			}
		}
	}
	cout<<"No Account Found Of This ID "<<endl;
}
}

void balance(account a[], int count){
	int id;
	if(count==0){
		cout<<"No Account Has Been Created Yet "<<endl;
	}
	else{
	cout<<"Enter ID You Want To Check Balance : ";
	cin>>id;
	for(int i=0; i<count; i++){
		if(id==a[i].id){
			cout<<"Name : "<<a[i].name<<endl;
			cout<<"Balance : "<<a[i].balance<<endl;
			
			return;
		}
	}
	cout<<"No Account Found Of This ID "<<endl;
}
}

void del(account a[], int &count){
	int id;
	if(count==0){
		cout<<"No Account Has Been Created Yet "<<endl;
	}
	else{
	cout<<"Enter The Id You Want To Delete : ";
	cin>>id;
	for(int i=0; i<count; i++){
		if(id==a[i].id){
			for(int j=i; j<count-1; j++){
				a[j]=a[j+1];
			}
			
			count--;
			
			cout<<"Account Deleted Succesfully : "<<endl;
			return;
		}
	}
	cout<<"No Account Found Of This ID "<<endl;
}
}

int main()
{
	account a[MAX];
	int count=0;
	int choice;

	jump:
	cout<<"===================================="<<endl;
        cout<<"1. Create Account"<<endl;
        cout<<"2. Display All Accounts"<<endl;
        cout<<"3. Search Account"<<endl;
        cout<<"4. Update Account"<<endl;
        cout<<"5. Deposit Money"<<endl;
        cout<<"6. Withdraw Money"<<endl;
        cout<<"7. Check Balance"<<endl;
        cout<<"8. Delete Account"<<endl;
        cout<<"9. To Exit"<<endl;
        cout<<"===================================="<<endl;
	
	cout<<"Enter Your Choice ";
	cin>>choice;
	
	switch(choice){
		case 1:
			create (a,count);
			goto jump;
		case 2:
			display (a,count);
			goto jump;
		case 3:
			search (a,count);
			goto jump;
		case 4:
			update (a,count);
			goto jump;
		case 5:
			deposit (a,count);
			goto jump;
		case 6:
			withdraw (a,count);
			goto jump;
		case 7:
			balance (a,count);
			goto jump;
		case 8:
			del (a, count);
			goto jump;
		case 9:
			break;
		default:
			cout<<"Enter A Valid Choice "<<endl;
			goto jump;
	}
	
	return 0;

}