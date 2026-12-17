#include<stdio.h>

int main(void)
{
    int total_sec = 7384;
    int boards = 37;
    int per_box = 8;

    printf("작업 시간: %d시간 %02d분 %02d초\n", (total_sec / 60) / 60, (total_sec / 60) % 60, total_sec % 60);
    printf("포장: %d박스 + 낱개 %d장\n", boards / per_box , boards % per_box);

    return 0;


}