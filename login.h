#ifndef USER_LOGIN 

#define USER_LOGIN 50

#endif

#ifndef USER_PASSWORD

#define USER_PASSWORD 64

#endif

typedef struct Login {
    char user[USER_LOGIN];
    char password[USER_PASSWORD];
} Login;