#include <stdio.h>
#include <string.h>

int main(void) {
    const char *domain = "facebook.com";
    const char *subdomain = "www";
    char full_domain[256];

    snprintf(full_domain, sizeof(full_domain), "%s.%s", subdomain, domain);
    printf("Full domain: %s\n", full_domain);

    return 0;
}
