#include <LiquidCrystal.h>

// Initialize the LCD library with the numbers of the interface pins
LiquidCrystal lcd(A0, A1, A2, A3, A4, A5);

// Define pins for traffic lights
// South
int redSouth = 13;
int yellowSouth = 12;
int greenSouth = 11;

// West
int redWest = 10;
int yellowWest = 9;
int greenWest = 8;

// North
int redNorth = 7;
int yellowNorth = 6;
int greenNorth = 5;

// East
int redEast = 4;
int yellowEast = 3;
int greenEast = 2;

void setup() {
  // Set up the LCD's number of columns and rows
  lcd.begin(16, 2);
  
  // Initialize all traffic light pins as output
  pinMode(redSouth, OUTPUT);
  pinMode(yellowSouth, OUTPUT);
  pinMode(greenSouth, OUTPUT);
  
  pinMode(redWest, OUTPUT);
  pinMode(yellowWest, OUTPUT);
  pinMode(greenWest, OUTPUT);
  
  pinMode(redNorth, OUTPUT);
  pinMode(yellowNorth, OUTPUT);
  pinMode(greenNorth, OUTPUT);
  
  pinMode(redEast, OUTPUT);
  pinMode(yellowEast, OUTPUT);
  pinMode(greenEast, OUTPUT);
}

void loop() {
  // Combination 1: South red, North yellow, East and West green
  setLights(redSouth, yellowNorth, greenEast, greenWest);
  displayStatus("S:Red N:Yellow", "E:Green W:Green");
  delay(5000);

  // Combination 2: South yellow, North green, East and West red
  setLights(yellowSouth, greenNorth, redEast, redWest);
  displayStatus("S:Yellow N:Green", "E:Red W:Red");
  delay(5000);

  // Combination 3: South red, North yellow, East and West green (same as Combination 1)
  setLights(redSouth, yellowNorth, greenEast, greenWest);
  displayStatus("S:Red N:Yellow", "E:Green W:Green");
  delay(5000);

  // Combination 4: East red, West yellow, North and South green
  setLights(greenNorth, greenSouth, redEast, yellowWest);
  displayStatus("N:Green S:Green", "E:Red W:Yellow");
  delay(5000);

  // Combination 5: East yellow, West green, North and South red
  setLights(redNorth, redSouth, yellowEast, greenWest);
  displayStatus("N:Red S:Red", "E:Yellow W:Green");
  delay(5000);

  // Combination 6: East red, West yellow, East and West green
  setLights(greenEast, greenWest, yellowNorth, yellowSouth);
  displayStatus("E:Green W:Green", "N:Yellow S:Yellow");
  delay(5000);

  // Combination 7: South green, North yellow, East and West red
  setLights(greenSouth, yellowNorth, redEast, redWest);
  displayStatus("S:Green N:Yellow", "E:Red W:Red");
  delay(5000);

  // Combination 8: South green, others red
  setLights(greenSouth, redWest, redNorth, redEast);
  displayStatus("S:Green E:Red", "W:Red N:Red");
  delay(5000);

  // Combination 9: South and North green, others red
  setLights(greenSouth, redWest, greenNorth, redEast);
  displayStatus("S:Green E:Red", "W:Red N:Green");
  delay(5000);

  // Combination 10: South and West green, others red
  setLights(greenWest, redSouth, redNorth, greenEast);
  displayStatus("S:Red E:Green", "W:Green N:Red");
  delay(5000);

  // Combination 11: South and North yellow
  setLights(yellowNorth, yellowEast, redSouth, redWest);
  displayStatus("N:Yellow E:Yellow", "S:Red W:Red");
  delay(2000); // A short yellow light phase for visual effect
}

// Function to set the traffic lights
void setLights(int light1, int light2, int light3, int light4) {
  // Turn off all lights first
  resetLights();

  // Set the desired light configuration
  digitalWrite(light1, HIGH);
  digitalWrite(light2, HIGH);
  digitalWrite(light3, HIGH);
  digitalWrite(light4, HIGH);
}

void resetLights() {
  // Turn off all lights
  digitalWrite(redSouth, LOW);
  digitalWrite(yellowSouth, LOW);
  digitalWrite(greenSouth, LOW);
  
  digitalWrite(redWest, LOW);
  digitalWrite(yellowWest, LOW);
  digitalWrite(greenWest, LOW);
  
  digitalWrite(redNorth, LOW);
  digitalWrite(yellowNorth, LOW);
  digitalWrite(greenNorth, LOW);
  
  digitalWrite(redEast, LOW);
  digitalWrite(yellowEast, LOW);
  digitalWrite(greenEast, LOW);
}

// Function to display the status on the LCD
void displayStatus(String line1, String line2) {
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print(line1);
  lcd.setCursor(0, 1);
  lcd.print(line2);
}
