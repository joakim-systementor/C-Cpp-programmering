# Mätanalys

Extrauppgift för de som har tid. Ni har fått klasserna, filformatet och en färdig `main.cpp`. Reglerna, analysen och delar av felhanteringen ska implementeras.

## Uppgifter

1. Implementera gränskontrollerna i `MinimumRule` och `MaximumRule`
2. Implementera `Analyzer::add_rule()` genom att flytta in regeln
3. Implementera `Analyzer::analyze()` med två loopar
4. Kasta `std::runtime_error` om filen inte kan öppnas
5. Kasta `std::invalid_argument` om en rad inte innehåller namn och mätvärde

Sök efter `TODO` i källkoden. Förklara efteråt hur `std::ifstream`, vectorer och smarta pekare städas när ett exception kastas.

## Bygg och kör

```text
make
./matanalys.exe measurements.txt
```

Prova även ett filnamn som inte finns och en fil med en rad som är felaktigt formatterad.
