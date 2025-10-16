#include <stdio.h> 
#include <string.h>
typedef struct patient //定义结构变量 
{
	int num; //患者病历号 
	char name[20]; //患者姓名
	char symptom[100]; //患者症状 
}patient;

void readin(patient* p); //写入函数 
void search(patient* p, char* x); //查找函数 

void main(void)
{
	patient patients[3]; //定义三个病人信息存储数组 
	char search_name[20]; //获取病人信息 
	for (int i = 0; i < 3; i++)
	{
		printf("请输入第%d个病人信息:\n", i + 1);
		readin(&patients[i]); //传入写入函数 
	}
	printf("请输入查询病人的名称：\n");
	fgets(search_name, sizeof(search_name), stdin); //获取字符串 
	search_name[strcspn(search_name, "\n")] = '\0';
	search(patients, search_name); //传入搜索函数 
	return;
}

void readin(patient* p)
{
	printf("病历号：");
	scanf("%d", &p->num); //写入病历号 
	printf("姓名:");
	scanf("%s", p->name); //写入患者姓名 
	printf("症状:");
	scanf("%s", p->symptom); //写入患者症状 
	getchar();
	return;
}

void search(patient* p, char* x)
{
	int flag = 0; //判断是否查找成功标识符 
	for (int i = 0; i < 3; i++)
	{
		if (strcmp(p[i].name, x) == 0)
		{
			printf("已查询到病人信息 \n");
			printf("姓名：%s\n", p[i].name); //输出患者姓名 
			printf("病历号：%d\n", p[i].num); //输出患者病历号 
			printf("症状：%s\n", p[i].symptom); //输出患者症状 
			flag = 1;
			break;
		}
	}
	if (flag == 0) //判断是否查找成功

	{
		printf("查无此人");
	}
	return;
}