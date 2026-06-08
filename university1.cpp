#include<iostream>
using namespace std;
main(){
    string st1_name,st2_name;
    float st1_matric,st1_fsc,st1_ecat;
    float st2_matric,st2_fsc,st2_ecat;


    cout<<"***********************************************************************"<<endl;
    cout<<"*                 university  admission management system             *"<<endl;
    cout<<"***********************************************************************"<<endl;
    cout<<"main menu>:"<<endl;
    cout<<"select the one option from followings---:"<<endl;
    cout<<"1- add new student "<<endl;
    cout<<"2- view all student"<<endl;
    cout<<"3- print the records in merit order"<<endl;
    cout<<"4- exit"<<endl;
    cout<<"your option  :";
    int option;
    cin>>option;
    if(option==1){
        cout<<"enter student 1 name :";
        cin>>st1_name;
        cout<<"enter student1 matric marks : ";
        cin>>st1_matric;
        cout<<"enter student1 fsc: ";
        cin>>st1_fsc;
        cout<<"enter your ecat marks: ";
        cin>>st1_ecat;
    }
    if(option==2){
        cout<<"you do not have any record yet.."<<endl;

    }
    if(option==3){
        cout<<"you do not have any record yet.."<<endl;
     
    }
    cout<<"***********************************************************************"<<endl;
    cout<<"*                 university  admission management system             *"<<endl;
    cout<<"***********************************************************************"<<endl;
    cout<<"main menu>:"<<endl;
    cout<<"select the one option from followings---:"<<endl;
    cout<<"1- add new student "<<endl;
    cout<<"2- view all student"<<endl;
    cout<<"3- print the records in merit order"<<endl;
    cout<<"4- exit"<<endl;
    cout<<"your option  :";
    cin>>option;
    
    if(option==1){
        cout<<"enter student2 name :";
        cin>>st2_name;
        cout<<"enter student2 matric marks : ";
        cin>>st2_matric;
        cout<<"enter student2 fsc: ";
        cin>>st2_fsc;
        cout<<"enter your ecat marks: ";
        cin>>st2_ecat;
    }
    if(option==2){
        cout<<st1_name<<"\t"<<st1_matric<<"\t"<<st1_fsc<<"\t"<<st1_ecat<<endl;

    }
    if(option==3){
        cout<<"you do not have any record yet.."<<endl;
     
    }


    // third time......................//


    cout<<"***********************************************************************"<<endl;
    cout<<"*                 university  admission management system             *"<<endl;
    cout<<"***********************************************************************"<<endl;
    cout<<"main menu>:"<<endl;
    cout<<"select the one option from followings---:"<<endl;
    cout<<"1- add new student "<<endl;
    cout<<"2- view all student"<<endl;
    cout<<"3- print the records in merit order"<<endl;
    cout<<"4- exit"<<endl;
    cout<<"your option  :";
    cin>>option;
    
    if(option==1){
        cout<<" you dont add more students.......";
        
    }
    if(option==2){
        cout<<st1_name<<"\t"<<st1_matric<<"\t"<<st1_fsc<<"\t"<<st1_ecat<<endl;
        cout<<st2_name<<"\t"<<st2_matric<<"\t"<<st2_fsc<<"\t"<<st2_ecat<<endl;

    }
    if(option==3){
       float merit1=st1_matric+st1_fsc+st1_ecat *0.8;
       float merit2=st2_matric+st2_fsc+st2_ecat *0.8;
       if(merit1>merit2 ){
        cout<<st1_name<<"\t"<<st1_matric<<"\t"<<st1_fsc<<"\t"<<st1_ecat<<endl;
        cout<<st2_name<<"\t"<<st2_matric<<"\t"<<st2_fsc<<"\t"<<st2_ecat<<endl;

       }
       else{
        cout<<st2_name<<"\t"<<st2_matric<<"\t"<<st2_fsc<<"\t"<<st2_ecat<<endl;
        cout<<st1_name<<"\t"<<st1_matric<<"\t"<<st1_fsc<<"\t"<<st1_ecat<<endl;


       }

     
    }
    

    
    
    

   
    


}
    
   


