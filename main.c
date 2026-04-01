#include <math.h>
#include <stdio.h>

#define PI 3.14159265

int main() {

    float num1, num2, resultado;
    char operador, continuar;

    do {
        printf("Calculadora Intermediaria ---\n");
        printf("Operações: + , - , * , / , ^ , m , s , c , t , a , r\n");
        printf("(^) Exponencial | (m) Média | (s) Seno | (c) Cosseno | (t) Tangente | (a) Área Circulo | (r) Raiz Quadrada\n");
         
          
          printf("Digite o primeiro numero (ou angulo): ");
          scanf("%f", &num1);
          
          printf("Digite o operador: ");
          scanf(" %c", &operador);
         
        // Algumas operacoes nao precisam do segundo numero
        if (operador != 's' && operador != 'S' && operador != 'c' && operador != 't' && operador != 'a' && operador != 'r') {
        printf("Digite o segundo numero: ");
        scanf("%f", &num2);
         
        }
            switch(operador) {
              case '+':
                  resultado = num1 + num2;
                  break;
              case '-':
                  resultado = num1 - num2;
                  break;
              case '*':
                  resultado = num1 * num2;
                  break;
              case '/':
                if (num2 != 0)
                  resultado = num1 / num2;
               else {
                    printf("Erro: divisão por zero\n");
                     resultado = 0;
                }
                     break;
                      
              case '^':
                   resultado = pow(num1, num2);
                   break;
              case 'm':
                   resultado = (num1 +num2) / 2;
                   break;
              case 's':
              case 'S':
                   resultado = sin(num1 * PI / 180);
                   break;
              case 'c':
                   resultado = cos(num1 * PI / 180);
                   break;
              case 't':
                   // verifica se o angulo é válido
                   // Quando o ângulo é 90°, o cosseno é zero, porem n tem divisão por zero ent a tangente é indefinida
                if ((int)num1 % 180 == 90 || (int)num1 % 180 == -90) {
                    printf("Erro: Tangente inexistente para 90 graus!\n");
                    resultado = 0;
                    break;
                } else {
                   resultado = tan(num1 * PI /180);
                }
                   break;
              case 'a':
                   // Área = PI * (raio ao quadrado)
                   resultado = PI * pow(num1, 2);
                break;
              case 'r':
                if (num1 >= 0) {
                   resultado = sqrt(num1);
                } else {
                    printf("Erro: não existe raiz quadrada negativa dog :/\n");
                    resultado = 0;
                }
                break;
            default:
                printf("Operador invalido\n");
                resultado = 0;
                break;
            }
        
    printf("\nResultado: %.2f\n", resultado);
     
    printf("\nDeseja continuar? (s/n)");
    scanf(" %c", &continuar);
     
      
     
    } while (continuar == 's' || continuar == 'S');
     
    printf("Programa encerrado. Até Logo!\n");
     
    return 0;
}