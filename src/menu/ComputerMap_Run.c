/*
 * Project I.G.I. (2000) - decompiled function 0046A0D0
 *
 * Name      : ComputerMap_Run
 * Module    : menu
 * Signature : void ComputerMap_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerMap_Run(int32_t parameter1)
{
  int32_t *pointerValue1;
  float floatValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;
  long double floatValue8;

  unsignedValue3 = Computer_GetCamera();
  unsignedPointer7 = *(uint32_t **)(parameter1 + 8);
  if ((*unsignedPointer7 != 0) && (unsignedPointer7 != (uint32_t *)0x0)) {
    do {
      pointerValue1 = (int32_t *)*unsignedPointer7;
      if (pointerValue1 == (int32_t *)0x0) {
        unsignedValue4 = 0;
      }
      else {
        unsignedValue4 = -(uint32_t)(*pointerValue1 != 0) & (uint32_t)pointerValue1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer7[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)unsignedPointer7[7] * 4))(unsignedPointer7);
      }
      unsignedPointer7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (unsignedPointer7 != (uint32_t *)0x0);
  }
  ComputerMap_Trace(parameter1);
  ComputerMap_DropCamera(parameter1);
  ComputerMap_ClampCamera(parameter1);
  floatValue8 = (long double)LevelFlow_GetHour(0);
  unsignedValue5 = Screen_GetFrame(parameter1,(float)floatValue8);
  Camera_SubmitFrame(unsignedValue3,&globalData_005bdd78,parameter1 + 0x20,*(uint32_t *)(parameter1 + 0x70),0x3f800000,
                     0x43960000,unsignedValue5);
  if (*(int32_t *)(parameter1 + 0x7c) == 0) {
    *(uint32_t *)(parameter1 + 0x78) = 0x3dcccccd;
    unsignedValue3 = Game_GetRandom();
    floatValue8 = (long double)Random_Float(unsignedValue3);
    *(uint32_t *)(parameter1 + 0x7c) = 0xf;
    *(float *)(parameter1 + 0x78) = (float)(floatValue8 * (long double)0.4 + (long double)*(float *)(parameter1 + 0x78))
    ;
    unsignedValue3 = Game_GetRandom(0x4b);
    integerValue6 = Random_Int(unsignedValue3);
    *(int32_t *)(parameter1 + 0x7c) = *(int32_t *)(parameter1 + 0x7c) + integerValue6;
  }
  else {
    *(int32_t *)(parameter1 + 0x7c) = *(int32_t *)(parameter1 + 0x7c) + -1;
  }
  floatValue2 = *(float *)(parameter1 + 0x78) - 0.033333335;
  *(float *)(parameter1 + 0x78) = floatValue2;
  LineFilter_SetLevel(*(uint32_t *)(parameter1 + 0x74),floatValue2);
  return;
}
