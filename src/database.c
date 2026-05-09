#include "database.h"
#include <stdio.h>

sqlite3* db_connect(const char* path) {
    sqlite3* db;
    if (sqlite3_open(path, &db) != SQLITE_OK) {
        printf("DB open error\n");
        return NULL;
    }
    return db;
}

int db_execute(sqlite3* db, const char* sql) {
    char* err;
    if (sqlite3_exec(db, sql, 0, 0, &err) != SQLITE_OK) {
        printf("SQL err: %s\n", err);
        sqlite3_free(err);
        return -1;
    }
    return 0;
}

int db_query(sqlite3* db, const char* sql, int (*cb)(void*,int,char**,char**)) {
    char* err;
    if (sqlite3_exec(db, sql, cb, 0, &err) != SQLITE_OK) {
        printf("Query err: %s\n", err);
        sqlite3_free(err);
        return -1;
    }
    return 0;
}

void db_close(sqlite3* db) {
    sqlite3_close(db);
}