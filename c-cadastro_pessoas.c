#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>
#include <stdbool.h>
#include <ctype.h>


typedef struct {
	int chave_primaria; 
	int idade; 
	char nome[99]; 
}Pessoa;

Pessoa* injecao_pessoas(Pessoa *pessoa) {
	
	pessoa = malloc(11 * sizeof(Pessoa));
	
	pessoa->chave_primaria = 1; 
	pessoa->idade = 22; 
	strcpy(pessoa->nome, "Alison"); 
	
	(pessoa + 1)->chave_primaria = 2; 
	(pessoa + 1)->idade = 18; 
	strcpy((pessoa + 1)->nome, "João"); 
	
	(pessoa + 2)->chave_primaria = 3; 
	(pessoa + 2)->idade = 19; 
	strcpy((pessoa + 2)->nome, "Kaio");
	
	(pessoa + 3)->chave_primaria = 4; 
	(pessoa + 3)->idade = 20; 
	strcpy((pessoa + 3)->nome, "Iago");
	
	(pessoa + 4)->chave_primaria = 5; 
	(pessoa + 4)->idade = 22; 
	strcpy((pessoa + 4)->nome, "Carlos");
	
	(pessoa + 5)->chave_primaria = 6; 
	(pessoa + 5)->idade = 52; 
	strcpy((pessoa + 5)->nome, "Marineide");
	
	(pessoa + 6)->chave_primaria = 7; 
	(pessoa + 6)->idade = 57; 
	strcpy((pessoa + 6)->nome, "Francialdo");
	
	(pessoa + 7)->chave_primaria = 8; 
	(pessoa + 7)->idade = 19; 
	strcpy((pessoa + 7)->nome, "Lucas");
	
	(pessoa + 8)->chave_primaria = 9; 
	(pessoa + 8)->idade = 21; 
	strcpy((pessoa + 8)->nome, "Bortoleto");
	
	(pessoa + 9)->chave_primaria = 10; 
	(pessoa + 9)->idade = 22; 
	strcpy((pessoa + 9)->nome, "Camera");
	
	(pessoa + 10)->chave_primaria = 11; 
	(pessoa + 10)->idade = 30; 
	strcpy((pessoa + 10)->nome, "Alison");
	
	return pessoa; 
}


void menu(int qtd_registrado) {
		
	printf("Sistema de cadastro.\n");
	printf("\n");
	printf("quantidade de pessoas registrada: %d\n",qtd_registrado);
	printf("\n"); 
	printf("1 - Cadastrar pessoas.\n");  
	printf("2 - Editar Cadastro.\n"); 
	printf("3 - Fecha programa.\n");
	printf("\n");
	
}

void lista_cadastrado(int qtd_cadastrado, Pessoa *pessoas) {
	
		int i,j,k;
		char list_nome[qtd_cadastrado][99];
		int list_chave_primaria[qtd_cadastrado], list_idade[qtd_cadastrado];
		char aux[99];
		int aux_int,aux_idade;  
		 
		
		system("cls");
					
		printf("=============================================================\n");
		printf("| %-10s | %-25s | %-5s |\n",
       	"Chave", "Nome", "Idade");
		printf("=============================================================\n");

		for(i=0; i < qtd_cadastrado; i++) {
			strcpy(list_nome[i], (pessoas + i)->nome); 
			list_chave_primaria[i] = (pessoas + i)->chave_primaria; 
			list_idade[i] = (pessoas + i)->idade;
		}
		
		for(i=0; i < qtd_cadastrado; i++) {
			for(j=0; j < qtd_cadastrado; j++) {
				if(strcmp(list_nome[i], list_nome[j]) < 0) {
					
					strcpy(aux, list_nome[i]); 
					aux_int = list_chave_primaria[i];
					aux_idade = list_idade[i]; 
					
					
					strcpy(list_nome[i], list_nome[j]);
					list_chave_primaria[i] = list_chave_primaria[j];
					list_idade[i] = list_idade[j]; 
					
					strcpy(list_nome[j], aux); 
					list_chave_primaria[j] = aux_int;
					list_idade[j] = aux_idade;
				}			
			}
		}	
		
		i=0; 
		
	 	while(i < qtd_cadastrado) {
	 		for(j=0; j < qtd_cadastrado; j++) {
	 			for(k=0; k < qtd_cadastrado; k++) {	
	 				if(strcmp((pessoas + k)->nome, list_nome[j]) == 0) {
	 					printf("| %-10d | %-25s | %-5d |\n"
	 					,list_chave_primaria[j]
	 					,(pessoas + k)->nome
	 					,list_idade[j]);
	 					strcpy(list_nome[j],"ok"); 
	 					i+=1;	
					}					
				}	
			}	
		}
	
		printf("=============================================================\n");
				
		printf("\n"); 
	
}

int main() {

	bool loop=true; 
	int comand;  
	int qtd_cadastrado=11;
	Pessoa *pessoas = injecao_pessoas(pessoas);
	char erro[99] = "Problem: Nenhum erro detectado.";
	
	setlocale(LC_ALL,"");
		
		
	do {
		
		while(true) {
			system("cls");
			menu(qtd_cadastrado); 
			printf("%s\n",erro); 
			printf("comand: ");
			if(scanf("%d",&comand) == 1) {
				 while(getchar() != '\n');
			 	 break;  
			} else {
				while(getchar() != '\n');
				printf("\n"); 
				strcpy(erro, "Problem: Caracter invalido, porfavor digite numeros inteiros.");  
			}
		}
		
		switch (comand) {
			case 1: {
				
				char nome[99]; 
				int idade;
				char comand; 
				bool menu_editar = false; 
				int comand_int;
				bool loop_cadastro = true;  
				strcpy(erro, "Problem: Nenhum erro detectado."); 
				
				while(loop_cadastro) {
					
					while(menu_editar) {
						
						system("cls"); 
						printf("Qual deseja editar?\n"); 
						printf("\n");
						printf("1 - nome\n");
						printf("2 - idade\n"); 
						printf("3 - continuar\n");
						printf("\n"); 
						printf("comand: "); 
						scanf("%d",&comand_int);
						while(getchar() != '\n'); 
						
						switch (comand_int) {
							case 1: {
								system("cls"); 
								printf("Novo nome: "); 
								fgets(nome, sizeof(nome), stdin); 
							break;
							}
							case 2: {
								system("cls");
								printf("Nova idade: ");
								scanf("%d",&idade);
								while(getchar() != '\n'); 
							break;
							}
						}
						
						if(comand_int == 3) {
							loop_cadastro = false; 
							break; 
						}
						   
					} 
					
					while(menu_editar == false) {
						
						bool finish_loop = false; 
						
						system("cls"); 
						printf("1 - Cadastro de pessoas.\n\n");
					
						printf("Digite seu nome: ");
						fgets(nome, sizeof(nome), stdin);  
						printf("Digite sua idade: "); 
						scanf("%d",&idade);
						while(getchar() != '\n');  
					
						system("cls");
						printf("1 - Cadastro de pessoas.\n\n");
					
						printf("Nome: %s",nome); 
						printf("idade: %d\n",idade);
						printf("\n"); 

						while(true) {
							
							printf("%s\n",erro); 
							printf("deseja editar? S/N: ");
							scanf("%c",&comand); 
							comand = tolower(comand);
							while(getchar() != '\n');
							if(comand == 's') {
								menu_editar = true; 
								break; 
							} else if(comand == 'n') {
								loop_cadastro = false;
								finish_loop = true; 
								break; 
							} else {
								strcpy(erro, "Caracter Invalido, digite 's' ou 'n'."); 
							}					
						}
						
						if(finish_loop) {
							break; 	
						}
							

					}
						
					
				}
				
				system("cls");
				printf("1 - Cadastro de pessoas.\n\n");
				
				printf("Nome: %s",nome); 
				printf("idade: %d\n",idade);
				printf("\n");
				
				while(true) {
					
					printf("%s\n",erro); 
					printf("Deseja confirmar? S/N: ");
					scanf("%c",&comand);
					comand = tolower(comand);
					while(getchar() != '\n'); 
					
					if(comand == 's') {
						
						qtd_cadastrado+=1; 
						
						nome[strcspn(nome,"\n")] = '\0'; 
						nome[0] = toupper(nome[0]);
						
						if(qtd_cadastrado == 1) {
								
							pessoas = malloc(sizeof(Pessoa));
							
							pessoas->chave_primaria = qtd_cadastrado;
							strcpy(pessoas->nome, nome);
							pessoas->idade = idade;	
	
							system("cls"); 
							
							printf("Cadastrado com sucesso.\n");
							printf("\n"); 
							printf("Chave de acesso: %d\n",pessoas->chave_primaria);
							printf("Nome: %s\n",pessoas->nome);
							printf("idade: %d\n",pessoas->idade);
							printf("\n"); 
							printf("Digite qualquer coisa para prosseguir para o menu.\n"); 
							printf("comand: ");  
							scanf("%c",&comand);
							while(getchar() != '\n');
							break; 
					
						} else if (qtd_cadastrado != 1) {
							
							pessoas = realloc(pessoas, qtd_cadastrado * sizeof(Pessoa));
							 
							(pessoas + qtd_cadastrado - 1)->chave_primaria = qtd_cadastrado;
							(pessoas + qtd_cadastrado - 1)->idade = idade; 
							strcpy((pessoas + qtd_cadastrado - 1)->nome, nome); 
							
							system("cls"); 
							
							printf("Cadastrado com sucesso.\n");
							printf("\n"); 
							printf("Chave de acesso: %d\n",(pessoas + qtd_cadastrado - 1)->chave_primaria);
							printf("Nome: %s\n",(pessoas + qtd_cadastrado - 1)->nome);
							printf("idade: %d\n",(pessoas + qtd_cadastrado - 1)->idade);
							printf("\n"); 
							printf("Digite qualquer coisa para prosseguir para o menu.\n"); 
							printf("comand: ");  
							scanf("%c",&comand);
							while(getchar() != '\n');
							break; 
							
						}
						 
					} else if(comand == 'n') {
						break;
						
					} 
					
					strcpy(erro, "Caracter Invalido, digite 's' ou 'n'."); 
						
				}
				
				break;
			}
			
			case 2: {
				
				int i;
				
				if(qtd_cadastrado == 0) {
					
					system("cls");
					printf("Não possuimos cadastros.\n");
					printf("\n"); 
					printf("Digite qualquer coisa para voltar ao menu.\n"); 
					printf("comand: ");
					scanf("%c",&comand); 
					while(getchar() != '\n'); 
					
				} else {
					
					int comand_int; 
					bool finish_exclusao = false; 
					
					lista_cadastrado(qtd_cadastrado, pessoas);
					
					printf("1 - excluir usuario.\n");
					printf("\n"); 
					printf("Obs: Digite qualquer coisa alem do que esta na lista para voltar ao menu.\n");
					printf("\n");  
					printf("comand: ");
					scanf("%d",&comand_int);
					
					switch (comand_int) {
						case 1: {
							
							int indice_exclusao;
							int i,j;  
							
							while(finish_exclusao == false) {
								
								lista_cadastrado(qtd_cadastrado, pessoas);
								
								printf("%s\n",erro);
								printf("Digite a chave primaria do perfil que deseja excluir.\n");
								printf("comand: "); 
								scanf("%d",&indice_exclusao); 
								while(getchar() != '\n'); 
								
								char comand_excluir; 
								
								if(indice_exclusao <= qtd_cadastrado) {
									for(i=0; i < qtd_cadastrado; i++) {
										if((pessoas + i)->chave_primaria == indice_exclusao) {
											
											system("cls"); 
											
											printf("Informações encontradas!\n");
											printf("\n");
											
											printf("Chave de acesso: %d\n",(pessoas + i)->chave_primaria);
											printf("Nome: %s\n",(pessoas + i)->nome);
											printf("idade: %d\n",(pessoas + i)->idade);
											printf("\n");
											
											strcpy(erro, "Problem: Nenhum erro detectado.");  
											 
											while(true) {
												
												printf("%s\n",erro);
												printf("deseja excluir s/n : ");
												scanf("%c",&comand_excluir);
												comand_excluir = tolower(comand_excluir); 
												while(getchar() != '\n');
											
												if(comand_excluir == 's') {
													
													for(j=0; j < qtd_cadastrado; j++){
														if((pessoas + i)->chave_primaria <= (pessoas + j)->chave_primaria 
														&& (pessoas + j)->chave_primaria < (pessoas + qtd_cadastrado-1)->chave_primaria) {
															
															(pessoas + j)->chave_primaria = (pessoas + j+1)->chave_primaria;
															strcpy((pessoas + j)->nome,(pessoas + j+1)->nome);
															(pessoas + j)->idade = (pessoas + j+1)->idade; 
												
														}
													}
													
													qtd_cadastrado = qtd_cadastrado - 1; 
													pessoas = realloc(pessoas, qtd_cadastrado * sizeof(Pessoa));
													
													printf("LISTA ATUALIZADA.\n");
													printf("\n"); 
													lista_cadastrado(qtd_cadastrado, pessoas);
													
													char voltar; 
													
													printf("Digite qualquer coisa pra volta ao menu: "); 
													scanf("%c",&voltar);
													
													finish_exclusao = true; 
													
													break; 
													
												} else if(comand_excluir == 'n') {
													break; 
												} else {
													strcpy(erro, "Caracter invalido, digite 's' ou 'n'."); 
												}
												
											}
											 
											
										}
									} 
								} else {
									strcpy(erro, "Problem: Chave primaria não consta no cadastro."); 
								}		
							}
								
							break;
						}
					}
					
				}
				
				break;
			}
		}
		
	}while(loop); 
		
		
	return 0;
			
}  
	

		

