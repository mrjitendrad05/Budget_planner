#include<iostream>
#include<fstream>
using namespace std;

struct Vendor
{
    string vendorName;
    string category;
    int quantity;
    int unitPrice;
}; 

class Expense
{
    public:
    string category;
    int amount;
};

class planner: public Expense
{
    public:
    int total_expense=0;
    int total_budget;
    int i=0; // for Expense
    int j=0; //for vendor
    Expense E[100];
    Vendor V[100];

    planner()
    {
        cout<<"========================================"<<endl;
        cout<<"       EVENT BUDGET & VENDOR PLANNER    "<<endl;
        cout<<"========================================"<<endl;
        cout<<"    Welcome to Event Budget Planner     "<<endl<<endl;
        cout<<"Enter Total Event Budget: ";
        cin>>total_budget;
        if(total_budget<=0)
        {
            cout<<"*******Budget is invalid.********"<<endl<<endl;
            planner();
        }
        cout<<endl;
        cout<<"Budget Set Successfully"<<endl;
        cout<<"Your Total Budget is Rs. : "<<total_budget<<endl<<endl;
        cout<<"========================================"<<endl;
        cout<<"                MAIN MENU               "<<endl;
    }  
    
    ~planner()
    {
        cout<<"========================================"<<endl;
        cout<<"                EXIT                    "<<endl;
        cout<<"========================================"<<endl<<endl;
        cout<<"Thank You for Using\nEvent Budget & Vendor Cost Planner"<<endl<<endl;
        cout<<"========================================"<<endl<<endl;
    }


    void add_expense(int am)
    {
        E[i].amount=am; 
        E[i].category="General";
        i++; 
        cout<<"Expense Added Successfully."<<endl;
        total();
    }
    void add_expense(int am,string cat)
    {
        E[i].amount=am;
        E[i].category=cat;
        i++;
        cout<<"Expense Added Successfully."<<endl;
        total();
    }
    void add_expense(int am_per_unit,string cat,string name,int quanity)
    {
        V[j].category=cat;
        V[j].quantity=quanity;
        V[j].unitPrice=am_per_unit;
        V[j].vendorName=name;
        j++;
        cout<<"Vendor Added Successfully."<<endl;
        total();
    }
    void display()
    {
        int c,sr=1; // for loop
        cout<<"========================================"<<endl;
        cout<<"             ALL EXPENSES               "<<endl;
        cout<<"========================================"<<endl<<endl;

        cout<<"S.No.    Category          Amount       "<<endl;
        cout<<"----------------------------------------"<<endl;
        for(c=0;c<i;c++)
        {
            cout<<sr<<"       "<<E[c].category<<"             "<<E[c].amount<<endl;
            sr++;
        }
        for(c=0;c<j;c++)
        {
            cout<<sr<<"       "<<V[c].category<<"             "<<V[c].quantity*V[c].unitPrice<<endl;
            sr++;
        }
        cout<<"----------------------------------------"<<endl<<endl;
        cout<<"Total Expense : "<<total_expense<<endl<<endl;
    }
    void total()
    {
        int total=0,c;
        for(c=0;c<i;c++)
        {
            total=total+E[c].amount;
        }
        for(c=0;c<j;c++)
        {
            total=total+(V[c].quantity*V[c].unitPrice);
        }
        total_expense=total;
    }


    void budget_status()
    {
        string st;
        float per;
        per=((float)total_expense/total_budget)*100;
        cout<<"========================================"<<endl;
        cout<<"           BUDGET SUMMARY               "<<endl;
        cout<<"========================================"<<endl<<endl;
        cout<<"Total Budget          : Rs. "<<total_budget<<endl;
        cout<<"TOtal Expense         : Rs. "<<total_expense<<endl;
        cout<<"Remaining budget      : Rs. "<<total_budget-total_expense<<endl;
        cout<<"Budget Used           : Rs. "<<per<<"%"<<endl<<endl;
        if(per>90)
        {
            cout<<"***************************************"<<endl;
            cout<<"WARNING"<<endl;
            cout<<"You have crossed 90%"<<" of your budget."<<endl;
        }
        else{
            cout<<"Budget Status         : Under Control"<<endl;
        }
    }
    void report(){
        int c; // for loop
        float per;
        per=((float)total_expense/total_budget)*100;
        cout<<"\n========================================"<<endl;
        cout<<"             EVENT BUDGET PLAN          "<<endl;
        cout<<"========================================"<<endl<<endl;
        cout<<"Total Event Budget: Rs. "<<total_budget<<endl<<endl;

        cout<<"EXPENSE DETAILS"<<endl;
        cout<<"----------------------------------------"<<endl<<endl;
        for(c=0;c<i;c++)
        {
            cout<<c+1<<". Category :  "<<E[c].category<<endl;
            cout<<"   Amount : Rs."<<E[c].amount<<endl<<endl;
        }

        cout<<"VENDOR DETAILS"<<endl;
        cout<<"----------------------------------------"<<endl<<endl;
        for(c=0;c<j;c++)
        {
            cout<<c+1<<". Vendor Name : "<<V[c].vendorName<<endl;
            cout<<"   Category    : "<<V[c].category<<endl;
            cout<<"   Quantity    : "<<V[c].quantity<<endl;
            cout<<"   Unit Price  : Rs. "<<V[c].unitPrice<<endl;
            cout<<"   Total       : Rs. "<<V[c].unitPrice*V[c].quantity<<endl<<endl;
        }
        cout<<"CATEGORY-WISE REPORT"<<endl;
        cout<<"----------------------------------------"<<endl<<endl;
        for(c=0;c<i;c++)
        {
            cout<<E[c].category<<" : Rs. "<<E[c].amount<<endl;
        }
        for(c=0;c<j;c++)
        {
            cout<<V[c].category<<" : Rs. "<<V[c].quantity*V[c].unitPrice<<endl;
        }
        cout<<endl;
        cout<<"----------------------------------------"<<endl<<endl;
        cout<<"Total Expense    : Rs."<<total_expense<<endl;
        cout<<"remaining Budget : Rs."<<total_budget-total_expense<<endl;
        cout<<"Budget used : "<<per<<"%"<<endl<<endl;
        cout<<"========================================"<<endl;
        cout<<"             END OF REPORT              "<<endl;
        cout<<"========================================"<<endl;
    }
    void save_file()
    {
        ofstream out;
        out.open("budget_plan.txt");
        
        int c; // for loop
        float per;
        per=((float)total_expense/total_budget)*100;
        out<<"\n========================================"<<endl;
        out<<"             EVENT BUDGET PLAN          "<<endl;
        out<<"========================================"<<endl<<endl;
        out<<"Total Event Budget: Rs. "<<total_budget<<endl<<endl;

        out<<"EXPENSE DETAILS"<<endl;
        out<<"----------------------------------------"<<endl<<endl;
        for(c=0;c<i;c++)
        {
            out<<c+1<<". Category :  "<<E[c].category<<endl;
            out<<"   Amount : Rs."<<E[c].amount<<endl<<endl;
        }

        out<<"VENDOR DETAILS"<<endl;
        out<<"----------------------------------------"<<endl<<endl;
        for(c=0;c<j;c++)
        {
            out<<c+1<<". Vendor Name : "<<V[c].vendorName<<endl;
            out<<"   Category    : "<<V[c].category<<endl;
            out<<"   Quantity    : "<<V[c].quantity<<endl;
            out<<"   Unit Price  : Rs. "<<V[c].unitPrice<<endl;
            out<<"   Total       : Rs. "<<V[c].unitPrice*V[c].quantity<<endl<<endl;
        }
        out<<"CATEGORY-WISE REPORT"<<endl;
        out<<"----------------------------------------"<<endl<<endl;
        for(c=0;c<i;c++)
        {
            out<<E[c].category<<" : Rs. "<<E[c].amount<<endl;
        }
        for(c=0;c<j;c++)
        {
            out<<V[c].category<<" : Rs. "<<V[c].quantity*V[c].unitPrice<<endl;
        }
        out<<endl;
        out<<"----------------------------------------"<<endl<<endl;
        out<<"Total Expense    : Rs."<<total_expense<<endl;
        out<<"remaining Budget : Rs."<<total_budget-total_expense<<endl;
        out<<"Budget used : "<<per<<"%"<<endl<<endl;
        out<<"========================================"<<endl;
        out<<"             END OF REPORT              "<<endl;
        out<<"========================================"<<endl;
        out.close();

        cout<<"========================================"<<endl;
        cout<<"             SAVE BUDGET PLAN           "<<endl;
        cout<<"========================================"<<endl<<endl;
        cout<<"File Saved Successfully."<<endl;
    }

};

int main()
{
    planner p;
    string ven_Name;
    string cat;
    int quantity;
    int amo;
    int ch;

    while(1)
    {
        cout<<"========================================"<<endl;
        cout<<"\n1. Add Expense by Amount\n2. Add Expense by Category\n3. Add Expense by Vendor";
        cout<<"\n4. Display All Expenses\n5. Check Remaining Budget\n6. complete report\n7. Save Budget Plan\n8. Exit\n"<<endl;
        cout<<"Enter your choice :";
        cin>>ch;

        switch(ch)
        {
            case 1:
                cout<<"Enter Amount : ";
                cin>>amo;
                if(amo<=0)
                {
                    cout<<"********Invaild amount**********"<<endl;
                    break;
                }
                p.add_expense(amo);
                break;
            case 2:
                cout<<"Enter category : ";
                cin>>cat;
                cout<<"Enter Amount : ";
                cin>>amo;
                if(amo<=0)
                {
                    cout<<"********Invaild amount**********"<<endl;
                    break;
                }
                p.add_expense(amo,cat);
                break;
            case 3:
                cout<<"Enter ventor name : ";
                cin>>ven_Name;
                cout<<"Enter category    : ";
                cin>>cat;
                cout<<"Enter quantity    : ";
                cin>>quantity;
                if(quantity<=0)
                {
                    cout<<"********Invaild quantity**********"<<endl;
                    break;
                }
                cout<<"Enter per unit amount      : ";
                cin>>amo;
                if(amo<=0)
                {
                    cout<<"********Invaild amount**********"<<endl;
                    break;
                }
                p.add_expense(amo,cat,ven_Name,quantity);
                break;
            case 4:
                p.display();
                break;
            case 5:
                p.budget_status();
                break;
            case 6:
                p.report();
                break;
            case 7:
                p.save_file();
                break;
            case 8:
                return 0;
            default:
                cout<<"Invalid choise...."<<endl;
        }
    }

}
