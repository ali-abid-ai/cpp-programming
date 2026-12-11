# Bus Reservation Desk (C++17)

A small console learning project demonstrating a seat-based reservation workflow.

## Features
- Display a 20-seat availability map.
- Reserve an available seat with a passenger name.
- Reject duplicate reservations and empty names.
- Cancel a reservation and list current reservations.
- Validate menu and seat input.

## Build and run
```bash
g++ -std=c++17 -Wall -Wextra -Wpedantic bus_reservation.cpp -o bus_reservation
./bus_reservation
```
On Windows, run `bus_reservation.exe`.

## Concepts
Arrays, structs, functions, references, input validation, loops, and state updates.

## Scope
This is a portfolio learning implementation, not a connected transport service. It has one sample route, fixed sample fare, no payment, no real ticket issuance, and no persistent database. Reservations exist only while the program is running.
