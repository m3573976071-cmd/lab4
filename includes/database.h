#ifndef DATABASE_H
#define DATABASE_H
#include <sqlite3.h>

sqlite3* db_connect(const char* db_path);
int db_execute(sqlite3* db, const char* sql);
int db_query(sqlite3* db, const char* sql, int (*cb)(void*,int,char**,char**));
void db_close(sqlite3* db);

#endif