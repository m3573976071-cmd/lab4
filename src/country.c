#include "country.h"
#include <stdio.h>
#include <string.h>

void add_country(sqlite3* db) {
    char n[100], c[100], l[50], cu[50], h[100];
    int p; float s;
    printf("Name: "); scanf("%s",n);
    printf("Capital: "); scanf("%s",c);
    printf("Lang: "); scanf("%s",l);
    printf("Pop: "); scanf("%d",&p);
    printf("Square: "); scanf("%f",&s);
    printf("Currency: "); scanf("%s",cu);
    printf("Head: "); scanf("%s",h);

    char sql[512];
    sprintf(sql, "INSERT INTO Country(name,capital,language,population_country,square_country,currency,head_country) VALUES('%s','%s','%s',%d,%f,'%s','%s')",
        n,c,l,p,s,cu,h);
    db_execute(db, sql);
    printf("Added!\n");
}

void delete_country(sqlite3* db) {
    int id; printf("ID: "); scanf("%d",&id);
    char sql[128];
    sprintf(sql, "DELETE FROM Country WHERE id=%d", id);
    db_execute(db, sql);
    printf("Deleted\n");
}

static int sc(void* d,int a,char** b,char** c){
    printf("ID:%s | %s | %s | Pop:%s\n",b[0],b[1],b[2],b[4]);
    return 0;
}
void show_all_countries(sqlite3* db) {
    db_query(db,"SELECT * FROM Country", sc, 0);
}

static int tp(void*d,int a,char**b,char**c){
    printf("Total pop: %s\n",b[0]); return 0;
}
void show_total_population(sqlite3* db) {
    db_query(db,"SELECT SUM(population_country) FROM Country",tp,0);
}