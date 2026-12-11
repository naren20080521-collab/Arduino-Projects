import pandas as pd

# Load the CSV file
df = pd.read_csv("classroom_data.csv")

# Display the first five rows
print("First 5 Sensor Readings:")
print(df.head())

# Display dataset information
print("\nDataset Information:")
print(df.info())

# Display basic statistics
print("\nStatistical Summary:")
print(df.describe())

print("\nMotion Detection Count:")
print(df["Motion"].value_counts())

print("\nMotion Detection Percentage:")
print(df["Motion"].value_counts(normalize=True) * 100)

# Temperature threshold analysis
threshold = 30

high_temp = df[df["Temperature_C"] > threshold]

print("\nTemperature Alert Analysis:")
print("Readings above 30°C:", len(high_temp))
print("Readings at or below 30°C:", len(df[df["Temperature_C"] <= threshold]))

print("\nReadings above 30°C:")
print(high_temp[["Timestamp_ms", "Temperature_C"]])

# Light sensor threshold analysis
light_threshold = 1291

high_light = df[df["Light_ADC"] > light_threshold]

print("\nLight Sensor Analysis:")
print("Readings above threshold:", len(high_light))
print("Readings at or below threshold:",
      len(df[df["Light_ADC"] <= light_threshold]))

print("\nReadings above threshold:")
print(high_light[["Timestamp_ms", "Light_ADC"]])


import matplotlib.pyplot as plt

# Temperature readings over time
plt.figure(figsize=(10, 5))

plt.plot(
    df["Timestamp_ms"] / 1000,
    df["Temperature_C"],
    marker="o"
)

plt.axhline(y=30, linestyle="--", label="30°C Alert Threshold")

plt.title("Temperature Monitoring Over Time")
plt.xlabel("Time (seconds)")
plt.ylabel("Temperature (°C)")
plt.legend()
plt.grid(True)

plt.tight_layout()
plt.show()

# Humidity readings over time
plt.figure(figsize=(10, 5))

plt.plot(
    df["Timestamp_ms"] / 1000,
    df["Humidity_pct"],
    marker="o"
)

plt.title("Humidity Monitoring Over Time")
plt.xlabel("Time (seconds)")
plt.ylabel("Humidity (%)")
plt.grid(True)

plt.tight_layout()
plt.show()

# Light sensor readings over time
plt.figure(figsize=(10, 5))

plt.plot(
    df["Timestamp_ms"] / 1000,
    df["Light_ADC"],
    marker="o"
)

plt.axhline(y=1291, linestyle="--", label="Light Threshold")

plt.title("Light Monitoring Over Time")
plt.xlabel("Time (seconds)")
plt.ylabel("Light ADC Value")
plt.legend()
plt.grid(True)

plt.tight_layout()
plt.show()