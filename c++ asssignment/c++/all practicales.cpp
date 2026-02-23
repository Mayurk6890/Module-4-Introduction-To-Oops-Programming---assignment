1. Hello World
#include<iostream>
using namespace std;
int main(){
    cout<<"Hello World";
    return 0;
}
2. Addition of Two Numbers
#include<iostream>
using namespace std;
int main(){
    int a,b;
    cin>>a>>b;
    cout<<a+b;
    return 0;
}
3. Swap Two Numbers
#include<iostream>
using namespace std;
int main(){
    int a,b,temp;
    cin>>a>>b;
    temp=a;
    a=b;
    b=temp;
    cout<<a<<" "<<b;
    return 0;
}
4. Check Even or Odd
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    if(n%2==0)
        cout<<"Even";
    else
        cout<<"Odd";
    return 0;
}
5. Factorial
#include<iostream>
using namespace std;
int main(){
    int n;
    long long fact=1;
    cin>>n;
    for(int i=1;i<=n;i++)
        fact*=i;
    cout<<fact;
    return 0;
}
6. Fibonacci Series
#include<iostream>
using namespace std;
int main(){
    int n,a=0,b=1,c;
    cin>>n;
    for(int i=1;i<=n;i++){
        cout<<a<<" ";
        c=a+b;
        a=b;
        b=c;
    }
    return 0;
}
7. Reverse a Number
#include<iostream>
using namespace std;
int main(){
    int n,rev=0;
    cin>>n;
    while(n){
        rev=rev*10+n%10;
        n/=10;
    }
    cout<<rev;
    return 0;
}
8. Check Prime Number
#include<iostream>
using namespace std;
int main(){
    int n,flag=0;
    cin>>n;
    for(int i=2;i<=n/2;i++){
        if(n%i==0){
            flag=1;
            break;
        }
    }
    if(flag==0 && n>1)
        cout<<"Prime";
    else
        cout<<"Not Prime";
    return 0;
}
9. Sum of Digits
#include<iostream>
using namespace std;
int main(){
    int n,sum=0;
    cin>>n;
    while(n){
        sum+=n%10;
        n/=10;
    }
    cout<<sum;
    return 0;
}
10. Largest of Three Numbers
#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cin>>a>>b>>c;
    if(a>b && a>c)
        cout<<a;
    else if(b>c)
        cout<<b;
    else
        cout<<c;
    return 0;
}
Arrays
11. Array Input and Output
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[100];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    for(int i=0;i<n;i++)
        cout<<arr[i]<<" ";
    return 0;
}
12. Sum of Array
#include<iostream>
using namespace std;
int main(){
    int n,sum=0;
    cin>>n;
    int arr[100];
    for(int i=0;i<n;i++){
        cin>>arr[i];
        sum+=arr[i];
    }
    cout<<sum;
    return 0;
}
13. Largest Element in Array
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[100];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    int max=arr[0];
    for(int i=1;i<n;i++)
        if(arr[i]>max)
            max=arr[i];
    cout<<max;
    return 0;
}
Strings
14. String Length
#include<iostream>
#include<string>
using namespace std;
int main(){
    string str;
    cin>>str;
    cout<<str.length();
    return 0;
}
15. String Reverse
#include<iostream>
#include<string>
using namespace std;
int main(){
    string str;
    cin>>str;
    for(int i=str.length()-1;i>=0;i--)
        cout<<str[i];
    return 0;
}
Functions
16. Function for Addition
#include<iostream>
using namespace std;
int add(int a,int b){
    return a+b;
}
int main(){
    int x,y;
    cin>>x>>y;
    cout<<add(x,y);
    return 0;
}
17. Recursive Factorial
#include<iostream>
using namespace std;
int fact(int n){
    if(n==0)
        return 1;
    return n*fact(n-1);
}
int main(){
    int n;
    cin>>n;
    cout<<fact(n);
    return 0;
}
OOP Concepts
18. Class and Object
#include<iostream>
using namespace std;
class Student{
public:
    int roll;
    string name;
};
int main(){
    Student s;
    cin>>s.roll>>s.name;
    cout<<s.roll<<" "<<s.name;
    return 0;
}
19. Constructor Example
#include<iostream>
using namespace std;
class Number{
    int a,b;
public:
    Number(int x,int y){
        a=x;
        b=y;
    }
    void display(){
        cout<<a+b;
    }
};
int main(){
    int x,y;
    cin>>x>>y;
    Number n(x,y);
    n.display();
    return 0;
}
20. Inheritance
#include<iostream>
using namespace std;
class A{
public:
    int a;
};
class B:public A{
public:
    void show(){
        cout<<a;
    }
};
int main(){
    B obj;
    cin>>obj.a;
    obj.show();
    return 0;
}


21. Palindrome Number
#include<iostream>
using namespace std;
int main(){
    int n,temp,rev=0;
    cin>>n;
    temp=n;
    while(n){
        rev=rev*10+n%10;
        n/=10;
    }
    if(temp==rev)
        cout<<"Palindrome";
    else
        cout<<"Not Palindrome";
    return 0;
}
22. Armstrong Number
#include<iostream>
using namespace std;
int main(){
    int n,temp,r,sum=0;
    cin>>n;
    temp=n;
    while(n){
        r=n%10;
        sum+=r*r*r;
        n/=10;
    }
    if(sum==temp)
        cout<<"Armstrong";
    else
        cout<<"Not Armstrong";
    return 0;
}
23. GCD of Two Numbers
#include<iostream>
using namespace std;
int main(){
    int a,b,gcd;
    cin>>a>>b;
    for(int i=1;i<=a && i<=b;i++)
        if(a%i==0 && b%i==0)
            gcd=i;
    cout<<gcd;
    return 0;
}
24. LCM of Two Numbers
#include<iostream>
using namespace std;
int main(){
    int a,b,max;
    cin>>a>>b;
    max=(a>b)?a:b;
    while(true){
        if(max%a==0 && max%b==0){
            cout<<max;
            break;
        }
        max++;
    }
    return 0;
}
25. Matrix Addition
#include<iostream>
using namespace std;
int main(){
    int a[2][2],b[2][2],c[2][2];
    for(int i=0;i<2;i++)
        for(int j=0;j<2;j++)
            cin>>a[i][j];
    for(int i=0;i<2;i++)
        for(int j=0;j<2;j++)
            cin>>b[i][j];
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            c[i][j]=a[i][j]+b[i][j];
            cout<<c[i][j]<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
26. Matrix Transpose
#include<iostream>
using namespace std;
int main(){
    int a[3][3];
    for(int i=0;i<3;i++)
        for(int j=0;j<3;j++)
            cin>>a[i][j];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++)
            cout<<a[j][i]<<" ";
        cout<<"\n";
    }
    return 0;
}
27. Pointer Example
#include<iostream>
using namespace std;
int main(){
    int a=10;
    int *p=&a;
    cout<<*p;
    return 0;
}
28. Dynamic Memory Allocation
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int *arr=new int[n];
    for(int i=0;i<n;i++)
        cin>>arr[i];
    for(int i=0;i<n;i++)
        cout<<arr[i]<<" ";
    delete[] arr;
    return 0;
}
29. Function Overloading
#include<iostream>
using namespace std;
int add(int a,int b){
    return a+b;
}
double add(double a,double b){
    return a+b;
}
int main(){
    cout<<add(5,3)<<" ";
    cout<<add(5.5,2.5);
    return 0;
}
30. Virtual Function Example
#include<iostream>
using namespace std;
class Base{
public:
    virtual void show(){
        cout<<"Base";
    }
};
class Derived:public Base{
public:
    void show(){
        cout<<"Derived";
    }
};
int main(){
    Base *b;
    Derived d;
    b=&d;
    b->show();
    return 0;
}