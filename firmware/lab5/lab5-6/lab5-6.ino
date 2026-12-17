// 步进电机控制引脚配置
const int STEPPER_PULSE_PIN = 7;  // 用于输出脉冲驱动信号的引脚
const int STEPPER_DIR_PIN = 8;    // 用于控制电机转动方向的引脚

// 电机运动参数设定
bool currentDir = true;           // 电机当前的转动方向状态
const float PULSES_PER_REV = 800.0;  // 电机旋转一圈所需的脉冲总数（对应步距角0.45°）
const float TOTAL_CYCLE = 5000.0;    // 电机完成一次完整运动的总周期（单位：毫秒）
const float ACCEL_TIME = 1000.0;     // 电机从启动到额定速度的加速时长（单位：毫秒）
const float CONST_SPEED_TIME = 3000.0;  // 电机保持额定速度运行的时长（单位：毫秒）
const float DECEL_TIME = 1000.0;     // 电机从额定速度减速到停止的时长（单位：毫秒）
float pulseInterval = 0.0;           // 单个脉冲的总持续时间（单位：微秒，含高低电平）
unsigned long currentTime = 0;       // 记录系统当前运行的时间戳（单位：毫秒）

void setup() {
  Serial.begin(9600);                // 初始化串口通信功能，设置波特率为9600
  // 将电机控制引脚配置为输出模式，用于驱动电机
  pinMode(STEPPER_PULSE_PIN, OUTPUT);
  pinMode(STEPPER_DIR_PIN, OUTPUT);
}

void loop() {
  currentTime = millis();  // 实时获取系统当前的运行时间
  // 计算当前时刻在完整运动周期中的相对时间（范围：0 ~ TOTAL_CYCLE毫秒）
  float cycleTime = fmod(currentTime, TOTAL_CYCLE);

  // 向方向控制引脚输出当前设定的转动方向信号
  digitalWrite(STEPPER_DIR_PIN, currentDir);

  // 按运动周期的不同阶段，动态计算脉冲间隔以实现速度控制
  if (cycleTime < ACCEL_TIME) {
    // 加速阶段：随着时间推移减小脉冲间隔，实现电机转速递增
    pulseInterval = 450.0 / (0.00009 * cycleTime);
  } 
  else if (cycleTime <= ACCEL_TIME + CONST_SPEED_TIME) {
    // 匀速阶段：保持脉冲间隔恒定，使电机以额定速度稳定运行
    pulseInterval = 5000.0;
  } 
  else if (cycleTime < TOTAL_CYCLE) {
    // 减速阶段：随着时间推移增大脉冲间隔，实现电机转速递减
    pulseInterval = 450.0 / ((TOTAL_CYCLE - cycleTime) * 0.00009);
  }

  // 输出标准方波脉冲：高低电平各占脉冲总时长的一半
  digitalWrite(STEPPER_PULSE_PIN, HIGH);
  delayMicroseconds((unsigned long)(pulseInterval / 2));
  digitalWrite(STEPPER_PULSE_PIN, LOW);
  delayMicroseconds((unsigned long)(pulseInterval / 2));
}
