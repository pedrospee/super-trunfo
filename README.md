# Super Trunfo — Cities of Brazil

> Beginner project proposed by **Universidade Estácio** as part of the Computer Science curriculum.

A classic childhood card game reimagined in C. Super Trunfo (the Brazilian version of Top Trumps) is a deck where each card represents a city and players battle by comparing statistics: who has the largest population? The biggest area? The highest GDP?

This project implements the registration of two cards with data from Brazilian cities, displaying the formatted information at the end.

---

## How it works

The program asks you to fill in the data for **two cards**, one at a time. Each card represents a city and holds the following information:

| Field | Description |
|---|---|
| State | Single letter identifying the Brazilian state (e.g. `A` for Acre) |
| Card code | Unique card identifier (e.g. `A01`) |
| City name | Full name of the city |
| Population | Number of inhabitants |
| Area | Total area in km² |
| GDP | Gross Domestic Product in billions of Brazilian reais |
| Tourist spots | Number of tourist attractions |

After filling everything in, the program displays both cards for you to compare.

---

## How to compile and run

You will need a C compiler installed — GCC is the most common choice.

**Compile:**
```bash
gcc super-trunfo.c -o super-trunfo
```

**Run:**
```bash
./super-trunfo
```

On Windows, the executable will be `super-trunfo.exe` and you run it with just `super-trunfo.exe` in the terminal.

---

## Example session

```
SUPER TRUNFO - CADASTRO DE CARTAS
---------------------------------

Digite os dados da primeira carta:
Estado: A
Codigo da carta: A01
Nome da cidade: Rio Branco
Populacao: 419452
Area: 8835.54
PIB: 14.50
Numero de pontos turisticos: 5

Agora digite os dados da segunda carta:
Estado: B
Codigo da carta: B01
Nome da cidade: Macapa
Populacao: 512902
Area: 6954.16
PIB: 11.20
Numero de pontos turisticos: 3


===== CARTAS CADASTRADAS =====

Carta 1:
Estado: A
Codigo: A01
Nome da Cidade: Rio Branco
Populacao: 419452
Area: 8835.54 km2
PIB: 14.50 bilhoes de reais
Numero de Pontos Turisticos: 5

Carta 2:
Estado: B
Codigo: B01
Nome da Cidade: Macapa
Populacao: 512902
Area: 6954.16 km2
PIB: 11.20 bilhoes de reais
Numero de Pontos Turisticos: 3

Fim do cadastro.
```

---

## Project structure

```
super-trunfo/
└── super-trunfo.c   # Main source file
```

---

## Tech

- **Language:** C (C99 standard)
- **I/O:** `scanf` and `printf` from the `<stdio.h>` standard library

---

## Ideas for future improvements

- Automatically compare both cards and declare a winner per attribute
- Add more cards and build a full deck
- Calculate population density (population ÷ area) as an extra attribute
- Save and load cards from a file

---

## About the game

Super Trunfo is a Brazilian card game hugely popular in the 80s and 90s. Each deck has a theme — countries, cars, animals, cities — and players go head-to-head comparing attribute values. The one with the highest number in the chosen attribute wins the round. Simple, but addictive.
