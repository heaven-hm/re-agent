/*
 * Project I.G.I. (2000) - decompiled function 0045F500
 *
 * Name      : Human_CollLinesHandler
 * Module    : human
 * Signature : void Human_CollLinesHandler(Human * human2, CollLinesMsg * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_CollLinesHandler(Human * human2, CollLinesMsg * msg)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  uint32_t * message = (uint32_t *)igi_ptr((uintptr_t)(msg));
  uint32_t uintValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  uint32_t type;

  uintValue1 = *message;
  uintValue2 = message[1];
  if (((*(uint8_t *)(message + 3) != 0xff) &&
      ((CodePointer *)(&globalData_00a96ae0)
               [(uint32_t)*(uint8_t *)(message + 3) * 0x180 + (uint32_t)*(uint16_t *)(human + 0x1c)] !=
       (CodePointer *)0x0)) &&
     ((*(CodePointer *)(&globalData_00a96ae0)
                [(uint32_t)*(uint8_t *)(message + 3) * 0x180 + (uint32_t)*(uint16_t *)(human + 0x1c)])
                (human,message[4]), *(char *)message[4] == '\0')) {
    return;
  }
  intValue3 = Human_LinesHitBounds((Human *)(uintptr_t)(human), (const double *)(uintptr_t)(uintValue1), (const double *)(uintptr_t)(uintValue2), (int)(message[2]));
  if (intValue3 != 0) {
    Human_Wake((Human *)(uintptr_t)(human));
    type = BoneDynCubeObj_GetType();
    (**(CodePointer **)(&globalData_00a9a0e0 + (type & 0xffff) * 4))(human,message);
  }
  return;

}
