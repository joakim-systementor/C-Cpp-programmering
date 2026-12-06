# Sensorstation

Ni har fått klassdeklarationerna, Makefile och en färdig `main.cpp`. Flera medlemsfunktioner innehåller stubbar som ska ersättas med fungerande kod.

Gå igenom koden två och två i 20 minuter. Kolla lite extra på de `TODO` som finns i källkoden. Diskutera vem som äger varje sensor och varför `find()` inte returnerar en smart pekare. Sen försöker vi lösa uppgifterna i helklass.

## Uppgifter

1. Implementera `TemperatureSensor::reading()`
2. Implementera `DoorSensor::reading()`
3. Implementera `Station::add()` genom att flytta in pekaren i vectorn
4. Implementera `Station::print_all()` med `print_sensor()`
5. Implementera `Station::find()` och returnera en icke ägande pekare

## Bygg och kör

```text
make
./sensorstation.exe
```
