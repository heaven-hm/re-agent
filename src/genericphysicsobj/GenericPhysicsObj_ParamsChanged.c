/*
 * Project I.G.I. (2000) - decompiled function 0043EC80
 *
 * Name      : GenericPhysicsObj_ParamsChanged
 * Module    : genericphysicsobj
 * Signature : void GenericPhysicsObj_ParamsChanged(PhysObj * physObj)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "genericphysicsobj.h"

void GenericPhysicsObj_ParamsChanged(PhysObj * physObj)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(physObj));
  char * charPtr1;
  float floatValue2;
  char charValue3;
  uint32_t find;
  int32_t find2;
  uint32_t uintValue6;
  uint32_t uintValue7;
  uint32_t * uintPtr8;
  char * charPtr9;
  uint32_t * uintPtr10;
  char * charPtr11;
  long double radius;
  char acStack_100 [128];
  uint8_t stackBytes_80 [128];

  charPtr1 = (char *)(object + 0x154);
  uintPtr8 = (uint32_t *)(object + 0x18c);
  uintPtr10 = (uint32_t *)(object + 0x70);
  for (find2 = 10; find2 != 0; find2 = find2 + -1) {
    *uintPtr10 = *uintPtr8;
    uintPtr8 = uintPtr8 + 1;
    uintPtr10 = uintPtr10 + 1;
  }
  find2 = VirModel_Find((const char *)(uintptr_t)(charPtr1));
  if (find2 == 0) {
    if ((*charPtr1 != '\0') && (*(char *)(object + 0x155) != '*')) {
      Game_DataSymbolLoad(stackBytes_80,string_Model_s_not_available_0053bcac,charPtr1);
      uintValue6 = 0xffffffff;
      charPtr9 = charPtr1;
      do {
        charPtr11 = charPtr9;
        if (uintValue6 == 0) break;
        uintValue6 = uintValue6 - 1;
        charPtr11 = charPtr9 + 1;
        charValue3 = *charPtr9;
        charPtr9 = charPtr11;
      } while (charValue3 != '\0');
      uintValue6 = ~uintValue6;
      charPtr9 = charPtr11 + -uintValue6;
      charPtr11 = acStack_100;
      for (uintValue7 = uintValue6 >> 2; uintValue7 != 0; uintValue7 = uintValue7 - 1) {
        *(uint32_t *)charPtr11 = *(uint32_t *)charPtr9;
        charPtr9 = charPtr9 + 4;
        charPtr11 = charPtr11 + 4;
      }
      for (uintValue6 = uintValue6 & 3; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
        *charPtr11 = *charPtr9;
        charPtr9 = charPtr9 + 1;
        charPtr11 = charPtr11 + 1;
      }
      Game_DataSymbolLoad(charPtr1,string_s_0053bca0,acStack_100);
    }
  }
  else {
    RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(object), (void **)(uintptr_t)(find2));
    find = PhysicsObjType_Find((const char *)(uintptr_t)(charPtr1));
    PhysicsObj_SetPhysType((PhysObj *)(uintptr_t)(object), (PhysType *)(uintptr_t)(find));
  }
  *(uint32_t *)(object + 0x108) = *(uint32_t *)(object + 0x180);
  *(uint32_t *)(object + 0x10c) = *(uint32_t *)(object + 0x184);
  *(uint32_t *)(object + 0x110) = *(uint32_t *)(object + 0x188);
  Body_Update((Body *)(uintptr_t)(object + 0xf0));
  if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
    floatValue2 = *(float *)(object + 0xa0);
  }
  else {
    floatValue2 = *(float *)(object + 0x9c);
  }
  if (*(float *)(object + 0x98) <= floatValue2) {
    if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
      floatValue2 = *(float *)(object + 0xa0);
    }
    else {
      floatValue2 = *(float *)(object + 0x9c);
    }
  }
  else {
    floatValue2 = *(float *)(object + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(object + 0x6c));
  find = Game_GetWorld(object,object + 0x168,(float)(radius * (long double)floatValue2));
  DynCube_Move(find);
  return;

}
