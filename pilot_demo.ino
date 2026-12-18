// Educational low-voltage PWM waveform for oscilloscope practice ONLY.
// Not a compliant IEC 61851 control pilot; never connect to EVSE or vehicle.
const int PILOT_PIN=18; const int PWM_CH=0; const int FREQ_HZ=1000; const int RES_BITS=8;
void setup(){Serial.begin(115200); ledcSetup(PWM_CH,FREQ_HZ,RES_BITS); ledcAttachPin(PILOT_PIN,PWM_CH);}
void loop(){
  // Sweep a few low-voltage duty ratios. Scope GPIO relative to ESP32 ground.
  const int duties[]={26,64,128,192};
  for(int d:duties){ledcWrite(PWM_CH,d); Serial.printf("Educational PWM duty=%d/255\n",d); delay(3000);}
}
