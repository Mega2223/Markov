
compile:
	mkdir build || true
	gcc src/main.c src/chain.c -o build/markov
