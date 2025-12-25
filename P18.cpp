/* 使用 fscanf() 與 fprintf() 讀寫檔案 */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE *in, *out;
    int cnt;
    char str[100];

    in = fopen("welcome.txt", "r");  // 讀取檔案
    out = fopen("output.txt", "w");  // 寫入檔案

    if (in != NULL && out != NULL) {
        while (!feof(in)) {
            cnt = fscanf(in, "%s", str); // 讀取格式化資料（會跳過空白/換行）
            if (cnt > 0) {
                fprintf(out, "%s\n", str); // 將讀取的字串寫入檔案並換行
            }
        }
        fclose(in);  // 關閉輸入檔案
        fclose(out); // 關閉輸出檔案
    }

    system("pause");
    return 0;
}