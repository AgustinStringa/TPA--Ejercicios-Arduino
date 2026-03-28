// C++ code para Arduino
// Función que activa LEDs en pines especificados con espera entre ellos

int par1[] = {4, 7};
int par2[] = {3, 8};
int par3[] = {5, 6};
int allPines[] = {3, 4, 5, 6, 7, 8};
int numPines = 6;

void setup()
{
    for (int i = 0; i < numPines; i++)
    {
        pinMode(allPines[i], OUTPUT);
    }
}

void loop()
{
    altaYEspera(par1, 2, 500);
    altaYEspera(par2, 2, 500);
    altaYEspera(par3, 2, 500);
}

// Función que recibe un array de pines y los activa con delay
void altaYEspera(int pines[], int size, int delayTime)
{
    // la implementacion del for daba resultados en web que generaban parpadeos no deseados al inicio
    //  for (size_t i = 0; i < size; i++)
    //  {
    //      digitalWrite(pines[i], HIGH);
    //  }
    //  delay(delayTime);
    //  for (size_t i = 0; i < size; i++)
    //  {
    //      digitalWrite(pines[i], LOW);
    //  }
    digitalWrite(pines[0], HIGH);
    digitalWrite(pines[1], HIGH);
    delay(delayTime);
    digitalWrite(pines[0], LOW);
    digitalWrite(pines[1], LOW);
}
