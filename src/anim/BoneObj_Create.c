/*
 * Project I.G.I. (2000) - decompiled function 004D2D60
 *
 * Name      : BoneObj_Create
 * Module    : anim
 * Signature : void BoneObj_Create(BoneObj * boneObj, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void BoneObj_Create(BoneObj * boneObj, int intValue)
{
  int32_t * object = (int32_t *)igi_ptr((uintptr_t)(boneObj));
  int32_t type = (int32_t)(intValue);
  int32_t * ptrVal1;
  char mode;
  int32_t alloc;
  uint32_t localVar_84 [30];
  int32_t localVar_c;
  uint32_t localVar_8;

  *object = type;
  ptrVal1 = &globalData_00a542f0 + type * 3;
  object[1] = 0;
  localVar_c = 0;
  localVar_8 = 0;
  localVar_84[0] = 0xffffffff;
  if (*ptrVal1 == 0) {
    object[2] = 0;
    Error_Show((const char *)(uintptr_t)(string_Failed_to_create_boneobj_of_type_00548514), type);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  mode = Mem_GetMode();
  alloc = *ptrVal1;
  if (mode == '\0') {
    Mem_SetDefaultMode();
  }
  alloc = Mem_Alloc(alloc * 0x84,4);
  object[2] = alloc;
  if (mode == '\0') {
    Mem_ClearMode();
  }
  globalData_00a5467c = object[2];
  globalData_00a54638 = ptrVal1;
  BoneObj_Build((Bone *)(uintptr_t)(localVar_84), (int)(0xffffffff));
  for (; localVar_c != 0; localVar_c = *((int32_t *)igi_ptr((uintptr_t)((localVar_c + 0x7c))))) {
    *((uint32_t *)igi_ptr((uintptr_t)((localVar_c + 0x74)))) = 0;
  }
  return;

}
