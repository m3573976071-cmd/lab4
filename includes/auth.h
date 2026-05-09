#ifndef AUTH_H
#define AUTH_H
#include <sqlite3.h>

int user_login(sqlite3* db, const char* username, const char* password);

#endif