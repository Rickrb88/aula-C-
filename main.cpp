#include "main.h"
#include<stdio.h>


int main() {
	
	float salario, inss, ir, salarioLiquido;

	printf("Digite o salario bruto: ");
	scanf_s("%f", &salario);
	if (salario <= 1320) {
		inss = salario * 0.075;
	}
	else if (salario <= 1320 && salario<= 2571.29)
		{
		inss = salario * 0.09;
	}
	else if (salario <= 2571.30 && salario <= 3856.94) {
		inss = salario * 0.12;
	}
	else if (salario <= 3855.95 && salario <= 7507.49) {
		inss = salario * 0.14;
	}
	else {
		inss = 1051,04;
	}


		if (salario <= 1903.98) {
			ir = salario * 0;
		}
		else if (salario >= 1903,99 && salario  <= 2826.65) {
			ir = salario * 0.075;
		}
		else if (salario >= 2826,66 && salario <= 3751.05) {
			ir = salario * 0.15 ;
		}
		else if (salario >= 3751.06 && salario <= 4664.68) {
			ir = salario * 0.225 ;
		}
		else if (salario >= 4664.69) {

			ir = salario * 0.275;
		}
		salarioLiquido = salario - inss - ir;

		printf("O valor do INSS e: %.2f\n", inss);
		printf("O valor do IR e: %.2f\n", ir);

		printf("O salario liquido e: %.2f\n", salarioLiquido);
	





	return 0;
}