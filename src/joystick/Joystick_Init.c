/*
 * Project I.G.I. (2000) - decompiled function 00509980
 *
 * Name      : Joystick_Init
 * Module    : joystick
 * Signature : void Joystick_Init(void)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "joystick.h"

void Joystick_Init(void)
{
  int32_t *pointerValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  int32_t integerValue5;
  uint32_t *unsignedPointer6;

  integerValue5 = 0;
  globalData_00a7b638 = 0;
  unsignedValue2 = AppContext_GethInstance(0x700,&globalData_00a7b4f0,0);
  integerValue3 = Unresolved_004AF740(unsignedValue2);
  if (integerValue3 != 0) {
    Error_Show(string_Could_not_create_DirectInput_joy_0054e950);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  (**(CodePointer **)(*globalData_00a7b4f0 + 0x10))(globalData_00a7b4f0,4,Joystick_EnumDevice,0,1);
  if ((globalData_00a7b638 != 0) && (0 < globalData_00a7b638)) {
    unsignedPointer4 = &globalData_00a7b4e0;
    unsignedPointer6 = &globalData_00a7b430;
    do {
      integerValue3 = Joystick_Acquire(integerValue5);
      if (integerValue3 == 0) {
        Error_Show(string_Could_not_acquire_one_or_more_jo_0054e920);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      pointerValue1 = (int32_t *)*unsignedPointer4;
      *unsignedPointer6 = 0x2c;
      integerValue3 = (**(CodePointer **)(*pointerValue1 + 0xc))(pointerValue1,unsignedPointer6);
      if (integerValue3 != 0) {
        Error_Show(string_Could_not_get_capabilities_for_o_0054e8e8);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      Joystick_InitInput(integerValue5);
      integerValue5 = integerValue5 + 1;
      unsignedPointer6 = unsignedPointer6 + 0xb;
      unsignedPointer4 = unsignedPointer4 + 1;
    } while (integerValue5 < globalData_00a7b638);
  }
  return;
}
