char *strstr(const s8 *searchee, const s8 *lookfor)
{
    int i;

    if (*searchee == 0)
        return *lookfor == 0 ? (char *)searchee : 0;
    do {
        if (*lookfor == 0)
            return (char *)searchee;
        if (*searchee == *lookfor) {
            i = 1;
            for (;;) {
                if (lookfor[i] == 0)
                    return (char *)searchee;
                if (lookfor[i] != searchee[i])
                    break;
                i++;
            }
        }
        searchee++;
    } while (*searchee != 0);
    return 0;
}
