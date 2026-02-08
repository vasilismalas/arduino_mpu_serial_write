#include <Arduino.h>
#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>
#include <Wire.h>

Adafruit_MPU6050 mpu;

float pitch;
float roll;
float yaw;

void setup()
{
	Serial.begin(115200);
	Wire.begin();
	while (!Serial)
	{
		return;
	}
	Serial.print("SERIAL PORT INIT");

	while (!mpu.begin())
	{
		Serial.print("MPU DEVICE NOT FOUND");
		return;
	}
	Serial.print("MPU6050 INIT");

	mpu.setGyroRange(MPU6050_RANGE_250_DEG);
}

void loop()
{

	sensors_event_t a, g, temp;
	mpu.getEvent(&a, &g, &temp);

	pitch = g.gyro.x;
	roll = g.gyro.z;
	yaw = g.gyro.y;

	Serial.println(pitch);
	Serial.println(yaw);
	Serial.println(yaw);
}