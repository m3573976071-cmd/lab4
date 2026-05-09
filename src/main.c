#include <stdio.h>
#include "database.h"
#include "auth.h"
#include "country.h"
#include "region.h"

int main() {
    sqlite3* db = db_connect("countries.db");
    if (!db) return 1;

    char u[50],p[128];
    printf("=== Login ===\nUser: ");
    scanf("%s",u);
    printf("Pass: ");
    scanf("%s",p);

    if (!user_login(db,u,p)) {
        printf("Fail\n");
        db_close(db);
        return 1;
    }
    printf("Success!\n");

    int op;
    while(1) {
        printf("\n==== MENU ====\n");
        printf("1.Add Country  2.Del Country  3.List  4.Total Pop\n");
        printf("5.Add Region   6.Del Region   7.List Regions  8.Avg Pop  0.Exit\n");
        printf("> "); scanf("%d",&op);

        switch(op) {
            case 1: add_country(db); break;
            case 2: delete_country(db); break;
            case 3: show_all_countries(db); break;
            case 4: show_total_population(db); break;
            case 5: add_region(db); break;
            case 6: delete_region(db); break;
            case 7: show_regions_by_country(db); break;
            case 8: show_avg_region_pop(db); break;
            case 0: db_close(db); return 0;
            default: printf("?\n");
        }
    }
}