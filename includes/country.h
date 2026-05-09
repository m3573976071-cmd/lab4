#ifndef COUNTRY_H
#define COUNTRY_H
#include <sqlite3.h>

void add_country(sqlite3* db);
void delete_country(sqlite3* db);
void show_all_countries(sqlite3* db);
void show_total_population(sqlite3* db);

#endif