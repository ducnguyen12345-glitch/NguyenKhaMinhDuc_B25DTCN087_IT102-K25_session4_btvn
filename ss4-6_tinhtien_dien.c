#include <stdio.h>

int main() {
    double so_cu, so_moi, kwh, vnd;
    int level;


    printf("Nhap chi so cu: ");
    scanf("%lf", &so_cu);
    printf("Nhap chi so moi: ");
    scanf("%lf", &so_moi);


    if (so_moi < so_cu) {
        printf("Loi: Chi so moi phai lon hon hoac bang chi so cu\n");
        return 1;
    }

    kwh = so_moi - so_cu;

 
    if (kwh < 50)
        level = 1;
    else if (kwh < 100)
        level = 2;
    else if (kwh < 150)
        level = 3;
    else if (kwh < 200)
        level = 4;
    else
        level = 5;

  
    switch (level) {
        case 1:
            vnd = kwh * 10000;
            break;
        case 2:
            vnd = kwh * 15000;
            break;
        case 3:
            vnd = kwh * 20000;
            break;
        case 4:
            vnd = kwh * 25000;
            break;
        case 5:
            vnd = kwh * 30000;
            break;
        default:
            printf("Khong xac dinh duoc so dien!\n");
            return 1;
    }


    printf("\nSo dien tieu thu: %.2lf kWh", kwh);
    printf("\nSo tien phai tra la: %.2lf VND", vnd);

    return 0;
}
