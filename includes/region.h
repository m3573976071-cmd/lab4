#ifndef REGION_H
#define REGION_H
#include <sqlite3.h>

void add_region(sqlite3* db);
void delete_region(sqlite3* db);
void show_regions_by_country(sqlite3* db);
void show_avg_region_pop(sqlite3* db);

#endif