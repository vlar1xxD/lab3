
#include <stdio.h>
#include <math.h>

int main()
{
    //  Варіант 65
    {
        double x, values[3];
        int count = 0;
        double temp;

        printf("\n--- Zavdannya 1 ---\n");
        printf("Vvedit chislo x (u radianah): ");
        scanf("%lf", &x);

        values[count] = sin(x);
        count++;

        values[count] = cos(x);
        count++;

        if (fabs(cos(x)) > 0.000000001)
        {
            values[count] = tan(x);
            count++;
        }
        else
        {
            printf("Tan(x) ne maye sensu.\n");
        }

        // Sortuvannya znachen za zrostannyam
        for (int i = 0; i < count - 1; i++)
        {
            for (int j = 0; j < count - 1 - i; j++)
            {
                if (values[j] > values[j + 1])
                {
                    temp = values[j];
                    values[j] = values[j + 1];
                    values[j + 1] = temp;
                }
            }
        }

        printf("Chisla za zrostannyam:\n");

        for (int i = 0; i < count; i++)
        {
            printf("%.6g\n", values[i]);
        }
    }

    // Варіант 72
    {
        int A, B;
        long long sum;

        printf("\n--- Zavdannya 2 ---\n");
        printf("Vvedit dva chisla A i B: ");
        scanf("%d %d", &A, &B);

        sum = (long long)A + B;

        if (sum > 32767 || sum < -32768)
        {
            printf("Perepovnennya!\n");
        }
        else
        {
            printf("Suma = %lld\n", sum);
        }
    }

    //  Варіант 91
    {
        int n, a;
        long long sum = 0;

        printf("\n--- Zavdannya 3 ---\n");
        printf("Vvedit kilkist kvartir n: ");
        scanf("%d", &n);

        printf("Vvedit pershiy nomer kvartiri a: ");
        scanf("%d", &a);

        if (n <= 0)
        {
            printf("Kilkist kvartir maye buty bilshe 0.\n");
        }
        else
        {
            for (int i = 0; i < n; i++)
            {
                sum = sum + a + i;
            }

            if (sum % 2 == 0)
            {
                printf("Suma nomeriv parna.\n");
            }
            else
            {
                printf("Suma nomeriv neparna.\n");
            }
        }
    }

    // Варіант 15
    {
        int a, b, c, d;
        int count1, count2;

        printf("\n--- Zavdannya 4 ---\n");
        printf("Vvedit rozmir stolu a i b: ");
        scanf("%d %d", &a, &b);

        printf("Vvedit rozmir kartonnyh pryamokutnykiv c i d: ");
        scanf("%d %d", &c, &d);

        if (a <= b || c <= d || b <= 0 || d <= 0)
        {
            printf("Nevirni rozmiry.\n");
        }
        else
        {
            // Dovga storona uzdovzh dovgoyi storony stolu
            count1 = (a / c) * (b / d);

            // Dovga storona uzdovzh korotkoyi storony stolu
            count2 = (a / d) * (b / c);

            printf("Pershiy sposib: %d pryamokutnykiv\n", count1);
            printf("Drugiy sposib: %d pryamokutnykiv\n", count2);

            if (count1 > count2)
            {
                printf("Pershiy sposib krashchiy.\n");
            }
            else if (count2 > count1)
            {
                printf("Drugiy sposib krashchiy.\n");
            }
            else
            {
                printf("Obydva sposoby odnakovi.\n");
            }
        }
    }

    //  Варіант 76
    {
        double x0, y0, x1, y1, R;
        double distance;

        printf("\n--- Zavdannya 5 ---\n");
        printf("Vvedit koordinaty tochky x0 i y0: ");
        scanf("%lf %lf", &x0, &y0);

        printf("Vvedit koordinaty centru kola x1 i y1: ");
        scanf("%lf %lf", &x1, &y1);

        printf("Vvedit radius R: ");
        scanf("%lf", &R);

        if (R < 0)
        {
            printf("Radius ne mozhe buty vidyemnym.\n");
        }
        else
        {
            distance = (x0 - x1) * (x0 - x1)
                     + (y0 - y1) * (y0 - y1);

            if (distance < R * R)
            {
                printf("Tochka znakhodytsya vseredyni kola.\n");
            }
            else if (distance == R * R)
            {
                printf("Tochka znakhodytsya na koli.\n");
            }
            else
            {
                printf("Tochka znakhodytsya poza kolom.\n");
            }
        }
    }

    // Варіант 54
    {
        double a, b, c;
        double angleC, cosC;
        double PI = 3.141592653589793;

        printf("\n--- Zavdannya 6 ---\n");
        printf("Vvedit storony trykutnyka a, b, c: ");
        scanf("%lf %lf %lf", &a, &b, &c);

        if (a <= 0 || b <= 0 || c <= 0 ||
            a + b <= c || a + c <= b || b + c <= a)
        {
            printf("Takogo trykutnyka ne isnuye.\n");
        }
        else if (fabs(a * a + b * b - c * c) < 0.000001)
        {
            printf("Trokutnyk pryamokutniy. Kut C = 90.\n");
        }
        else if (fabs(a * a + c * c - b * b) < 0.000001)
        {
            printf("Trokutnyk pryamokutniy. Kut B = 90.\n");
        }
        else if (fabs(b * b + c * c - a * a) < 0.000001)
        {
            printf("Trokutnyk pryamokutniy. Kut A = 90.\n");
        }
        else
        {
            cosC = (a * a + b * b - c * c) / (2 * a * b);

            angleC = acos(cosC) * 180 / PI;

            printf("Trokutnyk ne ye pryamokutnim.\n");
            printf("Kut C = %.6g gradusiv\n", angleC);
        }
    }

    // Варіант 68
    {
        double x1, y1, x2;
        double x3, y3, x4;
        double left, right, width, height, area;

        printf("\n--- Zavdannya 7 ---\n");

        printf("Pershiy pryamokutnyk (x1, y1, x2, 0): ");
        scanf("%lf %lf %lf", &x1, &y1, &x2);

        printf("Drugiy pryamokutnyk (x3, y3, x4, 0): ");
        scanf("%lf %lf %lf", &x3, &y3, &x4);

        if (x1 < 0 || x3 < 0 || x1 >= x2 || x3 >= x4 ||
            y1 <= 0 || y3 <= 0)
        {
            printf("Nevirni koordinaty pryamokutnykiv.\n");
        }
        else
        {
            if (x1 > x3)
            {
                left = x1;
            }
            else
            {
                left = x3;
            }

            if (x2 < x4)
            {
                right = x2;
            }
            else
            {
                right = x4;
            }

            width = right - left;

            if (y1 < y3)
            {
                height = y1;
            }
            else
            {
                height = y3;
            }

            if (width > 0)
            {
                area = width * height;

                printf("Pryamokutnyky peretynayutsya.\n");
                printf("Ploshcha spilnoyi chastyny = %.6g\n", area);
            }
            else
            {
                printf("Pryamokutnyky ne peretynayutsya.\n");
            }
        }
    }

    // Варіант 11
    {
        int number, first, second;

        printf("\n--- Zavdannya 8 ---\n");
        printf("Vvedit dvocifrove chislo: ");
        scanf("%d", &number);

        if (number < 10 || number > 99)
        {
            printf("Chislo ne ye dvocifrovym.\n");
        }
        else
        {
            first = number / 10;
            second = number % 10;

            if (first > second)
            {
                printf("Persha cifra bilsha.\n");
            }
            else if (second > first)
            {
                printf("Druga cifra bilsha.\n");
            }
            else
            {
                printf("Obydvi cifry odnakovi.\n");
            }
        }
    }

    // Варіант 2
    {
        int a, b;

        printf("\n--- Zavdannya 9 ---\n");
        printf("Vvedit chisla a i b: ");
        scanf("%d %d", &a, &b);

        if (a == 0)
        {
            printf("Na nul дilyty ne mozhna.\n");
        }
        else if (b % a == 0)
        {
            printf("Chislo a ye dilnykom chisla b.\n");
        }
        else
        {
            printf("Chislo a ne ye dilnykom chisla b.\n");
        }
    }

    // Варіант 47
    {
        double r, s;
        double rectA, rectB;
        double a, b, c;
        double circleArea, squareArea;
        double rectArea, triangleArea;
        double p;

        printf("\n--- Zavdannya 10 ---\n");

        printf("Vvedit radius kola: ");
        scanf("%lf", &r);

        printf("Vvedit storonu kvadrata: ");
        scanf("%lf", &s);

        printf("Vvedit dve storony pryamokutnyka: ");
        scanf("%lf %lf", &rectA, &rectB);

        printf("Vvedit try storony trykutnyka: ");
        scanf("%lf %lf %lf", &a, &b, &c);

        if (r < 0 || s <= 0 || rectA <= 0 || rectB <= 0 ||
            a <= 0 || b <= 0 || c <= 0 ||
            a + b <= c || a + c <= b || b + c <= a)
        {
            printf("Nevirni vhidni dani.\n");
        }
        else
        {
            circleArea = 3.141592653589793 * r * r;
            squareArea = s * s;
            rectArea = rectA * rectB;

            p = (a + b + c) / 2;

            triangleArea = sqrt(p * (p - a) * (p - b) * (p - c));

            printf("\nPloshchi figur:\n");
            printf("Kolo: %.6g\n", circleArea);
            printf("Kvadrat: %.6g\n", squareArea);
            printf("Pryamokutnyk: %.6g\n", rectArea);
            printf("Trykutnyk: %.6g\n", triangleArea);

            if (circleArea > squareArea &&
                circleArea > rectArea &&
                circleArea > triangleArea)
            {
                printf("Najbilshu ploshchu maye kolo.\n");
            }
            else if (squareArea > circleArea &&
                     squareArea > rectArea &&
                     squareArea > triangleArea)
            {
                printf("Najbilshu ploshchu maye kvadrat.\n");
            }
            else if (rectArea > circleArea &&
                     rectArea > squareArea &&
                     rectArea > triangleArea)
            {
                printf("Najbilshu ploshchu maye pryamokutnyk.\n");
            }
            else if (triangleArea > circleArea &&
                     triangleArea > squareArea &&
                     triangleArea > rectArea)
            {
                printf("Najbilshu ploshchu maye trykutnyk.\n");
            }
            else
            {
                printf("Ye figury z odnakovoyu naybilshoyu ploshcheyu.\n");
            }
        }
    }

    printf("\nVsi 10 zavdan vykonano.\n");

    return 0;
}
