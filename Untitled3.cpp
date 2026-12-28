//Endry Frugis Sousa Santos - rm: 251140
//Gabriel Ferreira de Oliveira - rm: 251130
#include<stdio.h>


void pedir_num(int v[]){
	int i;
	int numat, contadj1 = 0;
	int m = 10;

	//pedir
	int contador;
	for(i=0;i<=10;i++){
		
		scanf("%d", &v[i]);
		while(v[i] > 9){
			
			printf ("error");
			scanf("%d", &v[i]);
		}
	}
}
int calc_dj1(int _cpf[]){

	//multiplicar
	int i;
	int numat, contadj1 = 0;
	int m = 10;
	for(i=0;i<=8;i++){
		numat = _cpf[i] * m;
		m = m - 1;
		
		//somar
		contadj1 = contadj1 + numat;
	} 
	
	
	contadj1 = contadj1 % 11;
	
	if(contadj1 == 0 || contadj1 == 1){
		contadj1 = 0;
	}else{
	contadj1 = 11 - contadj1;
	}
	return contadj1;
}
int calc_dj2(int _cpf[]){

	//multiplicar
	int i;
	int numat, contadj2 = 0;
	int m = 11;
	for(i=0;i<=9;i++){
		numat = _cpf[i] * m;
		m = m - 1;
		
		//somar
		contadj2 = contadj2 + numat;
	} 
	
	
	contadj2 = contadj2 % 11;
	
	if(contadj2 == 0 || contadj2 == 1){
		contadj2 = 0;
	}else{
	contadj2 = 11 - contadj2;
	}
	return contadj2;
}
int main(){

	int v[11], dj1, dj2;
	printf("insira seu cpf: \n");
	pedir_num(v);
	dj1 = calc_dj1(v);
	dj2 = calc_dj2(v);

	if(v[9] == dj1 && v[10] == dj2)
	{
		printf("valido");
	}else{
		printf("invalido");
	}
	pause;
	
}
