#include <stdio.h>
#include <stdlib.h>

void logMemoryError();
int *init();
int addEmployee(int **employee,int *count,int *capacity,int emp_id);
int insertEmployeeAtIndex(int *employee,int *count,int capacity,int index,int emp_id);
int deleteEmployeeAtIndex(int **employee,int *count,int index);
int updateEmployee(int *employee,int *count,int index,int emp_id);
void displayEmployee(int *employee, int count);
int *createBackup(int *employee,int count);
int resizeSystem(int **employee,int *count,int *capacity);

int main(){

    int *employees = NULL;

}

void logMemoryError(){
    printf("Isuue with Memory allocation");
}

int *init(){
    int* employees = malloc(sizeof(int)*count);
    if(employees == NULL){
        logMemoryError();
    }
    return employees;
}


int addEmployee(int **employee,int *count,int *capacity,int emp_id){
    if(*count > *capacity){
        if(resizeSystem(employee,count,capacity)){
            logMemoryError();
        }
    }
    if(emp_id == NULL) return 1;
    (*employee)[count] = emp_id;
    (*count)++;
    return 0;
}


int insertEmployeeAtIndex(int **employee,int *count,int *capacity,int index,int emp_id){
    if(index < 0 || *count < index) return 1; // if capacity is 6 and count is 5 then index will be 5
    if(*count > *capacity) return 1;
    if(emp_id == NULL) return 1;
    memmove(&(*employee)[index+1],&(*employee)[index],(*count - index -1)*sizeof(int));
    (*employee)[index] = emp_id;
    *(count)++;
    return 0;
}

int deleteEmployeeAtIndex(int **employee,int *count,int index){
    if(index < 0 || *count <= index) return 1; 
    memmove(&(*employee)[index],&(*employee)[index+1],(*count - index -1)*sizeof(int)); // index 2 [5,3,7,6,3] des 2(7) src 3(6) size(int)*2(5(count)-2(index)-1)
    *(count)--;
    return 0;
}

int updateEmployee(int *employee,int *count,int index,int emp_id){
    if(index < 0 || *count <= index) return 1; 
    employee[index] = emp_id;
    return 0;
}

void displayEmployee(int *employee, int count){
    if(count < 1) return;
    for(int i =0;i<count;i++){
        printf("Employee %d is %d",i,employee[i]);
    }
}

int *createBackup(int *employee,int count);{
    int* backup = malloc(sizeof(int)*count);
    if(backup == NULL){
        logMemoryError();
        return NULL
    }
    memcpy(backup,employee,sizeof(int)*count);
    return backup;
}

int resizeSystem(int **employee,int *count,int *capacity){
    size_t new_cap = capacity * 2;
    int* temp = realloc(*employee,sizeof(int)*count);
    if(temp == NULL){
        logMemoryError();
        return 1;
    }
    *employee = temp;
    *capacity = new_cap;
    return 0;
}