#ifndef _BOARD_CONFIG_H_
#define _BOARD_CONFIG_H_

#include <driver/gpio.h>

// 音频采样率 (对接大模型建议保持此配置)
#define AUDIO_INPUT_SAMPLE_RATE  16000
#define AUDIO_OUTPUT_SAMPLE_RATE 24000

// 采用 Simplex 模式（INMP441 和 MAX98357 的引脚独立配置，最适合新手排错）
#define AUDIO_I2S_METHOD_SIMPLEX

// ================= 硬件引脚配置区 =================
// (!!! 请务必将以下 GPIO 编号修改为你实际接线的针脚 !!!)

// 1. INMP441 麦克风引脚
#define AUDIO_I2S_MIC_GPIO_WS   GPIO_NUM_4
#define AUDIO_I2S_MIC_GPIO_SCK  GPIO_NUM_5
#define AUDIO_I2S_MIC_GPIO_DIN  GPIO_NUM_6

// 2. MAX98357 功放引脚
#define AUDIO_I2S_SPK_GPIO_DOUT GPIO_NUM_7
#define AUDIO_I2S_SPK_GPIO_BCLK GPIO_NUM_15
#define AUDIO_I2S_SPK_GPIO_LRCK GPIO_NUM_16

// 3. 0.96寸 OLED 屏幕 (I2C)
#define DISPLAY_SDA_PIN GPIO_NUM_1
#define DISPLAY_SCL_PIN GPIO_NUM_2
#define DISPLAY_WIDTH   128
#define DISPLAY_HEIGHT  64

// 4. 基础控制
// 保留主板上的 BOOT 键(通常是 GPIO_NUM_0)，用于：短按打断说话/长按重新配网
#define BOOT_BUTTON_GPIO        GPIO_NUM_0

// 如果没有外接LED，这里可以填一个没用的引脚(如 48)，防止报错
#define BUILTIN_LED_GPIO        GPIO_NUM_48

#endif