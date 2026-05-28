#include <Arduino.h>
int ledpin = 5;     // red LED 
int buzzer = 15;      // buzzer
String recievedMessage = "";

int wpm = 30;           // Much slower — easy to hear
int dotLen = 1200 / wpm;     // ~240ms per dot
int dashLen = dotLen * 3;    // ~720ms per dash
int symGap = dotLen;         // gap between dots/dashes within a letter
int letterGap = dotLen * 3;  // gap BETWEEN letters (was missing!)
int wordGap = dotLen * 6;    // gap between words

void setup() {
    Serial.begin(115200);
    pinMode(ledpin, OUTPUT);
    pinMode(buzzer, OUTPUT);
    digitalWrite(ledpin, LOW);
    digitalWrite(buzzer, HIGH);
}
 
void dash() {
    digitalWrite(ledpin, HIGH);
    digitalWrite(buzzer, LOW);
    delay(dashLen);
    digitalWrite(ledpin, LOW);
    digitalWrite(buzzer, HIGH);
    delay(symGap);
}
 
void dot() {
    digitalWrite(ledpin, HIGH);
    digitalWrite(buzzer, LOW);
    delay(dotLen);
    digitalWrite(ledpin, LOW);
    digitalWrite(buzzer, HIGH);
    delay(symGap);
}

// create function for each letter in  morse

void a() {
dot(); dash(); 
    }
void b() { 
dash(); dot(); dot(); dot(); 
}
void letter_c() {
dash(); dot(); dash(); dot();
     }
void d() { 
dash(); dot(); dot(); 
}
void e() { 
dot();
 }
void f() {
dot(); dot(); dash(); dot(); 
    }
void g() { 
dash(); dash(); dot(); 
}
void h() { 
dot(); dot(); dot(); dot(); 
}
void letter_i() {
dot(); dot();
}
void j() { 
dot(); dash(); dash(); dash(); 
}
void k() { 
dash(); dot(); dash(); 
}
void l() { 
dot(); dash(); dot(); dot(); 
}
void m() {
dash(); dash();
 }
void n() { 
dash(); dot();
 }
void o() { 
dash(); dash(); dash();
}
void p() { 
dot(); dash(); dash(); dot(); 
}
void q() { 
dash(); dash(); dot(); dash(); 
}
void r() { 
dot(); dash(); dot(); 
}
void s() { 
dot(); dot(); dot(); 
}
void t() { 
dash(); 
}
void u() { 
dot(); dot(); dash();
 }
void v() {
dot(); dot(); dot(); dash();
     }
void w() { 
dot(); dash(); dash(); 
}
void x() { 
dash(); dot(); dot(); dash(); 
}
void y() { 
dash(); dot(); dash(); dash(); 
}
void z() { 
dash(); dash(); dot(); dot(); 
}

//read incoming strings letter by letter

void loop() {
    while (Serial.available()) {
        char incomingChar = Serial.read();
        if (incomingChar == '\n' || incomingChar == '\r') {
            if (recievedMessage.length() > 0) {
                for (int idx = 0; idx < recievedMessage.length(); idx++) {
                    char ch = tolower(recievedMessage[idx]);
                    if (ch == 'a') a();
                    else if (ch == 'b') b();
                    else if (ch == 'c') letter_c();
                    else if (ch == 'd') d();
                    else if (ch == 'e') e();
                    else if (ch == 'f') f();
                    else if (ch == 'g') g();
                    else if (ch == 'h') h();
                    else if (ch == 'i') letter_i();
                    else if (ch == 'j') j();
                    else if (ch == 'k') k();
                    else if (ch == 'l') l();
                    else if (ch == 'm') m();
                    else if (ch == 'n') n();
                    else if (ch == 'o') o();
                    else if (ch == 'p') p();
                    else if (ch == 'q') q();
                    else if (ch == 'r') r();
                    else if (ch == 's') s();
                    else if (ch == 't') t();
                    else if (ch == 'u') u();
                    else if (ch == 'v') v();
                    else if (ch == 'w') w();
                    else if (ch == 'x') x();
                    else if (ch == 'y') y();
                    else if (ch == 'z') z();
                    else if (ch == ' ') delay(wordGap);
                    delay(letterGap);
                }
                recievedMessage = "";
            }
        } else {
            recievedMessage += incomingChar;
        }
    }
}
