#include<stdio.h>
#include<stdlib.h>

typedef struct      /* 职工信息表结构定义 */
{
 int num; /* 职工编号 */
 char name[20]; /* 姓名 */
 char dept[50]; /*所属部门*/
 double S[MAXI]; /* 工资项目数组，与数组 ITEM[MAXI]的标号对应，0~49*/
 double total; /* 工资合计 */
} ;
