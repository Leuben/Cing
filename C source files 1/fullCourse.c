#include<stdio.h>
#include<stdbool.h>
#include<string.h>
#include<math.h>
////
int main(){
//int age;
//float gpa;
//char letter;
//char fullName[30];
//
//printf("Enter your age: ");
//scanf("%d",&age);
//
//printf("Enter your gpa: ");
//scanf("%f",&gpa);
//
//printf("Enter your letter: ");
//scanf(" %c",&letter);
//
//getchar();
//printf("Enter the full name: ");
//fgets(fullName,sizeof(fullName),stdin);
//fullName[strlen(fullName)-1]='\0';
//
//printf("Your name is: %s\n",fullName);
//printf("Your age is: %d\n",age);
//printf("Your gpa is: %.2f\n",gpa);
//printf("Your letter is: %c\n",letter);

//char item[50]="";
//float price=0.0f;
//int quantity=0;
//char currency='$';
//float total=0.0f;
//
//printf("What item would you like to buy?: ");
//fgets(item,sizeof(item),stdin);
//item[strlen(item)-1]='\0';
//printf("What is the price for each?: ");
//scanf("%f",&price);
//printf("How many would you like?:  ");
//scanf("%d",&quantity);
//
//total=price * quantity;
//
//printf("\nYou have bought %d %s/s\n",quantity,item);
//printf("Total of items selected: %c%.2f",currency,total);


//char noun[50]="";
//char verb[50]="";
//char adjective1[50]="";
//char adjective2[50]="";
//char adjective3[50]="";
//
//printf("Enter an adjective (description): ");
//fgets(adjective1,sizeof(adjective1),stdin);
//adjective1[strlen(adjective1)-1]='\0';
//
//printf("Enter a noun (animal or person): ");
//fgets(noun,sizeof(noun),stdin);
//noun[strlen(noun)-1]='\0';
//
//printf("Enter an adjective (description): ");
//fgets(adjective2,sizeof(adjective2),stdin);
//adjective2[strlen(adjective2)-1]='\0';
//
//
//printf("Enter a verb (ending w/ -ing): ");
//fgets(verb,sizeof(verb),stdin);
//verb[strlen(verb)-1]='\0';
//
//printf("Enter an adjective (description): ");
//fgets(adjective3,sizeof(adjective3),stdin);
//adjective3[strlen(adjective3)-1]='\0';
//
////printf("%s\n",noun);
////printf("%s\n",verb);
////printf("%s\n",adjective1);
////printf("%s\n",adjective2);
////printf("%s\n",adjective3);
//
//printf("\nToday I went to a %s zoo.\n",adjective1);
//printf("In an exhibit, I saw a %s.\n",noun);
//printf("%s was %s and %s!\n", noun, adjective2, verb);
//printf("I was %s!",adjective3);
//

float x=90;

//x=sqrt(x);
//x=pow(x,2);
//x=round(x);
//x=ceil(x);
//x=floor(x);
//x=abs(x);
//x=log(x);
//x=cos(x);
//x=tan(x);
//printf("%f",x);

//double radius=0.0;
//double area=0.0;
//double surfaceArea=0.0;
//double volume=0.0;
//const double PI=3.14159;
//
//printf("Enter the radius: ");
//scanf("%lf",&radius);
//
//area= PI * pow(radius,2);
//surfaceArea=4*PI*pow(radius,2);
//volume=(4.0/3.0)*PI*pow(radius,3);
//
//printf("Area: %.2lfcm\n",area);
//printf("Service area: %.2lfcm\n",surfaceArea);
//printf("The volume: %.2lf",volume);

//double principal=0.0;
//double rate=0.0;
//int years=0;
//int timeCompounded;
//double total=0.0;
//
//printf("==============Campound Interest Calculator===========\n\n\n");
//
//printf("Enter the principal (P): ");
//scanf("%lf",&principal);
//
//printf("Enter the interest rate % (r): ");
//scanf("%lf",&rate);
//rate=rate/100;
//
//printf("Enter the # of years (t): ");
//scanf("%d",&years);
//
//printf("Enter # of times compounded per year(n): ");
//scanf("%d",&timeCompounded);
//
//total=principal*pow(1+rate/timeCompounded,timeCompounded*years);
//
//printf("After %d years, the total will be $%.2lf",years,total);

//int age=0;
//
//printf("Enter your age:  ");
//scanf("%d",&age);
//
//if(age >=65){
//	printf("You are a senior");
//}
//else if(age>=18){
//	printf("You are an adult");
//}
//else if(age<0){
//	printf("You have not born yet");
//}
//else if(age==0){
//	printf("You are a newborn");	
//
//}
//else{
//	printf("You are a child");
//}

//bool isStudent=false;
//if(isStudent){
//	printf("You are a student");
//}
//else{
//	printf("You are not a student");
//}

//char name[50]="";
//
//printf("Enter your name: ");
//fgets(name,sizeof(name),stdin);
//name[strlen(name)-1]='\0';
//
//if(strlen(name)==0){
//	printf("You did not entered your name");
//}
//else{
//	printf("Hello %s", name); 
//}


//int choice=0;
//float pounds=0.0f;
//float kilograms=0.0f;
//
//printf("===========Weight Conversion Calculator===========\n");
//printf("1. Kilograms to pounds\n");
//printf("2. Pounds to kilograms\n");
//printf("Enter your choice(1 or 2): ");
//scanf("%d",&choice);
//
//if(choice == 1){
//	//kilogram to pounds
//	printf("Enter the weight in pounds: \n");
//	scanf("%f",&kilograms);
//	pounds=kilograms*2.20462;
//	printf("%.2f kilograms is equal to %.2f pounds\n",kilograms,pounds);
//}
//else if(choice == 2){
//	//pounds to kilograms
//	printf("Enter the weight in kilograms: \n");
//	scanf("%f",&pounds);
//	kilograms=pounds*2.20462;
//	printf("%.2f kilograms is equal to %.2f\n kilograms",pounds,kilograms);
//}
//else{
//	printf("\nInvalid choice! Please enter 1 ot 2\n");	
//
//}

//float price=10.00;
//bool isStudent=false;
//bool isSenior=false; 
//
//
////student=$9
////senior=$8
////student+senior=$7
//if(isStudent){
//	if(isSenior){
//		printf("You've got a student discount of 10%\n");
//		printf("You've got a senior discount of 20%\n");
//		price*=0.7;
//	}else{
//		printf("You've got a student discount of 10%\n");
//		price*=0.9;
//	}
//	}else{
//		if(isSenior){
//			printf("You've got a senior discount of 20%\n");
//			price*=0.8;
//		}
//	
//}
//printf("The price of a ticket is %.2lf",price);
//
//char oPerator='\0';
//double num1=0.0f;
//double num2=0.0f;
//double result=0.0f;
//
//printf("Enter the first number: ");
//scanf("%lf",&num1);
//
//printf("Enter the operator(+ - * / ): ");
//scanf(" %c",&oPerator); 
//
//printf("Enter the second number: ");
//scanf("%lf",&num2);
//
//switch(oPerator){
//	case '+':
//		result=num1+num2;
//		break;
//		case '-':
//			result=num1-num2;
//			break;
//			case '*':
//				result=num1*num2;
//				break;
//				case '/':
//					if(num2==0){
//						printf("You can't divide by zero!\n");
//					}else{
//					
//				result=num1/num2;
//				}
//				break;
//				default:		
//				printf("Invalid operator\n");	
//}
//printf("result: %.4lf",result);
//int temp=1200000021;
//
//if(temp<=0 || temp >=30){
//	printf("The temperature is BAD!\n");
//}else{
//	printf("The temperature is GOOD\n");
//}
//bool isSunny=false;
//
//if(!isSunny){
//	printf("It is cloudy Outside");
//}else{
//	printf("It is sunny outside");
//}



return 0;
}