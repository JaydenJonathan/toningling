#include <Arduino.h>
//tonlinging
// Set to D23
const int BUZZER_PIN = 16; 

// Define the frequencies for the notes (in Hz)
#define NOTE_C4  262
#define NOTE_D4  294
#define NOTE_E4  330
#define NOTE_F4  349
#define NOTE_G4  392

// Ode to Joy Melody
int melody[] = {
  NOTE_E4, NOTE_E4, NOTE_F4, NOTE_G4,
  NOTE_G4, NOTE_F4, NOTE_E4, NOTE_D4,
  NOTE_C4, NOTE_C4, NOTE_D4, NOTE_E4,
  NOTE_E4, NOTE_D4, NOTE_D4,
  
  NOTE_E4, NOTE_E4, NOTE_F4, NOTE_G4,
  NOTE_G4, NOTE_F4, NOTE_E4, NOTE_D4,
  NOTE_C4, NOTE_C4, NOTE_D4, NOTE_E4,
  NOTE_D4, NOTE_C4, NOTE_C4
};

// Note durations (4 = quarter note, 8 = eighth note)
// I used 4s mostly, with a slightly longer note at the end of phrases
int durations[] = {
  4, 4, 4, 4,
  4, 4, 4, 4,
  4, 4, 4, 4,
  4, 4, 2,
  
  4, 4, 4, 4,
  4, 4, 4, 4,
  4, 4, 4, 4,
  4, 4, 2
};

int melody_length = sizeof(melody) / sizeof(melody[0]);

void setup() {
  pinMode(BUZZER_PIN, OUTPUT);
  Serial.begin(115200);
  Serial.println("Playing Ode to Joy...");
}

void loop() {
  for (int thisNote = 0; thisNote < melody_length; thisNote++) {
    
    // Calculate note duration (e.g., quarter note = 1000 / 4 = 250 ms)
    int noteDuration = 1000 / durations[thisNote];
    
    // Play the note
    tone(BUZZER_PIN, melody[thisNote], noteDuration);

    // Add a tiny pause between notes so they don't blend together into one long fart sound
    int pauseBetweenNotes = noteDuration * 1.30;
    delay(pauseBetweenNotes);
    
    // Stop the tone
    noTone(BUZZER_PIN);
  }
  
  // Wait 3 seconds before playing it again
  delay(3000); 
}