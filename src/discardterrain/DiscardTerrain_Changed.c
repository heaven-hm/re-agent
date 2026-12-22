/*
 * Project I.G.I. (2000) - decompiled function 0052C290
 *
 * Name      : DiscardTerrain_Changed
 * Module    : discardterrain
 * Signature : void DiscardTerrain_Changed(DiscardTerrain * discardTerrain, const char * text)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "discardterrain.h"

void DiscardTerrain_Changed(DiscardTerrain * discardTerrain, const char * text)
{
  int32_t deltaTime = (int32_t)igi_guest_addr((const void *)(discardTerrain));
  char * arg = (char *)igi_ptr((uintptr_t)(text));
  double * doublePtr1;
  double doubleValue2;
  int32_t intValue3;
  int32_t * ptrVal4;
  double doubleValue5;
  double doubleValue6;
  double doubleValue7;
  float floatValue8;
  int32_t intValue9;
  uint32_t changedEvent;
  int32_t intValue11;
  int32_t intValue12;
  uint32_t * uintPtr13;
  uint32_t uintValue14;
  uint32_t uintValue15;
  double * doublePtr16;
  uint32_t * uintPtr17;
  double * doublePtr18;
  double * doublePtr19;
  uint32_t stackUint_10;

  intValue3 = *(int32_t *)(deltaTime + 0x68);
  doublePtr1 = (double *)(deltaTime + 0x138);
  intValue11 = 0x40000000 >> ((uint8_t)*(uint32_t *)(deltaTime + 0x150) & 0x1f);
  uintPtr13 = (uint32_t *)(deltaTime + 0xf0);
  doublePtr18 = doublePtr1;
  for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
    *(uint32_t *)doublePtr18 = *uintPtr13;
    uintPtr13 = uintPtr13 + 1;
    doublePtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr18 + 4));
  }
  *doublePtr1 = (double)*(int32_t *)(intValue3 + 0xde0) + *doublePtr1;
  intValue12 = intValue11 * 2;
  changedEvent = intValue11 * -2;
  *(double *)(deltaTime + 0x140) = (double)*(int32_t *)(intValue3 + 0xde4) + *(double *)(deltaTime + 0x140);
  doublePtr18 = (double *)(deltaTime + 0x108);
  *(double *)(deltaTime + 0x148) = (double)*(int32_t *)(intValue3 + 0xde8) + *(double *)(deltaTime + 0x148);
  stackUint_10 = (uint32_t)(int64_t)ROUND(*doublePtr1);
  uintValue14 = stackUint_10 & changedEvent;
  *doublePtr18 = (double)(int32_t)uintValue14;
  stackUint_10 = (uint32_t)(int64_t)ROUND(*(double *)(deltaTime + 0x140));
  uintValue15 = stackUint_10 & changedEvent;
  *(double *)(deltaTime + 0x110) = (double)(int32_t)uintValue15;
  stackUint_10 = (uint32_t)(int64_t)ROUND(*(double *)(deltaTime + 0x148));
  *(double *)(deltaTime + 0x118) = (double)(int32_t)(stackUint_10 & changedEvent);
  doubleValue5 = (double)intValue12;
  doublePtr16 = doublePtr18;
  doublePtr19 = doublePtr1;
  for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
    *(uint32_t *)doublePtr19 = *(uint32_t *)doublePtr16;
    doublePtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr16 + 4));
    doublePtr19 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr19 + 4));
  }
  *(double *)(deltaTime + 0x120) = (double)(int32_t)uintValue14 + doubleValue5;
  *(double *)(deltaTime + 0x128) = (double)(int32_t)uintValue15 + doubleValue5;
  *(double *)(deltaTime + 0x130) = (double)(int32_t)(stackUint_10 & changedEvent) + doubleValue5;
  doubleValue5 = doubleValue5 * 0.5;
  doubleValue2 = *doublePtr1;
  *doublePtr1 = doubleValue5 + doubleValue2;
  doubleValue7 = doubleValue5 + *(double *)(deltaTime + 0x140);
  *(double *)(deltaTime + 0x140) = doubleValue7;
  doubleValue6 = doubleValue5 + *(double *)(deltaTime + 0x148);
  *(double *)(deltaTime + 0x148) = doubleValue6;
  *doublePtr1 = (doubleValue5 + doubleValue2) - (double)*(int32_t *)(intValue3 + 0xde0);
  *(double *)(deltaTime + 0x140) = doubleValue7 - (double)*(int32_t *)(intValue3 + 0xde4);
  doublePtr16 = (double *)(deltaTime + 0x120);
  *(double *)(deltaTime + 0x148) = doubleValue6 - (double)*(int32_t *)(intValue3 + 0xde8);
  *doublePtr18 = *doublePtr18 - (double)*(int32_t *)(intValue3 + 0xde0);
  *(double *)(deltaTime + 0x110) = *(double *)(deltaTime + 0x110) - (double)*(int32_t *)(intValue3 + 0xde4);
  *(double *)(deltaTime + 0x118) = *(double *)(deltaTime + 0x118) - (double)*(int32_t *)(intValue3 + 0xde8);
  *doublePtr16 = *doublePtr16 - (double)*(int32_t *)(intValue3 + 0xde0);
  *(double *)(deltaTime + 0x128) = *(double *)(deltaTime + 0x128) - (double)*(int32_t *)(intValue3 + 0xde4);
  *(double *)(deltaTime + 0x130) = *(double *)(deltaTime + 0x130) - (double)*(int32_t *)(intValue3 + 0xde8);
  floatValue8 = (float)intValue12 * 0.00011625745;
  *(float *)(deltaTime + 0x98) = floatValue8;
  *(float *)(deltaTime + 0x9c) = floatValue8;
  *(float *)(deltaTime + 0xa0) = floatValue8;
  DynCube_MoveBox((Terrain *)(uintptr_t)(intValue3), (DynCubeObj *)(uintptr_t)(deltaTime), (const Vec3d *)(uintptr_t)(doublePtr1), (const Vec3d *)(uintptr_t)(doublePtr18), (const Vec3d *)(uintptr_t)(doublePtr16));
  if ((((arg == (char *)0x0) || (*arg == '\0')) &&
      (uintPtr17 = *(uint32_t **)(deltaTime + 8), *uintPtr17 != 0)) && (uintPtr17 != (uint32_t *)0x0)) {
    do {
      ptrVal4 = (int32_t *)*uintPtr17;
      if (ptrVal4 == (int32_t *)0x0) {
        changedEvent = 0;
      }
      else {
        changedEvent = -(uint32_t)(*ptrVal4 != 0) & (uint32_t)ptrVal4;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = changedEvent;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      changedEvent = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr17[7]] != (CodePointer *)0x0
         ) {
        (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr17[7]])
                  (uintPtr17,arg);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr17 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr17 != (uint32_t *)0x0);
  }
  return;

}
