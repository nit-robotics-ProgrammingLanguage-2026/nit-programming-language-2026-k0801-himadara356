#include <stdio.h>

int main(void)
{
    int a, b, c;
    /* TODO: 整数型ポインタ変数 p, q, r を宣言 */
    int *p;
    int *q;
    int *r;
    /* TODO: p, q, r にそれぞれ a, b, c のアドレスを代入 */
    p = &a;
    q = &b;
    r = &c;
    /* TODO: p を使って a に scanf で値を読み込む */
    scanf("%d",&a);
    *p = a;
    /* TODO: p, q, r の間接参照 (*) だけを使って、b に 5 を代入し、a+b を c に代入 */
    *q = 5;
    *r = a+b;
    printf("%d,%d,%d", a, b, c);
    return 0;
}
