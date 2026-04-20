#include<stdio.h>
#include<stdbool.h>
#include<string.h>
#include<math.h>
#include<windows.h>
#include<stdlib.h>
#include<time.h>
int getComputerChoice();
int getUserChoice();
void checkWinner(int userChoice, int computerChoice);
int main(){
	srand(time(NULL));
	
	printf("=========ROCK PAPER SCISSORS========\n");
		
	int userChoice=getUserChoice();
	int computerChoice=getComputerChoice();
	
	
switch(userChoice){
	case 1: 
	printf("You chose ROCK!\n");
	break;
	case 2: 
	printf("You chose PAPER!\n");
	break;
	case 3: 
	printf("You chose SCISSORS!\n");
	break;
}
switch(computerChoice){
	case 1: 
	printf("Computer chose ROCK!\n");
	break;
	case 2: 
	printf("Computer chose PAPER!\n");
	break;
	case 3: 
	printf("Computer chose SCISSORS!\n");
	break;
}
checkWinner(userChoice, computerChoice);
	
	
	return 0;
}
int getComputerChoice(){
	
	return (rand() % 3 ) + 1;
}
int getUserChoice(){
	int choice=0;
	
	do{
		printf("Choose an option\n");
		printf("1. ROCK\n");
		printf("2. PAPER\n");
		printf("3. SCISSORS\n");
		printf("Enter your choice: ");
		scanf("%d",&choice);
	}while(choice>3|| choice<1);
	return choice;
}
void checkWinner(int userChoice, int computerChoice){
	if(userChoice==computerChoice){
		printf("It's a tie!");
	}else if((userChoice==1&&computerChoice==3)||
	(userChoice==2&&computerChoice==1)||
	(userChoice==3&&computerChoice==2)
	){
		printf("You win!");
	}else{
		printf("You lose!");
	}
}
//	srand(time(NULL));
//	
//	int guess =0;
//	int tries =0;
//	int min=10;
//	int max=100;
//	int answer=(rand()%(max-min+1))+min;
//	printf("============NUMBER GUESSING GAME=============\n");
//	
//	do{
//		printf("guess a number between %d - %d: ",min,max);
//		scanf("%d",&guess);
//		tries++;
//		
//		if(guess<answer){
//			printf("Too low \n");
//		}else if(guess>answer){
//			printf("Too high");
//		}else{
//			printf("Correct\n");
//		}
//	}while(guess !=answer);
//	printf("the answer is %d\n",answer);
//	printf("It took you %d tries", tries);
//	int min = 50;
//	int max = 100;
//	int randomNum1=(rand()%(max-min+1))+min;
//	int randomNum2=(rand()%(max-min+1))+min;
//	int randomNum3=(rand()%(max-min+1))+min;
//	printf("%d  ",randomNum1);
//	printf("%d  ",randomNum2);
//	printf("%d ",randomNum3);
//}


//#include<unistd.h>

//int main(){
	
//	int rows=0;
//	int columns=0;
//	char symbol='\0';
//	
//	printf("Enter the number of rows: ");
//	scanf("%d",&rows);
//	
//	printf("Enter the number of columns: ");
//	scanf("%d",&columns);
//	
//	printf("Enter the symbol to use: ");
//	scanf(" %c",&symbol);
//	
//	for(int i=0; i< rows;i++){
//		for(int i=0; i< columns;i++){
//		printf("%c",symbol);
//		}
//		printf("\n");
//	}
//	
//	
//}


//	for(int i=1; i<=10; i++){
//		for(int j=1; j<=10; j++){
//		printf("%3d ",i*j);	
//	}	
//	printf("\n");
//	}
//}
	
//	for(int i=1;i<9;i++){
//			for(int j=1;j<10; j++){
//		printf("%d ",j);
//	}
//	printf("\n");
//	}
//}
//	for(int i=1; i<=10; i++){
//		if(i==4){
//			continue;
//		}
//		printf("%d\n",i);
//	}	
//}
////	for(int i=10; i>0; i--){
//		Sleep(1000);
//		printf("\n%d\n",i);
//	}
//	printf("Happy new year");
//}



////
//void happyBirthday(char name[], int age){
//	printf("Happy Birthday to you!\n");
//	printf("Happy Birthday to you! Your name is %s \n",name);
//	printf("Happy Birthday to you!\n");
//	printf("Happy Birthday to you! you have %d years old.\n",age);
//	printf("Happy Birthday to you!\n");
//	printf("Happy Birthday to you!\n\n\n");
//
//}
//int main(){
////int age;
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

//float x=90;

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

//char name[50]="";
//int age=0;
//printf("Enter your name: ");
//fgets(name,sizeof(name),stdin);
//name[strlen(name)-1]='\0';
////getchar();
//
//printf("Enter your age: ");
//scanf("%d",&age);
//
//happyBirthday(name, age);
//
//==========================================
//double cube(double num){
//	return num*num*num;
//}
//double square(double num){	
//	return num*num;
//}
//=============================================
//int main(){
//	double x=cube(2.1);
//	double y=cube(3);
//	double z=cube(4);
//
//printf("%lf\n",x);
//printf("%lf\n",y);
//printf("%lf\n",z);
//
//}
//bool ageCheck(int age){
//	if(age>=18){
//		return true;
//	}	
//	else{
//		return false;
//	}
//}
//int main(){
//	int age=12;
//	if(ageCheck(age)){
//		printf("You may sign up");
//	}
//	else{
//		printf("You must be 18+ to sign up");
//	}
//}
//int getMax(int x, int y){
//	if(x>=y){
//		return x;
//	}
//	else{
//		return y;
//	}
//}
//int main(){
//	int max=getMax(4,5);
//	printf("%d",max);
//}
//int add(int x,int y){
//	int result=x+y;
//	return result;
//}
//int main(){
//	int result=add(3,4);
//	
//	printf("%d",result);
//	return 0;
//}
//FUNCTION PROTOTYPE
//void hello(char name[], int age){
//	printf("hello %s\n",name);
//	printf("You are %d years old\n",age);
//}
//int main(){
//	hello("leuben",20);
//}
//bool ageCheck(int age){
//	return age>=16;
//}
//int main(){
//	while(1==1){
//		printf("Help! I am stuck in a loop!");		
//	}
//int number=0;
//do{
//	printf("Enter the number greater than 0: ");
//	scanf("%d",&number);
//}while(number<=0);

//char name[50]="";
//printf("Enter your name: ");
//fgets(name,sizeof(name),stdin);
//name[strlen(name)-1]='\0';
//
//while(strlen(name)==0){
//	printf("The name field cannot ne empty! Please Enter your name: ");
//	fgets(name,sizeof(name),stdin);
//	name[strlen(name)-1]='\0';
//}
//printf("Hello %s",name);
//bool isRunning=true;
//char response='\0';
//
//while(isRunning){
//	printf("You are playing a game\n");
//	printf("Would you like to continue? (Y = yes, N = no): ");
//	scanf(" %c",&response);
//	
//	if(response!='Y'&&response!='y'){
//		isRunning=false;
//	}
//}
//printf("You exit the game");

//int main(){
////
////	for(int i=0; i<10; i++){
////		printf("%d\n",i);		
////	}
////	
//}
	//return 0;
