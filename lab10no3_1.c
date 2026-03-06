#include <stdio.h> 
#include <stdlib.h> 
struct Books
{ 
    int BookID; 
    char BookTitle[50]; 
} ComputerBook; 

void DisplayData(struct Books CBook); 

int main()
{
    printf("Enter Book ID :");      
    scanf("%d",&ComputerBook.BookID); 
    printf("Enter Book Title :");   
    scanf("%s",ComputerBook.BookTitle); 
    DisplayData(ComputerBook); // ส่งข้อมูลไปยังฟังก์ชัน DisplayData 
    return 0; 
} 
void DisplayData(struct Books CBook){ 
    printf("Book ID : %d \n",CBook.BookID); 
    printf("Book Title : %s \n",CBook.BookTitle); 
}

/*

void DisplayData(struct Books CBook) คือ ฟังก์ชันไม่รีเทิร์นค่าตัวแปร รับค่าพารามิเตอร์แบบ struct Books
พารามิเตอร์ที่รับเข้ามา เป็น การส่งค่าแบบ Pass by Value จาก ComputerBook ที่ใช้ struct Books

*/