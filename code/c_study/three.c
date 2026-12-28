// #include <stdio.h>
// void one(void);
// int main(void)
// {
//     float weight;
//     float value;

//     printf("Are you worth your weight in platinum?\n");
//     printf("Let's check it out.\n");
//     printf("Please enter your weight in pounds:");

//     scanf("%f", &weight);

//     value = 1700.0 * weight * 14.5833;
//     printf("YOur weight in platinum is worth $%.2f.\n", value);
//     printf("You are easily worth that! If platinum prices drop,\n");
//     printf("eat mor eto maintain your value.\n");

//     one();

//     return 0;
// }
// void one(void)
// {
//     int c = getchar();
//     int b = getchar();
//     printf("第一次输入：%d", c);
//     printf("第二次%d",b);
// }



// #include <stdio.h>
// int main(void)
// {
//     int ten = 10;
//     int two = 2;

//     printf("Doing it right :");
//     printf("%d minus %d is %d\n", ten, 2, ten - two);
//     printf("Doing it wrong:");
//     printf("%d minus %d is %d\n", ten);//只给一个参数，会随机打印出存储的数据

//     return 0;
// }



// #include <stdio.h>
// int main(void)
// {
//     int x = 100;

//     printf("dec = %d; octal = %o; hex = %x\n", x, x, x);
//     printf("dec = %d; octal = %#o; hex = %#x\n", x, x, x);
//     printf("保存成功了吗？");

//     return 0;
// }



// #include <stdio.h>
// int main(void)
// {
//     int i = 2147483647;
//      unsigned int j = 4294967295;

//      printf("%d %d %d\n", i, i+1, i+2);
//      printf("%u %u %u\n", j, j+1, j+2);

//      return 0;
// }



// #include <stdio.h>
// int main(void)
// {
//     unsigned int un = 3000000000;
//     short end = 200;
//     long big = 65537;
//     long long verybig = 12345678908642;

//     printf("un = %u and not %d\n", un, un);
//     printf("end = %hd and %d\n", end, end);
//     printf("big = %ld and not %hd\n", big, big);
//     printf("verybig= %lld and not %ld\n", verybig, verybig);

//     return 0;
// }


// #include <stdio.h>
// int main(void)
// {
//     char ch;

//     printf("Please enter a character.\n");
//     scanf("%c", &ch);
//     printf("The code for %c is %d.\n", ch, ch);

//     return 0;
// }



// #include <stdio.h>
// int main(void)
// {
//     char c = 'a';
//     c = c - 32;              // 'a' 是 97，减 32 得 65
//     printf("%c\n", c);       // 输出 A —— 这就是大小写转换的原理

//     char d = '3';
//     int n = d - '0';         // 51 - 48 = 3，字符数字转成真正的整数
//     printf("%d\n", n);       // 输出 3

//     return 0;
// }



// #include <stdio.h>
// int main(void)
// {
//     int a = 65;
//     char c;
//     c = a;
//     printf("%c\n", c);

//     return 0;
// }



// #include <stdio.h>
// int main(void)
// {
//     printf("%d \n", (int)sizeof(int));
//     int a = 5;
//     printf("%d \n", (int)sizeof(a));

//     return 0;
// }



// #include <stdio.h>
// int main(void)
// {
//     int n; char c;
//     scanf("%d", &n);
//     scanf("%c", &c);     
//     printf("%d %c", n, c);
//     return 0;
// }




