/*
 * Project I.G.I. (2000) - decompiled function 00448200
 *
 * Name      : GenericTBA_ParamsChanged
 * Module    : object
 * Signature : void GenericTBA_ParamsChanged(GenericTBA * genericTBA, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void GenericTBA_ParamsChanged(GenericTBA * genericTBA, void * dataPtr)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(genericTBA));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint8_t byteValue1;
  int32_t get;
  uint32_t changedEvent;
  uint32_t type;
  uint32_t * actionSprites;
  uint8_t * bytePtr6;
  int32_t intValue7;
  uint8_t * bytePtr8;
  int32_t intValue9;
  bool byteValue10;

  get = StatusScreen_Get();
  changedEvent = Param_GetChangedEvent();
  type = ExplodeObject_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (type & 0xffff)])(task,arg);
  intValue9 = 0;
  *(uint32_t *)(task + 0x254) = 0;
  if (*(int32_t *)(task + 0x250) != 0) {
    actionSprites = (uint32_t *)StatusScreen_GetActionSprites();
    do {
      bytePtr8 = (uint8_t *)*actionSprites;
      bytePtr6 = *(uint8_t **)(task + 0x250);
      do {
        byteValue1 = *bytePtr6;
        byteValue10 = byteValue1 < *bytePtr8;
        if (byteValue1 != *bytePtr8) {
label_00448286:
          intValue7 = (1 - (uint32_t)byteValue10) - (uint32_t)(byteValue10 != 0);
          goto label_0044828b;
        }
        if (byteValue1 == 0) break;
        byteValue1 = bytePtr6[1];
        byteValue10 = byteValue1 < bytePtr8[1];
        if (byteValue1 != bytePtr8[1]) goto label_00448286;
        bytePtr6 = bytePtr6 + 2;
        bytePtr8 = bytePtr8 + 2;
      } while (byteValue1 != 0);
      intValue7 = 0;
label_0044828b:
      if (intValue7 == 0) {
        *(int32_t *)(task + 0x254) = get + 0x3ec + intValue9 * 0x18;
        break;
      }
      intValue9 = intValue9 + 1;
      actionSprites = actionSprites + 1;
    } while (intValue9 < 10);
  }
  VarString_Bind((VarString *)(uintptr_t)(task + 600), (Task *)(uintptr_t)(task));
  return;

}
