// Pins where the 10 LEDs are connected
const int ledPins[] = {2, 3, 4, 5, 6, 7, 8, 9, 10, 11}; 
const int ledCount = 10;

void setup() {
  // Set all pins as OUTPUT
  for (int i = 0; i < ledCount; i++) {
    pinMode(ledPins[i], OUTPUT);
  }
}

void loop() {
  // EFFECT 1: Sequential loading from bottom to top of the heart
  fillHeart(100);
  delay(200);
  emptyHeart(100);
  delay(300);
  
  // EFFECT 2: Realistic heartbeat rhythm repeated 3 times
  heartbeat(3, 150); 
  delay(1000); // Short pause before switching to the next animation
}

// Turns on LEDs sequentially to fill the heart
void fillHeart(int speed) {
  for (int i = 0; i < ledCount; i++) {
    digitalWrite(ledPins[i], HIGH);
    delay(speed);
  }
}

// Turns off LEDs sequentially to empty the heart
void emptyHeart(int speed) {
  for (int i = ledCount - 1; i >= 0; i--) {
    digitalWrite(ledPins[i], LOW);
    delay(speed);
  }
}

// Heartbeat (lub-dub) effect
void heartbeat(int repeats, int speed) {
  for (int t = 0; t < repeats; t++) {
    toggleAllLeds(HIGH); // First strong beat
    delay(speed);
    toggleAllLeds(LOW);
    delay(speed);
    
    toggleAllLeds(HIGH); // Second short beat
    delay(speed / 2);
    toggleAllLeds(LOW);
    
    if(t < repeats - 1) {
      delay(speed * 4); // Delay between two full heartbeats
    }
  }
}

// Helper function: Turns all LEDs ON or OFF at once
void toggleAllLeds(int state) {
  for (int i = 0; i < ledCount; i++) {
    digitalWrite(ledPins[i], state);
  }
}
