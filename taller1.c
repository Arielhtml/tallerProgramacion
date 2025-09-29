/*
Nombres: José María Méndez, Ariel Arauz, Cristopher Espinoza
Fecha: 23/09/2025
Descripción: El programa registrará datos y venderá un producto único al cliente. 
*/

#include <stdio.h>

int main()
{
    int ID=0, valido=0, Seleccion=0;
    float PrecioUnitario=0, Ganancia=0, GananciaTotal=0, CantidadStock=0, CantidadVenta=0, Reabastecer=0;
    char Nombre[50], buffer[50];

    printf("Ingrese la informacion del producto\n");

    do
    {
        valido = 1; 
        ID = 0;     

        printf("Ingrese el ID del producto:\n");

        if (fgets(buffer, sizeof(buffer), stdin) == NULL)
        {
            printf("Error de entrada, intente nuevamente.\n");
            valido = 0;
            continue;
        }
    
        for (int i = 0; buffer[i] != '\0' && buffer[i] != '\n'; i++)
        {
            if (buffer[i] < '0' || buffer[i] > '9')
            {
                printf("El ID solo puede contener numeros.\n");
                valido = 0;
                break;
            }
            ID = ID * 10 + (buffer[i] - '0');  
        }

        if (valido && ID <= 0)
        {
            printf("El ID debe ser mayor que 0.\n");
            valido = 0;
        }

    }while (!valido);


    printf("Ingrese el nombre del producto:\n");
    getchar();
    fgets(Nombre, 50, stdin);


    printf("Ingrese la cantidad de productos a registrar:\n");
    scanf("%f", &CantidadStock);

    while (CantidadStock<0)
    {
        printf("La cantidad ingresada no es valida\n");
        scanf("%f",&CantidadStock);
    }

    printf("Ingrese el precio unitario del producto:\n");
    scanf("%f", &PrecioUnitario);
    
    while (PrecioUnitario<0)
    {
        printf("Ingrese un valor valido\n");
        scanf("%f",&PrecioUnitario);
    }
    printf("\n");

   while(Seleccion!=5)
   {
    printf("Que deseas hacer?\n");
    printf("1.Vender las unidades del producto\n");
    printf("2.Reabastecer producto\n");
    printf("3.Consultar informacion actualizada del producto\n");
    printf("4.Calcular las ganancias\n");
    printf("5.Salir\n");

    scanf("%d",&Seleccion);
    printf("\n");

    switch (Seleccion)
    {
    case 1:
        printf("Cuantos productos desea vender?\n");
        scanf("%f", &CantidadVenta);
        while (CantidadVenta<=0)
        {
            printf("La cantidad no es correcta, ingresela nuevamente\n");
            scanf("%f",&CantidadVenta);
         }
        while (CantidadVenta > CantidadStock)
        {
            printf("El stock no es suficiente para la venta\n");
            scanf("%f", &CantidadVenta);
        }
        Ganancia=CantidadVenta*PrecioUnitario;
        GananciaTotal+=Ganancia;
        CantidadStock-=CantidadVenta;
        printf("\n");

        break;
    case 2:
        printf("Cuantos productos desea agregar al stock?\n");
        scanf("%f", &Reabastecer);
        while (Reabastecer<0)
        {
            printf("La cantidad no es correcta, ingresela nuevamente\n");
            scanf("%f",&Reabastecer);
         }

        CantidadStock += Reabastecer;
        printf("\n");

        break;
    case 3:
        printf("La informacion actualizada del producto es la siguiente: \n");
        printf("ID: %d\n", ID);
        printf("Nombre: %s\n", Nombre);
        printf("Cantidad de stock: %.0f\n", CantidadStock);
        printf("Precio Unitario: %.2f\n", PrecioUnitario); 
        printf("\n");
        break;
    case 4:
        printf("Las ganacias al momento son de: %.2f\n", GananciaTotal);
        printf("\n");
        break;
    default:
        break;
    }
    
   }

    
}
