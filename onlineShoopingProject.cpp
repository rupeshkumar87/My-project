#include<iostream>
#include<cstdlib>
using namespace std;

class Product
{
protected:
    int Serialnumber;
    string name;
    float price;

public:
    void setProduct(int id,string n,float p)
    {
        Serialnumber=id;
        name=n;
        price=p;
    }

    string getName()
    {
      return name;
    }
    float getPrice()
    {
      return price;
     }

    void display()
    {
        cout<<Serialnumber<<"."<<name<<"  Price: ₹"<<price<<endl;
    }
};

class Electronics : public Product
{
public:
    void setElectronics(int id,string n,float p)
    {
        setProduct(id,n,p);
    }
};

class Clothing : public Product
{
public:
    void setClothing(int id,string n,float p)
    {
        setProduct(id,n,p);
    }
};

int main()
{
    Electronics e1,e2 ,e3;
    Clothing c1,c2,c3;

    e1.setElectronics(1,"Laptop💻",50000);
    e2.setElectronics(2,"Mobile📱",20000);
    e3.setElectronics(3,"Tablet📱",15000);
    c1.setClothing(4,"Tshirt👕",800);
    c2.setClothing(5,"Jeans👖",1500);
    c3.setClothing(6,"Shirt👔",1000);

    string cart[20];
    float price[20];
    int count=0;

    int choice;
    cout<<"\n====== WELCOME TO ONLINE SHOPING ======\n";
    do{
       
        cout<<endl;
        cout<<"1 View Products\n";
        cout<<"2 Add Item to Cart\n";
        cout<<"3 Remove Item from Cart\n";
        cout<<"4 View Cart\n";
        cout<<"5 Checkout / Payment\n";
        cout<<"Enter choice: ";
        cin>>choice;

        switch(choice)
        {
            case 1:
                cout<<"\nAvailable Products⬇\n";
                e1.display();
                e2.display();
                e3.display();
                c1.display();
                c2.display();
                c3.display();
                break;

            case 2:
            {
                int item;
                cout<<"Enter Product Serial No. to add: ";
                cout<<endl;
                cin>>item;

                if(item==1)
                {
                    cart[count]=e1.getName();
                    price[count]=e1.getPrice();
                    count++;
                }
                else if(item==2)
                {
                    cart[count]=e2.getName();
                    price[count]=e2.getPrice();
                    count++;
                }
                  else if(item==3)
                {
                    cart[count]=e3.getName();
                    price[count]=e3.getPrice();
                    count++;
                }
                else if(item==4)
                {
                    cart[count]=c1.getName();
                    price[count]=c1.getPrice();
                    count++;
                }
                else if(item==5)
                {
                    cart[count]=c2.getName();
                    price[count]=c2.getPrice();
                    count++;
                }
                 else if(item==6)
                {
                    cart[count]=c3.getName();
                    price[count]=c3.getPrice();
                    count++;
                }
                else{
                cout<<"Invalid Serial No.⚠️";
                cout<<endl;
                break;
                }

                cout<<"Product is Added to Cart ✅ \n";
                cout<<endl;
                break;
            }

            case 3:
            {
                int remove;
               
                        if(count==0)
          {
           cout<<"\nCart is Empty 🛒"<<endl;
           break;
          }
          else{
            if(count==1)
            {
              count--;
               cout<<"\nItem removed ✅ \n";
               break;
            }
            else{
             cout<<"Enter cart item number to remove: ";
                cin>>remove;
                if(remove<=count && remove>0)
                {
                    for(int i=remove-1;i<count-1;i++)
                    {
                        cart[i]=cart[i+1];
                        price[i]=price[i+1];
                    }
                    count--;
                    cout<<"Item removed ✅ \n";
                }
                else
                cout<<"Invalid item ⚠️\n";

                break;
            }}
        }

            case 4:
                cout<<"\n------ CART 🛍️ ------\n";
                cout<<endl;
               if(count==0)
          {
           cout<<"\nCart is Empty 🛒"<<endl;
           break;
          }
           else
        {
           for(int i=0;i<count;i++)
        {
           cout<<i+1<<". "<<cart[i]<<" - "<<price[i]<<endl;

       }
       break;
         }

            case 5:
            {
                float total=0;
                if(count==0)
            {

           cout<<"\nCart is Empty 🛒⚠️"<<endl;
            break;
          }

                cout<<"\n====== BILL RECEIPT 🧾 ======\n";
                for(int i=0;i<count;i++)
                {
                    cout<<cart[i]<<" : ₹"<<price[i]<<endl;
                    total+=price[i];
                }

               cout<<"=============\n";
               cout<<"Total:  ₹"<<total<<endl;
               cout<<"\n=========== ORDER CONFIRMED 🎉 ===========\n";
               cout<<"Payment Successful ✅\n";
               cout<<"Your order has been placed successfully 🛒\n";
               cout<<"Delivery will reach you soon 📦\n";
               cout<<"Thank you for shopping with us ❤️\n";
               cout<<"Visit Again! 😊\n";
               cout<<endl;

               exit(0); 
               
        
              
            }

            default:
            cout<<"Invalid Choice ⚠️";
        }

    }while(choice!=7);
}