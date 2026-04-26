# Práctica 2 - Ejercicios de Arduino

Esta práctica contiene varios ejercicios de programación en Arduino, enfocados en el control de LEDs, buzzer, sensores, motores, y lógica básica de programación.

## Ejercicio 3: Control de LEDs en Pares

- **Concepto**: Activación simultánea de LEDs en pares específicos de pines con un delay configurable.
- **Funcionalidad**: La función `altaYEspera` enciende ambos LEDs de un par al mismo tiempo, espera un tiempo determinado y luego los apaga.
- **Aprendizaje**: Uso de arrays para agrupar pines, control simultáneo de múltiples salidas, y modificación de delays.

## Ejercicio 4: Código Morse con LED y Buzzer

- **Concepto**: Implementación de señales Morse usando LED y buzzer para representar letras.
- **Funcionalidad**: Define funciones para "punto" (sonido/LED corto) y "raya" (largo), y combina para formar letras como "S" y "O" en "SOS".
- **Aprendizaje**: Control de tiempo con delays, combinación de salidas digitales, y lógica de señales temporales.

## Ejercicio 5: Control de LED con Pulsador (Toggle)

- **Concepto**: Control de estado de un LED mediante un pulsador, implementando un comportamiento de toggle.
- **Funcionalidad**: Lee el estado del pulsador y cambia el estado del LED cuando detecta un cambio.
- **Aprendizaje**: Lectura de entradas digitales, detección de cambios de estado, y control de estado persistente.

## Ejercicio 6: Control de LED RGB Secuencial

- **Concepto**: Control de un LED RGB para mostrar colores primarios de forma secuencial.
- **Funcionalidad**: Enciende alternadamente rojo, azul y verde, apagando los demás colores cada vez.
- **Aprendizaje**: Control de LEDs RGB, uso de funciones para encapsular lógica, y secuencias temporales.

## Ejercicio 7: Control de LED con Sensor de Movimiento

- **Concepto**: Encendido de un LED al detectar movimiento mediante un sensor digital.
- **Funcionalidad**: Lee el valor del sensor y enciende el LED cuando el sensor está en estado HIGH.
- **Aprendizaje**: Lectura de entradas digitales, uso de `Serial` para depuración, y manejo de sensores con rebote incorporado.

## Ejercicio 8: Semáforo Simple

- **Concepto**: Simulación de un semáforo básico con LEDs rojo, amarillo y verde.
- **Funcionalidad**: Ciclo de encendido secuencial: rojo → amarillo → verde, con tiempos definidos.
- **Aprendizaje**: Control de secuencias de estados, temporización con delays, y simulación de sistemas reales.

## Ejercicio 9: Sensor de Estacionamiento con HC-SR04

- **Concepto**: Sistema de asistencia al estacionamiento usando sensor ultrasónico, LEDs y buzzer.
- **Funcionalidad**:
  - Mide distancia con HC-SR04
  - LEDs indican zonas: rojo (cerca), amarillo (medio), verde (lejos)
  - Buzzer emite tonos con frecuencia variable según distancia

  **Trigger**: pin de salida que inicia la medición con un pulso.

  **Echo**: pin de entrada que recibe el pulso de retorno y permite calcular la distancia.

- **Aprendizaje**: Integración de sensores, control de buzzer con `tone()`/`noTone()`, lógica de estados basada en rangos, y temporización no bloqueante con `millis()`.

## Ejercicio 10: Control de Motor con Parpadeo de LEDs

- **Concepto**: Control básico de un motor mediante señales digitales y parpadeo de LEDs para indicar el estado.
- **Funcionalidad**: Avanza y retrocede el motor alternando la dirección de los pines de control, con pausas de 3 segundos entre movimientos.
- **Aprendizaje**: Control de motores DC con puente H, uso de funciones para separar dirección y parada, y sincronización de indicadores LED.

## Ejercicio 11: Giro con Dos Motores y Direcciones Alternadas

- **Concepto**: Control de dos motores para girar el dispositivo hacia la derecha o izquierda.
- **Funcionalidad**: Cambia la dirección de cada motor para girar en sentido horario o antihorario, y parpadea un LED asociado al sentido.
- **Aprendizaje**: Control de dos motores independientes, lógica condicional para direcciones, y uso de PWM para habilitación de motores.

## Ejercicio 12: Giro con Velocidades Diferenciadas

- **Concepto**: Giro controlado con dos motores usando distintas velocidades para cada lado.
- **Funcionalidad**: Ajusta la velocidad de los motores izquierdo y derecho según el sentido de giro para lograr una rotación más suave.
- **Aprendizaje**: Uso de `analogWrite` para control de velocidad, ajuste de velocidad diferencial, y coordinación de indicadores LED.

## RGB-Tone: Control de Color RGB Específico

- **Concepto**: Configuración de un LED RGB para mostrar un color específico usando valores analógicos.
- **Funcionalidad**: Establece intensidades específicas para rojo, verde y azul usando `analogWrite`.
- **Aprendizaje**: Control PWM para LEDs RGB, conversión de valores RGB a señales analógicas, y configuración de colores personalizados.

## Organización del proyecto

- `ejercicio-3.c++` a `ejercicio-12.c++`: Ejercicios de Arduino para lógica, sensores y actuadores.
- `rgb-tone.c++`: Ejemplo de color personalizado con LED RGB.
- `practica-IOT/`: Carpeta adicional con ejemplos de IoT, organizada en subcarpetas `a/` y `b/`.
