// 步进电机控制引脚定义
const int STEPPER_PULSE_PIN = 7;  // 脉冲信号输出引脚
const int STEPPER_DIR_PIN = 8;    // 方向控制引脚

// 运动参数配置
bool currentDir = true;           // 当前转动方向（true:顺时针；false:逆时针）
const float PULSES_PER_REV = 800.0; // 每圈所需脉冲数（步距角对应脉冲总量）
const float TOTAL_CYCLE = 4000.0;  // 完整运动周期（毫秒，含正反转各2000ms）
float pulseInterval = 0.0;         // 脉冲间隔时间（微秒，含高低电平总时长）
unsigned long currentTime = 0;     // 当前系统时间（毫秒）

void setup() {
  Serial.begin(9600);              // 初始化串口通信，波特率9600
  // 配置控制引脚为输出模式
  pinMode(STEPPER_PULSE_PIN, OUTPUT);
  pinMode(STEPPER_DIR_PIN, OUTPUT);
}

void loop() {
  currentTime = millis();  // 获取当前系统运行时间（毫秒）

  // 计算当前周期内的相对时间（0 ~ TOTAL_CYCLE）
  float cycleTime = fmod(currentTime, TOTAL_CYCLE);
  
  // 生成正弦速度曲线，计算脉冲间隔（控制转速）
  // 注：通过正弦函数实现速度的平滑变化，分母避免为零以防止异常
  float sinVal = sin(PI * cycleTime / 2000.0);  // 周期内的正弦变化因子
  pulseInterval = 5000.0 / (PI * abs(sinVal) + 0.0001);  // 增加极小值防止除零
  
  // 根据周期内时间切换方向（前2000ms顺时针，后2000ms逆时针）
  currentDir = (cycleTime < TOTAL_CYCLE / 2);
  digitalWrite(STEPPER_DIR_PIN, currentDir);  // 输出方向控制信号

  // 输出一个完整脉冲（高低电平各占一半间隔时间）
  digitalWrite(STEPPER_PULSE_PIN, HIGH);
  delayMicroseconds((unsigned long)(pulseInterval / 2));
  digitalWrite(STEPPER_PULSE_PIN, LOW);
  delayMicroseconds((unsigned long)(pulseInterval / 2));
}
