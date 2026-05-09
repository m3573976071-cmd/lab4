#include "auth.h"
#include <string.h>

static int cb(void* data, int argc, char** argv, char** col) {
    *(int*)data = 1;
    return 0;
}

int user_login(sqlite3* db, const char* u, const char* p) {
    char sql[256];
    sprintf(sql, "SELECT id FROM User WHERE username='%s' AND password_hash='%s'", u, p);
    int ok = 0;
    db_query(db, sql, cb, &ok);
    return ok;
}