typedef struct {	
	int id;
	char titulo[100];
	char autor[50];
	int anio;
	int estado;
}Libro;

typedef struct {	
	int id;
	char nombre[100];
	Libro libros[10];
}Biblioteca;

float validarFloatRango(float a, float b);
void leerCadena(char *cadena, int n);
void crearLibro(Libro *libros, int *cont);
void imprimirLibro(Libro *libros, int cont);