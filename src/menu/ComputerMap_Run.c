/*
 * Project I.G.I. (2000) - decompiled function 0046A0D0
 *
 * Name      : ComputerMap_Run
 * Module    : menu
 * Signature : uint32_t ComputerMap_Run(int32_t arg1)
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

uint32_t ComputerMap_Run(int32_t arg1)
{
  int32_t * ptrVal1;
  float fVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  int32_t iVal6;
  uint32_t * uPtr7;
  long double fVal8;

  uVal3 = Computer_GetCamera();
  uPtr7 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr7 != 0) && (uPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr7;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal4 = 0;
      }
      else {
        uVal4 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr7[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr7[7] * 4))(uPtr7);
      }
      uPtr7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uPtr7 != (uint32_t *)0x0);
  }
  ComputerMap_Trace(arg1);
  ComputerMap_DropCamera(arg1);
  ComputerMap_ClampCamera(arg1);
  fVal8 = (long double)LevelFlow_GetHour(0);
  uVal5 = Screen_GetFrame(arg1,(float)fVal8);
  Camera_Set(uVal3,&globalData_005bdd78,arg1 + 0x20,*(uint32_t *)(arg1 + 0x70),0x3f800000,
                     0x43960000,uVal5);
  if (*(int32_t *)(arg1 + 0x7c) == 0) {
    *(uint32_t *)(arg1 + 0x78) = 0x3dcccccd;
    uVal3 = Game_GetRandom();
    fVal8 = (long double)Random_Float(uVal3);
    *(uint32_t *)(arg1 + 0x7c) = 0xf;
    *(float *)(arg1 + 0x78) = (float)(fVal8 * (long double)0.4 + (long double)*(float *)(arg1 + 0x78))
    ;
    uVal3 = Game_GetRandom(0x4b);
    iVal6 = Random_Int(uVal3);
    *(int32_t *)(arg1 + 0x7c) = *(int32_t *)(arg1 + 0x7c) + iVal6;
  }
  else {
    *(int32_t *)(arg1 + 0x7c) = *(int32_t *)(arg1 + 0x7c) + -1;
  }
  fVal2 = *(float *)(arg1 + 0x78) - 0.033333335;
  *(float *)(arg1 + 0x78) = fVal2;
  LineFilter_SetLevel(*(uint32_t *)(arg1 + 0x74),fVal2);
  return;
}
