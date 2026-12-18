/*
 * Project I.G.I. (2000) - decompiled function 0046A0D0
 *
 * Name      : ComputerMap_Run
 * Module    : menu
 * Signature : void ComputerMap_Run(ComputerMap * computerMap)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerMap_Run(ComputerMap * computerMap)
{
  int32_t map = (int32_t)igi_guest_addr((const void *)(computerMap));
  int32_t * ptrVal1;
  float floatValue2;
  uint32_t camera;
  uint32_t uintValue4;
  uint32_t frame;
  int32_t intValue6;
  uint32_t * uintPtr7;
  long double hour;

  camera = Computer_GetCamera();
  uintPtr7 = *(uint32_t **)(map + 8);
  if ((*uintPtr7 != 0) && (uintPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr7;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue4 = 0;
      }
      else {
        uintValue4 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr7[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr7[7] * 4))(uintPtr7);
      }
      uintPtr7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr7 != (uint32_t *)0x0);
  }
  ComputerMap_Trace((ComputerMap *)(uintptr_t)(map));
  ComputerMap_DropCamera((ComputerMap *)(uintptr_t)(map));
  ComputerMap_ClampCamera(map);
  hour = (long double)LevelFlow_GetHour(0);
  frame = Screen_GetFrame();
  Camera_Set(camera,&globalData_005bdd78,map + 0x20,*(uint32_t *)(map + 0x70),0x3f800000,
                     0x43960000,frame);
  if (*(int32_t *)(map + 0x7c) == 0) {
    *(uint32_t *)(map + 0x78) = 0x3dcccccd;
    camera = Game_GetRandom();
    hour = (long double)Random_Float((Random *)(uintptr_t)(camera));
    *(uint32_t *)(map + 0x7c) = 0xf;
    *(float *)(map + 0x78) = (float)(hour * (long double)0.4 + (long double)*(float *)(map + 0x78))
    ;
    camera = Game_GetRandom();
    intValue6 = Random_Int(camera);
    *(int32_t *)(map + 0x7c) = *(int32_t *)(map + 0x7c) + intValue6;
  }
  else {
    *(int32_t *)(map + 0x7c) = *(int32_t *)(map + 0x7c) + -1;
  }
  floatValue2 = *(float *)(map + 0x78) - 0.033333335;
  *(float *)(map + 0x78) = floatValue2;
  LineFilter_SetLevel((LineFilter *)(uintptr_t)(*(uint32_t *)(map + 0x74)), (float)(floatValue2));
  return;

}
