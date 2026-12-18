/*
 * Project I.G.I. (2000) - decompiled function 00426510
 *
 * Name      : CarAI_SendControl
 * Module    : vehicle
 * Signature : void CarAI_SendControl(CarAI * carAI, int intValue, float floatValue, float floatValue2, float floatValue3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void CarAI_SendControl(CarAI * carAI, int intValue, float floatValue, float floatValue2, float floatValue3)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(carAI));
  uint32_t tick = (uint32_t)(intValue);
  uint32_t throttle = (uint32_t)(floatValue);
  uint32_t steer = (uint32_t)(floatValue2);
  double brake = (double)(floatValue3);
  int32_t intValue1;
  uint32_t controlEvent;
  uint32_t localVar_1c;
  uint32_t * localVar_18;
  uint32_t localVar_14;
  uint32_t localVar_10;
  float localVar_8;

  localVar_18 = &localVar_14;
  localVar_1c = tick;
  localVar_14 = steer;
  localVar_10 = throttle;
  if (brake == 0.0) {
    brake = -1.0;
  }
  intValue1 = *(int32_t *)(aiState + 0x4c);
  localVar_8 = brake;
  controlEvent = Vehicle_GetControlEvent();
  (*(CodePointer *)(&globalData_00a96ae0)[(controlEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue1 + 0x1c)])
            (intValue1,&localVar_1c);
  return;

}
