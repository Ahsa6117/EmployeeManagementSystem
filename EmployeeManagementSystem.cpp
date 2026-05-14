#include <iostream>
#include <iomanip>
#include <string>
#include <cstring>
using namespace std;

struct comp {
    string name[20] = {"ahsan Ch", "mohsin ali"};
    string city[20] = {"Lahore", "islamabad"};
    string address[20] = {"12-B house", "saddar colony"};
    string education[20] = {"B.SC Software Engineering", "B.SC Software Engineering"};
    string join[20] = {"2-nov-2023", "4-dec-2023"};
    string birth[20] = {"2-nov-2023", "4-dec-2023"};
    string skill[20] = {"web dev", "Operating system"};
    string title[20] = {"Senior", "Senior"};
    string pass[20]={"123","456"};
    string CNIC[20]={"321212121", "12322222"};
    string compnum[20]={"23-j-111","23-j-122"};
    long long phone[20] = {031211121, 02321211}; 
    int j=2;
    bool found=false;
    bool c=false;
void add()
{ 
	
	if(j>=0 && j<=20)
	{
		cin.ignore();
	cout<<"name ";
	getline(cin,name[j]);
	cout<<"city ";
	cin>>city[j];
	cout<<"address ";
	cin>>address[j];
	cout<<"education ";
	cin>>education[j];
	cout<<"joining date ";
	cin>>join[j];
	cout<<"birth ";
	cin>>birth[j];
	cout<<"skill ";
	cin>>skill[j];
	cout<<"title ";
	cin>>title[j];
	cout<<"phone ";
	cin>>phone[j];
	cout<<"company number ";
	cin>>compnum[j];
	cout<<"CNIC ";
	cin>>CNIC[j];
	cout<<"password ";
	cin>>pass[j];
	j++;
	}}	

     void display() {
        cout << left << setw(5) << "No" << setw(15) << "Name" << setw(15) << "City"
             << setw(20) << "Address" << setw(30) << "Education" << setw(15) << "Join Date"
             << setw(15) << "Birth Date" << setw(20) << "Skill" << setw(15) << "Title"
             << setw(15) << "Phone" <<setw(15)<<"Compnay Number"<<setw(15)<<"CNIC"<< endl ;

        for (int i = 0; i < j; i++) {
            cout << left << setw(5) << i + 1 << setw(15) << name[i] << setw(15) << city[i]
                 << setw(20) << address[i] << setw(30) << education[i] << setw(15) << join[i]
                 << setw(15) << birth[i] << setw(20) << skill[i] << setw(15) << title[i]
                 << setw(15) << phone[i] <<setw(15)<<compnum[i]<<setw(15)<<CNIC[i]<< endl;
        }
    }

    void search()
    {
    	string nam;
    	c:
    	  cout<<"enter a name ";
    	  cin>>nam;
    	  for(int i=0;i<j;i++)
    	  {
    	  	    	  	
							if(compnum[i]==nam)
    	  	{
    	  		cout<<"it is found ";
    	  		cout << "name" << setw(15) << "city" << setw(20) << "address" << setw(30)
                     << "education" << setw(20) << "join" << setw(20) << "birth" << setw(20)
                     << "skill" << setw(20) << "title" << setw(20)  << "phone" <<setw(15)<<"company number"<<setw(15)<<"CNIC"<< endl;
	            cout << name[i] << setw(15) << city[i] << setw(20) << address[i] << setw(30)
                     << education[i] << setw(20) << join[i] << setw(20) << birth[i] << setw(20)
                     << skill[i] << setw(20) << title[i] << setw(20) << phone[i] <<compnum[i]<<CNIC[i]<< endl;		  
			  break;
			  }
			  
		  }
		  found=true;
		  if(!found)
			  {
			  	cout<<"wrong try again";
			  	goto c;
			  }
		  
	}
	void edit()
	{ string b;
	bool c=false;
	string x;
		cout<<"enter a name ";
		cin>>b;
		for(int i=0;i<j;i++)
		{
	    while(true)
	    { 
	    	if(compnum[i]==b)
	    	{ c=true;
	    		string x;
	    		cout<<"Name, Press 1 "<<endl;
	    		cout<<"City Press 2"<<endl;
	    		cout<<"address, Press 3"<<endl;
	    		cout<<"education, Press 4"<<endl;
	    		cout<<"title, Press 5"<<endl;
	    		cout<<"skill, Press 6"<<endl;
	    		cout<<"joining date, Press 7"<<endl;
	    		cout<<"birth date, Press 8"<<endl;
	    		cout<<"CNIC , Press 9 "<<endl;
	    		cout<<"Company number , press z "<<endl;
	    		cout<<"Press 0 for exit ";
	    		cout<<"what do you want to change ";
	    		cin>>x;
	    		
	    		if(x=="1")
				{
				    cin>>name[i];
						
					}
				else if(x=="2")
				{
					cin>>city[i];
					}
				else if(x=="3")
				{
					cin>>address[i];
						}		
				else if(x=="4")
				{
					cin>>education[i];
						}		
				else if(x=="5")
				{
					cin>>title[i];
						}		
				else if(x=="6")
				{
					cin>>skill[i];
						}		
				else if(x=="7")
				{
					cin>>join[i];
						}	
				else if(x=="8")
				{
					cin>>birth[i];
							}
				else if(x=="9")
				{
					cin>>CNIC[i];
						}
				else if(x=="z")
				{
					cin>>compnum[i];
						}		
	              else if(x=="0")
	              {
	              	cout<<"record updated successfully";
	              	break;
				  }
				  else{
				  	cout<<"wrong ,try again ";
				  }
				  
		}
	}
	break;
	}
	if(!c)
	{
		cout<<"not found ";
	}
	}
	void delet() {
    string na;
    cout << "Enter company number to delete record: ";
    cin >> na;
    for (int i = 0; i < j; i++) {
        if (compnum[i] == na) {
            // Shift all subsequent records one position up
            for (int k = i; k < j - 1; k++) {
                name[k] = name[k + 1];
                phone[k] = phone[k + 1];
                city[k] = city[k + 1];
                title[k] = title[k + 1];
                education[k] = education[k + 1];
                birth[k] = birth[k + 1];
                join[k] = join[k + 1];
                address[k] = address[k + 1];
                skill[k] = skill[k + 1];
                pass[k]=pass[k+1];
                CNIC[k]=CNIC[k+1];
                compnum[k]=compnum[k+1];
            }
            j--;  // Decrement the record count
            c = true;
            cout << "Record deleted successfully.\n";
            break;
        }
    }
    if (!c) {
        cout << "Record not found.\n";
    }
}

};

int main() {
    comp c;
    int x,as,bv;
    int y,z;
    string q,n,m,b,ua,pa;
    do{
    cout<<"Press 1 for employee "<<endl;
    cout<<"press 2 for customer "<<endl;
    cout<<"press 3 for exit "<<endl;
    cout<<"enter your choice ";
    cin>>y;
    if(y==1)
    
    {
	  ww: 
	  mn:
	cout<<"Press 1 for Login "<<endl;
	cout<<"Press 2 for create user name and password "<<endl;
	cin>>z;
	   
	if(z==1)
	{
    	cout<<"enter user name  ";
    	cin>>q;
    	cout<<"enter password  ";
    	cin>>n;
}
      else if(z==2)
      {
      	cout<<"enter  user name ";
      	cin>> m;
      	cout<<"enter password ";
      	cin>>b;
      	cout<<"Your login is setup ";
      	goto ww;
	  }
	  else{
	  	cout<<"wrong user name and password, please try again ";
	  	goto mn;
	  }

    	if((q=="admin"&& n=="admin")||(q==m && n==b))
    	{ 
    do{
    	cout<<"Press 1 for add "<<endl;
    	cout<<"press 2 for edit "<<endl;
    	cout<<"Press 3 for display "<<endl;
    	cout<<"Press 4 for search "<<endl;
    	cout<<"Press 5 for delete "<<endl;
    	cout<<"Press 6 From exit "<<endl;
    	cin>>as;
    if(as==1)
	{	
    c.add();
    
	}
	else if(as==2)
	{
    c.edit();
    
}
    else if(as==3)
    {
    c.display();
    
}   
    else if(as==4)
    {
    c.search();
    
}   
    else if(as==5)
    {
   c.delet();
}  
    else if(as>6)
    {
    	cout<<"invalid key pls try again ";
	}
   }while(as!=6);}}
   else if(y==2)
   {
   int qp;
   bool kc=false;
   	    
   	    cout<<"enter user name ";
		 cin>>ua;
		 cout<<"password";
		 cin>>pa;
   	  for(int i=0;i<c.j;i++)
   	  {
   	  
   	  	//cout<<"If you update the password then click 1 ,other wise click 2 for  enter name and password "<<endl;
		 if(c.compnum[i]==ua && c.pass[i]==pa)
		 {
	         kc=true;
	         
        cout << left << setw(15) << "No" << setw(20) << "Name" << setw(30) << "City"
             << setw(30) << "Address" << setw(30) << "Education" << setw(15) << "Join Date"
             << setw(15) << "Birth Date" << setw(20) << "Skill" << setw(15) << "Title"
             << setw(15) << "Phone" <<setw(15)<<"CNIC"<<setw(15)<<"Compnay Number"<< endl ;

    	  		cout << c.name[i] << setw(15) << c.city[i] << setw(20) << c.address[i] << setw(30)
                     << c.education[i] << setw(20) << c.join[i] << setw(20) << c.birth[i] << setw(20)
                     << c.skill[i] << setw(20) << c.title[i] << setw(20) << dec << c.phone[i] <<c.CNIC[i]<<c.compnum[i]<< endl;
		              break;	 	 	
		 }
	}
	if(!kc){
       cout<<"failed ";
	}}
		 
		
		 else if(y>3)
		 {
		 	cout<<"please try again ";
		 }
	}while(y!=3);
		 
   
   
    return 0;
}