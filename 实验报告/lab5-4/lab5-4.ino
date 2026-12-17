int stepperPin = 7; //设定脉冲引脚
int stepperDir = 8; //设定方向引脚
bool dir = true; //保存当前方向

float T = 3000000.0; //周期，微秒，并未用到参数T，在这里只是说明周期为3s
float P = 800.0; //(Pulse/rev)
float dt = 0;//脉冲间隔时间

void setup() {
  Serial.begin(9600); // 设置串口波特率
  pinMode(stepperPin, OUTPUT); // 设置端口工作模式为输出
  pinMode(stepperDir, OUTPUT); // 设置端口工作模式为输出
}

void loop() {
  digitalWrite(stepperDir, dir);
  dir = ! dir; //改变运动方向

  for (int p = 0; p < P; p++) {
    dt = 1875; //  T/2/800得到，1875微秒
    digitalWrite(stepperPin, HIGH); //运动一步
    delayMicroseconds(dt/2); //间隔时间
    digitalWrite(stepperPin, LOW); //停一下
    delayMicroseconds(dt/2); //间隔时间
  }
  delay(10);
}
