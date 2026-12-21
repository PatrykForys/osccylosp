#define PIN_POT A0
#define PIN_LED 3

void setup(){
	pinMode(PIN_LED,OUTPUT);
  	digitalWrite(PIN_LED,HIGH);
	Serial.begin(9600);
}

void loop(){
	int valor = analogRead(PIN_POT);
	valor = map(valor,0,1023,0,255);
	Serial.println(valor);
	analogWrite(PIN_LED,valor);
}