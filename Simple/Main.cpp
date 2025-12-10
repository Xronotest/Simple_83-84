#include <iostream>
#include <string>

/*Просмотрел это:
	https://www.youtube.com/watch?v=SEJjSo4qkl8&list=PLQOaTSbfxUtCrKs0nicOg2npJQYSPGO9r&index=83
	https://www.youtube.com/watch?v=4cr5KNyPgkU&list=PLQOaTSbfxUtCrKs0nicOg2npJQYSPGO9r&index=84

	Как я понял здесь говорится о работе программы с параметрами и о void main

	Пример:

	Ввод: 
	Simple.exe asd per1 gig

	Вывод: 
	asd
	per1
	gig

	*/


void main(int argc, char* argv[]) //argc = кол-во парметров, argv[] = массив значений параметров
{
	for (size_t i = 0; i < argc; i++) //Будет минимум 1 итерация. При запуске через консоль в зависимости от кол-ва аргументов увеличится и кол-во итераций
	{
		std::cout << argv[i] << std::endl; //Выводит значения текущих параметров. При простом запуске программы выводит путь
	}

	system("pause"); //Необходимо что бы программа не закрывалась мгновенно


	//return 0; при void main необходимоть отпадает, но в других компиляторах так скорее всего нельзя
}