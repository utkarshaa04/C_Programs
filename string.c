#include<stdio.h>
#include<string.h>
int main(){
	/*char fullname[30];
	printf("Enter Your Name");
	scanf("%s",name);
	
	printf("Your Name is = %s ",name);
	
printf("Enter Your Full Name");
fgets(fullname,sizeof(fullname),stdin);
printf("Full Name : %s", fullname);*/


//strlen
/*
char name[] = "Utkarsha ABCD";
printf("Length=%d", strlen(name));

//strcpy
/*char a[20] = "Hello";
char b[20];
strcpy(b,a);
printf("Copied String = %s",b);

//strcat
/*char x[10] ="Anand";
char y[10] = "Ogale";
strcat(x,y);
printf("%s",x);*/

/*char a[10]="Welcome";
char b[10]="To";
char c[10]="Pune";
strcat(a,b);
strcat(a,c);
printf("%s",a);*/

/*char s1[10]="hello";
char s2[10]="Hello";
if(strcasecmp(s1,s2) == 0){
	printf("String are Equal");
}
else{
	printf("String  not equal");
}*/

//string upper
//char str[]="Hello its Utkarsha";
//strupr(str);
//printf("%s",str);

//char str[]="Hello its Utkarsha";
//strlwr(str);
//printf("%s",str);

//char str1[] = "Programming";
//strrev(str1);
//printf("%s",str1);

//char str[] = "Utkarsha";
//int len = strlen(str);
//printf("First : %c \n",str[0]);
//printf("Last : %c \n",str[len-1]);

//without strlen
//char str[] = "India is best";
//int i = 0;
//while(str[i] != '\0')
//i++;
//printf("Length = %d",i);

//char str[] = "India is best";
//int i,count = 1;
//for (i=0;str[i] != '\0';i++){
//	if(str[i] == ' ')
//	count ++;
//	
//}
//
//char str[] = "banana";
//int i;
//for (i=0;str[i] != '\0';i++){
//	if(str[i] == 'a')
//	str[i] = '@';

char str[20],rev[20];

printf("Enter String");
scanf("%s",str);

strcpy(rev,str);

strrev(rev);

if(strcmp(str,rev) == 0)
printf("Planidrom String");
else
printf("Not Palindrom string");
	return 0;
}




