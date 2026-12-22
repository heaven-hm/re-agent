/*
 * Project I.G.I. (2000) - decompiled function 004452F0
 *
 * Name      : Switch_ParamsChanged
 * Module    : world
 * Signature : void Switch_ParamsChanged(Switch * switch2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Switch_ParamsChanged(Switch * switch2)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(switch2));
  float floatValue1;
  uint8_t uintValue2;
  uint32_t find;
  int32_t intValue4;
  uint32_t * uintPtr5;
  uint32_t * uintPtr6;
  long double radius;

  find = VirModel_Find((const char *)(uintptr_t)(text + 0x170));
  RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(text), (void **)(uintptr_t)(find));
  if (*(float *)(text + 0x9c) <= *(float *)(text + 0xa0)) {
    floatValue1 = *(float *)(text + 0xa0);
  }
  else {
    floatValue1 = *(float *)(text + 0x9c);
  }
  if (*(float *)(text + 0x98) <= floatValue1) {
    if (*(float *)(text + 0x9c) <= *(float *)(text + 0xa0)) {
      floatValue1 = *(float *)(text + 0xa0);
    }
    else {
      floatValue1 = *(float *)(text + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(text + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(text + 0x6c));
  DynCube_Move
            (*(uint32_t *)(text + 0x68),text,text + 0xf0,(float)(radius * (long double)floatValue1))
  ;
  find = DynCubeObj_GetPosition(text);
  Sector_MoveObject(*(uint32_t *)(text + 0x68),text,find);
  uintValue2 = *(uint8_t *)(text + 0x1c0);
  uintPtr5 = (uint32_t *)(text + 0x108);
  uintPtr6 = (uint32_t *)(text + 0x70);
  for (intValue4 = 10; intValue4 != 0; intValue4 = intValue4 + -1) {
    *uintPtr6 = *uintPtr5;
    uintPtr5 = uintPtr5 + 1;
    uintPtr6 = uintPtr6 + 1;
  }
  *(uint8_t *)(text + 0x1c1) = uintValue2;
  VarString_Bind((VarString *)(uintptr_t)(text + 0x1d0), (Task *)(uintptr_t)(text));
  Switch_UpdateLocal((Switch *)(uintptr_t)(text));
  return;

}
