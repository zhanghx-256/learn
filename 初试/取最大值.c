#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//int main()
//{
//	int max(int x,int y);
//	int a, b, c;
//	scanf("%d,%d",&a,&b);
//	c = max(a,b);
//	printf("max=%d\n", c);
//	return 0;
//}
//int max(int x, int y)
//{
//	int z;
//	if (x > y)z = x;
//	else z = y;
//	return(z);
//}
//#include<stdio.h>
//int main()
//{
//	printf("Hello World!");
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	printf("****\n ****\n  ****\n   ****\n");
//		return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//int main()
//{
//	int max(int x, int y,int z);
//	int a, b, c, d;
//	scanf("%d,%d,%d", &a, &b,&c);
//	d = max(a, b, c);
//	printf("max=%d\n", d);
//	return 0;
//}
//int max(int x, int y, int z)
//{
//	int u;
//	if (x > y&&x > z)u = x;
//	else if(y > x&& y > z) u = y;
//	else u = z;
//	return u;
//}
//#include<stdio.h>
//int main()
//{
//	int sign;
//	double deno, sum, term;
//	sign = 1;
//	sum = 1;
//	deno = 2;
//	while(deno<=100)
//	{ 
//	sign = (-1)* sign;
//	term = sign * (1 / deno);
//	sum = sum + term;
//	deno = deno + 1;
//	}
//	printf("结果是%lf\n", sum);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	printf("\n");
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//int max(int x, int y)
//{
//	int z;
//	if (x > y)z = x;
//	else z = y;
//	return(z);
//}
//int main()
//{
//	int max(int x, int y);
//	int a[10];
//	scanf("%d,%d,%d,%d,%d,%d,%d,%d,%d,%d", &a[1], &a[2], &a[3], &a[4], &a[5], &a[6], &a[7], &a[8], &a[9], &a[0]);
//	int b,i;
//	b = max(a[0], a[1]);
//	i = 2;
//	while (i <= 9)
//	{
//		b = max(b, a[i]);
//		i = ++i;
//	}
//	printf("最大的数是%d\n", b);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	float p0 = 1000, r1 = 0.0036, r2 = 0.0225, r3 = 0.0198, p1, p2, p3;		//定义变量并对一些变量赋初值
//	p1 = p0 * (1 + r1);
//	p2 = p0 * (1 + r2);
//	p3 = p0 * (1 + r3/2)*(1+r3/2);
//	printf("p1=%f\np2=%f\np3=%f\n", p1, p2, p3);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	unsigned char c = 127;
//	printf("%d,%c\n", c, c);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	long double a = 3.1415926L;
//	printf("%f", a);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int b = 3;
//	long double a = 5, c = a / b;
//	printf("%f\n", c);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	char c1, c2;
//	c1 = 'A';
//	c2 = c1 + 32;
//	printf("%c\n", c1);
//	printf("%d\n", c2);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	float a, b, c;
//	a = b = c = 5;
//	a = 5 + (c = 6);
//	a = (b = 4) + (c = 6);
//	a = (b = 10) / (c = 2);
//	printf("%f,%f,%f", a, b, c);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int a = 3;
//	char c = 'a';
//	printf("%d,%c", a, c);
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<math.h>
//int main()
//{
//	double a, b, c,disc,x1,x2,p,q;
//	printf("请输入该一元二次方程的二次项系数，一次项系数及常数项系数：\n");
//	scanf("%lf,%lf,%lf", &a, &b, &c);
//	disc = b * b - 4 * a * c;
//	if (disc >= 0)
//		p = -b / (2 * a),
//		q = sqrt(disc) / (2 * a),
//		x1 = p + q, x2 = p - q,
//		printf("x1=%7.2lf,x2=%7.2lf", x1, x2);
//	else printf("该方程无实数根");
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	double a = 1.0;
//	printf("%20.15f", a / 3);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	printf("%zd", sizeof(char));//经检测，%后加d，zd，zu均可
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	printf("%zd\n", sizeof(char));//结果为一个字节
//	printf("%zu\n", sizeof(short));//结果为2个字节
//	printf("%zu\n", sizeof(int));//结果为4个字节
//	printf("%zu\n", sizeof(long));//结果为4个字节
//	printf("%zu\n", sizeof(long long));//结果为8个字节
//	printf("%zu\n", sizeof(float));//结果为4个字节
//	printf("%zu\n", sizeof(double));//结果为8个字节
//	return 0;
//}
//单位换算：
//1字节=8个bit位（1byte=8bit）
//1kb=1024byte
//1mb=1024kb
//1gb=1024mb
//1tb=1024gb
//1pb=1024tb
//#include<stdio.h>
//int a = 100;
//int main()
//{
//	int a = 10;
//	printf("a=%d\n", a);
//	return 0;
//}
//局部变量与全局变量名称可以相同，优先使用局部变量
//变量的作用域和生命周期
//在另一个源文件中调用全局变量需要声明（extern int a;）

//常量
//1.字面常量（整型常量：30，浮点型常量：3.14，字符常量‘a’，字符串常量：“xxxxxx”）
//2.常变量（无法修改的变量：const int a=10；a本质是变量但无法被修改，具有常量的属性）
//const int a=10;
//int arr[n]={0};该代码无法执行，因为[]内只能有常量，而常变量属于变量
//3.标识符常量（#define PI 3.14）(无法修改)
//#define STR "abcdef"
//int main()
//{
//	printf("%s\n", STR);
//	return 0;
//}
//枚举常量
//enum Colour
//{
//	RED,
//	GREEN,
//	BLUE
//};										//指出类型：一类枚举变量
//int main()
//{
//	enum Colour c = RED;				//向内存申请空间储存
//	return 0;
//}
//C语言中无字符串类型
//可以利用数组来储存字符串
//char arr[6]="abcde",//数组最小为6，因为字符串后回自动生成\0作为转义字符，可用调试窗口中的监视查看各个变量的赋值
						//可以不加数字，让系统自动生成，即char arr[]="abcde"
//char arr[5] = { 'a','b','c','d','e' };//输出结果会在内存在持续打印直至遇到\0为止
//char arr[]={'a','b','c','d','e','\0'};//输出结果与字符串相同
//#include<string.h>//函数所在文件
//int main()
//{
//	int len = strlen("abc");//string length,求字符串长度的一个函数
//	printf("%d\n", len);
//	return 0;
//}该代码结果为3，原因为\0为结束标志，该函数只能计算有效长度，而该字符串占4个字节
//十进制；二进制；八进制；十六进制；
//八进制数前加上0来表示；
//十六进制数前加上0x来表示，超出的数有a~f来表示，如0xa表示的是十进制中的10，0xf表示的是十进制中的15
//#include<stdio.h>
//int main()
//{
//	printf("八进制中的0123是十进制中的%d\n", 0123);//结果为83
//	printf("十六进制中的0xff是十进制中的%d\n", 0xff);//结果为255
//	return 0;
//#include<stdio.h>
//double a = .00000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000819999;
//int main()
//{
//	printf("%g", a);
//	return 0;
//}//根据研究，只能精确值6位有效数字//双精度在-308到-324间能显示但精度缺失
//int main()
//{
//	printf("'\\101'is%c", '\101');
//	return 0;
//}
//注：/为正斜杠，\为反斜杠，在c语言中\有转义作用，故用\\表示反斜杠\

//#include<stdio.h>
//int main()
//{
//	putchar('A');
//	putchar('65');//这一行不合规，单引号只能放一个字符，这里打印出5这个字符，此时的5仅为一个形状，而非数字
//	putchar(65);
//	putchar('\101');//这是合法的，\将101转义，不属于字符组合
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	printf("%d,%d",3,'3');
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	putchar('%');
//	putchar('\n');
//	putchar('\\');
//	putchar('\n');
//	putchar('\'');
//	putchar('\n');
//	putchar('\"');
//	putchar('\n');
//	printf("%%\n");
//	printf("\\\n");
//	printf("\'\n");
//	printf("\"\n");
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//int main()
//{
//	int a,b,c;
//	scanf("%2d%2d%2d", &a,&b,&c);
//	printf("%d,%d,%d", a, b,c);
//	return 0;
//}
//int main()
//{
//	int a;
//	scanf("%d\n", & a);
//	printf("%d", a);
//	return 0;
//}
//{
//	int a;
//	char c;
//	puts("Input an integer: ");
//	scanf("%d\n", &a);
//	puts("Input a char: ");
//	scanf("%c", &c);
	//printf("a=%d, c=%d or %c\n", a, c, c);
//}
//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//int main()
//{
//	int a, b, c;
//	scanf("%1d%1d%1d", &a, &b, &c);
//	int Dao = 100 * c + 10 * b + a;
//	int A = 100 * a + 10 * b + c;
//	int Cha = A - Dao;
//	//printf("%d\n", Dao);
//	//printf("%d\n", A);
//	printf("%d\n", Cha);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int k;
//	char c;
//	scanf("%d %c", &k, &c);
//	int a = c + k;
//	printf("%c", a);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	char c1, c2;
//	//c1 = 97;
//	//c2 = 98;
//	//printf("c1=%c,c2=%c\n", c1, c2);
//	//printf("c1=%d,c2=%d\n", c1, c2);
//	//return 0;
//	int a, b;
//	float x, y;
//	scanf("a=%db=%d", &a, &b);
//	scanf("%f%e", &x, &y);
//	scanf("%c%c", &c1, &c2);
//	printf("a=%d\nb=%d\nx=%f\ny=%f\nc1=%c\nc2=%c", a, b, x, y, c1, c2);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	char a, b, c;
//	a = getchar();
//	b = getchar();
//	c = getchar();
//	putchar(a);
//	putchar(b);
//	putchar(c);
//	putchar('\n');
//	return 0;
//}
//#include<stdio.h>
//float POW(int x, float base)
//{
//	float result = 1;
//	int i = 1;
//	while (i <= x) 
//	{
//		i++;
//		result *= base;
//	}
//	return result;
//}
//int main()
//{
//	float r;
//	int n;
//	scanf("%f %d", &r, &n);
//	printf("%f", POW(n, r+1)-1);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int c1, c2;
//	c1 = getchar();
//	c2 = getchar();
//	putchar(c1);
//	putchar(c2);
//	putchar('\n');
//	printf("%d", c1);
//	printf("%d\n", c2);
//	return 0;
//}
//#include<stdio.h>
//#include<math.h>
//int main()
//{
//	float p = 1000,
//		r5 = 0.03,
//		r3 = 0.0275,
//		r2 = 0.021,
//		r1 = 0.015,
//		r0 = 0.0035,
//		p5 = 1000 * (1 + 5 * r5),//一次存五年期
//		p3 = 1000 * (1 + 2 * r2) * (1 + 3 * r3),//先存2年，本息再存3年
//		p2 = 1000 * (1 + 3 * r3) * (1 + 2 * r2),//先存3年，本息再存2年
//		p1 = 1000 * pow(1 + r1, 5),//存1年，本息再存一年，到第五年
//		p0 = 1000 * pow(1 + r0 / 4, 4 * 5);//活期
//	printf("p5=%f\n", p5);
//	printf("p3=%f\n", p3);
//	printf("p2=%f\n", p2);
//	printf("p1=%f\n", p1);
//	printf("p0=%f\n", p0);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int x, y;
//	scanf("%d %d", &x, &y);
//	if (x > y)
//	{
//		x = y;
//		y = 0;
//	}
//	else
//	{
//		x++;
//		y++;
//	}
//		printf("%d,%d", x, y);
//		return 0;
//}
//#include<stdio.h>
//int main()
//{
//	float a, b, c, t;
//	scanf("%f %f %f", &a, &b,&c);
//	if (a > b)
//	{
//		t = a;
//		a = b;
//		b = t;
//	}
//	if (a > c)
//	{
//		t = a;
//		a = c;
//		c = t;
//	}
//	if (b > c)
//	{
//		t = b;
//		b = c;
//		c = t;
//	}
//	printf("%5.2f,%5.2f,%5.2f", a, b,c);
//	return 0;
//}
//输入一个字符，根据字符类型判断他是字母还是数字还是其他
//#include<stdio.h>
//int main()
//{
//	char ch;
//	scanf("%c", &ch);
//	if (ch <= 'Z' && ch >= 'A' || ch >= 'a' && ch <= 'z')
//		printf("This is a litter.\n");
//	else if (ch >= '0' && ch <= '9')
//		printf("This is a number.\n");
//	else
//		printf("others\n");
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	char ch;
//	scanf("%c", &ch);
//	(ch >= 'A' && ch <= 'Z') ? putchar(ch+32) : putchar(ch);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	char score;
//	score = getchar();
//	switch (score)
//	{
//	case 'A':puts("90~100");
//		puts("very good!");
//		break;
//	case 'B':puts("80~90");
//		break;
//	case 'C':puts("70~80");
//		break;
//	default:puts("fail!");
//	}
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	float a, b, result;
//	char op;
//	puts("input 2 number, use space to separate:");
//	scanf("%f %f", &a, &b);
//	printf("input an operator:");
//	scanf("%*c%c", &op);
//	switch (op)
//	{
//	case '+':result = a + b; break;
//	case'-':result = a - b; break;
//	case'*':result = a * b; break;
//	case'/':result = a / b; break;
//	}
//	printf("%.2f %c %.2f = %.2f", a, op, b, result);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int a, b, c;
//	scanf("%d%d%d", &a, &b, &c);
//	printf("%d",a > (b > c ? b : c) ? a : (b > c ? b : c));
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	double x, y;
//	puts("请输入自变量;");
//	scanf("%lf", &x);
//	if (x < 1)
//	{
//		y = x;
//	}
//	if (x >= 1 && x < 10)
//	{
//		y = 2*x - 1;
//	}
//	if (x >= 10)
//	{
//		y = 3 * x - 11;
//	}
//	printf("因变量y=%lf", y);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int i=2,n,result=1;
//	puts("输入n值：");
//	scanf("%d", &n);
//	while (i <= n)
//	{
//		result += i;
//		i++;
//	}
//	printf("和为：%d", result);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int i = 2, n, result = 1;
//	puts("输入n值：");
//	scanf("%d", &n);
//	do
//	{
//		result += i;
//		i++;
//	} while (i <= n);
//	printf("和为：%d", result);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int a, b,r;
//	puts("请输入两数：");
//	scanf("%d %d", &a, &b);
//	if (a < b)
//	{
//		r = a;
//		a = b;
//		b = r;
//	}
//	do
//	{
//		r = a % b;
//		a = b;
//		b = r;
//		printf("%d,%d,%d\n", a, b, r);
//	}while(r != 0);
//	printf("两数的最小公约数为：%d\n", a);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int i, n, result = 0;
//	puts("输入n值：");
//	scanf("%d", &n);
//	for (i = 1; i <= n; i++)
//		result += i;
//	printf("和为：%d", result);
//	return 0;
//}
//从键盘中输入整数，对前三个非负数进行相加
//#include<stdio.h>
//int main()
//{
//	int x, n = 0, s = 0;
//	do{
//		scanf("%d", &x);
//		if (x < 0)
//			continue;//在循环体中判断非常好用!!
//		s += x;
//		n++;
//	}while (n < 3);
//	printf("s=%d", s);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int x, n, s = 0;
//	for (n = 0; n < 3; n++)
//	{
//		scanf("%d", &x);
//		if (x < 0)
//		{ 
//			n--;//若无这行代码，该代码表示为在输入三个数中选取非负数进行相加
//			continue;
//		}
//		s += x;
//	}
//	printf("s=%d", s);
//	return 0;
//}
//把100~200之间能被7整除的数，以十个数为一行的形式输出，最后输出一共有多少个这样的数？
//#include<stdio.h>
//int main()
//{
//	int n, r, s=0;
//	for (n = 100; n <= 200; n++)
//	{
//		r = n % 7;
//		if (r != 0)continue;
//		printf("%d\t", n);
//		s++;
//		if (s%10 == 10)//指定行数惯用的方法，s不仅可以用来计数，还可以取余决定函数，一个变量多用，减小了空间
//		{
//			printf("\n");
//		}
//	}
//	printf("\n一共用%d个这样的数\n", s);
//	return 0;
//}//continue有时也可用条件if来替换，直接在循环体中if起手，让不满足的直接再次进入循环
//输入一行字符（以回车键结束，但回车不做统计），分别统计出英文字母、空格、数字和其他字符的个数。
//#include<stdio.h>
//int main()
//{
//	char c;
//	int letter = 0, number = 0, space = 0, other = 0;
//	for (; (c=getchar() )!= '\n';)//重点：读入一行字符的常用做法，其精妙之处在于将输入函数getchar()在循环中执行，使得c可以反复赋值读取，故无法写出for(c=getchar();c!='\n';)此时c将永远是输入的第一个字符，永远无法读取到'\n'，将无限循环
//	{
//		if (c == 0)
//		{
//			space++;
//			printf("%c is a space.\n", c);
//		}
//		else if ((c >= 'A' && c <= 'Z')||(c>='a'&&c<='z'))
//		{
//			letter++;
//			printf("%c is a litter.\n", c);
//		}
//		else if (c >= '0' && c <= '9')
//		{
//			number++;
//			printf("%c is a number.\n", c);
//		}
//		else
//		{
//			other++;
//			printf("%c is a other.\n", c);
//		}
//	}
//	printf("英文字母有%d个\n数字有%d个\n空格有%d个\n其他字符有%d个\n",letter, number, space, other);
//	return 0;}
//#include<stdio.h>
//int main()
//{
//    char c;
//    int letter = 0, space = 0, digit = 0, other = 0;
//    for (; (c = getchar()) != '\n'; )   // 初始化部分为空，条件部分完成读字符和判断，迭代部分为空
//    {
//        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
//            letter++;
//        else if (c == ' ')
//            space++;
//        else if (c >= '0' && c <= '9')
//            digit++;
//        else
//            other++;
//    }
//    printf("英文字母有%d个\n数字有%d个\n空格有%d个\n其他字符有%d个\n",letter, digit, space, other);
//    return 0;
//}
//求2~10000以内的完全数
//#include<stdio.h>
//int main()
//{
//	int n = 2, i, r, sum = 0;
//	for (; n <= 10000; n++)
//	{
//		i = 1;//这里可以移到for里面
//		for (; i <= n/2; i++)
//		{
//			r = n % i;
//			if (r == 0)
//			{
//				sum += i;
//			}
//		}
//		if (sum == n)
//		{
//			printf("%d是完全数\n", n);
//		}
//		sum = 0;//与前面的i一样都要注意到他们在下一次的循环中应当回到初值，我在第一次写的时候犯了这样的错误！！
//	}
//	return 0;
//}
//输入行数打印出一个三角型的*号排布
//#include<stdio.h>
//int main()
//{
//	int n, i,d,b;
//	printf("请输入所需行数：");
//	scanf("%d", &n);
//	for (i = 1; i <= n; i++)
//	{
//		for (d = 1; d <= (n - i); d++)
//		{
//			putchar(' ');
//		}
//		for (b = 1; b <= (2 * i - 1); b++)
//		{
//			printf("*");
//		}
//		printf("\n");
//	}
//	return 0;
//}
//连续输出两个数的二次方和三次方
//#include<stdio.h>
//int main()
//{
//	int a, b;
//	printf("请输入两个数（用空格隔开）：");
//	scanf("%d%d", &a, &b);
//	printf("%d的二次方为%d\t三次方为%d\n%d的二次方为%d\t三次方为%d", a, a * a, a * a * a, b, b * b, b * b * b);
//	return 0;
//}
//输入两个数字字符，求出其代表的数字
//#include<stdio.h>
//int main()
//{
//	char a, b;
//	int t;
//	printf("请输入两位数：");
//	scanf("%c%c", &a, &b);
//	t = (a-'0')* 10 + (b-'0');
//	printf("%c%c的二次方为%d\t三次方为%d\n", a, b, t * t, t * t * t);
//	return 0;
//}
//若是任意字符呢，这个时候需要用到循环
//#include<stdio.h>
//int main()
//{
//	char c,sum=0;
//	for (; (c = getchar()) != '\n';)
//	{
//		sum = sum * 10 + (c-'0');
//	}
//	printf("%d的二次方为%-8d三次方为%-8d\n", sum, sum * sum, sum * sum * sum);
//	return 0;
//}
//输出加密字符序列，要求对连续输入的字符序列进行加密，若为英文字母则向后循环移k位（k=3）；其他字符原样输出
//#include<stdio.h>
//int main()
//{
//	int k,c;
//	puts("请输入加密指令k=");
//	scanf("%d%*c", &k);
//	//scanf("%*c");
//	for (; (c = getchar()) != '\n';)
//	{
//		if ((c>='A'&&c<='Z')||(c>='a'&&c<='z'))
//		{
//			if ((c + k) > 'Z' && (c + k) < 'a' || (c + k) > 'z')
//			{
//				c = c + k - 26;
//			}
//			else
//				c += k;
//		}
//		putchar(c);
//	}
//	putchar('\n');
//	return 0;
//}
//上述代码的在条件上的可读性较差（当然这个的影响不大），若是将题目升级，将k自由取值，上述代码这无法适用于所有k值，原因是k过大或为负，关于循环数组内移位，建议使用取余%的方式
//#include<stdio.h>
//int main()
//{
//	int k, c;
//	puts("请输入加密指令k=");
//	scanf("%d%*c", &k);
//	//scanf("%*c");
//	for (; (c = getchar()) != '\n';)
//	{
//		if (c >= 'A' && c <= 'Z')
//		{
//			c = ((c + k - 'A') % 26 +26)%26+'A';
//		}
//		else if (c >= 'a' && c <= 'z')
//		{
//			c = ((c + k - 'a') % 26 + 26) % 26 + 'a';//这里运用两次取余的方式将负值“拉”到周期内在进行一次正数的取余，避免了负数的情况，建议掌握
//		}
//		putchar(c);
//	}
//	putchar('\n');
//	return 0;
//}
//常见循环控制方式：
//1。计数控制（引入i，实现对循环次数的控制）
//2.输入值控制（利用c=getchar（）的输入值来控制循环）
//3.计算值控制（利用目标结果控制循环的进行与结束）
//4.多重控制（多个出口，或者引入标志位w）

//输出九九乘法表
/*#include<stdio.h>
int main()
{
	int a=1, b,i,k;
	puts("请输入您想要的乘法表最大因数：");
	scanf("%d", &k);
	printf("\t");
	for (i = 1; i <= k; i++)
	{
		printf("%d\t", i);
	}
	printf("\n");
	for (b = 1; b <= k; b++)
	{
		printf("%d\t", b);
		for (a = 1; a <= b; a++)
		{
			printf("%d\t", a * b);
		}
		printf("\n");
	}
	return 0;
}*///这是升级后的版本，可以灵活调整，建议将局部变量于循环内声明，更加清晰
//若是用户输入出错为负数或零呢？利用条件语句来输出提示
//若是负数，可利用scanf("%d",k)!=1来作为条件，这涉及到函数的返回值，若是非整型，返回EOF即-1
//S=a+aa+aaa+……+
//#include<stdio.h>
//int main()
//{
//	unsigned long long S;
//	unsigned long long a, n,x;
//	for (a=1; a != 0;)
//	{
//		printf("请输入该数a=");
//		scanf("%lld", &a);
//		if (a == 0)continue;
//		S = x = 0;
//		printf("请输入其最大位数n=");
//		scanf("%*c%lld", &n);
//		for (int i = 1; i <= n; i++)
//		{
//			x = x * 10 + a;
//			S = S + x;
//		}
//		printf("S=%lld\n", S);
//	}
//	return 0;
//}
//输出某数列的第n项分子和分母，以及前n项和，并对错误输入报错
//#include<stdio.h>
//int main()
//{
//	int a=1, b=1, n,i,t;
//	float sum=0;
//	puts("Please input n:");
//	//scanf("%d", &n);
//	//if (n == 0 || scanf("%d", &n) != 1)
//	//{
//	//	printf("wrong input!!!");
//	//}这里是错的，判断条件中也可以执行输入语句，这里要求执行两次输入
//	//并且在输入0是并不会退出运行，而是会把分子分母的初始结果打印出来
//	if (scanf("%d", &n) != 1 || n <= 0)//scanf可以输入负数
//	{
//		printf("wrong input!!!\n");
//		return 1;//return 1在main的用来表示程序异常终止，将1输入系统终止程序
//	}
//	for (i = 1; i <= n; i++)
//	{
//		t = a;
//		a = b;
//		b += t;
//		sum += (float)b / a;
//	}
//	printf("第n项的分子为%d,分母为%d\n", b, a);
//	printf("前n项和为%.2f", sum);
//	return 0;
//}上述程序看似已经完成任务，但事实上对于小数分数等，他仅能读取第一个数
//试着升级代码
//#include<stdio.h>
//int main()
//{
//	int n, i, t;
//	long long a = 1, b = 1;
//	float sum = 0;
//	puts("Please input n(必须是正整数，不允许带任何空格或符号):");
//	if (scanf("%d", &n) != 1 || n <= 0)//scanf可以输入负数
//	{
//		printf("wrong input!!!\n");
//		return 1;//return 1在main的用来表示程序异常终止，将1输入系统终止程序
//	}
//	for (char c; (c = getchar()) != '\n';)
//	{
//		if (c < '0' || c > '9')
//		{
//			printf("wrong input!!!");
//			return 1;
//		}
//	}
//	for (i = 1; i <= n; i++)
//	{
//		t = a;
//		a = b;
//		b += t;
//		sum += (float)b / a;
//	}
//	printf("第n项的分子为%lld,分母为%lld\n", b, a);
//	printf("前n项和为%.2f", sum);
//	return 0;
//}
//拆解两位数，合成四位数
//#include<stdio.h>
//int main()
//{
//	int x, y, a, b, c, d,result;
//	puts("输入你想要拆解的两个两位数并用空格隔开：");
//	scanf("%d%d", &x, &y);
//	a = x / 10;
//	b = x % 10;
//	c = y / 10;
//	d = y % 10;
//	//开始重组
//	result = d * 1000 + a * 100 + c * 10 + b;
//	printf("%d", result);
//	return 0;
//}
//打印菱形图案
//#include<stdio.h>
//int main()
//{
//	int n, i,t;
//	printf("输入n=");
//	scanf("%d", &n);
//	for (i = 1; i <= n; i++)
//	{
//		for (t = 1; t <= n - i; t++)
//		{
//			putchar(' ');
//		}
//		for (t = 1; t <= 2 * i - 1; t++)
//		{
//			putchar('*');
//		}
//		printf("\n");
//	}
//	for (; i <= (2 * n - 1); i++)
//	{
//		for (t = 1; t <= i - n; t++)
//		{
//			putchar(' ');
//		}
//		for (t = 1; t <= 2 * (2*n-i) - 1; t++)
//		{
//			putchar('*');
//		}
//		printf("\n");
//	}
//	return 0;
//}
//猴子吃桃问题
//#include<stdio.h>
//int main()
//{
//	int a = 1, n;
//	puts("猴子是第几天再吃的时候发现剩一个桃子的？");
//	scanf("%d", &n);
//	//循环计算，向前推演
//	for (int i = 1; i <= n-1; i++)
//	{
//		a = (a + 1) * 2;
//	}
//	printf("最开始有%d个桃子", a);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int a[3];
//	a[3] = 5;
//	printf("a[3]=%d", a[3]);
//	return 0;
//}//在编译时无法运行
//#include<stdio.h>
//int main()
//{
//	int a[2];
//	a[0] = 0;
//	a[1] = 1;
//	printf("%d", &a[0]);
//	printf("%d", a);//这两个输出是相同的，都是地址名，建议有%p格式
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int a[10],i;
//	for (i = 0; i < 10; i++)
//		scanf("%d", &a[i]);//常用的数组输入储存模式
//	for (i = 9; i >= 0; i--)
//	{
//		printf("%d\n", a[i]);
//	}
//	return 0;
//}
//斐波那契数列
//#include<stdio.h>
//int main()
//{
//	int i;
//	int f[40] = { 1,1 };
//	for (i = 2; i < 40; i++)
//		f[i] = f[i - 1] + f[i - 2];
//	for (i = 0; i < 40; i++)
//	{
//		if (i % 5 == 0)printf("\n");//控制每输出5个数都换行
//		printf("%12d", f[i]);
//	}
//	printf("\n");
//	return 0;
//}
//数字统计：输入20个0~9之间的整数统计每个整数出现的次数
//#include<stdio.h>
//int main()
//{
//	int a[20], i;
//	for (i = 0; i < 20; i++)
//		scanf("%d", &a[i]);
//	for (i = 0; i < 20; i++)
//	{
//		switch (a[i])
//		{
//		case'0':xxxxxxx; break;
//		}
//	}
//}//原先思路是这样的，利用数组储存输入值，在利用switch选择将每种数统计，但0~9过多，且代码发散能力弱
//这里我们利用数组计数
//#include<stdio.h>
//int main()
//{
//	int i, j;
//	int num, count[10] = { 0 };//利用数组计数记得初始化
//	for (i = 0; i < 20; i++)
//	{
//		scanf("%d", &num);
//		for (j = 0; j < 10; j++)
//		{
//			if (num == j)count[j]++;
//		}
//	}
//	for (j = 0; j < 10; j++)
//	{
//		if (count[j] != 0)
//			printf("%d输入了%d次", j, count[j]);
//	}
//	return 0;
//}//直接在输入中创建循环判断，同样的，前面的switch选择也可以在输入中创建循环选择，会更简单些
//有无其他办法？
//我们可以考虑或用数组下标
//#include<stdio.h>
//int main()
//{
//	int i, num, count[20] = { 0 };
//	for (i = 0; i < 20; i++)
//	{
//		scanf("%d", &num);
//		count[num]++;//在定义的时候无法利用变量来指定元素个数，但在表示的时候可以利用变量来表示
//	}
//	for (i = 0; i < 20; i++)
//	{
//		if (count[i] != 0)
//			printf("%d输入了%d次\n", i, count[i]);
//	}
//	return 0;
//}
//那么，如果是统计字母呢
//利用ASCII编码
//#include<stdio.h>
//int main()
//{
//	char ch;
//	int i, count[20] = { 0 };
//	for (i = 0; i < 20; i++)
//	{
//		scanf("%c", &ch);
//		count[ch-'A']++;
//	}
//	for (i = 0; i < 20; i++)
//	{
//		if (count[i] != 0)
//			printf("%c输入了%d次\n", i+'A', count[i]);
//	}
//	return 0;
//}//这段代码只是讲解在上一类的变式，实际上，在字母中，需要考虑缓冲区上的垃圾，对输入有一定的要求，或是需要函数fgets来检查
//同时这些代码对输入的规范都有一定的要求，没有对其他情况做出反馈，是需要完善的
//重点要学会或用数组下标

//重点：排序法：
//冒泡排序法：相邻的数两两比较，大的数往下沉，小的数往上冒
//选择排序法

//冒泡排序；
//第i次，排n-i次，将第i大的数排在最靠边
//利用循环，嵌套循环：N个数，比较N-1趟，第j趟比较N-j次
//#include<stdio.h>
//int main()
//{
//	int a[6],i,j,t;
//	for (i = 0; i < 6; i++)
//	{
//		scanf("%d",&a[i]);
//	}
//	for (j = 1; j < 6; j++)
//	{
//		for (i = 0; i < 56- j; i++)
//		{
//			if (a[i] > a[i + 1])
//			{
//				t = a[i];
//				a[i] = a[i + 1];
//				a[i + 1] = t;
//			}
//		}
//	}
//	for (i = 0; i < 6; i++)
//	{
//		printf("%d ", a[i]);
//	}
//	return 0;
//}
//这里给个冒泡法排序的常见写法：
//#include<stdio.h>
//#define N 6  //这里由于避免报错，在前头定义符号常量
//int main()
//{
//	int a[N];
//	int i, j, t;
//	for (i = 0; i < N; i++)
//		scanf("%d", &a[i]);
//	for (j = 1; j < N; j++)//执行N-1趟比较
//	{
//		for (i = 0; i < N - j; i++)//注意与前面的j的初始值保持一致
//		{
//			if (a[i] > a[i + 1])
//			{
//				t = a[i];
//				a[i] = a[i + 1];
//				a[i + 1] = t;//交换位置常用方法
//			}
//		}
//	}
//	……
//}
//#include<stdio.h>
//int main()
//{
//	int x, n, w, r, i, d;
//	scanf("%d%d", &x, &n);
//	w = n / 7;
//	r = n % 7;
//	d = w * 5;
//	for (i = 0; i < r; i++)
//	{
//		if (x > 0 && x < 6)
//			d++;
//		if (x == 7)
//			x = 0;
//		x++;
//	}
//	printf("%d", d * 250);
//	return 0;
//}//周期性问题的解题方法，要熟悉
//#include<stdio.h>
//int main()
//{
//    int a, b, c, t;
//    char ch;
//    scanf("%d%d%d", &a, &b, &c);
//    if (a > b)
//    {
//        t = a;
//        a = b;
//        b = t;
//    }
//    if (b > c)
//    {
//        t = b;
//        b = c;
//        c = t;
//    }
//    if (a > b)
//    {
//        t = a;
//        a = b;
//        b = t;
//    }
//    scanf("%*c");//在window中\r\n一般会处理成换行，但在洛谷的编译器中，任以\r\n的形式，所以在处理垃圾是应当处理两次，否则可能导致后续读取终止
//    for (; (ch = getchar()) != '\n' && ch != EOF;)//在一些代码提交中，代码以文件形式上传而非像VS的工作台，没有回车键，这时候需要怎么写
//    {
//        if (ch == 'A')
//            printf("%d ", a);
//        if (ch == 'B')
//            printf("%d ", b);
//        if (ch == 'C')
//            printf("%d ", c);
//    }
//    return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int k, i, j, sum = 0, r;
//	scanf("%d", &k);
//	for (i = 1; sum <= k; i++)
//	{
//		sum += i;
//	}
//	r = (i - 1) * (k - sum + i - 1);
//	for (j = 1, sum = 0; j <= i - 1; j++)
//	{
//		sum += j * j;
//	}
//	printf("%d", sum + r);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//    int a[12];
//    int r = 0, i, t = 0;
//    for (i = 0; i < 12; i++)
//    {
//        scanf("%d", &a[i]);
//    }
//    for (i = 0; i < 12; i++)
//    {
//        if ((300 + r - a[i]) < 0)
//        {
//            printf("-%d\n", i + 1);
//            break;
//        }
//        t += (300 + r - a[i]) / 100;
//        r = (300 + r - a[i]) % 100;
//        {
//            if (i == 11)
//            {
//                printf("%d\n", t * 120 + r);
//            }
//        }
//    }
//    return 0;
//}


//二维数组
//给一个4行3列的二位数组输入输出数据
//#include<stdio.h>
//int main()
//{
//	int a[4][3];
//	int i, j;
//	for (i = 0; i < 4; i++)
//		for (j = 0; j < 3; j++)
//			scanf("%d", &a[i][j]);
//	for (i = 0; i < 4; i++)
//	{
//		for (j = 0; j < 3; j++)
//			printf("%d ", a[i][j]);
//		printf("\n");
//	}
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	char c1[10], c2[26];
//	for (int i = 0; i < 10; i++)
//		c1[i] = i + '0';
//	for (int i = 0; i < 26; i++)
//		c2[i] = i + 'A';
//	for (int i = 0; i < 10; i++)
//		printf("%c", c1[i]);
//	printf("\n");
//	for (int i = 0; i < 26; i++)
//		printf("%c", c2[i]);
//	printf("\n");
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	char str1[20],str2[20],str3[20];
//	printf("Please input three strings: ");
//	scanf("%s%s%s", str1, str2, str3);
//	puts("The three strings are:");
//	printf("%s\n%s\n%s\n", str1, str2, str3);
//	printf("%s\n%s\n%s\n", &str1[0], &str2[0], &str3[0]);
//	return 0;
//}

//八个字符串处理函数
//1.字符串输出函数puts()
//2.字符串输入函数gets()，scanf()也可以输入字符串，但它会以空格为分隔符，所以只能输入一个单词，而gets()可以输入一行字符串，直到回车结束
//3.字符串连接函数strcat(),把str2连接到str1的末尾，str1必须有足够的空间来存储连接后的字符串,函数值是str1的地址
//4.字符串比较函数strcmp()
//5.字符串复制函数strcpy()
//6.字符串长度函数strlen()
//7.大写转小写函数strupr()，8.小写转大写函数strlwr()，这两个函数在C89中没有定义，但在一些编译器中提供了实现
//9..字符串反转函数strrev()
//10.字符串查找函数strchr()和strstr()

//#include<stdio.h>
//int main()
//{
//	char c[] = "pascal\0basic";
//	puts(c);
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	char c[20];
//	gets(c);
//	puts(c);
//	return 0;
//}

//#include<stdio.h>
//#include<string.h>
//int main()
//{
//	char c1[21] = "beijing and ";//连接后加上c2，结尾需要一个'\0'，所以c1的长度至少要21
//	char c2[] = "shanghai";
//	printf("%s\n", strcat(c1, c2));
//	return 0;
//}

//#include<stdio.h>
//#include<string.h>
//int main()
//{
//	char s1[10], s2[] = "beijing";//数组的长度必须大于等于字符串的长度加1，因为字符串末尾需要一个'\0'来表示结束
//	printf("%s\n",strcpy(s1, s2));
//	return 0;
//}

//#include<stdio.h>
//#include<string.h>
//int main()
//{
//	char s1[20], s2[20];
//	gets(s1);
//	gets(s2);
//	printf("字符串的长度为%d\n", strlen(s1));
//	printf("字符串的长度为%d\n", strlen(s2));
//	printf("字符串比较的结果为%d\n", strcmp(s1, s2));//比较第一个不同的字符的ASCII值的大小，前大于后值为1，小于为-1，等于为0
//	printf("%d", strcmp(&s1[1], s2));//第一个会从第二个字符开始与第二个数组的第一个字符比较
//	return 0;
//}

//j今天介绍一个操作符sizeof计算字节
//#include<stdio.h>
//int main()
//{
//	int a;
//	printf("%d\n", sizeof(a));//输出结果为4，即整型占四个字节，当然在vs中int有时也可以是8个字节
//	printf("%d\n", sizeof(int));//输出结果也为4，说明sizeof可以对变量类型进行操作
//	printf("%d\n", sizeof a);//也可以输出4，说明了sizeof是操作符而非函数，可以不加括号，单目操作符
//	//printf("%d\n", sizeof int);//编译错误，说明sizeof无法对数据变量不加括号运算，很好想sizeof long long是sizeof long还是long long ?
//	return 0;
//}


//关键字
//enum枚举
//struct 结构体
//union 联合体
//extern 声明外部符号
//goto跳转
//register 寄存器
//static 静态
//typedef 类型重命名


//typedef 类型重命名
//typedef unsigned int uint; //可以将某些类型简化重命名
//
//#include<stdio.h>
//int main()
//{
//	char s[] = { "I\0love\0sysu" };
//	printf("%s %s %s", s, &s[2], &s[7]);//&a[2],表示的并非是s[2]而是s[2]开始的地址，会一直读到\0
//	puts(s);//括号内放地址，但打出来只有I
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	char s[100];
//	int dig[10] = {0}, sp = 0, oth = 0, let = 0;
//	gets(s);
//	for (int i = 0; s[i] !='\0'; i++)
//	{
//		if (s[i] >= '0' && s[i] <= '9')
//			dig[s[i] - '0']++;
//		else if ((s[i] >= 'A' && s[i] <= 'Z') || (s[i] >= 'a' && s[i] <= 'z'))
//			let++;
//		else if (s[i] == ' ')
//			sp++;
//		else
//			oth++;
//	}
//	for (int i = 0; i < 10; i++)
//	{
//		printf("%d:%d个 ", i, dig[i]);
//	}
//	printf("\nspace:%d个\nletter:%d个\nother:%d个\n", sp, let, oth);
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	char month[][15] = { "Illegal month.","January","February","Marth","April","May","June","July","August","September","October","November","December" };
//	int m;
//	printf("Input mouth:");
//	scanf("%d", &m);
//	printf("%s\n", (m < 1 || m>12) ? month[0]:month[m]);
//	return 0;
//}


//#include<stdio.h>
//#include<string.h>
//int main()
//{
//	int i = 0;
//	char str1[200] = { 0 }, str2[200] = { 0 }, str3[400] = { 0 };
//	int len1, len2, minlen;
//	gets(str1);
//	gets(str2);
//	len1 = strlen(str1);
//	len2 = strlen(str2);
//	minlen = ((len1 < len2) ? len1 : len2);
//	for (i = 0;i<minlen ; i++)
//	{
//		str3[2 * i] = str1[i];
//		str3[2 * i + 1] = str2[i];
//	}
//	if (strlen(str1) < strlen(str2))
//	{
//		strcat(str3, &str2[i]);
//	}
//	if (strlen(str1) > strlen(str2))
//		strcat(str3, &str1[i]);
//	printf("%s\n", str3);
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	int i = 0, j = 0, k = 0, flag1 = 1, flag2 = 2;
//	char str1[100], str2[100], str3[100];
//	gets(str1);
//	gets(str2);
//	while (flag1 || flag2)
//	{
//		if (str1[j] != '\0') {
//			str3[i] = str1[j];
//			i++; j++;
//		}
//		else flag1 = 0;
//		if (str2[k] != '\0') {
//			str3[i] = str2[k];
//			i++; k++;
//		}
//		else flag2 = 0;
//	}
//	str3[i] = '\0';
//	printf("%s", str3);
//	return 0;
//}

//提取字符串中的第一个负数（用字符串输出和用数字输出）
//#include<stdio.h>
//#include<string.h>
//int main()
//{
//	char ch[100], a[100] = { 0 };
//	gets(ch);
//	int w = 0;
//	for (int i = 0,j=0; i < strlen(ch); i++)
//	{
//		if (ch[i] >= '0' && ch[i] <= '9')
//		{
//			w = 1;
//			a[j] = ch[i];
//			j++;
//			if (ch[i + 1] < '0' || ch[i + 1]>'9')
//				break;
//		}
//	}
//	if (w == 0) printf("NoFound!");
//	int i = 0;
//	while (a[i] == '0') i++;
//	printf("%s", &a[i]);
//	return 0;
//}



//#include<stdio.h>
//int main() {
//    int n, i = 0, j = 0;
//    int a[5][400] = {0};
//    char num[100] = { -1 };
//    scanf("%d", &n);
//    //printf("%d", n);
//    scanf("%*c");
//    while ((num[i] = getchar()) != '\n') {
//        i++;
//    }
//    //printf("OK");
//    for (i = 0; i < n; i++) {
//        j = 4 * i;
//        if (num[i] == '0') {
//            a[1][j + 1] = a[2][j + 1] = a[3][j + 1] = 1;
//        }
//        if (num[i] == '1') {
//            for (int k = 0; k < 5; k++) {
//                for (int t=j; t < j + 2; t++) {
//                    a[k][t] = 1;
//                    //printf("%d,%d\n",k,t);
//                }
//            }
//        }
//        if (num[i] == '2') {
//            a[1][j] = a[1][j + 1] = a[3][j + 1] = a[3][j + 2] = 1;
//        }
//        if (num[i] == '3') {
//            a[1][j] = a[1][j + 1] = a[3][j + 1] = a[3][j] = 1;
//        }
//        if (num[i] == '4') {
//            a[0][j + 1] = a[1][j + 1] = a[3][j] = a[3][j + 1] = a[4][j] = a[4][j + 1] = 1;
//        }
//        if (num[i] == '5') {
//            a[1][j + 1] = a[1][j + 2] = a[3][j] = a[3][j + 1] = 1;
//        }
//        if (num[i] == '6') {
//            a[1][j + 1] = a[1][j + 2] = a[3][j + 1] = 1;
//        }
//        if (num[i] == '7') {
//            for (int k = 1; k < 5; k++) {
//                for (int t=j; t < j + 2; t++) {
//                    a[k][t] = 1;
//                }
//            }
//        }
//        if (num[i] == '8') {
//            a[1][j + 1] = a[3][j + 1] = 1;
//        }
//        if (num[i] == '9') {
//            a[1][j + 1] = a[3][j + 1] = a[3][j] = 1;
//        }
//        j = 4 * i;
//        for (int k = 0; k < 5; k++) {
//            a[k][j + 3] = 1;
//        }
//    }
//    for (i = 0; i < 5; i++) {
//        for (int k = 0; k < (4 * n - 1); k++) {
//            if(a[i][k]==1) putchar('.');
//            else /*(a[i][k] == 1)*/ putchar('X');
//        }
//        printf("\n");
//    }
//    return 0;
//}

//#include<stdio.h>
//int main() {
//    int n, i = 0, j = 0;
//    int a[5][400] = { 0 };
//    char num[100] = { 0 };
//    scanf("%d", &n);
//    scanf("%*c");
//    for (i = 0; i < n; i++) {
//        num[i] = getchar();
//    }
//    for (i = 0; i < n; i++) {
//        j = 4 * i;
//        if (num[i] == '0') {
//            a[1][j + 1] = a[2][j + 1] = a[3][j + 1] = 1;
//        }
//        if (num[i] == '1') {
//            for (int k = 0; k < 5; k++) {
//                for (int t = j; t < j + 2; t++) {
//                    a[k][t] = 1;
//                }
//            }
//        }
//        if (num[i] == '2') {
//            a[1][j] = a[1][j + 1] = a[3][j + 1] = a[3][j + 2] = 1;
//        }
//        if (num[i] == '3') {
//            a[1][j] = a[1][j + 1] = a[3][j + 1] = a[3][j] = 1;
//        }
//        if (num[i] == '4') {
//            a[0][j + 1] = a[1][j + 1] = a[3][j] = a[3][j + 1] = a[4][j] = a[4][j + 1] = 1;
//        }
//        if (num[i] == '5') {
//            a[1][j + 1] = a[1][j + 2] = a[3][j] = a[3][j + 1] = 1;
//        }
//        if (num[i] == '6') {
//            a[1][j + 1] = a[1][j + 2] = a[3][j + 1] = 1;
//        }
//        if (num[i] == '7') {
//            for (int k = 1; k < 5; k++) {
//                for (int t = j; t < j + 2; t++) {
//                    a[k][t] = 1;
//                }
//            }
//        }
//        if (num[i] == '8') {
//            a[1][j + 1] = a[3][j + 1] = 1;
//        }
//        if (num[i] == '9') {
//            a[1][j + 1] = a[3][j + 1] = a[3][j] = 1;
//        }
//        j = 4 * i;
//        for (int k = 0; k < 5; k++) {
//            a[k][j + 3] = 1;
//        }
//    }
//    for (i = 0; i < 5; i++) {
//        for (int k = 0; k < (4 * n - 1); k++) {
//            if (a[i][k] == 1) putchar('.');
//            else putchar('X');
//        }
//        printf("\n");
//    }
//    return 0;
//}


//#include<stdio.h>
//int main() {
//	int S1, S2, S3, sum = 0, max = 0;
//	int count[100] = { 0 };
//	scanf("%d%d%d", &S1, &S2, &S3);
//	for (int i = 1; i <= S1; i++) {
//		for (int j = 1; j <= S2; j++) {
//			for (int k = 1; k <= S3; k++) {
//				sum = i + j + k;
//				count[sum]++;
//			}
//		}
//	}
//	for (int i = 0; i <= S1 + S2 + S3; i++) {
//		if (max < count[i]) max = count[i];
//	}
//	for (int i = 0; i < S1 + S2 + S3; i++) {
//		if (max == count[i]) {
//			printf("%d\n", i);
//			break;
//		}
//	}
//	return 0;
//}

//#include<stdio.h>
//int main() {
//    int n, m, a[101] = { 0 }, k = 1, i = 1, count = 1,loop=0;
//    scanf("%d%d", &n, &m);
//    while (k != n + 1) {
//        printf("%d\n", ++loop);
//        if (count % m == 0 && a[i] == 0) {
//            a[i] = k;
//            //printf("%d %d ", i, k);
//            k++;
//        }
//        i++;
//        count++;
//        if (a[i] != 0) i++;
//        // printf("%d %d\n",i, count);
//        if (i > n) {
//            i -= n;
//        }
//    }
//    for (k = 1; k <= n; k++) {
//        for (int i = 1; i <= n; i++) {
//            if (a[i] == k) {
//                printf("%d ", i);
//            }
//        }
//    }
//    return 0;
//}



//#include<stdio.h>
//int main() {
//    int n, w = 0;
//    int a[9][9] = { 0 };
//    scanf("%d", &n);
//    int k = 0, j = 0;
//    a[0][0] = 1;
//        for (int i = 1; i <= n * n - 1; i++) {
//            if (j +1< n && a[k][j + 1] == 0&&(k-1<0||a[k-1][j]!=0)) {
//                a[k][++j] = i + 1;
//                //printf("%d\t%d\t%d\n", k, j,i+1);
//            }
//            else {
//                if (k + 1 < n && a[k + 1][j] == 0) {
//                    a[++k][j] = i + 1;
//                    //printf("%d\t%d\t%d\n", k, j, i+1);
//                }
//                else {
//                    if (j - 1 >= 0 && a[k][j - 1] == 0) {
//                        a[k][--j] = i + 1;
//                        //printf("%d\t%d\t%d\n", k, j, i+1);
//                    }
//                    else if(k - 1 >= 0 && a[k - 1][j] == 0) {
//                        a[--k][j] = i + 1;
//                        //printf("%d\t%d\t%d\n", k, j, i+1);
//                    }
//                }
//            }
//        }
//    for (int k = 0; k < n; k++) {
//        for (int j = 0; j < n; j++) {
//            printf("%-2d ", a[k][j]);
//        }
//        printf("\n");
//    }
//    return 0;
//}

//#include <stdio.h>
//#include <string.h>
//
//int main() {
//    int n;
//    scanf("%d", &n);
//    int a[20][20] = { 0 };  // 可以根据需要调整大小
//    int dir[4][2] = { {0,1}, {1,0}, {0,-1}, {-1,0} }; // 右、下、左、上
//    int x = 0, y = 0, d = 0;  // 当前位置和方向
//    for (int i = 1; i <= n * n; i++) {
//        a[x][y] = i;
//         //尝试沿当前方向走一步
//        int nx = x + dir[d][0];
//        int ny = y + dir[d][1];
//         //如果下一步越界或已经填过，则转向
//        if (nx < 0 || nx >= n || ny < 0 || ny >= n || a[nx][ny] != 0) {
//            d = (d + 1) % 4;  // 顺时针转向
//            nx = x + dir[d][0];
//            ny = y + dir[d][1];
//        }
//        x = nx;
//        y = ny;
//    }
//     //输出矩阵
//    for (int i = 0; i < n; i++) {
//        for (int j = 0; j < n; j++) {
//            printf("%3d ", a[i][j]);
//        }
//        printf("\n");
//    }
//    return 0;
//}


//#include<stdio.h>
//int is_su(int x) {
//	if (x < 2) return 0;
//	if (x == 2) return 1;
//	if (x % 2 == 0) return 0;
//	for (int i = 3; i * i <= x; i += 2) {
//		if (x % i == 0) return 0;
//	}
//	return 1;
//}
//int main() {
//	char str[2000] = { 0 };
//	int num = 0, cnt[26] = { 0 }, max = 0, min = 100;
//	scanf("%s", str);
//	for (int i = 0; str[i] != '\0'; i++) {
//		if (str[i] >= 'a' && str[i] <= 'z') {
//			num = str[i] - 'a';
//			cnt[num]++;
//		}
//	}
//	for (num = 0; num < 26; num++) {
//		if (cnt[num]) {
//			if (max < cnt[num]) max = cnt[num];
//			if (min > cnt[num]) min = cnt[num];
//		}
//	}
//	if (is_su(max - min)) {
//		printf("Lucky Word\n");
//		printf("%d\n", max - min);
//	}
//	else {
//		printf("No Answer\n");
//		printf("0\n");
//	}
//	return 0;
//}

//哥德巴赫猜想
//#include<stdio.h>
//int is_prime(int x) {
//	if (x < 2) return 0;
//	if (x == 2) return 1;
//	if (x % 2 == 0) return 0;
//	for (int i = 3; i * i <= x; i++) {
//		if (x % i == 0) return 0;
//	}
//	return 1;
//}
//int main() {
//	int n;
//	scanf("%d", &n);
//	for (int i = 6; i <= n; i+=2) {
//		for (int j = 3; j <= i / 2; j+=2) {
//			if (is_prime(j)) {
//				int k = i - j;
//				if (is_prime(k)) printf("%d=%d+%d\n", i, j, k);
//			}
//		}
//	}
//	return 0;
//}

//#include<stdio.h>
//char convert(char c) {
//	c += 'a' - 'A';
//	return c;
//}
//int main() {
//	char ch;
//	ch = getchar();
//	printf("%c", convert(ch));
//	return 0;
//}

//递归函数求n！
//#include<stdio.h>
//static int fac(int n) {
//	int f;
//	if (n < 0) {
//		printf("error!");
//		return 0;
//	}
//	else if (n == 0 || n == 1) f = 1;
//	else f = fac(n - 1) * n;
//	return f;
//}
//int main() {
//	int n;
//	scanf("%d", &n);
//	printf("%d", fac(n));
//	return 0;
//}




//#include<stdio.h>
//int similar(char a, char b) {
//	if (a == b) return 1;
//	else {
//		if (a == 'I' && b == 'l') return 1;
//		else if (a == 'l' && b == 'I') return 1;
//	}
//	return 0;
//}
//int main() {
//	char str1[21], str2[21];
//	int w = 0;
//	gets(str1);
//	gets(str2);
//	for (int i = 0; str1[i] != '\0'; i++) {
//		if (!similar(str1[i], str2[i])) {
//			w = 1;
//			break;
//		}
//	}
//	if (w == 1) printf("NO\n");
//	else printf("YES\n");
//	return 0;
//}


//#include<stdio.h>
//#include<string.h>
//void simple_fold(char str[]) {
//    int cnt = 1;
//    char new_str[200] = { 0 }, temp[101] = { 0 };
//    for (int i = 0; str[i] != '\0'; i++) {
//        if (i >= 1) {
//            if (str[i - 1] == str[i]) {
//                cnt++;
//            }
//            else {
//                if (cnt > 9) {
//                    temp[0] = (char)(cnt / 10 + '0');
//                    temp[1] = (char)(cnt % 10 + '0');
//                    temp[2] = '(';
//                    temp[3] = str[i - 1];
//                    temp[4] = ')';
//                    temp[5] = '\0';
//                }
//                else if (cnt >= 3 && cnt <= 9) {
//                    temp[0] = (char)(cnt + '0');
//                    temp[1] = '(';
//                    temp[2] = str[i - 1];
//                    temp[3] = ')';
//                    temp[4] = '\0';
//                }
//                else if (cnt == 2) {
//                    temp[0] = str[i - 2];
//                    temp[1] = str[i - 1];
//                    temp[2] = '\0';
//                }
//                else {
//                    temp[0] = str[i - 1];
//                    temp[1] = '\0';
//                }
//                strcat(new_str, temp);
//                cnt = 1;
//            }
//        }
//    }
//    // 处理最后一组字符（循环结束后可能还剩一组未处理）
//    int len = strlen(str);
//    if (len > 0) {
//        if (cnt > 9) {
//            temp[0] = (char)(cnt / 10 + '0');
//            temp[1] = (char)(cnt % 10 + '0');
//            temp[2] = '(';
//            temp[3] = str[len - 1];
//            temp[4] = ')';
//            temp[5] = '\0';
//        }
//        else if (cnt >= 3&&cnt<=9) {
//            temp[0] = (char)(cnt + '0');
//            temp[1] = '(';
//            temp[2] = str[len - 1];
//            temp[3] = ')';
//            temp[4] = '\0';
//        }
//        else if (cnt == 2) {
//            temp[0] = str[len - 2];
//            temp[1] = str[len - 1];
//            temp[2] = '\0';
//        }
//        else {
//            temp[0] = str[len - 1];
//            temp[1] = '\0';
//        }
//        strcat(new_str, temp);
//    }
//    strcpy(str, new_str);
//}
//int main() {
//    char str[101] = { 0 };
//    //if (fgets(str, sizeof str, stdin) != NULL) {
//    //    size_t ln = strlen(str);
//    //    if (ln > 0 && str[ln-1] == '\n') str[ln-1] = '\0';
//    //}
//    gets(str);
//    simple_fold(str);
//    printf("%s", str);
//    return 0;
//}


//五行要素关系
//#include<stdio.h>
//#include<string.h>
//int num(char str[]) {
//	char 火[5] = "Fire", 土[6] = "Earth", 金[6] = "Metal", 水[6] = "Water", 木[5] = "Wood";
//	if (strcmp(str, 火) == 0) return 0;
//	else if (strcmp(str, 土) == 0) return 1;
//	else if (strcmp(str, 金) == 0) return 2;
//	else if (strcmp(str, 水) == 0) return 3;
//	else if (strcmp(str, 木) == 0) return 4;
//	else return -1;
//}
//int main() {
//	int a, b,res=0;
//	//int create = 0, fight = 0;
//	char str1[10] = { 0 }, str2[10] = { 0 };
//	scanf("%s%s", str1, str2);
//	a = num(str1);
//	b = num(str2);
//	res = a - b;
//	if (a == -1 || b == -1) printf("put error!\n");
//	else if (res == 1 || res == -4) printf("%s generates %s\n", str2, str1);
//	else if (res == 2 || res == -3) printf("%s restricting %s\n", str2, str1);
//	else if (res == 3 || res == -2) printf("%s restricting %s\n", str1, str2);
//	else if (res == 4 || res == -1) printf("%s generates %s\n", str1, str2);
//	else printf("same!\n");
//	return 0;
//}


//倒序数函数
//#include<stdio.h>
//int reverse(int x) {
//	int rev = 0,temp=x;
//	while (temp != 0) {
//		rev = rev * 10 + temp % 10;
//		temp /= 10;
//	}
//	return rev;
//}
//int main() {
//	int x;
//	scanf("%d", &x);
//	printf("%d", reverse(x));
//	return 0;
//}

//最小公倍数
//#include<stdio.h>
//int gcd(int x, int y) {
//	return y ? gcd(y, x % y) : x;
//}
//int lcm(int x, int y) {
//	return x * y / gcd(x, y);
//}
//int main() {
//	int x, y;
//	scanf("%d%d", &x, &y);
//	printf("%d", lcm(x, y));
//	return 0;
//}

//计算第几天
//#include<stdio.h>
//int is_run(int x) {
//	if (x % 4 == 0) {
//		if (x % 100 == 0) {
//			if (x % 400 == 0) return 1;
//			else return 0;
//		}
//		else return 1;
//	}
//	return 0;
//}
//int num_day(int x, int y, int z) {
//	int w = 0;
//	if (is_run(x)) w = 1;
//	if (y == 1) {
//		return z;
//	}
//	else if (y == 2) {
//		return z + 31;
//	}
//	else if (y == 3) {
//		return z + 28 + w + 31;
//	}
//	else if (y == 4) {
//		return z + 28 + w + 31 * 2;
//	}
//	else if (y == 5) {
//		return z + 28 + w + 31 * 2 + 30 * 1;
//	}
//	else if (y == 6) {
//		return z + 28 + w + 31 * 3 + 30 * 1;
//	}
//	else if (y == 7) {
//		return z + 28 + w + 31 * 3 + 30 * 2;
//	}
//	else if (y == 8) {
//		return z + 28 + w + 31 * 4 + 30 * 2;
//	}
//	else if (y == 9) {
//		return z + 28 + w + 31 * 5 + 30 * 2;
//	}
//	else if (y == 10) {
//		return z + 28 + w + 31 * 5 + 30 * 3;
//	}
//	else if (y == 11) {
//		return z + 28 + w + 31 * 6 + 30 * 3;
//	}
//	else if (y == 12) {
//		return z + 28 + w + 31 * 6 + 30 * 4;
//	}
//	else return -1;
//}
//int main() {
//	int x, y, z;
//	scanf("%d%d%d", &x, &y, &z);
//	printf("%d", num_day(x, y, z));
//	return 0;
//}

//#include<stdio.h>
//void printfigure(int n, char ch) {
//	for (int i = 0; i < n; i++) {
//		for (int j = 0; j < i; j++) {
//			putchar(' ');
//		}
//		for (int k = 0; k < 5; k++) {
//			putchar(ch);
//		}
//		putchar('\n');
//	}
//}
//int main() {
//	int n;
//	char ch;
//	printf("n=");
//	scanf("%d",&n);
//	printf("ch=");
//	scanf("%*c%c", &ch);
//	printfigure(n, ch);
//	return 0;
//}


//#include<stdio.h>
//int fac(int x) {
//	if (x < 0) return -1;
//	else if (x == 0 || x == 1) return 1;
//	else return fac(x - 1)*x;
//}
//int main() {
//	int n;
//	scanf("%d", &n);
//	printf("%d", fac(n));
//	return 0;
//}

//#include<stdio.h>
//long long xn(int x, int n) {
//	if (n == 0) return 1;
//	else if (n > 0)return x * xn(x, n - 1);
//}
//int main() {
//	int n, x;
//	scanf("%d%d", &x, &n);
//	printf("%lld", xn(x, n));
//	return 0;
//}

//汉诺塔问题
//#include<stdio.h>
//void move(char x, char y) {
//	printf("%c --> %c\n", x, y);
//}
//void hanoi(int n, char x, char y, char z) {
//	if (n == 1) move(x, z);
//	else {
//		hanoi(n - 1, x, z, y);
//		move(x, z);
//		hanoi(n - 1, y, x, z);
//	}
//}
//int main() {
//	int n;
//	scanf("%d", &n);
//	hanoi(n, 'A', 'B', 'C');
//	return 0;
//}

//#include<stdio.h>
//float average(float score[], int n) {
//	float sum = 0;
//	for (int i = 0; i < n; i++) {
//		sum += score[i];
//	}
//	return sum / n;
//}
//int main() {
//	float score[10] = { 0 };
//	for (int i = 0; i < 10; i++) {
//		scanf("%f", &score[i]);
//	}
//	printf("%f\n", average(score, 10));
//	return 0;
//}

//#include<stdio.h>
//int inversenum(int x[], int n) {
//	for (int i = 0; i <=n/2; i++) {
//		int temp = x[i];
//		x[i] = x[n - 1 - i];
//		x[n - 1 - i] = temp;
//	}
//	return 0;
//}
//void printarr(int x[], int n) {
//	for (int i = 0; i < n; i++) {
//		printf("%d ", x[i]);
//	}
//}
//int main() {
//	int n;
//	int x[1000] = { 0 };
//	scanf("%d", &n);
//	for (int i = 0; i < n; i++) {
//		scanf("%d", &x[i]);
//	}
//	inversenum(x, n);
//	printarr(x, n);
//	return 0;
//}

//#include<stdio.h>
//int is_hui(long long x) {
//	int rev = 0;
//	long long temp = x;
//	while (temp != 0) {
//		rev = rev * 10 + temp % 10;
//		temp /= 10;
//	}
//	if (rev == x) return 1;
//	else return 0;
//}
//int main() {
//	long long x;
//	scanf("%lld", &x);
//	printf("%d", is_hui(x));
//	return 0;
//}

//#include<stdio.h>
//#include<string.h>
//int is_hui(char str[],int n) {
//	int l = strlen(str);
//	if (n == 1) return 1;
//	else if (n == 2) {
//		if (str[l/2-1] == str[l/2]) return 1;
//		else return 0;
//	}
//	else {
//		if (str[(l - n) / 2] == str[(l + n) / 2 - 1]) {
//			return is_hui(str, n - 2);
//		}
//		else return 0;
//	}
//}


//#include<stdio.h>
//int is_hui(char str[], int n) {
//	if (n == 1) return 1;
//	else if (n == 2) {
//		if (str[0] == str[1]) return 1;
//		else return 0;
//	}
//	else {
//		if (str[0] == str[n - 1]) {
//			for (int i = 0; i < n - 2; i++) {
//				str[i] = str[i + 1];
//			}
//			return is_hui(str, n - 2);
//		}
//		else return 0;
//	}
//}

//int main() {
//	char str[100] = { 0 };
//	scanf("%s", str);
//	int n = strlen(str);
//	printf("%d", is_hui(str, n));
//	return 0;
//}

//以上设计第一个函数利用的数学关系太过复杂，第二个函数对数组进行了变动，出错了较高且时间复杂度较高
//其实字符串就不需要输入长度n了
//#include<stdio.h>
//#include<string.h>
//int is_hui(char str[], int left, int right) {
//	if (left >= right) return 1;
//	else if (str[left] != str[right]) return 0;
//	else return is_hui(str, left + 1, right - 1);
//}
//int main() {
//	char str[200] = { 0 };
//	scanf("%s", str);
//	printf("%d", is_hui(str, 0, strlen(str) - 1));
//	return 0;
//}

//#include<stdio.h>
//#include<string.h>
//void fun(char str[]) {
//	if (strlen(str) == 1) printf("%c@", str[0]);
//	else {
//		printf("%c@", str[0]);
//		for (int i = 0; i <  strlen(str) - 1; i++) {
//			str[i] = str[i + 1];
//		}
//		str[strlen(str)-1] = '\0';
//		return fun(str);
//	}
//}
//int main() {
//	char str[200] = { 0 };
//	scanf("%s", str);
//	printf("%s\n", str);
//	fun(str);
//	return 0;
//}

//#include<stdio.h>
//#include<string.h>
//void fun(char str[], int n) {
//	int len = strlen(str);
//	int idx = 0;
//	char temp[200] = { 0 };
//	for (int i = 0; i < len; i++) {
//		idx = (i + n) % len;
//		temp[idx] = str[i];
//	}
//	strcpy(str, temp);
//}
//int main() {
//	char str[200] = { 0 };
//	int n;
//	scanf("%d", &n);
//	scanf("%s", str);
//	fun(str, n);
//	printf("%s", str);
//	return 0;
//}
//#include<stdio.h>
//void printfigure(int num, char ch) {
//
//}

//#include<stdio.h>
//#include<string.h>
//int len(int x) {
//	int w = 0;
//	if (x < 0) {
//		x = -x;
//		w = 1;
//	}
//	if (x / 10 == 0) return 1;
//	else return len(x / 10)+1+w;
//}
//int main() {
//	int n;
//	scanf("%d", &n);
//	getchar();
//	//char ch;
//	int w = 0, locked = 0;
//	int num1=0, num2=0;
//	int cur = 0;
//	int cnt[2] = { 0 };
//	char str[50][60] = { 0 };
//	//for (int i = 0; i < n; i++) {
//	//	for (int j = 0; j < n; j++) {
//	//		if ((ch = getchar()) != '\n' && ch != EOF) {
//	//			str[i][j] = ch;
//	//		}
//	//	}
//	//}
//	for (int i = 0; i < n; i++) {
//		fgets(str[i], 60, stdin);
//		str[i][strcspn(str[i], "\n")] = '\0';
//	}
//	for (int i = 0; i < n; i++) {
//
//		if (str[i][0] == 'a') w = 1;
//		else if (str[i][0] == 'b') w = 2;
//		else if (str[i][0] == 'c') w = 3;
//		for (int j = 0;j<=strcspn(str[i],"\n"); j++) {
//			if (str[i][j] >= '0' && str[i][j] <= '9') {
//				if (!locked) {
//					cur = 1;
//					num1 = num1 * 10 + str[i][j] - '0';
//					cnt[0]++;
//					//printf("%c\t%d\t%d\t%d\n", str[i][j], i, j,cur);
//				}
//				else{
//					cur = 2;
//					num2 = num2 * 10 + str[i][j] - '0';
//					cnt[1]++;
//					//printf("%c\t%d\t%d\t%d\n", str[i][j], i, j,cur);
//				}
//			}
//			else {
//				if (cur == 1) {
//					locked = 1;
//				}
//				else if(cur == 2) {
//					if (w == 1) {
//						printf("%d+%d=%d\n", num1, num2, num1 + num2);
//						printf("%d\n", 2 + cnt[0] + cnt[1] + len(num1 + num2));
//					}
//					else if(w == 2) {
//						printf("%d-%d=%d\n", num1, num2, num1 - num2);
//						printf("%d\n", 2 + cnt[0] + cnt[1] + len(num1 - num2));
//					}
//					else if (w == 3) {
//						printf("%d*%d=%d\n", num1, num2, num1 * num2);
//						printf("%d\n", 2 + cnt[0] + cnt[1] + len(num1 * num2));
//					}
//					locked = 0;
//					num1 = 0;
//					num2 = 0;
//					cnt[0] = cnt[1] = 0;
//					cur = 0;
//				}
//			}
//		}
//	}
//	return 0;
//}


//#include<stdio.h>
//#include<string.h>
////void found(char* str0, char* str) {
////	int w = 0;
////	for (int i = 0; i < strlen(str0); i++) {
////		if (str0[i] == str[0] && w == 0) {
////			w = 1;
////			for(int j=i;j<strlen(str0))
////		}
////	}
////}
//int is_found(char* str0, char* str, int len,int a) {
//	if (a == strlen(str0)) return 0;
//	else if (len == 1) {
//		if (str0[a] == str[strlen(str) - 1]) return 1;
//		else return 0;
//	}
//	else {
//		if (str0[a] != str[strlen(str) - len]) return 0;
//		else return is_found(str0, str, len - 1, a + 1);
//	}
//}
//void fore(char* str0, char* str) {
//	int w = 0;
//	for (int i = 0; i < strlen(str0); i++) {
//		if (str0[i] == str[0]) {
//			if (is_found(str0, str, strlen(str)-1, i+1)) {
//				printf("%d\n", i);
//				w = 1;
//				break;
//			}
//		}
//	}
//	if (w == 0) printf("-1\n");
//}
//int main() {
//	char str0[105] = { 0 }, str[105] = { 0 };
//	scanf("%s%s", str0, str);
//	fore(str0, str);
//	return 0;
//}


//#include<stdio.h>
//int main() {
//	char str[100] = { 0 };
//	char str1[100] = { 0 };
//	char ch;
//	scanf("%s", str);
//	ch = getchar();
//	scanf("%s", str1);
//	printf("%s\n%c\n%s", str,ch, str1);
//	return 0;
//}

//#include<stdio.h>
//#include<string.h>
//// long long num(char* str, int a, int b) {
////     long long num = 0;
////     for (int i = a; i < b; i++) {
////         num = num * 10 + (str[i] - '0');
////     }
////     return num;
//// }
//// long long inverse(long long x) {
////     long long rev = 0, temp = x;
////     while (temp != 0) {
////         rev = rev * 10 + temp % 10;
////         temp /= 10;
////     }
////     return rev;
//// }
//void inverse(char* str, int a, int b) {
//    char temp;
//    for (int i = a; i < (b+a) / 2; i++) {
//        temp = str[i];
//        str[i] = str[b+a-1 - i];
//        str[b+a - 1 - i] = temp;
//    }
//}
//int main() {
//    int locked = 0, w = 0;
//    int idx = 0, n;
//    char str[30] = { 0 };
//    scanf("%s", str);
//    n = strlen(str);
//    if ((idx = strcspn(str, ".")) != n) {
//        inverse(str, 0, idx);
//        for (int i = 0; i < idx; i++) {
//            if (str[i] == '0' && locked == 0) {
//
//            }
//            else {
//                printf("%c", str[i]);
//                locked = 1;
//            }
//        }
//        printf(".");
//        inverse(str, idx + 1, n);
//        for (int i = idx + 1; i < n; i++) {
//            if (str[i] != '0') {
//                printf("%c", str[i]);
//                w = 1;
//            }
//            if (str[i] == '0') {
//                for (int j = 1; i + j < n; j++) {
//                    if (str[j] != '0') {
//                        locked = 0;
//                        break;
//                    }
//                }
//                if (!locked) {
//                    printf("%c", str[i]);
//                    locked = 1;
//                }
//                else if (w == 0) {
//                    printf("%c", str[i]);
//                    break;
//                }
//            }
//        }
//    }
//    else if ((idx = strcspn(str, "/")) != n) {
//        inverse(str, 0, idx);
//        for (int i = 0; i < idx; i++) {
//            if (str[i] == '0' && locked == 0) continue;
//            else {
//                printf("%c", str[i]);
//                locked = 1;
//            }
//        }
//        printf("/");
//        inverse(str, idx + 1, n);
//        for (int i = idx + 1; i < n; i++) {
//            if (str[i] != '0') {
//                printf("%c", str[i]);
//                w = 1;
//            }
//            if (str[i] == '0') {
//                for (int j = 1; i + j < n; j++) {
//                    if (str[j] != '0') {
//                        locked = 0;
//                        break;
//                    }
//                }
//                if (!locked) {
//                    printf("%c", str[i]);
//                    locked = 1;
//                }
//                else if (w == 0) {
//                    printf("%c", str[i]);
//                    break;
//                }
//            }
//        }
//    }
//    else if ((idx = strcspn(str, "%")) != n) {
//        inverse(str, 0, idx);
//        for (int i = 0; i < idx; i++) {
//            if (str[i] == '0' && locked == 0) continue;
//            else {
//                printf("%c", str[i]);
//                locked = 1;
//            }
//        }
//        printf("%%");
//    }
//    else {
//        inverse(str, 0, n);
//        for (int i = 0; i < idx; i++) {
//            if (str[i] == '0' && locked == 0) continue;
//            else {
//                printf("%c", str[i]);
//                locked = 1;
//            }
//        }
//    }
//    return 0;
//}

//#include<stdio.h>
//#include<string.h>
//int Num = 0, Letter = 0, Space = 0, Other = 0;
//void count(char* str) {
//	for (int i = 0; i < strlen(str); i++) {
//		if ((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z')) {
//			Letter++;
//		}
//		else if (str[i] >= '0' && str[i] <= '9') {
//			Num++;
//		}
//		else if (str[i] == ' ') {
//			Space++;
//		}
//		else Other++;
//	}
//}
//int main() {
//	char str[300] = { 0 };
//	fgets(str, 300, stdin);
//	str[strcspn(str, "\n")] = 0;
//	count(str);
//	printf("Num=%d\nLetter=%d\nSpace=%d\nOther=%d\n", Num, Letter, Space, Other);
//	return 0;
//}

//#include<stdio.h>
//#include<string.h>
//void findword(char* str, char* longword) {
//	int idx=0, cnt = 0,max=0,temp=0;
//	for (int i = 0; str[i]!='\0'; i++) {
//		if (str[i] == ' ') {
//			if (max == cnt) {
//				temp = idx;
//			}
//			idx = i + 1;
//			cnt = 0;
//		}
//		else {
//			cnt++;
//			if (cnt > max) max = cnt;
//		}
//	}
//	if (cnt > max) {
//		max = cnt;
//		temp = idx;
//	}
//	int j = 0;
//	for (int i = temp; str[i] != ' '; i++,j++) {
//		longword[j] = str[i];
//	}
//	longword[j + 1] = '\0';
//}
//int main() {
//	char str[400] = { 0 }, longword[400] = { 0 };
//	fgets(str, 400, stdin);
//	str[strcspn(str, "\n")] = '\0';
//	findword(str, longword);
//	printf("%s", longword);
//	return 0;
//}

//#include<stdio.h>
//#include<stdlib.h>
//#include<string.h>
//char** num(char num) {
//	char** arr = (char**)malloc(5 * sizeof(char*));
//	for (int i = 0; i < 5; i++) {
//		arr[i] = (char*)malloc(5 * sizeof(char));
//	}
//	for (int i = 0; i < 5; i++) {
//		for (int j = 0; j < 5; j++) {
//			arr[i][j] = 'a';
//		}
//	}
//	return arr;
//}
//int main() {
//	char ch = '0';
//	char** arr = num(ch);
//	for (int i = 0; i < 5; i++) {
//		for (int j = 0; j < 5; j++) {
//			printf("%c\t", arr[i][j]);
//		}
//	}
//	for (int i = 0; i < 5; i++) {
//		free(arr[i]);
//	}
//	free(arr);
//	return 0;
//}//这只是一个小小的实验，我还是很有操作的


//#include<stdio.h>
//#include<string.h>
//#include<math.h>
//#include<stdlib.h>
//char* cut(char* str, int a, int b) {
//	char* new_str = malloc((b - a+1) * sizeof(char));
//	int idx = 0;
//	for (int i = a; i < b; i++) {
//		new_str[idx++] = str[i];
//	}
//	new_str[idx] = '\0';
//	return new_str;
//}
//void zeros(char* str, int a, int b) {
//	int locked = 0;
//	char temp[200] = { 0 };
//	if (abs(b - a) > 1) {
//		if (b > a) {
//			for (int i = a, j = 0; i < b; i++) {
//				if (str[i] != '0' || locked) {
//					locked = 1;
//					temp[j++] = str[i];
//				}
//				str[i] = temp[i];//由于是修补的代码，这里可能看起来有些奇怪，a其实可以直接写为0，当由于改动太大，就这样
//			}
//		}
//		else{
//			for (int i = a; i > b; i--) {
//				if (str[i] != '0' || locked) {
//					locked = 1;
//					temp[i] = str[i];
//				}
//				str[i] = temp[i];
//			}
//		}
//	}
//}
//void print(char* str, int a, int b) {
//	for (int i = a; i < b; i++) {
//		printf("%c", str[i]);
//	}
//}
//void inverse(char* str,int a,int b) {
//	char temp = 0;
//	for (int i = a; i < (a+b)/2; i++) {
//		temp = str[i];
//		str[i] = str[a + b - 1 - i];
//		str[a + b - 1 - i] = temp;
//	}
//	print(str, a, b);
//	putchar('\n');
//}
//int main() {
//	char str[200] = { 0 };
//	int idx = 0;
//	scanf("%s", str);
//	//printf("%s\n", str);
//	int len = strlen(str);
//	if ((idx=strcspn(str, ".")) != len) {
//		char* str1 = cut(str, 0, idx);
//		char* str2 = cut(str, idx + 1, len);
//		inverse(str1, 0, idx);
//		zeros(str1, 0, idx);
//		inverse(str2, 0, (int)strlen(str2));
//		zeros(str2, 0, (int)strlen(str2));
//		print(str1, 0, idx);
//		putchar('.');
//		print(str2, 0, (int)strlen(str2));
//		free(str1);
//		free(str2);
//	}
//}

//#include<stdio.h>
//#include<string.h>
//#include<stdlib.h>
//void reverse(char* str) {
//	int a = 0, b = strlen(str)-1;
//	while (a < b) {
//		char temp = str[a];
//		str[a] = str[b];
//		str[b] = temp;
//		a++;
//		b--;
//	}
//}
////由于对字符串两头处理会造成很多隐形的麻烦
////我们需要一个切割函数
//char* cut(char* str, int a, int b) {
//	char* new_str = (char*)malloc((b - a + 1) * sizeof(char));
//	if (!new_str) return NULL;
//	int idx = 0;
//	for (int i = a; i < b; i++) {
//		new_str[idx++] = str[i];
//	}
//	new_str[idx] = 0;
//	return new_str;//后续注意释放内存
//}
//void trim_leading_zeros(char* str) {
//	int i = 0;
//	while (i < strlen(str) - 1 && str[i] == '0') i++;//一旦出现不等于零的情况便会停下
//	if (i > 0) {
//		memmove(str, str + i, strlen(str)-i+1);//目标地址为第一个，从第一个加上多少个0开始，长度为总长度减去0的长度再加上\0
//	}
//}
//void trim_trailing_zeros(char* str) {
//	int idx = strlen(str) - 1;
//	while (idx > 0 && str[idx] == '0') idx--;
//	str[idx + 1] = 0;
//}
//int main() {
//	char str[200] = {0};
//	int idx = 0;
//	scanf("%s", str);
//	int len = strlen(str);
//	if ((idx = strcspn(str, ".")) != len) {
//		char* str1 = cut(str, 0, idx);
//		char* str2 = cut(str, idx + 1, len);
//		reverse(str1);
//		reverse(str2);
//		trim_leading_zeros(str1);
//		trim_trailing_zeros(str2);
//		printf("%s", str1);
//		printf(".");
//		printf("%s", str2);
//		free(str1);
//		free(str2);
//	}
//	else if ((idx = strcspn(str, "/")) != len) {
//		char* str1 = cut(str, 0, idx);
//		char* str2 = cut(str, idx + 1, len);
//		reverse(str1);
//		reverse(str2);
//		trim_leading_zeros(str1);
//		trim_leading_zeros(str2);
//		printf("%s", str1);
//		printf("/");
//		printf("%s", str2);
//		free(str1);
//		free(str2);
//	}
//	else if ((idx = strcspn(str, "%")) != len) {
//		char* str1 = cut(str, 0, idx);
//		reverse(str1);
//		trim_leading_zeros(str1);
//		printf("%s", str1);
//		printf("%%");
//		free(str1);
//	}
//	else {
//		reverse(str);
//		trim_leading_zeros(str);
//		printf("%s", str);
//	}
//	return 0;
//}
//void word(char* ch, int w) {
//			if (w == 0) {
//				 ch[30] = "zero";
//			}
//			else if (w == 1) {
//				 ch[30] = "one";
//			}
//			else if (w == 2) {
//				 ch[30] = "two";
//			}
//			else if (w == 3) {
//				 ch[30] = "three";
//			}
//			else if (w == 4) {
//				 ch[30] = "four";
//			}
//			else if (w == 5) {
//				 ch[30] = "five";
//			}
//			else if (w == 6) {
//				 ch[30] = "six";
//			}
//			else if (w == 7) {
//				ch[30] = "seven";
//			}
//			else if (w == 8) {
//				ch[30] = "eight";
//			}
//			else if (w == 9) {
//				 ch[30] = "nine";
//			}
//			else if (w == 10) {
//				ch[30] = "ten";
//			}
//			else if (w == 11) {
//				ch[30] = "eleven";
//			}
//			else if (w == 12) {
//				ch[30] = "twelve";
//			}
//			else if (w == 13) {
//				ch[30] = "thirteen";
//			}
//			else if (w == 14) {
//				ch[30] = "fourteen";
//			}
//			else if (w == 15) {
//				ch[30] = "fifteen";
//			}
//			else if (w == 16) {
//				ch[30] = "sixteen";
//			}
//			else if (w == 17) {
//				ch[30] = "seventeen";
//			}
//			else if (w == 18) {
//				ch[30] = "eighteen";
//			}
//			else if (w == 19) {
//				ch[30] = "nineteen";
//			}
//			else if (w == 20) {
//				ch[30] = "twenty";
//			}
//
//}

//#include<stdio.h>
//#include<string.h>
//#include<stdlib.h>
//char zero[5] = "zero", one[4] = "one", two[4] = "two", three[] = "three", four[] = "four", five[] = "five", six[] = "six", seven[] = "seven", eight[] = "eight", nine[] = "nine", ten[] = "ten", eleven[] = "eleven", twelve[] = "twelve", thirteen[] = "thirteen", fourteen[] = "fourteen", fifteen[] = "fifteen", sixteen[] = "sixteen", seventeen[]="seventeen",eighteen[] = "eighteen", nineteen[] = "nineteen", twenty[] = "twenty";
//static int* nums(char* str,int* n) {
//	int* num = (int*)malloc(6 * sizeof(int));
//	char ch[30] = { 0 };
//	int locked = 1,allow=0;
//	int cnt = 0;
//		for (int w = 0; w <= 20;w++) {
//			if (w == 0) {
//				strcpy(ch, zero);
//			}
//			else if (w == 1) {
//				strcpy(ch, one);
//			}
//			else if (w == 2) {
//				strcpy(ch, two);
//			}
//			else if (w == 3) {
//				strcpy(ch, three);
//			}
//			else if (w == 4) {
//				strcpy(ch, four);
//			}
//			else if (w == 5) {
//				strcpy(ch, five);
//			}
//			else if (w == 6) {
//				strcpy(ch, six);
//			}
//			else if (w == 7) {
//				strcpy(ch, seven);
//			}
//			else if (w == 8) {
//				strcpy(ch, eight);
//			}
//			else if (w == 9) {
//				strcpy(ch, nine);
//			}
//			else if (w == 10) {
//				strcpy(ch, ten);
//			}
//			else if (w == 11) {
//				strcpy(ch, eleven);
//			}
//			else if (w == 12) {
//				strcpy(ch, twelve);
//			}
//			else if (w == 13) {
//				strcpy(ch, thirteen);
//			}
//			else if (w == 14) {
//				strcpy(ch, fourteen);
//			}
//			else if (w == 15) {
//				strcpy(ch, fifteen);
//			}
//			else if (w == 16) {
//				strcpy(ch, sixteen);
//			}
//			else if (w == 17) {
//				strcpy(ch, seventeen);
//			}
//			else if (w == 18) {
//				strcpy(ch, eighteen);
//			}
//			else if (w == 19) {
//				strcpy(ch, nineteen);
//			}
//			else if (w == 20) {
//				strcpy(ch, twenty);
//			}
//			for (int i = 0,j=0,k=0; str[i] != '\0'; i++) {
//				if (str[i] == ch[j]) {
//					if (j == 0 && locked) {
//						allow = 1;
//						j++;
//					}
//					else if (allow) {
//						j++;
//					}
//				}
//				else {
//					j = 0;
//					allow = 0;
//				}
//				if (str[i] == ' ' || str[i] == '.') {
//					if (ch[j] == '\0') {
//						num[k++] = w;
//						cnt++;
//					}
//					else {
//						j = 0;
//						locked = 1;
//					}
//				}
//				else {
//					locked = 0;
//				}
//			}
//		}
//		*n = cnt;
//		return num;
//}
//int main() {
//	char str[300] = { 0 };
//	int n = 0;
//	fgets(str, 300, stdin);
//	str[strcspn(str, "\n")] = 0;
//	int* num = nums(str,&n);
//	for (int i = 0; i < n; i++) {
//		printf("%d\n", num[i]);
//	}
//	free(num);
//	return 0;
//}


//#include<stdio.h>
//#include<string.h>
//#include<stdlib.h>
//const char* words[] = { "zero","one","two","three","four","five","six","seven","eight","nine","ten","eleven","twelve","thirteen","fourteen","fifteen","sixteen","seventeen","eighteen","nineteen","twenty" };
//#define num_word (sizeof(words)/sizeof(words[0]))
////形参为什么是常变量(合法的，因为实参在其中并不会被修改，与常变量无异
//int nums(const char* word) {
//	for (int i = 0; i < num_word; i++) {
//		if (!strcmp(word, words[i])) return i;
//	}
//	return -1;
//}
//int main() {
//	char line[100] = { 0 };
//	fgets(line, 100, stdin);
//	line[strcspn(line, "\n")] = 0;
//	//备份字符串
//	char str[100] = { 0 };
//	strcpy(str, line);
//	//设计数组存放数字
//	int num[100] = { 0 };
//	int cnt = 0;
//	//开始切割并解读
//	const char* delim = " ,.?!:";
//	char* word = strtok(str, delim);
//	while (word != NULL) {
//		int temp = nums(word);
//		if (temp != -1) num[cnt++] = temp;
//		word = strtok(NULL, delim);
//	}
//	for (int i = 0; i < cnt; i++) {
//		printf("%d\n", num[i]);
//	}
//	return 0;
//}

//#include<stdio.h>
//#include<string.h>
//#include<stdlib.h>
//#include<math.h>
//const char* words[] = { "zero","one","two","three","four","five","six","seven","eight","nine","ten","eleven","twelve","thirteen","fourteen","fifteen","sixteen","seventeen","eighteen","nineteen","twenty" };
//#define num_word (sizeof(words)/sizeof(words[0]))
//int num(const char* word) {
//	for (int i = 0; i < num_word; i++) {
//		if (!strcmp(word,words[i])) return i;
//	}
//	return -1;
//}
//void sort(int* nums,int n) {
//	for (int i = 0; i < n-1; i++) {
//		for (int j = 0; j < n -1- i; j++) {
//			if (nums[j] > nums[j + 1]) {
//				int temp = nums[j];
//				nums[j] = nums[j + 1];
//				nums[j + 1] = temp;
//			}
//		}
//	}
//}
//int main() {
//	char line[1000] = { 0 };
//	fgets(line, 1000, stdin);
//	line[strcspn(line, "\n")] = '\0';
//	//复制字符串
//	char str[1000] = {0};
//	strcpy(str, line);
//	//设计数组
//	int nums[6] = { 0 };
//	int cnt = 0;
//	const char* delim = " ,.?!";
//	char* word = strtok(str, delim);
//	while (word != NULL) {
//		if (num(word) != -1) {
//			nums[cnt++] = (num(word)*num(word))%100;
//			//printf("%d\n", nums[cnt - 1]);
//		}
//		word = strtok(NULL, delim);
//	}
//	if (cnt == 0) {
//		printf("0");
//	}
//	else {
//		sort(nums, cnt);
//		int res = 0;
//		for (int i = 0; i < cnt; i++) {
//			res = nums[i] + res * 100;
//		}
//		printf("%d\n", res);
//	}
//	return 0;
//}
//
//#include<stdio.h>
//#include<math.h>
//double dis(double x1, double y1, double x2, double y2) {
//	return sqrt((x2 - x1) * (x2 - x1) + (y2 - y1) * (y2 - y1));
//}
//int main() {
//	double a, b, c, p;
//	double x1, x2, x3, y1, y2, y3;
//	scanf("%lf%lf", &x1, &y1);
//	scanf("%lf%lf", &x2, &y2);
//	scanf("%lf%lf", &x3, &y3);
//	a = dis(x1, y1, x2, y2);
//	b = dis(x2, y2, x3, y3);
//	c = dis(x3, y3, x1, y1);
//	// p=(a+b+c)/2;
//	// double s=sqrt(p*(p-a)*(p-b)*(p-c));
//	// printf(".2lf",s);
//	printf("%.2lf", a + b + c);
//	return 0;
//}

//#include<stdio.h>
//double average(double scores[][20], int hang, int m) {
//	double sum = 0;
//	double max = 0, min = 10;
//	for (int i = 0; i < m; i++) {
//		sum += scores[hang][i];
//		if (max < scores[hang][i]) max = scores[hang][i];
//		if (min > scores[hang][i]) min = scores[hang][i];
//	}
//	return (sum-max-min) / (m-2);
//}
//int main() {
//	int n, m;
//	double averages[100] = { 0 };
//	double scores[100][20] = { 0 };
//	scanf("%d%d", &n, &m);
//	for (int i = 0; i < n; i++) {
//		for (int j = 0; j < m; j++) {
//			scanf("%lf", &scores[i][j]);
//		}
//		averages[i] = average(scores, i, m);
//	}
//	double max = 0;
//	for (int i = 0; i < n; i++) {
//		if (max < averages[i]) max = averages[i];
//	}
//	printf("%0.2lf", max);
//	return 0;
//}

//#include<stdio.h>
//void sweap(int* p1, int* p2) {
//	int temp = *p1;
//	*p1 = *p2;
//	*p2 = temp;
//}
//int main() {
//	int a, b;
//	int* p1, * p2;
//	scanf("%d%d", &a, &b);
//	p1 = &a, p2 = &b;
//	if (a < b) sweap(p1, p2);
//	printf("%d %d", *p1, *p2);
//	return 0;
//}

//#include<stdio.h>
//int main() {
//	int a[10];
//	int* p, i;
//	for (i = 0; i < 10; i++) {
//		scanf("%d", a + i);
//	}
//	for (p = a; p < (a + 10); p++) {
//		printf("%d ", *p);
//	}
//	printf("\n");
//	return 0;
//}

//进制转换（有A进制到B进制）
//#include<stdio.h>
//#include<string.h>
////将字符转化为数值
//int char_to_num(char c) {
//	if (c >= '0' && c <= '9') return c - '0';
//	else if (c >= 'A' && c <= 'Z') return c - 'A' + 10;
//	else if (c >= 'a' && c <= 'z') return c - 'a' + 10;
//	else return -1;
//}
////将数值转化为字符
//char num_to_char(int n) {
//	if (n >= 0 && n <= 9) return n + '0';
//	else return n - 10 + 'A';
//}
////将A进制转化为十进制
//long long from(char* str,int A) {
//	long long res = 0;
//	for (int i = 0; str[i] != 0; i++) {
//		int temp = char_to_num(str[i]);
//		if (temp < 0 || temp >= A) return -1;
//		res = temp+res*A;
//	}
//	return res;
//}
////将十进制转化为B进制
//void to(long long num, int B,char*out) {
//	int idx = 0;
//	char temp[300] = { 0 };
//	if (!num) {
//		out[0] = '0';
//		out[1] = 0;
//		return;
//	}
//	while (num) {
//		temp[idx++] = num_to_char(num % B);
//		num /= B;
//	}
//	for (int i = 0; i < idx; i++) {
//		out[i] = temp[idx - 1 - i];
//	}
//	out[idx] = 0;
//}
////建立通用型
//void function(char* str, int A, int B,char* des) {
//	long long num = from(str, A);
//	if (num == -1) {
//		strcpy(des, "ERROR");
//		return;
//	}
//	to(num, B, des);
//}
////测试输入输出
//int main() {
//	int A, B;
//	char str[300] = { 0 };
//	scanf("%s", str);
//	scanf("%d%d", &A, &B);
//	printf("%d\n", from(str, A));
//	char des[300] = { 0 };
//	function(str, A, B, des);
//	printf("%s\n", des);
//	return 0;
//}

//#include<stdio.h>
//int main() {
//	for (int i = 1; i <= 9; i++) {
//		for (int j = 1; j <= i; j++) {
//			printf("%d*%d=%d\t", i, j, i * j);
//		}
//		putchar('\n');
//	}
//	return 0;
//}

//#include<stdio.h>
//int main() {
//	int cnt = 0;
//	int i = 0;
//	while ((cnt += ++i) <= 100) {
//	}
//	printf("%d\n", i - 1);
//	return 0;
//}
//#include<stdio.h>
//#include<stdlib.h>
//#include<time.h>
//int main() {
//	//srand(time(NULL));
//	printf("%u\n", rand()%10);
//	return 0;
//}

//#include<stdio.h>
//#include<string.h>
//void insertstr(char* str, char ch, char insertlet) {
//	char* p, * q;
//	p = str;
//	q = str + strlen(str);
//	while (*p != ch) {
//		p++;
//	}
//	if (*p == 0) {
//		*(p + 1) = 0;
//		*p = insertlet;
//	}
//	else {
//		while (q > p) {
//			*(q + 1) = *q;
//			q--;
//		}
//		*(p + 1) = insertlet;
//	}
//}
//int main() {
//	char str[20] = { 0 };
//	char ch, insertlet;
//	scanf("%s", str);
//	scanf("%*c%c %c", &ch, &insertlet);
//	insertstr(str, ch, insertlet);
//	printf("%s\n", str);
//	return 0;
//}

//#include<stdio.h>
//int max(int* p1, int* p2) {
//	return (*p1 > *p2) ? *p1 : *p2;
//}
//int min(int* p1, int* p2) {
//	return *p1 > *p2 ? *p2 : *p1;
//}
//int main() {
//	int (*p)(int*, int*);
//	int a, b;
//	scanf("%d%d", &a, &b);
//	int set;
//	scanf("%d", &set);
//	if (set == 1) p = max;
//	else p = min;
//	int c = (*p)(&a, &b);
//	printf("%d %d %d", a, b, c);
//	return 0;
//}


//选择排序法
//#include<stdio.h>
//void sort(int* x, int n) {
//	int i, j, k, t;
//	for (i = 0; i < n - 1; i++) {
//		k = i;
//		for (j = i + 1; j < n; j++) {
//			if (*(x + j) > *(x + i)) k = j;
//			if (k != i) {
//				t = *(x + i);
//				*(x + i) = *(x + k);
//				*(x + k) = t;
//			}
//		}
//	}
//}
//int main() {
//	int num[10] = { 0 };
//	int* p = num;
//	for (int i = 0; i < 10; i++) {
//		scanf("%d", p + i);
//	}
//	sort(num, 10);
//	for (int i = 0; i < 10; i++) {
//		printf("%d ", *(p + i));
//	}
//	return 0;
//}


//#include<stdio.h>
//float average(float* p, int n) {
//	float* p_end;
//	float sum = 0;
//	p_end = p + n - 1;
//	for (; p <= p_end; p++) {
//		sum += (*p);
//	}
//	return sum / n;
//}
//void search(float (*p)[4], int n) {
//	float sum = 0;
//	for (int j = 0; j < n; j++) {
//		int flag = 0;
//		for (int i = 0; i < 4; i++) {
//			if (*(*(p + j) + i) < 60) flag = 1;
//		}
//		if (flag == 1) {
//			for (int i = 0; i < 4; i++) {
//				printf("%f ", *(*(p + j) + i));
//			}
//		}
//	}
//}
//int main() {
//	float score[3][4] = { {65,67,70,50},{80,87,90,81},{90,99,100,98} };
//	int n;
//	float* p = &score[0][0];
//	scanf("%d",&n);
//	printf("%f\n", average(p, 12));
//	//for (int i = 0; i < 4; i++) {
//	//	printf("%f ", *(*(score + n) + i));
//	//}
//	//putchar('\n');
//	//printf("%f\n", search(score, n));
//	search(score, n);
//	return 0;
//}
//#include<stdio.h>
//float* search(float (*p)[4], int k) {
//	float* pt;
//	pt = *(p + k);
//	return pt;
//}
//int main() {
//	float score[3][4] = { {65,67,70,50},{80,87,90,81},{90,99,100,98} };
//	float* p;
//	int k;
//	scanf("%d", &k);
//	p = search(score, k);
//	for (int i = 0; i < 4; i++) {
//		printf("%f ", *(p + i));
//	}
//	return 0;
//}
//#include<stdio.h>
//float* search(float (*p)[4]) {
//	float* pt = NULL;
//	for (int i = 0; i < 4; i++) {
//		if (*(*p + i) < 60) pt = *p + i;
//	}
//	return pt;
//}
//int main() {
//	float score[3][4] = { {65,67,70,50},{80,87,90,81},{90,99,100,98} };
//	for (int i = 0; i < 3; i++) {
//		float* pt = search(score + i);
//		if (pt) {
//			printf("%f ", *pt);
//			putchar('\n');
//		}
//	}
//	return 0;
//}

//#include<stdio.h>
//#include<stdlib.h>
//#include<math.h>
//void safe(int* base, int x,int y, int n, int N) {
//	if (n == 1) *(base+x*N+y) = 1;
//	else {
//		safe(base,x + (n / 2) , y + n / 2, n / 2, N);
//		safe(base,x, y + n / 2, n / 2, N);
//		safe(base,x + (n / 2) , y, n / 2, N);
//	}
//}
//int main() {
//	int n;
//	scanf("%d", &n);
//	int N = (int)pow(2, n);
//	int* a = (int*)malloc((N * N) * sizeof(int));
//	for (int i = 0; i < N * N; i++) {
//		a[i] = 0;
//	}
//	int x = 0, y = 0;
//	int* base = a;
//	safe(base,x, y, N, N);
//	for (; x < N * N;x++) {
//		printf("%d ", *(base + x));
//		if ((x + 1) % N == 0) putchar('\n');
//	}
//	return 0;
//}

//#include<stdio.h>
//int main() {
//	char* name[] = { "Follow me","BASIC","Great Wall" };
//	printf("%c", name[1][1]);
//	return 0;
//}

//struct Date {
//	int year;
//	int month;
//	int day;
//};
//struct Student {
//	int num;
//	char name[20];
//	char sex;
//	int age;
//	struct Date birthday;
//	char addr[30];
//};

//#include<stdio.h>
////#include<math.h>
////#define o 1e-9
//struct Student {
//	char name[20];
//	float score;
//};
//int main() {
//	struct Student st1, st2;
//	scanf("%s %f", &st1.name, &st1.score);
//	scanf("%s %f", &st2.name, &st2.score);
//	if (st1.score > st2.score) printf("%s:%f", st1.name, st2.score);
//	else printf("%s:%f", st2.name, st2.score);
//	return 0;
//}
//#include<stdio.h>
//int peakIndexInMountainArray(int* arr, int arrSize) {
//	int left = 0, right = arrSize - 1;
//	while (left <= right) {
//		int mid = left + (right - left) / arrSize;
//		if (arr[mid] < arr[mid + 1]) left = mid + 1;
//		//else if (mid = 0) return 0;
//		else if (arr[mid] < arr[mid - 1]) right = mid - 1;
//		else return mid;
//	}
//	return left;
//}
//int main() {
//	int num[4] = { 1,2,1,0 };
//	printf("%d\n", peakIndexInMountainArray(num, 4));
//	return 0;
//}

//#include<stdio.h>
//int main() {
//	struct Person {
//		char name[20];
//		int count;
//	}leader[6] = { {"Invalid",0},{"zhao",0},{"qian",0} ,{"sun",0},{"li",0}};
//	int n = 0;
//	scanf("%d", &n);
//	while (n != -1) {
//		if (n > 0 && n <= 5) {
//			leader[n].count++;
//		}
//		else {
//			leader[0].count++;
//		}
//		scanf("%d", &n);
//	}
//	for (int i = 0; i < 6; i++) {
//		printf("%-10s:%2d\n", leader[i].name, leader[i].count);
//	}
//	return 0;
//}


//#include<stdio.h>
//#define N 5
//struct Student {
//	int num;
//	char name[20];
//	float score;
//};
//int main() {
//	struct Student st[N] = { {10101,"Zhang",78},{10103,"Wang",98.5},{10106,"Li",86},{10108,"Ling",73.5},{10110,"Sun",100} };
//	struct Student temp,*p;
//	for (p = st; p < st + N - 1; p++) {
//		for (struct Student* q = p + 1; q < st + N; q++) {
//			if (q->score > p->score) {
//				temp = *p;
//				*p = *q;
//				*q = temp;
//			}
//		}
//	}
//	for (p = st; p < st + N; p++) {
//		printf("%-6d %-8s %6.2f\n", p->num, p->name, p->score);
//	}
//	return 0;
//}


//编制一个复数的乘法表，实现复数的乘法运算
//#include<stdio.h>
//struct complex {
//	float re;
//	float im;
//};
//int main() {
//	struct complex a, b, res;
//	scanf("%f+%fi", &a.re, &a.im);
//	scanf("%f+%fi", &b.re, &b.im);
//	res.re = a.re * b.re - a.im * b.im;
//	res.im = a.re * b.im + a.im * b.re;
//	printf("%5.2f+%5.2fi", res.re, res.im);
//	return 0;
//}

//编制函数
//#include<stdio.h>
//struct complex{
//	float re;
//	float im;
//};
//struct complex calculate(struct complex x, struct complex y) {
//	struct complex z;
//	z.re = x.re * y.re - x.im * y.im;
//	z.im = x.re * y.im + x.im * y.re;
//	return z;
//}
//int main() {
//	struct complex a, b;
//	scanf("%f+%fi", &a.re, &a.im);
//	scanf("%f+%fi", &b.re, &b.im);
//	struct complex z = calculate(a, b);
//	printf("%.2f+%.2fi", z.re, z.im);
//	return 0;
//}

//利用指针
//void calculate(struct complex* px, struct complex* py, struct complex* pz) {
//	pz->re = px->re * py->re - px->im * py->im;
//	pz->im = px->re * py->im + px->im * py->re;
//}
//int main() {
//	struct complex a, b;
//	scanf("%f+%fi", &a.re, &a.im);
//	scanf("%f+%fi", &b.re, &b.im);
//	struct complex z;
//	calculate(&a, &b, &z);
//	printf("%.2f+%.2fi\n", z.re, z.im);
//	return 0;
//}
//建立结构体的空间往往很大，在编制函数时一般使用指针


//#include<stdio.h>
//struct Max {
//    int sum;
//    int left;
//    int right;
//};
//int main() {
//    int n, m;
//    scanf("%d%d", &n, &m);
//    static int a[4000005] = { 0 };
//    for (int i = 0; i < n; i++) {
//        scanf("%d", &a[i]);
//    }
//    int left = 0;
//    int cur = 0;
//    int sum = 0;
//    struct Max Max = { 0,0,0 };
//    while (cur < n) {
//        sum += a[cur];
//        if (sum == m) {
//            Max.sum = sum;
//            Max.left = left;
//            Max.right = cur;
//            break;
//        }
//        while (sum > m) {
//            sum -= a[left++];
//        }
//        if (sum > Max.sum) {
//            Max.sum = sum;
//            Max, left = left;
//            Max.right = cur;
//        }
//    }
//    printf("%d %d %d", Max.left, Max.right, Max, sum);
//    return 0;
//}



//给定一个升序数组 a（长度 n），原地删除重复元素，使每个元素只出现一次（即得到严格升序前缀），返回新长度 m，并输出前 m 个元素。
//实现函数：
//
//int remove_duplicates(int a[], int n);
//输入：
//第一行：n
//第二行：n 个升序整数（可重复）
//
//输出：
//第一行：m
//第二行：去重后的前 m 个元素
// #include<stdio.h>
//#include<stdlib.h>
//int remove_duplicates(int* a, int n) {
//	int i = 1, j = 0;
//	for (; i < n; i++) {
//		if (a[i] != a[i - 1]) {
//			j++;
//		}
//		a[j] = a[i];
//	}
//	return j + 1;
//}
//int main() {
//	int n;
//	scanf("%d", &n);
//	int* a = (int*)malloc(n * sizeof(int));
//	for (int i = 0; i < n; i++) {
//		scanf("%d", &a[i]);
//	}
//	int m = remove_duplicates(a, n);
//	printf("%d\n", m);
//	for (int i = 0; i < m; i++) {
//		printf("%d ", a[i]);
//	}
//	return 0;
//}
//#include<stdio.h>
//#include<string.h>
//int main() {
//	int n;
//	scanf("%d", &n);
//	while (n--) {
//		char str[10000] = { 0 };
//		char s[10000] = { 0 };
//		scanf("%s", str);
//		scanf("%s", s);
//		int max = 0;
//		for (int i = 0; i < strlen(str); i++) {
//			int cnt = 0;
//			int j = 0;
//			while (i + j < strlen(str)) {
//				int idx = j % strlen(s);
//				if (str[i + j] == s[idx]) {
//					cnt++;
//					j++;
//				}
//				else break;
//				if (cnt >= strlen(s) && max < cnt) max = cnt;
//			}
//		}
//		printf("%d\n", max);
//	}
//	return 0;
//}


//#include<stdio.h>
//#include<string.h>
//#include<stdlib.h>
//int cmp_char(const char* a, const char* b) {
//	return *(char*)a - *(char*)b;
//}
//int main() {
//	int n;
//	scanf("%d", &n);
//	while (n--) {
//		char str[30] = { 0 };
//		scanf("%s", str);
//		qsort(str, strlen(str), sizeof(char), cmp_char);
//		printf("%s\n", str);
//	}
//	return 0;
//}

//静态链表
//#include<stdio.h>
//struct Student {
//	int num;
//	float score;
//	struct Student* next;
//};
//int main() {
//	struct Student a, b, c, * head, * p;
//	a.num = 251561; a.score = 89.5;
//	b.num = 251565; b.score = 95.0;
//	c.num = 253563; c.score = 100;
//	head = &a;
//	a.next = &b;
//	b.next = &c;
//	c.next = NULL;
//	p = head;
//	do {
//		printf("%-10d%7.2f\n", p->num, p->score);
//		p = p->next;
//	} while (p != NULL);
//	return 0;
//}

//创建链表
//#include<stdio.h>
//#include<string.h>
//#include<stdlib.h>
//typedef struct node {
//	char name[20];
//	struct node* next;
//} node;
//#define new (node*)malloc(sizeof(node))//这里忘记了，宏定义建议加括号，并且new是c++的关键词，建议大写
//void createnewnode(node** head, char* name) {
//	if (*head == NULL) {
//		*head = new;
//		strcpy((*head)->name, name);
//		(*head)->next = NULL;
//		return;
//	}
//	node* p, * q=*head;
//	while (q->next != NULL) {
//		q = q->next;
//	}
//	p = new;
//	strcpy(p->name, name);
//	p->next = NULL;
//	q->next = p;
//}
//int main() {
//	node* head = NULL;
//	int n;
//	scanf("%d", &n);
//	while (n--) {
//		char name[20] = { 0 };
//		scanf("%s", name);
//		createnewnode(&head, name);
//	}
//	node* p = head;
//	while (p != NULL) {
//		printf("%s\n", p->name);
//		p = p->next;
//	}
//	return 0;
//}


//#include<stdio.h>
//#include<string.h>
//#include<stdlib.h>
//static char num[50][100] = { "1" };
//char* multipy(char* num1, char* num2, int n) {
//    int len1 = strlen(num1), len2 = strlen(num2);
//    int len = len1 + len2;
//    int* res = (int*)calloc((len), sizeof(int));
//    for (int i = len1 - 1; i >= 0; i--) {
//        for (int j = len2 - 1; j >= 0; j--) {
//            int a = num1[i] - '0', b = num2[j] - '0';
//            int mul = a * b;
//            int p1 = i + j, p2 = i + j + 1;
//            res[p1] += mul / 10;
//            res[p2] += mul % 10;
//            //printf("%d %d\n", res[p1], res[p2]);
//        }
//    }
//    for (int i = len - 1; i > 0; i--) {
//        if (res[i] >= 10) {
//            res[i - 1] += res[i] / 10;
//            res[i] = res[i] % 10;
//        }
//    }
//    int start = 0;
//    while (start < len - 1 && res[start] == 0) start++;
//    for (int i = start; i < len; i++) {
//        (*(num + n - 1))[i - start] = res[i] + '0';
//    }
//    (*(num + n - 1))[len - start] = 0;
//    free(res);
//    return *(num + n - 1);
//}
//void num_to_str(int n, char* digit) {
//    char temp[100] = { 0 };
//    int i = 0;
//    //printf("%d\n", n);
//    while (n) {
//        temp[i++] = n % 10+'0';
//        n /= 10;
//    }
//    temp[i] = 0;
//    for (i--; i >= 0; i--) {
//        digit[strlen(temp) - 1 - i] = temp[i];
//    }
//    digit[strlen(temp)] = 0;
//}
//char* fac(int n) {
//    if (num[n - 1][0]) return num[n - 1];
//    else {
//        char digit[100] = { 0 };
//        num_to_str(n, digit);
//        //printf("%s\n", digit);
//        return multipy(fac(n - 1), digit, n);
//    }
//}
//void add(char* num1, char* num2) {
//    int len1 = strlen(num1);
//    int len2 = strlen(num2);
//    int len;
//    if (len1 >= len2)  len = len1 + 1;
//    else len = len2 + 1;
//    int* sum = (int*)calloc(len , sizeof(int));
//    if (len1 >= len2) {
//        for (int i = len1 - 1, j = len2 - 1; i >= 0; i--, j--) {
//            if (j >= 0) {
//                int a = num1[i] - '0';
//                int b = num2[j] - '0';
//                sum[i + 1] += (a + b) % 10;
//                sum[i] += (a + b) / 10;
//            }
//            else {
//                int a = num1[i] - '0';
//                sum[i + 1] += a % 10;
//                sum[i] += a / 10;
//            }
//        }
//    }
//    else {
//        for (int i = len1 - 1, j = len2 - 1; j >= 0; i--, j--) {
//            if (i >= 0) {
//                int a = num1[i] - '0';
//                int b = num2[j] - '0';
//                sum[j + 1] += (a + b) % 10;
//                sum[j] += (a + b) / 10;
//            }
//            else {
//                int b = num2[j] - '0';
//                sum[j + 1] += b % 10;
//                sum[j] += b / 10;
//            }
//        }
//    }
//    //printf("%d\n", sum[0]);
//    for (int i = len - 1; i > 0; i--) {
//        if (sum[i] >= 10) {
//            sum[i - 1] += sum[i] / 10;
//            sum[i] %= 10;
//        }
//    }
//    char* res = (char*)malloc((len + 1) * sizeof(char));
//    int start = 0;
//    while (start < len - 1 && sum[start] == 0) start++;
//    for (int i = start; i < len; i++) {
//        res[i - start] = sum[i] + '0';
//    }
//    res[len - start] = 0;
//    strcpy(num1, res);
//    free(res);
//}
//int main() {
//    int n;
//    scanf("%d", &n);
//    char sum[100] = { '0'};
//    //char* p;
//    for (int i = 1; i <= n; i++) {
//        add(sum, fac(i));
//        //printf("%s", fac(i));
//    }
//    printf("%s", sum);
//    return 0;
//}


//#include<stdio.h>
//#include<stdlib.h>
//#include<string.h>
//#include<stdbool.h>
//bool isPair(char c1, char c2) {
//	if (c1 == 'N' || c2 == 'N') return true;
//	if (c1 == 'A' && c2 == 'T') return true;
//	if (c1 == 'T' && c2 == 'A') return true;
//	if (c1 == 'C' && c2 == 'G') return true;
//	if (c1 == 'G' && c2 == 'C') return true;
//	return false;
//}
//bool cheakSegment(char* str,int start,int end) {
//	for (int i = 0; start + i <= end - i; i++) {
//		if (!isPair(str[start + i], str[end - i])) return false;
//	}
//	return true;
//}
//char* findAllPalindromes(char* dnaStr) {
//	int n = strlen(dnaStr);
//	int total_len = 0;
//	for (int i = 0; i < n; i++) {
//		for (int j = i + 3; j < n; j++) {
//			if (cheakSegment(dnaStr, i, j)) total_len += (j - i + 1) + 1;
//		}
//	}
//	if (!total_len) {
//		char* res = (char*)malloc(1);
//		*res = 0;
//		return res;
//	}
//	char* temp = (char*)malloc((total_len+1) * sizeof(char));
//	int head = 0;
//	int len = 4;
//	for (int i = 0; i < n; i++) {
//		len = 4;
//		for (int j = i + 3; j < n; j++,len++) {
//			if (cheakSegment(dnaStr, i, j)) {
//				strncpy(&temp[head], &dnaStr[i], len);
//				temp[head + len] = '\n';
//				head += len + 1;
//			}
//		}
//	}
//	temp[head] = 0;
//	char* res = (char*)malloc((head + 1) * sizeof(char));
//	strcpy(res, temp);
//	free(temp);
//	return res;
//}


//#include<stdio.h>
//#include<stdlib.h>
//typedef struct {
//    int r;
//    int c;
//    int v;
//}Triple;
//int cmp(const void* a, const void* b) {
//    Triple* ta = (Triple*)a;
//    Triple* tb = (Triple*)b;
//    if (ta->r != tb->r) return ta->r - tb->r;
//    return ta->c - tb->c;
//}
//int main() {
//    int n;
//    int i = 0;
//    scanf("%d", &n);
//    Triple* matrix1 = (Triple*)malloc(n * sizeof(Triple));
//    while (i < n) {
//        scanf("%d%d%d", &matrix1[i].r, &matrix1[i].c, &matrix1[i].v);
//        i++;
//    }
//    int m;
//    i = 0;
//    scanf("%d", &m);
//    Triple* matrix2 = (Triple*)malloc(m * sizeof(Triple));
//    while (i < m) {
//        scanf("%d%d%d", &matrix2[i].r, &matrix2[i].c, &matrix2[i].v);
//        i++;
//    }
//    Triple* matrix = (Triple*)calloc((n + m), sizeof(Triple));
//    for (i = 0; i < n; i++) {
//        matrix[i].r = matrix1[i].r;
//        matrix[i].c = matrix1[i].c;
//        matrix[i].v = matrix1[i].v;
//    }
//    for (int j = 0; j < m; j++) {
//        int flag = 0;
//        int k = 0;
//        for (; k < n; k++) {
//            if (matrix2[j].r == matrix[k].r && matrix2[j].c == matrix[k].c) {
//                flag = 1;
//                break;
//            }
//        }
//        if (flag) matrix[k].v += matrix2[j].v;
//        else {
//            matrix[i].r = matrix2[j].r;
//            matrix[i].c = matrix2[j].c;
//            matrix[i++].v = matrix2[j].v;
//        }
//    }
//    qsort(matrix, i, sizeof(Triple), cmp);
//    for (int j = 0; j < i; j++) {
//        if(matrix[j].v)
//            printf("%d %d %d\n", matrix[j].r, matrix[j].c, matrix[j].v);
//    }
//    free(matrix);
//    free(matrix1);
//    free(matrix2);
//    return 0;
//}


//#include<stdio.h>
//#include<stdlib.h>
//#include<string.h>
//typedef struct node{
//	 int data;
//	 struct node* next;
//}node;
//int main() {
//	char str[20] = { 0 };//不会溢出
//	node* head = NULL, * p, * tail = NULL;
//	//创建链表
//	scanf("%s", str);
//	while (strcmp(str, "end")) {
//		p = (node*)malloc(sizeof(node));
//		strcpy(p->name, str);
//		p->next = NULL;
//		if (head == NULL) {
//			head = p;
//		}
//		else {
//			tail->next = p;
//		}
//		tail = p;
//		scanf("%s", str);
//	}
//	//打印链表
//	p = head;
//	while (p != NULL) {
//		printf("%s\n", p->name);
//		node* temp = p;
//		p = p->next;
//		free(temp);
//	}
//	return 0;
//}
//void create(node** head, char* str) {
//	if (*head == NULL) {
//		*head = (node*)malloc(sizeof(node));
//		strcpy((*head)->name, str);
//		(*head)->next = NULL;
//		return;
//	}
//	node* p, *tail=NULL;
//	p = *head;
//	while (p != NULL) {
//		tail = p;
//		p = p->next;
//	}
//	p = (node*)malloc(sizeof(node));
//	strcpy(p->name, str);
//	p->next = NULL;
//	tail->next = p;
//}
//void print_and_free(node** head) {
//	node* p = *head;
//	*head = NULL;
//	while (p != NULL) {
//		printf("%s\n", p->name);
//		node* temp = p;
//		p = p->next;
//		free(temp);
//	}
//}
//int main() {
//	char str[20] = { 0 };
//	scanf("%s", str);
//	node* head = NULL;
//	while (strcmp(str, "end")) {
//		create(&head, str);
//		scanf("%s", str);
//	}
//	print_and_free(&head);
//	return 0;
//}
//void tail_create(node** head, node** tail,char* str) {
//	node* p;
//	p = (node*)malloc(sizeof(node));
//	strcpy(p->name, str);
//	p->next=NULL;
//	if (*head==NULL) *head = p;
//	else (*tail)->next = p;
//	(*tail) = p;
//}
//void print_node(node* head) {
//	for (node* p = head; p != NULL; p = p->next) {
//		printf("%s\n", p->name);
//	}
//}
//void free_node(node** head) {
//	node* p = *head;
//	*head = NULL;
//	while (p != NULL) {
//		node* temp = p;
//		p = p->next;
//		free(temp);
//	}
//}
//void head_create(node** head, char* str) {
//	node* p;
//	p = (node*)malloc(sizeof(node));
//	strcpy(p->name, str);
//	p->next = *head;
//	*head = p;
//}

//链表的倒置
//三指针原地操作
//static void rev_node(node** head) {
//	node* cur, * pre, * next;
//	cur = *head;
//	pre = NULL;
//	while (cur) {
//		next = cur->next;
//		cur->next = pre;
//		pre = cur;
//		cur = next;
//	}
//	*head = pre;
//}
//#include<stdio.h>
//typedef struct Item {
//	int idx;
//	int val;
//}Item;
//int main() {
//	int n;
//	scanf("%d", &n);
//	int cnt = 0;
//	int w = 0;
//	int pre;
//	Item item;
//	for (int i = 0; i < n; i++) {
//		scanf("%d%d", &item.idx, &item.val);
//		if (i > 0) {
//			if (item.val < pre) w++;
//			else if (item.val > pre) w--;
//			if (item.val != pre && !w) cnt++;
//			w %= 2;
//		}
//		pre = item.val;
//	}
//	printf("%d", cnt);
//	return 0;
//}

//删除链表中所有会重复的值的节点
//#include"list.h"
//#include<stdlib.h>
//Node* deleteDuplicatesAll(Node* head) {
//	Node** cur = &head;
//	while (*cur) {
//		Node* p = *cur;
//		if (p->next && p->val == p->next->val) {
//			int num = p->val;
//			while ((*cur) && (*cur)->val == num) {
//				Node* temp = *cur;
//				*cur = (*cur)->next;
//				free(temp);
//			}
//		}
//		else {
//			cur = &((*cur)->next);
//		}
//	}
//	return head;
//}


//#include<stdio.h>
//#include<stdlib.h>
//typedef struct node {
//    int val;
//    struct node* next;
//}node;
//node* have_extremum(node* start) {
//    node* pre = start;
//    if (!start) return NULL;
//    node* cur = pre->next;
//    if (!cur) return NULL;
//    node* next = cur->next;
//    if (!next) return NULL;
//    while (next) {
//        if (cur->val > pre->val && cur->val > next->val) {}
//        else if (cur->val < pre->val && cur->val < next->val) {}
//        else {
//            return pre;
//        }
//        pre = cur;
//        cur = next;
//        next = cur->next;
//    }
//    return pre;
//}
//node* find_delete(node* head) {
//    node* pre, * cur, * next;
//    pre = head;
//    if (!pre) return head;
//    cur = head->next;
//    if (!cur) return head;
//    next = cur->next;
//    if (!next) return head;
//    int flag = 0;
//    while (next) {
//        if (cur->val > pre->val && cur->val > next->val) {
//            flag = 1;
//            node* p = have_extremum(cur);
//            while (p && cur != p) {
//                pre->next = next;
//                free(cur);
//                cur = next;
//                next = cur->next;
//            }
//            pre->next = next;
//            free(cur);
//            cur = next;
//            next = cur->next;
//        }
//        else if (cur->val < pre->val && cur->val < next->val) {
//            flag = 1;
//            node* p = have_extremum(cur);
//            while (p && cur != p) {
//                pre->next = next;
//                free(cur);
//                cur = next;
//                next = cur->next;
//            }
//            pre->next = next;
//            free(cur);
//            cur = next;
//            next = cur->next;
//        }
//        else {
//            pre = cur;
//            cur = next;
//            next = cur->next;
//        }
//    }
//    if (flag) return find_delete(head);
//    else return head;
//}
//int main() {
//    int n;
//    scanf("%d", &n);
//    node* head = NULL;
//    node** pp = &head;
//    for (int i = 0; i < n; i++) {
//        *pp = (node*)malloc(sizeof(node));
//        scanf("%d", &(*pp)->val);
//        (*pp)->next = NULL;
//        pp = &(*pp)->next;
//    }
//    head = find_delete(head);
//    node* p = head;
//    while (p) {
//        printf("%d ", p->val);
//        p = p->next;
//    }
//    return 0;
//}

#include<stdio.h>
#include<stdlib.h>
typedef struct node {
    int val;
    struct node* next;
}node;
//node* revnode(int a, int b, node* head) {
//    int cnt = 1;
//    node* prev = NULL;
//    node* cur = head;
//    while (cnt < a) {
//        prev = cur;
//        cur = cur->next;
//        cnt++;
//    }
//    node* end = cur;
//    while (cnt < b) {
//        end = end->next;
//        cnt++;
//    }
//    node* pre = end->next;
//    printf("%d\n", cur->val);
//    while (cur != end->next) {
//        node* temp = cur->next;
//        cur->next = pre;
//        pre = cur;
//        cur = temp;
//    }
//    if (prev) {
//        prev->next = pre;
//    }
//    else head = pre;
//    return head;
//}
// C 语言 - 为 revnode 增加边界与空指针检查
//node* revnode(int a, int b, node* head) {
//    if (!head || a > b || a < 1) return head; // 快速返回，参数非法
//
//    int cnt = 1;
//    node* prev = NULL;
//    node* cur = head;
//
//    // 移动到位置 a（1-based），同时检查是否到达链表尾
//    while (cnt < a && cur) {
//        prev = cur;
//        cur = cur->next;
//        cnt++;
//    }
//    if (!cur) return head; // a 超出范围，返回原链表
//    node* end = cur;
//    while (cnt < b && end) {
//        end = end->next;
//        cnt++;
//    }
//    if (!end) return head; // b 超出范围，返回原链表
//
//    node* pre = end->next;
//    node* p = end->next;
//    // 反转区间 [cur..end]
//    while (cur != p) {
//        printf("ok\n");
//        if (!cur) {
//            printf("-1\n");
//        }
//        node* temp = cur->next;
//        cur->next = pre;
//        pre = cur;
//        cur = temp;
//    }
//
//    if (prev) prev->next = pre;
//    else head = pre;
//
//    return head;
//}
//int main() {
//    int n;
//    scanf("%d", &n);
//    node* head;
//    node** pp = &head;
//    for (int i = 0; i < n; i++) {
//        *pp = (node*)malloc(sizeof(node));
//        scanf("%d", &(*pp)->val);
//        (*pp)->next = NULL;
//        pp = &(*pp)->next;
//    }
//    int m;
//    scanf("%d", &m);
//    for (int i = 0; i < m; i++) {
//        int a, b;
//        scanf("%d%d", &a, &b);
//        head = revnode(a, b, head);
//    }
//    node* p = head;
//    while (p) {
//        printf("%d ", p->val);
//        p = p->next;
//    }
//    return 0;
//}
//
//#include<stdio.h>
//#include<stdlib.h>
//typedef struct node {
//    int val;
//    struct node* next;
//}node;
//node* create_cirnode(int n) {
//    node* head = NULL;
//    node** pp = &head;
//    for (int i = 0; i < n; i++) {
//        *pp = (node*)malloc(sizeof(node));
//        scanf("%d", &(*pp)->val);
//        (*pp)->next = NULL;
//        pp = &(*pp)->next;
//    }
//    *pp = head;
//    return head;
//}
//node* delete_range(node* head, int L, int R) {
//    if (!head) return head;
//    node** cur = &head;
//    int cnt = 1;
//    while (cnt < L) {
//        cur = &(*cur)->next;
//        if (*cur == head) return head;
//        cnt++;
//    }
//    node* end = *cur;
//    if (L <= R) {
//        while (cnt < R) {
//            end = end->next;
//            cnt++;
//            if (end == head) return head;
//        }
//    }
//    else {
//        cnt = 1;
//        while (end != head) {
//            end = end->next;
//        }
//        while (cnt < R) {
//            end = end->next;
//            cnt++;
//        }
//        head = end->next;
//    }
//    node* mark = end->next;
//    while (*cur != mark) {
//        node* temp = *cur;
//        *cur = (*cur)->next;
//        free(temp);
//    }
//    if (L == 1) return end->next;
//    else return head;
//}
//int main() {
//    int n;
//    scanf("%d", &n);
//    node* head = NULL;
//    head = create_cirnode(n);
//    int m;
//    scanf("%d", &m);
//    for (int i = 0; i < m; i++) {
//        int l, r;
//        scanf("%d%d", &l, &r);
//        head = delete_range(head, l, r);
//    }
//    node* p = head;
//    if (!p) {
//        printf("None");
//    }
//    while (p) {
//        printf("%d ", p->val);
//        p = p->next;
//    }
//    return 0;
//}
//#include<stdio.h>
//void magic(int** ans, int x, int y, int r, int z) {
//    int n = 2 * r + 1;
//    int** temp = (int**)malloc(n * sizeof(int*));
//    for (int i = 0; i < n; i++) {
//        temp[i] = (int*)malloc(n * sizeof(int));
//    }
//    if (z) {
//        for (int i = 0; i < n; i++) {
//            for (int j = 0; j < n; j++) {
//                temp[i][j] = ans[x - r + j][y + r - i];
//            }
//        }
//    }
//    else {
//        for (int i = 0; i < n; i++) {
//            for (int j = 0; j < n; j++) {
//                temp[i][j] = ans[x + r - j][y - r + i];
//            }
//        }
//    }
//    for (int i = 0; i < n; i++) {
//        for (int j = 0; j < n; j++) {
//            ans[x - r + i][y - r + j] = temp[i][j];
//        }
//        free(temp[i]);
//    }
//    free(temp);
//}
//int main() {
//    int n, m;
//    scanf("%d%d", &n, &m);
//    int** ans = (int**)malloc(n * sizeof(int*));
//    for (int i = 0; i < n; i++) {
//        ans[i] = (int*)malloc(n * sizeof(int));
//        for (int j = 0; j < n; j++) {
//            ans[i][j] = i * n + j+1;
//        }
//    }
//    while (m--) {
//        int x, y, r, z;
//        scanf("%d%d%d%d", &x, &y, &r, &z);
//        magic(ans, x - 1, y - 1, r, z);
//    }
//    for (int i = 0; i < n; i++) {
//        for (int j = 0; j < n; j++) {
//            printf("%d ", ans[i][j]);
//        }
//        putchar('\n');
//    }
//    return 0;
//}


//#include<stdio.h>
//int beyond(int x, int y) {
//    if (x < 0 || x>9) return 1;
//    if (y < 0 || y>9) return 1;
//    else return 0;
//}
//int main() {
//    char map[10][10] = { 0 };
//    int x1, y1, x2, y2;
//    for (int i = 0; i < 10; i++) {
//        for (int j = 0; j < 10; j++) {
//            map[i][j] = getchar();
//            if (map[i][j] == 'F') {
//                x1 = i;
//                y1 = j;
//            }
//            else if (map[i][j] == 'C') {
//                x2 = i;
//                y2 = j;
//            }
//        }
//        getchar();
//    }
//    int dirf[2] = { -1,0 }, dirc[2] = { -1,0 };
//    int min = 0;
//    while (x1 != x2 || y1 != y2) {
//        int newfx, newfy, newcx, newcy;
//        newfx = x1 + dirf[0];
//        newfy = y1 + dirf[1];
//        newcx = x2 + dirc[0];
//        newcy = y2 + dirc[1];
//        while (map[newfx][newfy] == '*') {
//            int t = dirf[0];
//            dirf[0] = dirf[1];
//            dirf[1] = -t;
//            newfx = x1 + dirf[0];
//            newfy = y1 + dirf[1];
//            if (beyond(newfx, newfy)) {
//            printf("0");
//            return 0;
//        }
//        }
//        while (map[newcx][newcy] == '*') {
//            int t = dirc[0];
//            dirc[0] = dirc[1];
//            dirc[1] = -t;
//            newcx = x2 + dirc[0];
//            newcy = y2 + dirc[1];
//            if (beyond(newcx, newcy)) {
//            printf("0");
//            return 0;
//        }
//        }
//        x1 = newfx;
//        y1 = newfy;
//        x2 = newcx;
//        y2 = newcy;
//        min++;
//        if (min >= 5000000) {
//            printf("0");
//            return 0;
//        }
//    }
//    printf("%d", min);
//    return 0;
//}


#include<stdio.h>
int main() {
	char map[12][12] = { 0 };
	int x1, x2, y1, y2;
	for (int i = 0; i < 12; i++) {
		for (int j = 0; j < 12; j++) {
			map[i][j] = '*';
		}
	}
	for (int i = 1; i < 11; i++) {
		for (int j = 1; j < 11; j++) {
			map[i][j] = getchar();
			if (map[i][j] == 'F') {
				x1 = i;
				y1 = j;
			}
			else if (map[i][j] == 'C') {
				x2 = i;
				y2 = j;
			}
		}
		getchar();
	}
	int min = 0;
	int dirf[2] = { -1,0 }, dirc[2] = { -1,0 };
	while (x1 != x2 || y1 != y2) {
		int nx1, nx2, ny1, ny2;
		nx1 = x1 + dirf[0];
		ny1 = y1 + dirf[1];
		nx2 = x2 + dirc[0];
		ny2 = y2 + dirc[1];
		if (map[nx1][ny1] == '*') {
			int t = dirf[0];
			dirf[0] = dirf[1];
			dirf[1] = -t;
		}
		else {
			x1 = nx1;
			y1 = ny1;
		}
		if (map[nx2][ny2] == '*') {
			int t = dirc[0];
			dirc[0] = dirc[1];
			dirc[1] = -t;
		}
		else {
			x2 = nx2;
			y2 = ny2;
		}
		min++;
		if (min > 2000000) {
			printf("0");
			return 0;
		}
	}
	printf("%d", min);
	return 0;
}