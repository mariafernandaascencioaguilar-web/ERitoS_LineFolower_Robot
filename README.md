# ERitoS_LineFolower_Robot
Robot  cuadrupedo seguidor de linea
# ERitoS ESP32 Seguidor de Línea

## Descripción

Este proyecto consiste en un robot seguidor de línea basado en un ESP32 y cuatro servomotores de rotación continua. El sistema utiliza un sensor infrarrojo para detectar una línea negra sobre una superficie clara y corregir automáticamente su trayectoria.

El objetivo es que el robot avance siguiendo la línea de manera autónoma mediante movimientos de corrección cuando pierde el rastro.

## Integrantes
- Emilio Diaz Vela
- Maria Fernanda Ascencio Aguilar

## Materiales Utilizados

### Electrónica
- ESP32 DevKit
- 4 Servomotores de rotación continua
- Sensor infrarrojo seguidor de línea
- Protoboard
- Cables Dupont
- Fuente de alimentación adecuada

### Software
- Arduino IDE
- ESP32 Board Package
- Biblioteca ESP32Servo


---

## Funcionamiento

El robot utiliza un sensor infrarrojo conectado al pin GPIO 26.

### Detección de línea

- Valor 0 → El sensor detecta la línea negra.
- Valor 1 → El sensor no detecta la línea.

### Comportamiento

#### Cuando detecta la línea

El robot realiza un movimiento de avance mediante una secuencia alternada de los cuatro servomotores.

#### Cuando pierde la línea
El robot ejecuta una corrección hacia la derecha hasta volver a encontrar la trayectoria.

## Conexiones
| Componente | Pin ESP32 |
|------------|-----------|
| Servo FL | GPIO 13 |
| Servo FR | GPIO 12 |
| Servo RL | GPIO 14 |
| Servo RR | GPIO 27 |
| Sensor IR | GPIO 26 |

## Librerías Utilizadas
### ESP32Servo
Biblioteca utilizada para controlar los servomotores desde el ESP32.

Instalación:

1. Abrir Arduino IDE.
2. Ir a: Programa -> Incluir Libreria -> Administrar Biblioteca
3. Buscar: ESP32Servo
4. Instalar la biblioteca

## Diagrama de Flujo
1. El sensor dtecta la línea negra
2. Envia la señal de detección al controlador ESP32
3. Este envia un pulso/señal a los servos indicandoles de que manera o en que angulos se tienen que posicionar cada uno
4. Los servos ejecutan el proceso 

Se recomienda incluir en la carpeta assets un diagrama de flujo del algoritmo implementado.

## Resultados Esperados
- Seguimiento básico de una línea negra.
- Corrección automática de trayectoria.
- Movimiento continuo mediante servomotores.
- Monitoreo del estado del sensor por el monitor serial.

## Posibles Mejoras
- Implementar dos o más sensores infrarrojos.
- Agregar control PID.
- Mejorar la precisión en curvas.
- Añadir comunicación Bluetooth mediante ESP32.
- Implementar detección de obstáculos.

## Evidencias








