#include <stdio.h> 
#include <stdlib.h> 
struct Books
{ 
    int BookID; 
    char BookTitle[50]; 
} ComputerBook; 

void DisplayData(struct Books *CBook); 

int main()
{
    printf("Enter Book ID :");      
    scanf("%d",&ComputerBook.BookID); 
    printf("Enter Book Title :");   
    scanf("%s",ComputerBook.BookTitle); 
    DisplayData(&ComputerBook); // ส่งข้อมูลไปยังฟังก์ชัน DisplayData 
    return 0; 
} 
void DisplayData(struct Books *CBook){ 
    printf("Book ID : %d \n",(*CBook).BookID); 
    printf("Book Title : %s \n",CBook->BookTitle); 
}

/*

(*CBook).BookID คือ การ dereference เพื่อเข้าถึง struct CBook แล้ว . เพื่อเข้าถึงสมาชิก BookID ที่อยู่ใน CBook
CBook->BookTitle คือ เหมือน (*CBook).BookID แต่ใช้ -> แทน

*/