#include "region.h"
#include <stdio.h>
#include <string.h>

void add_region(sqlite3* db) {
    char n[100],c[100]; int p,cid; float s;
    printf("Name: ");scanf("%s",n);
    printf("Cap: ");scanf("%s",c);
    printf("Pop: ");scanf("%d",&p);
    printf("Square: ");scanf("%f",&s);
    printf("Country ID: ");scanf("%d",&cid);

    char sql[512];
    sprintf(sql,"INSERT INTO Region(name,capital_region,population_region,square_region,country_id) VALUES('%s','%s',%d,%f,%d)",
        n,c,p,s,cid);
    db_execute(db,sql);
    printf("Added!\n");
}

void delete_region(sqlite3* db) {
    int id; printf("ID: "); scanf("%d",&id);
    char sql[128]; sprintf(sql,"DELETE FROM Region WHERE id=%d",id);
    db_execute(db,sql);
    printf("Deleted\n");
}

static int sr(void*d,int a,char**b,char**c){
    printf("ID:%s | %s | Pop:%s\n",b[0],b[1],b[3]);
    return 0;
}
void show_regions_by_country(sqlite3* db) {
    int id; printf("Country ID: "); scanf("%d",&id);
    char sql[128]; sprintf(sql,"SELECT * FROM Region WHERE country_id=%d",id);
    db_query(db,sql,sr,0);
}

static int avg(void*d,int a,char**b,char**c){
    printf("Avg pop: %s\n",b[0]); return 0;
}
void show_avg_region_pop(sqlite3* db) {
    int id; printf("Country ID: "); scanf("%d",&id);
    char sql[128]; sprintf(sql,"SELECT AVG(population_region) FROM Region WHERE country_id=%d",id);
    db_query(db,sql,avg,0);
}