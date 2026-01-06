#include <stdio.h>
#include <string.h>

// 메뉴 구조체
struct Menu {
    char name[30];
    int price;
};

int main() {
    // 메뉴 초기화
    struct Menu menu[6] = {
        {"아메리카노", 3000},
        {"카페라떼", 3500},
        {"카푸치노", 4000},
        {"에스프레소", 2500},
        {"카라멜 마키아또", 4500},
        {"바닐라 라떼", 4000}
    };
    
    int order[6] = {0};  // 각 메뉴별 주문 수량
    int choice, quantity;
    int total = 0;
    
    printf("===================================\n");
    printf("      ☕ 카페 키오스크 ☕\n");
    printf("===================================\n\n");
    
    // 메뉴 출력
    printf("[ 메뉴 ]\n");
    for (int i = 0; i < 6; i++) {
        printf("%d. %-15s %5d원\n", i+1, menu[i].name, menu[i].price);
    }
    printf("0. 주문 완료\n\n");
    
    // 주문 받기
    while (1) {
        printf("메뉴 번호 입력 (0=완료): ");
        scanf("%d", &choice);
        
        if (choice == 0) break;
        
        if (choice < 1 || choice > 6) {
            printf("잘못된 번호입니다.\n\n");
            continue;
        }
        
        printf("수량 입력: ");
        scanf("%d", &quantity);
        
        if (quantity > 0) {
            order[choice-1] += quantity;
            printf("%s %d개 추가되었습니다.\n\n", menu[choice-1].name, quantity);
        }
    }
    
    // 영수증 출력
    printf("\n===================================\n");
    printf("         [ 주문 내역 ]\n");
    printf("===================================\n");
    
    for (int i = 0; i < 6; i++) {
        if (order[i] > 0) {
            int subtotal = menu[i].price * order[i];
            printf("%-15s x%d  %5d원\n", menu[i].name, order[i], subtotal);
            total += subtotal;
        }
    }
    
    printf("===================================\n");
    printf("총 금액:               %5d원\n", total);
    printf("===================================\n");
    printf("\n감사합니다. 좋은 하루 되세요!\n");
    
    return 0;
}
