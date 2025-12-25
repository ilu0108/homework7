/* 顯示檔案內容, 並計算字元數 */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE *fptr;         // 宣告指向檔案的指標 fptr
    char ch;            // 宣告字元變數 ch, 用來接收讀取的字元
    int count = 0;      // 宣告整數 count, 用來計算檔案的字數

    fptr = fopen("welcome.txt", "r"); // 開啟檔案以供讀取

    if (fptr != NULL) { // 如果檔案開啟成功
        while ((ch = getc(fptr)) != EOF) { // 判斷是否到達檔尾
            printf("%c", ch); // 一次印出一個字元
            count++;
        }
        fclose(fptr);    // 關閉所開啟的檔案
        printf("\n總共有%d個字元\n", count);
    } else {
        printf("檔案開啟失敗!!\n"); // 檔案開啟失敗
    }

    system("pause");
    return 0;
}