#include <array>
#include <iomanip>
#include <iostream>
#include <limits>
#include <string>

namespace {
constexpr int kSeatCount = 20;
struct Booking { std::string passenger; bool reserved = false; };
int readInt(const std::string& prompt, int low, int high) {
    int value{};
    while (true) {
        std::cout << prompt;
        if (std::cin >> value && value >= low && value <= high) {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return value;
        }
        std::cout << "Enter a number from " << low << " to " << high << ".\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}
void showSeats(const std::array<Booking, kSeatCount>& seats) {
    std::cout << "\nSeat map (X = reserved)\n";
    for (int i = 0; i < kSeatCount; ++i) {
        if (seats[static_cast<std::size_t>(i)].reserved) std::cout << " [ X ]";
        else std::cout << " [" << std::setw(2) << i + 1 << " ]";
        if ((i + 1) % 4 == 0) std::cout << '\n';
    }
}
void reserveSeat(std::array<Booking, kSeatCount>& seats) {
    showSeats(seats);
    const int seat = readInt("Choose seat (1-20): ", 1, kSeatCount) - 1;
    auto& booking = seats[static_cast<std::size_t>(seat)];
    if (booking.reserved) { std::cout << "That seat is already reserved.\n"; return; }
    std::cout << "Passenger name: ";
    std::getline(std::cin, booking.passenger);
    if (booking.passenger.empty()) { std::cout << "Name cannot be empty.\n"; return; }
    booking.reserved = true;
    std::cout << "Reservation recorded for seat " << seat + 1 << ".\n";
}
void cancelSeat(std::array<Booking, kSeatCount>& seats) {
    const int seat = readInt("Seat to cancel (1-20): ", 1, kSeatCount) - 1;
    auto& booking = seats[static_cast<std::size_t>(seat)];
    if (!booking.reserved) { std::cout << "That seat is not reserved.\n"; return; }
    booking = Booking{};
    std::cout << "Reservation cancelled.\n";
}
void listBookings(const std::array<Booking, kSeatCount>& seats) {
    int count = 0;
    std::cout << "\nConfirmed sample reservations\n";
    for (int i = 0; i < kSeatCount; ++i) {
        const auto& booking = seats[static_cast<std::size_t>(i)];
        if (booking.reserved) {
            std::cout << "Seat " << std::setw(2) << i + 1 << "  " << booking.passenger << '\n';
            ++count;
        }
    }
    std::cout << "Reserved: " << count << " | Available: " << kSeatCount - count << '\n';
}
}
int main() {
    std::array<Booking, kSeatCount> seats{};
    const std::string route = "Multan to Lahore";
    std::cout << "BUS RESERVATION DESK — CONSOLE LEARNING PROJECT\nRoute: " << route
              << " | Sample fare: Rs. 1,200\n";
    while (true) {
        std::cout << "\n1. View seats\n2. Reserve seat\n3. Cancel reservation\n4. List reservations\n0. Exit\n";
        const int choice = readInt("Select: ", 0, 4);
        switch (choice) {
            case 1: showSeats(seats); break;
            case 2: reserveSeat(seats); break;
            case 3: cancelSeat(seats); break;
            case 4: listBookings(seats); break;
            case 0: std::cout << "Goodbye. No real ticket was issued.\n"; return 0;
        }
    }
}
