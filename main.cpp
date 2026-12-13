#include"string.h"
int main()
{
	int n;
	String obj1,obj2,obj3;
	obj1.set_data();
	obj2.set_data();
	cout<<"copy constructor"<<endl;
	String obj4(obj2);
	obj4.get_data();
	cout<<"assignment operator"<<endl;
	obj3=obj1;
	obj3.get_data();
	cout<<"addition operator"<<endl;
	String obj5;
	obj5=obj1+obj2;
	obj5.get_data();
	cout<<"subscript operator"<<endl;
	int indx;
	cout<<"enter index"<<endl;
	cin>>indx;
	cout<<"character at index "<<indx<<":"<<obj1[indx]<<endl;
	cout<<"......................"<<endl;
	cout<<"comparision operators"<<endl;
	cout<<"> operator"<<endl;
	if(obj1>obj2)
		cout<<"string1 is greaterthan string2"<<endl;
	else
		cout<<"string1 is not greater than string2"<<endl;

	cout<<"< operator"<<endl;
	if(obj1<obj2)
		cout<<"string1 is lessthan string2"<<endl;
	else
		cout<<"string1 is not lessthan than string2"<<endl;

	cout<<">= operator"<<endl;
	if(obj1>=obj2)
		cout<<"string1 is greaterthan or equalto string2"<<endl;
	else
		cout<<"string1 is not greaterthan or equal to string2"<<endl;

	cout<<"<= operator"<<endl;
	if(obj1<=obj2)
		cout<<"string1 is lessthan or equalto string2"<<endl;
	else
		cout<<"string1 is not lessthan or equal to string2"<<endl;

	cout<<"== operator"<<endl;
	if(obj1==obj2)
		cout<<"both strings are equal"<<endl;
	else
		cout<<"both strings are not equal"<<endl;

	cout<<"!= operator"<<endl;
	if(obj1!=obj2)
		cout<<"both strings are not equal"<<endl;
	else
		cout<<"both strings are equal"<<endl;
	cout<<"......................."<<endl;

	cout<<"string functions"<<endl;
	cout<<"----strlen() Funtion----"<<endl;
	cout<<"Length of s1 object string is:"<<endl;
	cout<<strlen(obj1)<<endl;  

	cout<<"----strrev() Function----"<<endl;
	cout<<"Reverse of object s1 is:"<<endl;
	strrev(obj1);
	obj1.get_data();

	cout<<"----strlwr() Function----"<<endl;
	String s6;
	s6.set_data();
	strlwr(s6);
	s6.get_data();

	cout<<"----strupr() Function----"<<endl;
	String s7;
	s7.set_data();
	strupr(s7);
	s7.get_data();

	cout<<"----strcmp() Function----"<<endl;
	int r;
	String s8,s9;
	s8.set_data();
	s9.set_data();
	r=strcmp(s8,s9);
	if(r==0)
		cout<<"equal"<<endl; 
else if(r>0)
			cout<<"string1 is greater than string2"<<endl;
	else
		cout<<"string1 is smaller than string2"<<endl;
	cout<<"----strncmp() Function----"<<endl;
	s8.set_data();
	s9.set_data();
	cout<<"enter how many letter to compare:"<<endl;
	cin>>n;
	r=strncmp(s8,s9,n);
	if(r==0)
		cout<<"equal"<<endl;
	else if(r>0)
		cout<<"string1 is greater than string2"<<endl;
	else
		cout<<"string2 is smaller than string2"<<endl;
	cout<<"----strchr() Function----"<<endl;
	char ch;
	String s10;
	s10.set_data();
	cout<<"Enter character to search:"<<endl;
	cin>>ch;
	if(strchr(s10,ch))
		cout<<"character is present"<<endl;
	else
		cout<<"not present"<<endl;
	cout<<"----strrchr() Function----"<<endl;
	String s11;
	s11.set_data();
	cout<<"Enter character to search:"<<endl;
	cin>>ch;
	if(strrchr(s11,ch))
		cout<<"character is present"<<endl;
	else
		cout<<"not present"<<endl;
	cout<<"----strstr() Function----"<<endl;
	char sub[20];
	String s12;
	s12.set_data();
	cout<<"Enter sub string to search:"<<endl;
	cin>>sub;
	if(strstr(s12,sub))
		cout<<"Substring is present"<<endl;
	else
		cout<<"not present"<<endl;
	cout<<"----strcat() Function----"<<endl;
	String s13,s14;
	s13.set_data();
	s14.set_data();
	strcat(s13,s14);
	s13.get_data();
	cout<<"----strncat() Function----"<<endl;
	String s15,s16;
	s15.set_data();
	s16.set_data();
	cout<<"enter how many letter to concatenate:"<<endl;
	cin>>n;
	strncat(s15,s16,n);
	s15.get_data();
	cout<<"----strcpy() Function----"<<endl;
	String s17,s18;
	s18.set_data();
	strcpy(s17,s18);
	s17.get_data();
	cout<<"----strncpy() Function----"<<endl;
	String s19,s20;
	s20.set_data();
	cout<<"enter how many letter to copy:"<<endl;
	cin>>n;
	strncpy(s19,s20,n);
	s19.get_data();
}

