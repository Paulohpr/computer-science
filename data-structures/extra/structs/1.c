struct horario {
	int hora, minutos, segundos;
};

struct data {
	int dia, mes, ano;
};

typedef struct horario Horario;
typedef struct data Data;

struct compromisso {
	Data data;
	Horario horario;
	char descricao[100];
};

typedef struct compromisso Compromisso;

