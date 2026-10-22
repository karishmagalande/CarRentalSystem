# Car Rental System

A console car rental application in C++ with separate admin and customer menus. The fleet has five cars, each with a seat count and an hourly fare.

| Car | Seats | Fare per hour |
|---|---|---|
| Swift | 4 | 200 |
| Alto | 4 | 100 |
| Innova | 6 | 500 |
| Duster | 6 | 300 |
| i10 | 4 | 150 |

## Features

**Admin**
- View all cars with seats and fares
- Change the hourly fare of any car

**User**
- **Hire a car:** enter your name, a 10 digit mobile number, and the number of hours. The bill is hourly fare × hours.
- **Reservations:** a car that has been hired is marked reserved and can't be hired again.
- **Browse:** view available cars and fares.

The admin and user menus share the same fleet, so a fare change applies to the next booking.

## Run it

```bash
g++ -o car_rental CarRentalSystem.cpp
./car_rental
```

## Example

The admin raises the Innova fare to 600. A customer then hires it for 3 hours:

```
Car 3::
Car Name::INNOVA
Car Seats::6
Car Price::600
Customer Name::Asha
Customer Mobile No.::9876543210
Hours for which car is rented::3
Total Fare::1800
```

Trying to hire the Innova again prints `Car is reserved.`

## Design

- **`Car` class:** holds the fleet data, the customer details, booking, and billing.
- **`Admin` class:** wraps a `Car` and handles viewing and fare updates.
- **`main`:** runs the nested menus for admin and user.
