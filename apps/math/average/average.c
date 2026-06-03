#include <stdio.h>

#include "../../../sfl/sfl_math.h"

int main()
{
    printf("avgd:   %f\n", avgd(10.0, 20.0, 30.0, 40.0));
    printf("avgf:   %f\n", avgf(10.0f, 20.0f));
    printf("avgld:  %Lf\n", avgld(10.0L, 20.0L, 30.0L, 40.0L, 50.0L));

    printf("avgi:   %f\n", avgi(10, 20, 30));
    printf("avgui:  %f\n", avgui(10u, 20u, 30u));
    printf("avgl:   %f\n", avgl(10L, 20L, 30L));
    printf("avgul:  %f\n", avgul(10UL, 20UL, 30UL));
    printf("avgll:  %f\n", avgll(10LL, 20LL, 30LL));
    printf("avgull: %f\n", avgull(10ULL, 20ULL, 30ULL));
    
    return 0;
}