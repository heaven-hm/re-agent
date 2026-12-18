/*
 * Project I.G.I. (2000) - decompiled function 0045DCF0
 *
 * Name      : HumanPlayerInput_RunHandler
 * Module    : human
 * Signature : void HumanPlayerInput_RunHandler(HumanPlayerInput * humanPlayerInput)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanPlayerInput_RunHandler(HumanPlayerInput * humanPlayerInput)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(humanPlayerInput));
  int32_t intValue1;
  char expr;
  uint32_t controlEvent;
  int32_t intValue4;
  int32_t intValue5;
  uint32_t * uintPtr6;
  uint32_t * uintPtr7;
  long double floatValue8;
  uint32_t stackUint_b0;
  uint32_t * stackUintPtr_ac;
  int64_t lStack_a8;
  uint32_t stackBytes_a0 [40];

  intValue1 = *(int32_t *)(task + 0x14);
  if (((*(char *)(task + 0x81) == '\0') || (*(int32_t *)(task + 400) == 0)) ||
     (intValue5 = *(int32_t *)(task + 0x18c), *(int32_t *)(task + 400) <= intValue5)) {
    HumanPlayerInput_ReadChannels(stackBytes_a0,task);
    if ((*(char *)(task + 0x80) != '\0') && (*(int32_t *)(task + 0x18c) < 9000)) {
      uintPtr6 = stackBytes_a0;
      uintPtr7 = (uint32_t *)(*(int32_t *)(task + 0x18c) * 0xa0 + *(int32_t *)(task + 0x188));
      for (intValue5 = 0x28; intValue5 != 0; intValue5 = intValue5 + -1) {
        *uintPtr7 = *uintPtr6;
        uintPtr6 = uintPtr6 + 1;
        uintPtr7 = uintPtr7 + 1;
      }
      *(int32_t *)(task + 0x18c) = *(int32_t *)(task + 0x18c) + 1;
      *(int32_t *)(task + 400) = *(int32_t *)(task + 400) + 1;
    }
  }
  else {
    uintPtr6 = (uint32_t *)(intValue5 * 0xa0 + *(int32_t *)(task + 0x184));
    uintPtr7 = stackBytes_a0;
    for (intValue4 = 0x28; intValue4 != 0; intValue4 = intValue4 + -1) {
      *uintPtr7 = *uintPtr6;
      uintPtr6 = uintPtr6 + 1;
      uintPtr7 = uintPtr7 + 1;
    }
    *(int32_t *)(task + 0x18c) = intValue5 + 1;
  }
  expr = VarString_HasExpr((VarString *)(uintptr_t)(task + 0x194));
  if (expr == '\0') {
    Computer_SetMapEnabled((int)(1));
  }
  else {
    floatValue8 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(task + 0x194), (Task *)(uintptr_t)(task));
    lStack_a8 = (int64_t)ROUND(floatValue8);
    Computer_SetMapEnabled((int)((uint32_t)lStack_a8));
  }
  stackUintPtr_ac = stackBytes_a0;
  stackUint_b0 = 0xffffffff;
  controlEvent = Vehicle_GetControlEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(controlEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue1 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(controlEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue1 + 0x1c)])
              (intValue1,&stackUint_b0);
  }
  return;

}
