#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

int main(void) {
    int select;
    int i, idx, count;
    int correct;
    char input[256];

    const char *letters[] = {
        "ㄱ", "ㄴ", "ㄷ", "ㄹ", "ㅁ", "ㅂ", "ㅅ", "ㅇ", "ㅈ", "ㅊ", "ㅋ", "ㅌ", "ㅍ", "ㅎ",
        "ㅏ", "ㅑ", "ㅓ", "ㅕ", "ㅗ", "ㅛ", "ㅜ", "ㅠ", "ㅡ", "ㅣ"
    };
    int letter_count = sizeof(letters) / sizeof(letters[0]);

    const char *words[] = {
        "사과", "바나나", "학교", "친구", "가족",
        "사랑", "행복", "사람", "강아지", "고양이"
    };
    int word_count = sizeof(words) / sizeof(words[0]);

    const char *short_texts[] = {
        "오늘 날씨가 참 좋습니다.",
        "꾸준한 연습이 실력을 만듭니다.",
        "작은 습관이 큰 변화를 만듭니다.",
        "천 리 길도 한 걸음부터입니다."
    };
    int short_count = sizeof(short_texts) / sizeof(short_texts[0]);

    const char *long_texts[] = {
        "타자 연습은 키보드의 위치를 익히는 것에서 시작합니다. 서두르지 않고 정확한 글자를 입력하는 습관을 들이면 자연스럽게 속도도 빨라집니다.",
        "프로그래밍은 문제를 작은 단위로 나누어 해결하는 과정입니다. 차근차근 코드를 작성하고 실행 결과를 확인하다 보면 실력이 쌓이게 됩니다."
    };
    int long_count = sizeof(long_texts) / sizeof(long_texts[0]);

    srand((unsigned int)time(NULL));

    while (1) {
        printf("\n***** 타자 연습 게임 *****\n\n");
        printf("======================\n");
        printf("원하는 메뉴 번호를 입력하세요.\n\n");
        printf("1 : 글자 연습 / 2 : 낱말 연습 / 3 : 짧은 글 연습 / 4 : 긴 글 연습\n");
        printf("0 : 타자 연습 게임 프로그램 종료\n");
        printf("======================\n\n");
        printf("원하는 기능의 숫자 입력 : ");

        if (scanf("%d", &select) != 1) {
            while (getchar() != '\n');
            printf("올바르지 않은 명령어입니다.\n");
            continue;
        }
        while (getchar() != '\n');

        if (select == 0) {
            printf("타자 연습 게임을 종료합니다.\n");
            break;
        } else if (select == 1) {
            printf("\n[글자 연습] 총 5문제가 출제됩니다.\n");
            count = 5;
            correct = 0;

            for (i = 0; i < count; i++) {
                idx = rand() % letter_count;
                printf("\n문제 %d : %s\n", i + 1, letters[idx]);
                printf("입력 : ");
                scanf("%255s", input);
                while (getchar() != '\n');

                if (strcmp(input, letters[idx]) == 0) {
                    printf("정답입니다!\n");
                    correct++;
                } else {
                    printf("오답입니다. 정답은 %s 입니다.\n", letters[idx]);
                }
            }
            printf("\n글자 연습 완료! 점수 : %d / %d\n", correct, count);
        } else if (select == 2) {
            printf("\n[낱말 연습] 총 5문제가 출제됩니다.\n");
            count = 5;
            correct = 0;

            for (i = 0; i < count; i++) {
                idx = rand() % word_count;
                printf("\n문제 %d : %s\n", i + 1, words[idx]);
                printf("입력 : ");
                scanf("%255s", input);
                while (getchar() != '\n');

                if (strcmp(input, words[idx]) == 0) {
                    printf("정답입니다!\n");
                    correct++;
                } else {
                    printf("오답입니다. 정답은 %s 입니다.\n", words[idx]);
                }
            }
            printf("\n낱말 연습 완료! 점수 : %d / %d\n", correct, count);
        } else if (select == 3) {
            printf("\n[짧은 글 연습] 총 3문제가 출제됩니다.\n");
            count = 3;
            correct = 0;

            for (i = 0; i < count; i++) {
                idx = rand() % short_count;
                printf("\n문장 %d : %s\n", i + 1, short_texts[idx]);
                printf("입력 : ");
                if (fgets(input, sizeof(input), stdin) != NULL) {
                    input[strcspn(input, "\n")] = '\0';
                }

                if (strcmp(input, short_texts[idx]) == 0) {
                    printf("정확하게 입력했습니다!\n");
                    correct++;
                } else {
                    printf("일치하지 않습니다.\n");
                }
            }
            printf("\n짧은 글 연습 완료! 점수 : %d / %d\n", correct, count);
        } else if (select == 4) {
            printf("\n[긴 글 연습] 총 2문제가 출제됩니다.\n");
            count = 2;
            correct = 0;

            for (i = 0; i < count; i++) {
                idx = rand() % long_count;
                printf("\n긴 글 %d :\n%s\n", i + 1, long_texts[idx]);
                printf("입력 : ");
                if (fgets(input, sizeof(input), stdin) != NULL) {
                    input[strcspn(input, "\n")] = '\0';
                }

                if (strcmp(input, long_texts[idx]) == 0) {
                    printf("정확하게 입력했습니다!\n");
                    correct++;
                } else {
                    printf("일치하지 않습니다.\n");
                }
            }
            printf("\n긴 글 연습 완료! 점수 : %d / %d\n", correct, count);
        } else {
            printf("올바르지 않은 명령어입니다.\n");
        }
    }

    return 0;
}
