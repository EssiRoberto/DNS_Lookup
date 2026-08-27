#include <stdio.h>
#include <arpa/inet.h>
#include <netinet/in.h>

int main(void) {
    struct in_addr addr;
    char ipstr[INET_ADDRSTRLEN];

    // convert text IP to binary
    inet_pton(AF_INET, "93.184.216.34", &addr);

    // convert binary IP back to text
    inet_ntop(AF_INET, &addr, ipstr, sizeof(ipstr));
    printf("IP Address: %s\n", ipstr);

    return 0;
}
