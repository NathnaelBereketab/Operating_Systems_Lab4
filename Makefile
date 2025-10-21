all: serv cli

serv: serv.c list.c
	gcc -o serv serv.c list.c

cli: cli.c
	gcc -o cli cli.c

clean:
	rm -f serv cli
