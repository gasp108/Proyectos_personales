#include <stdio.h>
#include <string.h>

int main()
{
    int opcion = 0;
    int cantidad_de_juegos = 0;
    char inventario[100][50];

    do {
        printf("\n--- GESTOR DE VIDEOJUEGOS ---\n");
        printf("1. Agregar un videojuego.\n");
        printf("2. Ver videojuegos ya adquiridos.\n");
        printf("3. Salir.\n");
        printf("Seleccione una opcion: ");
        scanf_s("%i", &opcion);

        // LIMPIEZA DEL BUFFER: Crucial para que el fgets no falle
        getchar();

        if (opcion == 1) {
            if (cantidad_de_juegos < 100) {
                printf("Ingrese el nombre del videojuego: ");

                // Usamos fgets para permitir nombres con espacios (ej: "Super Mario")
                fgets(inventario[cantidad_de_juegos], 50, stdin);

                // Quitamos el salto de linea al final
                inventario[cantidad_de_juegos][strcspn(inventario[cantidad_de_juegos], "\n")] = 0;

                cantidad_de_juegos += 1;
                printf("¡Juego agregado con éxito!\n");
            }
            else {
                printf("Error: Inventario lleno.\n");
            }
        }
        else if (opcion == 2) {
            printf("\n--- TUS JUEGOS ---\n");
            if (cantidad_de_juegos == 0) {
                printf("Todavia no tienes juegos guardados.\n");
            }
            else {
                for (int i = 0; i < cantidad_de_juegos; i++) {
                    printf("%d. %s\n", i + 1, inventario[i]);
                }
            }
        }

    } while (opcion != 3);

    printf("Saliendo del programa...\n");
    return 0;
}