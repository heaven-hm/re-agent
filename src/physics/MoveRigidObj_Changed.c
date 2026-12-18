/*
 * Project I.G.I. (2000) - decompiled function 0051FD60
 *
 * Name      : MoveRigidObj_Changed
 * Module    : physics
 * Signature : void MoveRigidObj_Changed(MoveRigidObj * moveRigidObj, const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void MoveRigidObj_Changed(MoveRigidObj * moveRigidObj, const char * text)
{
  int32_t matrix = (int32_t)igi_guest_addr((const void *)(moveRigidObj));
  char * arg = (char *)igi_ptr((uintptr_t)(text));
  int32_t * ptrVal1;
  char charValue2;
  uint32_t find;
  uint32_t changedEvent;
  int32_t intValue5;
  float * floatPtr6;
  uint32_t * uintPtr7;
  uint32_t * uintPtr8;
  uint32_t * uintPtr9;
  uint32_t * uintPtr10;
  int32_t stackInt_4;

  stackInt_4 = 1;
  floatPtr6 = (float *)(matrix + 0x16c);
  uintPtr7 = (uint32_t *)(matrix + 0x138);
  do {
    charValue2 = Vec3d_Equal(uintPtr7,uintPtr7 + -0xc);
    if ((((charValue2 == '\0') || (floatPtr6[-6] != *floatPtr6)) || (floatPtr6[-4] != floatPtr6[2])) ||
       (floatPtr6[-2] != floatPtr6[4])) {
      uintPtr8 = uintPtr7 + -0xc;
      uintPtr10 = uintPtr7;
      for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
        *uintPtr10 = *uintPtr8;
        uintPtr8 = uintPtr8 + 1;
        uintPtr10 = uintPtr10 + 1;
      }
      *floatPtr6 = floatPtr6[-6];
      floatPtr6[2] = floatPtr6[-4];
      floatPtr6[4] = floatPtr6[-2];
      *(double *)(matrix + 0x1a0) = (double)stackInt_4;
    }
    uintPtr7 = uintPtr7 + -6;
    stackInt_4 = stackInt_4 + -1;
    floatPtr6 = floatPtr6 + -1;
  } while (-1 < stackInt_4);
  find = VirModel_Find((const char *)(uintptr_t)(matrix + 0x180));
  RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(matrix), (void **)(uintptr_t)(find));
  MoveRigidObj_Apply((MoveRigidObj *)(uintptr_t)(matrix), (RigidDynCubeObj *)(uintptr_t)(matrix), (char)(1));
  Task_DeleteChildren((Task *)(uintptr_t)(*(uint32_t *)(matrix + 0xe8)));
  RigidDynCubeObj_CreateMagicObjs(*(uint32_t *)(matrix + 0xe8),matrix,matrix);
  if (((arg == (char *)0x0) || (*arg == '\0')) &&
     ((uintPtr9 = *(uint32_t **)(matrix + 8), *uintPtr9 != 0 && (uintPtr9 != (uint32_t *)0x0)))) {
    do {
      ptrVal1 = (int32_t *)*uintPtr9;
      if (ptrVal1 == (int32_t *)0x0) {
        changedEvent = 0;
      }
      else {
        changedEvent = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = changedEvent;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      changedEvent = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr9[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr9[7]])(uintPtr9,0);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr9 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr9 != (uint32_t *)0x0);
  }
  VarString_Bind((VarString *)(uintptr_t)(matrix + 0x1b4), (Task *)(uintptr_t)(matrix));
  return;

}
