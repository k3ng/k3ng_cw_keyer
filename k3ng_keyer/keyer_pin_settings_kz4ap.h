// HARDWARE_KZ4AP: KZ4AP K3NG keyer (ATmega2560 main board, front panel with 20x4 I2C LCD, six memory buttons
// and encoder, CH9329 USB keyboard output on Serial3, MAX3421E USB keyboard input, two TX key and PTT lines)
// Pin settings

/* Pins - you must review these and configure ! */
#ifndef keyer_pin_settings_h
#define keyer_pin_settings_h

#define paddle_left 5
#define paddle_right 4
#define tx_key_line_1 8       // (high = key down/tx on)
#define tx_key_line_2 24
#define tx_key_line_3 0
#define tx_key_line_4 0
#define tx_key_line_5 0
#define tx_key_line_6 0
#define sidetone_line 12        // connect a speaker for sidetone, uses PWM
#define potentiometer A0        // Speed potentiometer (0 to 5 V) Use pot from 1k to 10k  // not used on the KZ4AP board
#define ptt_tx_1 22              // PTT ("push to talk") lines
#define ptt_tx_2 11              //   Can be used for keying fox transmitter, T/R switch, or keying slow boatanchors
#define ptt_tx_3 0              //   These are optional - set to 0 if unused
#define ptt_tx_4 0
#define ptt_tx_5 0
#define ptt_tx_6 0
#define tx_key_dit 0            // if defined, goes active for dit (any transmitter) - customized with tx_key_dit_and_dah_pins_active_state and tx_key_dit_and_dah_pins_inactive_state
#define tx_key_dah 0            // if defined, goes active for dah (any transmitter) - customized with tx_key_dit_and_dah_pins_active_state and tx_key_dit_and_dah_pins_inactive_state

#define potentiometer_enable_pin 0  // if defined, the potentiometer will be enabled only when this pin is held low; set to 0 to ignore this pin // not used

#ifdef FEATURE_BUTTONS
  #define analog_buttons_pin A1
  #define command_mode_active_led 29
#endif //FEATURE_BUTTONS

/*
FEATURE_SIDETONE_SWITCH
  Enabling this feature and an external toggle switch  adds switch control for playing cw sidetone.
  ST Switch status is displayed in the status command.  This feature will override the software control of the sidetone (\o).
  Arduino pin is assigned by SIDETONE_SWITCH 
*/

#ifdef FEATURE_SIDETONE_SWITCH // not used on the KZ4AP board
  #define SIDETONE_SWITCH 26
#endif //FEATURE_SIDETONE_SWITCH


//lcd pins
#if defined(FEATURE_LCD_4BIT) || defined(FEATURE_LCD_8BIT) || defined(FEATURE_LCD_HD44780_PINIO) // not used on the KZ4AP board
  #define lcd_rs 31
  #define lcd_enable 32  // pin 10 is used by Ethernet shield and will conflict with that
  #define lcd_d4 33
  #define lcd_d5 35
  #define lcd_d6 37
  #define lcd_d7 39
#endif //FEATURE_LCD_4BIT || defined(FEATURE_LCD_8BIT)

#if defined(FEATURE_LCD_8BIT) // addition four data lines for 8 bit LCD control // not used on the KZ4AP board
  #define lcd_d0 28
  #define lcd_d1 30
  #define lcd_d2 34
  #define lcd_d3 36
#endif //FEATURE_LCD_4BIT || defined(FEATURE_LCD_8BIT)

#ifdef FEATURE_LCD1602_N07DH // not used on the KZ4AP board
  #define lcd_rs 31
  #define lcd_enable 32
  #define lcd_d4 33
  #define lcd_d5 35
  #define lcd_d6 37
  #define lcd_d7 39
#endif //FEATURE_LCD1602_N07DH

//ps2 keyboard pins
#ifdef FEATURE_PS2_KEYBOARD
  #define ps2_keyboard_data A3
  #define ps2_keyboard_clock 3    // this must be on an interrupt capable pin!
#endif //FEATURE_PS2_KEYBOARD

// rotary encoder pins and options - rotary encoder code from Jim Balls M0CKE
#ifdef FEATURE_ROTARY_ENCODER
  // #define OPTION_ENCODER_HALF_STEP_MODE  // half-step mode would give 2 WPM per click with this encoder
  #define rotary_pin1 7                      // CW Encoder Pin
  #define rotary_pin2 6                    // CCW Encoder Pin
  #define OPTION_ENCODER_ENABLE_PULLUPS     // define to enable weak pullups.
#endif //FEATURE_ROTARY_ENCODER

#ifdef FEATURE_LED_RING // not used on the KZ4AP board
  #define led_ring_sdi    A10 //2    //Data
  #define led_ring_clk    A9 //3    //Clock
  #define led_ring_le     A8 //4    //Latch
#endif //FEATURE_LED_RING

#define correct_answer_led 27
#define wrong_answer_led 25

#ifdef FEATURE_PTT_INTERLOCK // not used on the KZ4AP board
  #define ptt_interlock 0  // this pin disables PTT and TX KEY
#endif //FEATURE_PTT_INTERLOCK

#ifdef FEATURE_STRAIGHT_KEY // not used on the KZ4AP board
  #define pin_straight_key 2
#endif //FEATURE_STRAIGHT_KEY

// FEATURE_CW_DECODER & OPTION_CW_DECODER_GOERTZEL_AUDIO_DETECTOR
// See https://github.com/k3ng/k3ng_cw_keyer/wiki/385-Feature:-CW-Decoder for details
#define cw_decoder_pin A2             // This is for use with external decoding hardware  // not used on the KZ4AP board
#define cw_decoder_audio_input_pin A0 // This is for audio detection decoding using OPTION_CW_DECODER_GOERTZEL_AUDIO_DETECTOR; this must be an analog pin!
#define cw_decoder_indicator 23       // Output - goes HIGH when cw tone is detected by OPTION_CW_DECODER_GOERTZEL_AUDIO_DETECTOR

#if defined(FEATURE_COMPETITION_COMPRESSION_DETECTION) // not used on the KZ4AP board
  #define compression_detection_pin 13
#endif //FEATURE_COMPETITION_COMPRESSION_DETECTION

#if defined(FEATURE_SLEEP) // not used on the KZ4AP board
  #define keyer_awake 0
#endif

#if defined(FEATURE_LCD_BACKLIGHT_AUTO_DIM) // not used on the KZ4AP board
  #define keyer_power_led 0   // must be a PWM-capable pin
#endif

#if defined(FEATURE_CAPACITIVE_PADDLE_PINS) // not used on the KZ4AP board
  #define capactive_paddle_pin_inhibit_pin 0     // if this pin is defined and is set high, the capacitive paddle pins will switch to normal (non-capacitive) sensing mode
#endif

#ifdef FEATURE_4x4_KEYPAD // not used on the KZ4AP board
  #define Row3 43
  #define Row2 42
  #define Row1 41
  #define Row0 40
  #define Col3 47
  #define Col2 46
  #define Col1 45
  #define Col0 44
#endif

#ifdef FEATURE_3x4_KEYPAD // not used on the KZ4AP board
  #define Row3 43
  #define Row2 42
  #define Row1 41
  #define Row0 40
  #define Col2 46
  #define Col1 45
  #define Col0 44
#endif

#ifdef FEATURE_SEQUENCER
  #define sequencer_1_pin 0
  #define sequencer_2_pin 0
  #define sequencer_3_pin 0
  #define sequencer_4_pin 0
  #define sequencer_5_pin 0
#endif //FEATURE_SEQUENCER

#define ptt_input_pin 0

#define tx_inhibit_pin 0
#define tx_pause_pin 0   

#define pin_sending_mode_automatic 0  // goes HIGH when keyer is sending code automatically
#define pin_sending_mode_manual 0     // goes HIGH when keyer is sending code manually (i.e. the paddle or straight key)

#else

  #error "Multiple pin_settings.h files included somehow..."

#endif //keyer_pin_settings_h
