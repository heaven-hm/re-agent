/*
 * Project I.G.I. (2000) - decompiled function 00481C40
 *
 * Name      : ExplodeObject_ParamChangedHandler
 * Module    : fx
 * Signature : void ExplodeObject_ParamChangedHandler(ExplodeObject * explodeObject)
 * Evidence  : CFG gate PASS, structural score 0.889, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void ExplodeObject_ParamChangedHandler(ExplodeObject * explodeObject)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(explodeObject));
  float floatValue1;
  char charValue2;
  int32_t find;
  int32_t find2;
  uint32_t position;
  uint32_t uintValue6;
  uint32_t uintValue7;
  char * charPtr8;
  char * charPtr9;
  uint32_t * uintPtr10;
  char * charPtr11;
  uint32_t * uintPtr12;
  long double radius;
  char acStack_100 [128];
  uint8_t stackBytes_80 [128];

  charPtr9 = (char *)(object + 0x170);
  find = VirModel_Find((const char *)(uintptr_t)(charPtr9));
  find2 = VirModel_Find((const char *)(uintptr_t)(object + 0x180));
  if (((find == 0) && (*charPtr9 != '\0')) && (*(char *)(object + 0x171) != '*')) {
    Game_DataSymbolLoad(stackBytes_80,string_Model_s_not_available_0053bcac,charPtr9);
    uintValue6 = 0xffffffff;
    charPtr8 = charPtr9;
    do {
      charPtr11 = charPtr8;
      if (uintValue6 == 0) break;
      uintValue6 = uintValue6 - 1;
      charPtr11 = charPtr8 + 1;
      charValue2 = *charPtr8;
      charPtr8 = charPtr11;
    } while (charValue2 != '\0');
    uintValue6 = ~uintValue6;
    charPtr8 = charPtr11 + -uintValue6;
    charPtr11 = acStack_100;
    for (uintValue7 = uintValue6 >> 2; uintValue7 != 0; uintValue7 = uintValue7 - 1) {
      *(uint32_t *)charPtr11 = *(uint32_t *)charPtr8;
      charPtr8 = charPtr8 + 4;
      charPtr11 = charPtr11 + 4;
    }
    for (uintValue6 = uintValue6 & 3; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
      *charPtr11 = *charPtr8;
      charPtr8 = charPtr8 + 1;
      charPtr11 = charPtr11 + 1;
    }
    Game_DataSymbolLoad(charPtr9,string_s_0053bca0,acStack_100);
  }
  if (((find2 == 0) && (*(char *)(object + 0x180) != '\0')) && (*(char *)(object + 0x181) != '*'))
  {
    Game_DataSymbolLoad(stackBytes_80,string_Model_s_not_available_0053bcac,(char *)(object + 0x180));
    uintValue6 = 0xffffffff;
    charPtr9 = (char *)(object + 0x180);
    do {
      charPtr8 = charPtr9;
      if (uintValue6 == 0) break;
      uintValue6 = uintValue6 - 1;
      charPtr8 = charPtr9 + 1;
      charValue2 = *charPtr9;
      charPtr9 = charPtr8;
    } while (charValue2 != '\0');
    uintValue6 = ~uintValue6;
    charPtr9 = charPtr8 + -uintValue6;
    charPtr8 = acStack_100;
    for (uintValue7 = uintValue6 >> 2; uintValue7 != 0; uintValue7 = uintValue7 - 1) {
      *(uint32_t *)charPtr8 = *(uint32_t *)charPtr9;
      charPtr9 = charPtr9 + 4;
      charPtr8 = charPtr8 + 4;
    }
    for (uintValue6 = uintValue6 & 3; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
      *charPtr8 = *charPtr9;
      charPtr9 = charPtr9 + 1;
      charPtr8 = charPtr8 + 1;
    }
    Game_DataSymbolLoad(object + 0x180,string_s_0053bca0,acStack_100);
  }
  RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(object), (void **)(uintptr_t)(find));
  if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
    floatValue1 = *(float *)(object + 0xa0);
  }
  else {
    floatValue1 = *(float *)(object + 0x9c);
  }
  if (*(float *)(object + 0x98) <= floatValue1) {
    if (*(float *)(object + 0x9c) <= *(float *)(object + 0xa0)) {
      floatValue1 = *(float *)(object + 0xa0);
    }
    else {
      floatValue1 = *(float *)(object + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(object + 0x98);
  }
  radius = (long double)VirModel_GetRadius(*(uint32_t *)(object + 0x6c));
  DynCube_Move
            (*(uint32_t *)(object + 0x68),object,object + 0xf0,(float)(radius * (long double)floatValue1)
            );
  position = DynCubeObj_GetPosition(object);
  Sector_MoveObject(*(uint32_t *)(object + 0x68),object,position);
  position = *(uint32_t *)(object + 0x204);
  uintPtr10 = (uint32_t *)(object + 0x108);
  uintPtr12 = (uint32_t *)(object + 0x70);
  for (find = 10; find != 0; find = find + -1) {
    *uintPtr12 = *uintPtr10;
    uintPtr10 = uintPtr10 + 1;
    uintPtr12 = uintPtr12 + 1;
  }
  *(uint8_t *)(uintptr_t)(int64_t)((object + 0x1e4)) = 0;
  *(uint8_t *)(object + 400) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)((object + 0x1e8)) = 0;
  *(uint32_t *)(object + 500) = 0xffffffff;
  *(uint32_t *)(object + 0x1ec) = *(uint32_t *)(object + 0x1f0);
  *(uint32_t *)(object + 0x200) = position;
  VarString_Bind((VarString *)(uintptr_t)(object + 0x194), (Task *)(uintptr_t)(object));
  Switch_UpdateLocal((Switch *)(uintptr_t)(object));
  return;

}
