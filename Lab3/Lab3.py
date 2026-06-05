import json
from collections import defaultdict
import matplotlib.pyplot as plt

class Salon:
    def __init__(self):
        self.salon_data = defaultdict(list)

    def add_appointment(self, client_name, service, date, price):
        self.salon_data[date].append({
            "client_name": client_name,
            "service": service,
            "price": price
        })

    def calculate_daily_revenue(self, date):
        total_revenue = sum(appointment["price"] for appointment in self.salon_data[date])
        return total_revenue

    def find_most_popular_service(self):
        service_count = defaultdict(int)
        for appointments in self.salon_data.values():
            for appointment in appointments:
                service_count[appointment["service"]] += 1
        most_popular_service = max(service_count, key=service_count.get)
        return most_popular_service

    def save_data_to_file(self, filename):
        try:
            with open(filename, 'w', encoding='utf-8') as file:
                json.dump(self.salon_data, file, ensure_ascii=False, indent=4)
                print(f"Data saved successfully to {filename}.")
        except Exception as e:
            print(f"An error occurred while saving data: {e}")

    def load_data_from_file(self, filename):
        try:
            with open(filename, 'r', encoding='utf-8') as file:
                self.salon_data = json.load(file)
                print(f"Data loaded successfully from {filename}.")
        except FileNotFoundError:
            print(f"File {filename} not found. Starting with an empty dataset.")
        except json.JSONDecodeError:
            print(f"Error decoding JSON from {filename}.")
        except Exception as e:
            print(f"An unexpected error occurred: {e}")

    def plot_daily_revenue(self):
        dates = list(self.salon_data.keys())
        revenues = [self.calculate_daily_revenue(date) for date in dates]

        plt.figure(figsize=(10, 6))
        plt.bar(dates, revenues, color='blue')
        plt.xlabel('Date')
        plt.ylabel('Revenue')
        plt.title('Daily Revenue')
        plt.xticks(rotation=45)
        plt.grid(True)
        plt.show()

    def plot_service_popularity(self):
        service_count = defaultdict(int)
        for appointments in self.salon_data.values():
            for appointment in appointments:
                service_count[appointment["service"]] += 1

        services = list(service_count.keys())
        counts = list(service_count.values())

        plt.figure(figsize=(10, 6))
        plt.bar(services, counts, color='green')
        plt.xlabel('Service')
        plt.ylabel('Number of Appointments')
        plt.title('Service Popularity')
        plt.xticks(rotation=45)
        plt.grid(True)
        plt.show()

def main():
    salon = Salon()
    filename = "salon_data.json"
    salon.add_appointment("Alice", "Haircut", "2024-12-01", 50)
    salon.add_appointment("Bob", "Manicure", "2024-12-01", 30)
    salon.add_appointment("Alice", "Massage", "2024-12-02", 70)
    salon.add_appointment("Bob", "Haircut", "2024-12-01", 50)
    salon.save_data_to_file(filename)
    salon.load_data_from_file(filename)
    date = "2024-12-01"
    revenue = salon.calculate_daily_revenue(date)
    print(f"Total revenue for {date}: ${revenue:.2f}")
    popular_service = salon.find_most_popular_service()
    print(f"The most popular service is: {popular_service}")
    salon.plot_daily_revenue()
    salon.plot_service_popularity()

if __name__ == "__main__":
    main()
