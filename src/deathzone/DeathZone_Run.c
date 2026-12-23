/*
 * Project I.G.I. (2000) - decompiled function 00465DE0
 *
 * Name      : DeathZone_Run
 * Module    : deathzone
 * Signature : void DeathZone_Run(DeathZone * deathZone)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "deathzone.h"

void DeathZone_Run(DeathZone * deathZone)
{
  int32_t coordZ = (int32_t)igi_guest_addr((const void *)(deathZone));
  uint16_t uintValue1;
  CodePointer * charPtr2;
  char charValue3;
  int16_t type;
  uint32_t type2;
  int32_t * ptrVal6;
  int32_t list;
  uint32_t event;
  uint16_t extraOutVar;
  int32_t resting;
  int32_t intValue10;
  int32_t stackInt_8;
  int32_t stackInt_4;

  if (*(int32_t *)(coordZ + 0x130) != 0) {
    type2 = Vehicle_GetType();
    charValue3 = TaskType_IsA
                      ((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)(*(int32_t *)(coordZ + 0x130) + 0x1c)) & 0xFFFFULL)))), (uint16_t)(type2));
    if (charValue3 != '\0') {
      intValue10 = *(int32_t *)(coordZ + 0x130);
      type = Train_GetType();
      if (*(int16_t *)(intValue10 + 0x1c) == type) {
        resting = *(int32_t *)(intValue10 + 0x14);
        type = Train_GetType();
        if (*(int16_t *)(resting + 0x1c) == type) {
          intValue10 = resting;
        }
        stackInt_4 = intValue10 + 0x108;
        if (*(float *)(intValue10 + 0x108) != 0.0) {
          stackInt_8 = coordZ;
          intValue10 = 0;
          ptrVal6 = (int32_t *)Human_GetList();
          if (0 < *ptrVal6) {
            resting = 8;
            do {
              list = Human_GetList();
              uintValue1 = *(uint16_t *)(*(int32_t *)(list + resting) + 0x1c);
              event = DeathZone_GetEvent();
              charPtr2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uintValue1 + (event & 0xff) * 0x180];
              list = Human_GetList();
              (*charPtr2)(*(uint32_t *)(list + resting));
              intValue10 = intValue10 + 1;
              resting = resting + 4;
              ptrVal6 = (int32_t *)Human_GetList();
            } while (intValue10 < *ptrVal6);
            return;
          }
        }
      }
      else {
        resting = PhysicsObj_IsResting((PhysObj *)(uintptr_t)(intValue10));
        if (resting == 0) {
          stackInt_4 = intValue10 + 0x108;
          stackInt_8 = coordZ;
          intValue10 = 0;
          ptrVal6 = (int32_t *)Human_GetList();
          if (0 < *ptrVal6) {
            resting = 8;
            do {
              list = Human_GetList();
              uintValue1 = *(uint16_t *)(*(int32_t *)(list + resting) + 0x1c);
              event = DeathZone_GetEvent();
              charPtr2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uintValue1 + (event & 0xff) * 0x180];
              list = Human_GetList();
              (*charPtr2)(*(uint32_t *)(list + resting));
              intValue10 = intValue10 + 1;
              resting = resting + 4;
              ptrVal6 = (int32_t *)Human_GetList();
            } while (intValue10 < *ptrVal6);
          }
        }
      }
    }
  }
  return;

}
