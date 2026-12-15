/*
 * Project I.G.I. (2000) - decompiled function 00422E40
 *
 * Name      : ModelViewBox_Changed
 * Module    : modelviewbox
 * Signature : uint32_t ModelViewBox_Changed(int32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.857, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "modelviewbox.h"

uint32_t ModelViewBox_Changed(int32_t arg1, uint32_t arg2)
{
  uint32_t uVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  int32_t iVal4;

  globalData_00b818ac = 0x3f000000;
  globalData_00b818b0 = 0x3f000000;
  globalData_00b818b4 = 0x3f000000;
  uVal1 = Param_GetChangedEvent();
  uVal2 = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal1 & 0xff) * 0x180 + (uVal2 & 0xffff)])(arg1,arg2);
  uVal3 = VirModel_Find(string_minefield_0053b868);
  *(uint32_t *)(arg1 + 0xc0) = uVal3;
  uVal3 = RigidDynCubeObj_GetType(0);
  iVal4 = Task_New(arg1,uVal3);
  *(uint32_t *)(iVal4 + 0x20) = 0;
  *(uint32_t *)(iVal4 + 0x28) = 0;
  *(uint32_t *)(iVal4 + 0x30) = 0;
  *(uint32_t *)(iVal4 + 0x24) = 0;
  *(uint32_t *)(iVal4 + 0x2c) = 0;
  *(uint32_t *)(iVal4 + 0x34) = 0;
  RigidDynCubeObj_Init
            (*(uint32_t *)(arg1 + 0x58),iVal4,*(uint32_t *)(arg1 + 0xc0));
  DynCube_ListAdd(*(uint32_t *)(arg1 + 0x58),iVal4,1);
  *(int32_t *)(arg1 + 0xc4) = iVal4;
  return;
}
