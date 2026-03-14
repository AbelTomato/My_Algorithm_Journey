#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <stdlib.h>

#define maxn 1010

int days_in_month_normal[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
int days_in_month_leap[13] = {0, 31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

bool is_leap(int year) {
    return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
}

typedef struct {
    char initial;
    int start_year;
    int start_month;
    int start_day;
    int end_year;
    int end_month;
    int end_day;
} Era;

Era eras[] = {
    {'M', 1868, 9, 8, 1912, 7, 29},
    {'T', 1912, 7, 30, 1926, 12, 24},
    {'S', 1926, 12, 25, 1989, 1, 7},
    {'H', 1989, 1, 8, 2019, 4, 30},
    {'R', 2019, 5, 1, 9999, 12, 31}
};

bool date_ge(int y1, int m1, int d1, int y2, int m2, int d2) {
    if (y1 != y2) return y1 > y2;
    if (m1 != m2) return m1 > m2;
    return d1 >= d2;
}

bool date_le(int y1, int m1, int d1, int y2, int m2, int d2) {
    if (y1 != y2) return y1 < y2;
    if (m1 != m2) return m1 < m2;
    return d1 <= d2;
}

long long date_to_days(int y, int m, int d) {
    long long total_days = 0;
    int i;
    for (i = 1; i < y; i++) {
        total_days += is_leap(i) ? 366 : 365;
    }
    
    int *current_month_days = is_leap(y) ? days_in_month_leap : days_in_month_normal;
    for (i = 1; i < m; i++) {
        total_days += current_month_days[i];
    }
    
    total_days += d;
    return total_days;
}

void days_to_date(long long total_days, int *y_ptr, int *m_ptr, int *d_ptr) {
    int y = 1;
    int days_in_this_year;
    
    while (true) {
        days_in_this_year = is_leap(y) ? 366 : 365;
        if (total_days > days_in_this_year) {
            total_days -= days_in_this_year;
            y++;
        } else {
            break;
        }
    }
    
    int m = 1;
    int *current_month_days = is_leap(y) ? days_in_month_leap : days_in_month_normal;
    while (true) {
        if (m <= 12 && total_days > current_month_days[m]) {
            total_days -= current_month_days[m];
            m++;
        } else {
            break;
        }
    }
    
    int d = (int)total_days;
    
    *y_ptr = y;
    *m_ptr = m;
    *d_ptr = d;
}


int main() {
    char input_line[maxn];
    int i, j;
    
    while (fgets(input_line, sizeof(input_line), stdin) != NULL) {
        input_line[strcspn(input_line, "\n")] = '\0';
        
        char era_date_part[maxn];
        int days_to_add;
        
        char *space_ptr = strrchr(input_line, ' ');
        strcpy(era_date_part, input_line);
        *space_ptr = '\0';
        strcpy(era_date_part, input_line);
        days_to_add = atoi(space_ptr + 1);
        
        char *token;
        char temp_date[maxn];
        strcpy(temp_date, era_date_part);

        token = strtok(temp_date, "/");
        char year_string[maxn];
        strcpy(year_string, token);

        token = strtok(NULL, "/");
        int m = atoi(token);

        token = strtok(NULL, "/");
        int d = atoi(token);

        char initial = year_string[0];
        int era_year_num = atoi(year_string + 1);
        int y_base = 0;

        if (initial == 'M') y_base = 1868;
        else if (initial == 'T') y_base = 1912;
        else if (initial == 'S') y_base = 1926;
        else if (initial == 'H') y_base = 1989;
        else if (initial == 'R') y_base = 2019;
        
        int y = y_base + (era_year_num - 1);
        
        long long total_days = date_to_days(y, m, d);
        total_days += days_to_add;
        days_to_date(total_days, &y, &m, &d);
        
        int era_year_output = 0;
        char initial_output = '\0';
        int num_eras = sizeof(eras) / sizeof(Era);

        for (j = 0; j < num_eras; j++) {
            Era current_era = eras[j];

            bool is_start_ge = date_ge(y, m, d, current_era.start_year, current_era.start_month, current_era.start_day);
            bool is_end_le = date_le(y, m, d, current_era.end_year, current_era.end_month, current_era.end_day);

            if (is_start_ge && is_end_le) {
                initial_output = current_era.initial;
                era_year_output = y - current_era.start_year + 1;
                break;
            }
        }
        
        if (initial_output != '\0') {
            printf("%c%d/%d/%d\n", initial_output, era_year_output, m, d);
        }
    }

    return 0;
}
