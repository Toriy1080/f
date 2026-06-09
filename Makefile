all: bit
bit: thebeatles.o libjp.a libgr.so
	gcc -o $@ $^
thebeatles.o: thebeatles.c libgr.h libjp.h
	gcc -c $<
pj.o: pj.c
	gcc -c $<
pp.o: pp.c
	gcc -c $<
pg.o: pg.c
	gcc -fPIC -c $<
pr.o: pr.c
	gcc -fPIC -c $<
libjp.a: pp.o pj.o
	ar rs $@ $^
libgr.so: pg.o pr.o
	gcc --shared -o $@ $^
clean:
	rm -f *.a *.o *.so *.bit
