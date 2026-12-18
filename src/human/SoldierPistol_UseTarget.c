/*
 * Project I.G.I. (2000) - decompiled function 00459D50
 *
 * Name      : SoldierPistol_UseTarget
 * Module    : human
 * Signature : void SoldierPistol_UseTarget(Soldier * soldier)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void SoldierPistol_UseTarget(Soldier * soldier)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(soldier));
  CodePointer * charPtr1;
  int32_t intValue2;
  int32_t byId;
  uint32_t event3;
  int32_t intValue5;
  uint32_t * uintPtr6;
  uint32_t * uintPtr7;
  int32_t aiStack_50 [2];
  uint32_t stackBytes_48 [6];
  uint32_t stackBytes_30 [7];
  int32_t stackInt_14;
  int32_t stackInt_10;
  uint32_t stackUint_c;

  intValue2 = human;
  byId = Task_FindById((int)(*(uint32_t *)(human + 0xd10)));
  if (byId != 0) {
    Human_SetClimbObject(intValue2,byId);
    human = 0;
    event3 = Game_GetEvent3();
    if ((CodePointer *)(&globalData_00a96ae0)[(event3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(byId + 0x1c)] !=
        (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(event3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(byId + 0x1c)])
                (byId,&human);
    }
    if (human == 2) {
      Switch_Press((Switch *)(uintptr_t)(byId));
    }
    else if (human == 3) {
      Door_Toggle((char *)(uintptr_t)(byId));
      *(uint32_t *)(intValue2 + 0x2f8) = *(uint32_t *)(intValue2 + 0x2fc);
      *(uint32_t *)(intValue2 + 0x2fc) = 0x25;
      charPtr1 = *(CodePointer **)(*(int32_t *)(intValue2 + 0x2f0) + 0x94);
      *(CodePointer **)(intValue2 + 0x300) = charPtr1;
      (*charPtr1)(intValue2 + 0x2ec,intValue2);
    }
    else if (human == 6) {
      *(uint32_t *)(intValue2 + 0x2f8) = *(uint32_t *)(intValue2 + 0x2fc);
      *(uint32_t *)(intValue2 + 0x2fc) = 0x24;
      charPtr1 = *(CodePointer **)(*(int32_t *)(intValue2 + 0x2f0) + 0x90);
      *(CodePointer **)(intValue2 + 0x300) = charPtr1;
      (*charPtr1)(intValue2 + 0x2ec,intValue2);
    }
    aiStack_50[0] = intValue2;
    uintPtr6 = (uint32_t *)(intValue2 + 0x20);
    uintPtr7 = stackBytes_48;
    for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
      *uintPtr7 = *uintPtr6;
      uintPtr6 = uintPtr6 + 1;
      uintPtr7 = uintPtr7 + 1;
    }
    stackInt_14 = intValue2 + 0x1b0;
    stackInt_10 = intValue2 + 0x110;
    uintPtr6 = (uint32_t *)(intValue2 + 0x534);
    uintPtr7 = stackBytes_30;
    for (intValue5 = 7; intValue5 != 0; intValue5 = intValue5 + -1) {
      *uintPtr7 = *uintPtr6;
      uintPtr6 = uintPtr6 + 1;
      uintPtr7 = uintPtr7 + 1;
    }
    stackUint_c = 0;
    event3 = Game_GetEvent4();
    (*(CodePointer *)(&globalData_00a96ae0)[(event3 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(byId + 0x1c)])
              (byId,aiStack_50);
    *(int32_t *)(intValue2 + 0x7bc) = *(int32_t *)(intValue2 + 0x7bc) + 1;
  }
  return;

}
