#include"string.h"
String::String()
{
	s=nullptr;
}
String::String(const char *p)
{
	int i;
	for(i=0;p[i]!='\0';i++);
	s=new char[i+1];
	for(int j=0;j<=i;j++)
		s[j]=p[j];

}
String::String(const String &o)
{
	int i;
	for(i=0;o.s[i];i++);
	s=new char[i+1];
	for(int j=0;j<=i;j++)
		s[j]=o.s[j];
}
String::~String()
{
	delete []s;
}
void String:: set_data()
{
	int i;
	char t[100];
	cout<<"enter string"<<endl;
	cin>>ws;
	cin.getline(t,100);
	for(i=0;t[i];i++);
	delete []s;
	s=new char[i+1];
	for (int j=0;j<=i;j++)
		s[j]=t[j];
}
void String:: get_data()
{
	cout<<s<<endl;
}
String& String::operator =(const String &t)
{
	if(this!=&t)
	{
		int i,j;
		for(i=0;t.s[i];i++);
		char *temp=new char[i+1];
		for(j=0;j<=i;j++)
			temp[j]=t.s[j];
		delete []s;
		s=temp;

	}
	return *this;
}
String String:: operator +(const String &o)
{
	String t;
	int i,k,l,j;
	for(i=0;s[i];i++);
	for(j=0;o.s[j];j++);
	delete []t.s;
	t.s=new char[i+j+1];
	for(k=0;s[k];k++)
		t.s[k]=s[k];
	for(l=i,k=0;o.s[k];l++,k++)
		t.s[l]=o.s[k];
	t.s[l]='\0';
	return t;
}
char& String:: operator [](int i)
{
	return s[i];
}
bool String::operator >( String &t)
{
	int i;
	for( i=0;s[i]&&t.s[i];i++)
	{
		if(s[i]!=t.s[i])
			return s[i]>t.s[i];
	}
	return 0;
}
bool String::operator <(String &t)
{
	int i;
	for( i=0;s[i]&&t.s[i];i++)
	{
		if(s[i]!=t.s[i])
			return s[i]<t.s[i];
	}
	return 0;
}
bool String::operator >=(String &t)
{
	int i;
	for( i=0;s[i]&&t.s[i];i++)
	{
		if(s[i]!=t.s[i])
			return s[i]>=t.s[i];
	}
	return s[i]>=t.s[i];

}
bool String:: operator <=(String &t)
{
	int i;
	for( i=0;s[i]&&t.s[i];i++)
	{
		if(s[i]!=t.s[i])
			return s[i]<=t.s[i];
	}
	return s[i]<=t.s[i];
}
bool String:: operator ==(String &t)
{
	int i,j;
	for(i=0;s[i];i++);
	for(j=0;t.s[j];j++);
	if(i==j)
	{
		for(i=0;s[i]&&t.s[i];)
		{
			if(s[i]==t.s[i])
				i++;
			else
				return 0;
		}
		if(i==j)
			return 1;
	}
	return 0;
}
bool String::operator !=(String &t)
{
	int i;
	for(i=0;s[i]&&t.s[i];)
	{
		if(s[i]!=t.s[i])
			return 1;
		else
			i++;
	}
	if(s[i]=='\0'&&t.s[i]=='\0')
		return 0;
	else 
		return 1;
}
istream& operator >>(istream &in,String &t)
{
	char a[100];
	int i=0,j;
	in>>a;
	while(a[i])
		i++;
	char*p=new char[i+1];
	for(j=0;j<i;j++)
		p[j]=a[i];
	p[j]='\0';
	delete[]t.s;
	t.s=p;
	return in;
}
ostream& operator <<(ostream &out,String &t)
{
	out<<t.s;
	return out;
}
String& strcpy(String &s1,const String &s2)
{
	int i,j;
	for(i=0;s2.s[i];i++);
	s1.s=new char[i+1];
	for(j=0;j<i;j++)
		s1.s[j]=s2.s[j];
s1.s[j]='\0';
	return s1;
}
String& strncpy(String &s1,const String &s2,int n)
{
	int i,j;
	for(i=0;i<n&&s2.s[i];i++);
	char *p=new char[i+1];
	for(j=0;j<i;j++)
		p[j]=s2.s[j];
	p[j]='\0';
	delete []s1.s;
	s1.s=p;
	return s1;
}
int strcmp(const String &s1,const String &s2)
{
	int i,j=0;

			for(i=0;s1.s[i]||s2.s[i];i++)
			{
				if(s1.s[i]!=s2.s[i])
					{
			j=s1.s[i]-s2.s[i];
					break;
			}
}
		return j;
}
int strncmp(const String &o1,const String &o2,int n)
{
	int i;
	for(i=0; i<n; i++)
	{
		if(o1.s[i]!=o2.s[i])
			return o1.s[i]-o2.s[i];
		if(o1.s[i]=='\0')
			return 0;
	}
	return 0;
}
String& strcat(String &o1,const String &o2)
{   
	int l1,l2,i;
	for(l1=0; o1.s[l1]!='\0'; l1++);
	for(l2=0; o2.s[l2]!='\0'; l2++);
	char *t = new char[l1+l2+1];
	for(i=0; i<l1; i++)
		t[i] = o1.s[i];
	for(i=0; i<=l2; i++)
		t[l1+i] = o2.s[i];
	delete []o1.s;
	o1.s = t;
	return o1;
}
String& strncat(String &o1,const String &o2,int n)
{
	int l1,l2,i;
	for(l1=0; o1.s[l1]!='\0'; l1++);
	for(l2=0; o2.s[l2]!='\0'; l2++);
	if(n>l2)
		n=l2;
	char *t = new char[l1+n+1];
	for(i=0; i<l1; i++)
		t[i] = o1.s[i];
	for(i=0; i<n; i++)
		t[l1+i] = o2.s[i];
	t[l1+n] = '\0';
	delete []o1.s;
	o1.s = t;
	return o1;
}

String& strrev(String& o)
{
	int i,l,j;
	char t;
	for(l=0;o.s[l]!='\0';l++);
	for(i=0,j=l-1;i<j;i++,j--)
	{
		t=o.s[i];
		o.s[i]=o.s[j];
		o.s[j]=t;
	}
	return o;
}
String& strupr(String &o)
{
	int i;
	for(i=0;o.s[i]!='\0';i++)         
       {
if(o.s[i]>'a' && o.s[i]<='z')
	o.s[i]^=32;
}
	return o;
}
String& strlwr(String& o)
{
	int i;
	for(i=0;o.s[i]!='\0';i++)
	{
		if(o.s[i]>='A' && o.s[i]<='Z')
			o.s[i]^=32;
	}
	return o;
}
char* strchr(String& o,char ch)
{
	int i;
	for(i=0;o.s[i]!='\0';i++)
	{
		if(o.s[i]==ch)
			return &o.s[i];
	}
	return 0;
}
char* strrchr(String& o,char ch)
{
	int i;
	char *r=0;
	for(i=0;o.s[i]!='\0';i++)
	{
		if(o.s[i]==ch)
			r=&o.s[i];
	}
	return r;
}
char* strstr(String &o,const char *sub)
{
	int i,j;
	if(sub[0]=='\0')
		return o.s;
	for(i=0; o.s[i]!='\0'; i++)
	{
		for(j=0; sub[j]!='\0' &&
				o.s[i+j]==sub[j]; j++);
		if(sub[j]=='\0')
			return &o.s[i];
	}
	return 0;
}
int strlen(String &t)
{
	int i;
	for(i=0;t.s[i];i++);
	return i;
}
