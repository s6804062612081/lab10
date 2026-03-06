#include <stdio.h>
#include <string.h>

struct account
{
    char loginname[64];
    char password[64];
};

struct hoststd
{
    char stdID[16];
    char nameSurname[25];
    struct account stdACC;
};

int checkLogin(char user[], char pass[],struct hoststd *db);

int main() {
    struct hoststd cs[5] = 
    {
        {"66-040626-2686-1","MR.A",{"user1", "passwd1"}},
        {"66-040626-2686-2","MR.B",{"user2", "passwd2"}},
        {"66-040626-2686-3","MR.C",{"user3", "passwd3"}},
        {"66-040626-2686-4","MR.D",{"user4", "passwd4"}},
        {"66-040626-2686-5","MR.E",{"user5", "passwd5"}},
    };

    char user[64];
    char pass[64];

    scanf("%s",user);
    scanf("%s",pass);
    
    int i;
    for(i=0;i<5;i++)
    {
        if(checkLogin(user,pass,&cs[i]))
        {
            printf("Welcome");
            return 0;
        }
    }
    printf("Incorrect login or password");
    
}

int checkLogin(char user[], char pass[],struct hoststd *db)
{
    if(strcmp(user,db->stdACC.loginname)==0 && strcmp(pass,db->stdACC.password)==0)
    {
        return 1;
    }
    return 0;
}