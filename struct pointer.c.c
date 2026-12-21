#include <stdio.h>
struct Address
{
	char city[20];
	long int pincode;
};
struct employee
{
	char name[20];
	int id;
	float salary;
	struct Address address;
};
int main()
{
	struct employee e1=
	{
		"subha",777,100000,
		{"erode",638311}
	};
	struct employee e2=
	{
		"subhasri",778,100000,
		{"erode",838311}
	};
	struct employee*ptr;
	ptr=&e1;
	printf("  employee1 details\n");
	printf("name:%s\n",ptr->name);
	printf("ID:%d\n",ptr->id);
	printf("salary:%f\n",ptr->salary);
	printf("city:%s\n",e1.address.city);
	printf("pincode:%ld\n",e1.address.pincode);
	printf(" \n");
	ptr->salary=10500;
	ptr->id=111;
	printf("updated salary:%f\n",e1.salary);
	printf("updated id:%d\n",e1.id);
	printf(" \n");
	ptr=&e2;
	printf("employee2 details\n");
	printf("name:%s\n",ptr->name);
	printf("ID:%d\n",ptr->id);
	printf("salary:%f\n",ptr->salary);
	printf("city:%s\n",e2.address.city);
	printf("pincode:%ld",e2.address.pincode);


	return 0;
}