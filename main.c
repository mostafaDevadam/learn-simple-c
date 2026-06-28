#include <stdio.h>
#include <string.h>
#include "calc.h"


struct Person {
   int id;
   char name;
   char address[50];
};



// declare
void basic();
void basic_pointer();
void basic_functions();
void basic_structs();
void basic_typedef();
void basic_typedef_structs();
void basic_enums();
void basic_typedef_enums();
//int subtract(int a, int b); 
void test_user();
void basic_shell();
int test_cmd_username();

void updateName(struct Person *p);


//


void newLine(){
   printf("\n");
}

void meineFn(){
   printf("meineFn");

   newLine();
}

int sum(int x, int y){
    return x + y;

}

void add(int x, int y){
    printf("add %d\n", x + y);

}


void subtract(int a, int b) {
   if(a > b){
      //return a -b;
      printf("subtract %d\n", a - b);
   }else {
      //return b - a;
      printf("subtract %d\n", b - a);
   }
   
}

int add2(int x, int y){
    printf("add %d\n", x + y);
    return x + y;
}

int sub2(int a, int b) {
   if(a > b){
      //
      printf("subtract %d\n", a - b);
      return a -b;
   }else {
      //
      printf("subtract %d\n", b - a);
      return b - a;
   }
}


void morgin(){
   printf("morgin...\n");
}

void abend(){
   printf("abend...\n");
}

void greet(void (*func)()) {
   func();
} 


// main
int main() {
   

  
   //basic();

   //basic_pointer();
   //basic_functions();
   //test_user();
   //basic_structs();
   //basic_typedef();
   //basic_typedef_structs();
   //basic_enums();
   //basic_typedef_enums();
   //printf("calc add: 5 + 5 = %d\n", calc_add_one(5, 5));
   //printf("calc subtract: 8 - 3 = %d\n", calc_subtract_one(8, 3));
   //basic_shell();
   //
   test_cmd_username();
   



  newLine();

   return 0;
}

void basic_shell(){
   // 'welcome' , main menu: info, config, quit
   printf("Welcome\n\n\n");

   //char lns[50] = "\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n"; 
   char ts[20] = "\t \t \t";

   printf("%s Main Menu\n", ts);
   //printf("\t");
  
   printf("%s 1. Info\n %s 2. Config\n %s 3. Quit\n", ts, ts, ts);

   newLine();

   printf("%s choose from Main Menu\n", ts);

   // use enum
    enum Main {
      info = 1,
      config = 2,
      quit = 3,
    };

    enum Main main_menu;

    //int main_choice;
    char choice[30] = "";

   if (scanf("\t %29s", choice) != 1) {
      printf("%s Please enter a valid number/cmd for main menu.\n", ts); 
   }

   //printf("%s", choice);

   //main_menu = main_choice;
   //main_menu = choice;


   if(strcmp(choice, "info") == 0){
         printf("info\n");
         main_menu = info;
   }else if(strcmp(choice, "config") == 0){
       printf("config\n");
         main_menu = 2;
   }else if (strcmp(choice, "quit") == 0) {
       printf("quit\n");
         main_menu = 3;
   }

  switch (main_menu)
    {
      case 1:
        printf("%s show info-menu\n", ts);
      break;
      case 2:
        printf("%s show config-menu\n", ts);
      break;
      case 3:
        printf("%s Quit\n", ts);
      break;
      
      default:
         printf("%s invalid\n", ts);
   }

   // info menu
    printf("%s Info Menu\n", ts);
   //printf("\t");
  
   printf("%s 1. Username\n %s 2. Password\n %s 3. Back\n", ts, ts, ts);

   // enter username
   newLine();

    int info_choice;

   if (scanf("\t %d", &info_choice) != 1) {
      printf("%s Please enter a valid number/cmd for main menu.\n", ts); 
   }

   if(info_choice == 1) {
      printf("%s enter username:\n", ts);
        
      char username[50] = "";

      if (scanf("\t %29s", username) != 1) {
         printf("%s Please enter a valid username\n", ts); 
      }

      printf("%s your username is %s \n", ts, username);

   }else if (info_choice == 2) {
       printf("%s enter password:\n", ts);
        
      char password[50] = "";

      if (scanf("\t %29s", password) != 1) {
         printf("%s Please enter a valid password.\n", ts); 
      }

      printf("%s your password is %s \n", ts, password);

   } else {
      printf("%s back\n", ts);
   }


   
   

 
  

     

     




   

   














   newLine();

}


int test_cmd_username(){

    // test inifity loop
  char name[50];
    char repeat_choice[10];

    while (1) {
        printf("Enter name: ");
        if (fgets(name, sizeof(name), stdin) == NULL) break;

        // Clean newline
        name[strcspn(name, "\n")] = '\0';

        if (strlen(name) == 0) continue;

        printf("You entered: %s\n\n", name);

        // --- SAFE CONFIRMATION LOOP ---
        while (1) {
            printf("would like repeate again: ");
            if (fgets(repeat_choice, sizeof(repeat_choice), stdin) == NULL) break;

            // Clean newline
            repeat_choice[strcspn(repeat_choice, "\n")] = '\0';

            // Exact match for 'q'
            if (strcmp(repeat_choice, "q") == 0) {
                printf("Exiting program.\n");
               return 0; // Exits program entirely
            }

            // Exact match for empty Enter key
            if (strlen(repeat_choice) == 0) {
                break; // Breaks inner loop to ask name again
            }

            printf("Invalid input. Press Enter or 'q'.\n");
        }
    }

    return 0;

}

void basic_typedef_enums() {
   printf("basic_typedef_enums\n");

   typedef enum {MO, DI, MI} Tag;

   Tag heute = MI;
   if(heute == MI) {
      printf("Es ist Mittwoch\n");
   }


   newLine();

}



void basic_enums() {
   printf("basic_enums\n");

   enum Leben {
      LOW = 20,
      MEDIUM = 50,
      HIGH = 80
   };


   enum Leben el = MEDIUM;
   printf("%d\n", el);



   enum Level {
      L = 1,
      M,
      H,
   };

   enum Level lv = 2;

   switch (lv)
   {
      case 1:
         
         printf("Low level");
         break;
      case 2:
      
         printf("Medium level");
         break;
      case 3:
         
         printf("High level");
         break;
   }

   //
   



   newLine();
}


void updateName(struct Person *p){
  p->name = 'L';
}


void basic_typedef(){
    printf("basic_typedef");

    typedef int id;

    id userId = 1;
    id _id = 2;
    id deviceId = 34;

    printf("ids: userId: %d , _id:  %d , deviceId: %d", userId, _id, deviceId);




   newLine();
}


void basic_typedef_structs() {
    printf("basic_typedef_structs");

    typedef struct  
    {
      int id;
      char name[20];
      char address[100];
    } Person ;

    

    typedef struct 
    {
      char street[100];
      char city[50];
    }Address;


    typedef struct
    {
      Person info;
      Address address;
    } Mitarbeiter;

    Person p = {1, "mostafa", "11 strasse"};
    Address ads = {"123 strasse", "kiel"};
    Mitarbeiter m1 = {p, ads};

    printf("%d\n", m1.info.id);
    printf("%s\n", m1.info.name);
    printf("%s\n", m1.address.street);
    printf("%s\n", m1.address.city);
    
    
    






   newLine();

}


void basic_structs() {
    printf("basic_structs\n");

    struct Person p1;

    p1.id = 1;
    p1.name = 'm';

    strcpy(p1.address, "street 23, 56068, koblenz");

    printf("p1: %d %c %s \n", p1.id, p1.name, p1.address);

    struct Person p2 = {2, 's', "12 strasse, 66068"};

   

    printf("p2: %d %c %s \n", p2.id, p2.name, p2.address);


   struct Person p3;

   p3 = p2;
   p3.name = 'K';

   printf("p3: %d %c %s \n", p3.id, p3.name, p3.address);

   // pointer for struct 
   struct Person *ptr = &p1;
   printf("ptr: %d %c %s \n", ptr->id, ptr->name, ptr->address);
   //
   updateName(&p1);
       
   printf("p1: %d %c %s \n", p1.id, p1.name, p1.address);




    




    newLine();

}

void test_user(){
   printf("test_user\n");
   printf("Enter value for a:\n");
   int a, b;
    if (scanf("%d", &a) != 1) {
      printf("Please enter a valid number.\n"); 
   }
   printf("a : %d\n", a);
   // b
   printf("Enter value for b:\n");
    if (scanf("%d", &b) != 1) {
      printf("Please enter a valid number.\n"); 
   }
   printf("b : %d\n", b);
   // choice
   int choice;
    int (*ops3[2])(int, int) = {add2, sub2};

   printf("choose an second operation:\n");
   printf("0: add\n1:Subtract\n");


   // Read user choice
   if (scanf("%d", &choice) != 1) {
      printf("Please enter a valid number.\n");
      
   }

   if(choice >= 0 && choice < 3) {
      ops3[choice](a,b);
   }else {
      printf("Invalid choice!\n");
   }

   newLine();


}

void basic_functions(){
   printf("basic_functions");
   newLine();


   meineFn();

   int r1 = sum(1, 3);
   printf("r1: %d\n", r1);
   // callbacks
   greet(morgin);
   greet(abend);
   // callback 1
   void (*ops[2])() = {morgin, abend};
   for(int i = 0; i < 2; i++){
      ops[i]();
   }
   // pointer callbacks 2
   void (*ops2[2])(int, int) = {add, subtract};
   int choice, x = 10, y = 5;

   printf("choose an operation:\n");
   printf("0: add\n1:Subtract\n");

   // Read user choice
   if (scanf("%d", &choice) != 1) {
      printf("Please enter a valid number.\n");
      
   }

   if(choice >= 0 && choice < 3) {
      ops2[choice](x,y);
   }else {
      printf("Invalid choice!\n");
   }
   // pointer callbacks 3
   int (*ops3[2])(int, int) = {add2, sub2};

   printf("choose an second operation:\n");
   printf("0: add\n1:Subtract\n");


   // Read user choice
   if (scanf("%d", &choice) != 1) {
      printf("Please enter a valid number.\n");
      
   }

   if(choice >= 0 && choice < 3) {
      ops3[choice](x,y);
   }else {
      printf("Invalid choice!\n");
   }
   //
   
   
   





   newLine();
    
}

void basic() {
     printf("basic \n");

     printf("Hello C\n");

   char hello[] = "hello";

   printf("%s\n", hello);

   printf("%c\n", hello[0]);

   long int l = strlen(hello);
   int lz = sizeof(hello);

   printf("sizeof: %d\n", lz);

   printf("strlen: %ld\n", l);

   int len = sizeof(hello) / sizeof(hello[0]);

   for(int i = 0; i < len; i++){
      printf("%c\n", hello[i]);
   }

   char str1[] = "";

   strcpy(str1, hello);

   printf("str1: %s\n", str1);

   char str2[] = "hallo ";

   strcat(str2, str1);

   printf("str2: %s \n", str2);

   printf("cmp: %d\n", strcmp(str1, hello));

   //
   int age = 40;
   printf("address of age: %p\n", &age);
   // pointer

   int *ptr = &age;
   printf("ptr: %p \n", ptr);
   printf("*ptr: %d\n", *ptr);

   


   printf("\n");
}

void basic_pointer(){

   printf("pointers");

   int nums[] = {4, 3, 5, 1};
   int len_nums = sizeof(nums) / sizeof(nums[0]);

   for(int i=0; i < len_nums; i++){
      printf("nums[%d] %p\n", i, &nums[i]);
   }

   int *ptr = nums;
   //printf("%p\n", ptr[0]);
   //int i;
   for(int i = 0; i < len_nums; i++){
      printf("%d\n", *ptr);
      printf("ptr: %p\n", ptr);
      ptr++;
   }

   printf("\n");
   // pointer to pointer
   int num = 10;
   int *p = &num;
   int **p2 = &p;
   printf("p1: %d\n", *p);
   printf("p2: %d\n", **p2);

   //
   


}