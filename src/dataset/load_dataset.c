
#include <stdio.h>
#include <string.h>
#include <errno.h>

FILE *open_file(const char *file_name)
{
	FILE *file;

	file = fopen(file_name, "r");
	if (!file)
		fprintf(2, "Kritischer Fehler (Code %d): %s\n", errno, strerror(errno));
	return (file);
}

int get_line(FILE *file)
{
	char	buffer[256];

	if(!fgets(buffer, sizeof(buffer), file))
		fprintf(2, "Kritischer Fehler (Code %d): %s\n", errno, strerror(errno));
}
