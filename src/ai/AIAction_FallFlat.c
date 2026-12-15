/*
 * Project I.G.I. (2000) - decompiled function 0044D2C0
 *
 * Name      : AIAction_FallFlat
 * Module    : ai
 * Signature : uint32_t AIAction_FallFlat(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t AIAction_FallFlat(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  char cVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint8_t ** uPtrPtr5;
  long double fVal6;
  uint8_t * stackPtrArr_18 [6];

  uVal2 = Graph_GetNode(*(uint32_t *)(globalData_005bda58 + 0x3b6c),
                        *(uint32_t *)(uintptr_t)(int64_t)((globalData_005bda58 + 0x3e2c)));
  uVal3 = AIGraph_GetStairCriteria();
  cVal1 = GraphNode_HasCriteria(uVal2,uVal3);
  if (cVal1 != '\0') {
    stackPtrArr_18[0] = (uint8_t *)0x2;
    stackPtrArr_18[2] = (uint8_t *)0x0;
    stackPtrArr_18[3] = (uint8_t *)0x40000000;
    stackPtrArr_18[4] = &globalData_00567c74;
    uPtrPtr5 = stackPtrArr_18;
    for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
      *arg1 = *uPtrPtr5;
      uPtrPtr5 = uPtrPtr5 + 1;
      arg1 = arg1 + 1;
    }
    return;
  }
  iVal4 = AIEvent_GetCurrent();
  if ((*(int32_t **)(iVal4 + 0x2c) != (int32_t *)0x0) && (iVal4 = **(int32_t **)(iVal4 + 0x2c), iVal4 != 0)) {
    uVal2 = DynCubeObj_GetPosition(*(uint32_t *)(globalData_005bda58 + 0x14));
    uVal2 = DynCubeObj_GetPosition(iVal4,uVal2);
    fVal6 = (long double)Vec3d_Distance(uVal2);
    if (fVal6 < (long double)*(double *)(globalData_005bda58 + 0x3db8)) {
      stackPtrArr_18[0] = (uint8_t *)0x2;
      stackPtrArr_18[2] = (uint8_t *)0x0;
      stackPtrArr_18[3] = (uint8_t *)0x40000000;
      stackPtrArr_18[4] = &globalData_00567c74;
      uPtrPtr5 = stackPtrArr_18;
      for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
        *arg1 = *uPtrPtr5;
        uPtrPtr5 = uPtrPtr5 + 1;
        arg1 = arg1 + 1;
      }
      return;
    }
  }
  iVal4 = HumanAI_AllocParam(globalData_005bda58);
  fVal6 = (long double)Script_GetArgReal(arg3,0);
  *(float *)(iVal4 + 8) = (float)fVal6;
  uVal2 = Script_GetArgInt(arg3,1);
  HumanAI_PushAction(AIFallFlat_Start,iVal4,uVal2);
  stackPtrArr_18[0] = (uint8_t *)0x2;
  stackPtrArr_18[2] = (uint8_t *)0x0;
  stackPtrArr_18[3] = (uint8_t *)0x40000000;
  stackPtrArr_18[4] = &globalData_00567c74;
  uPtrPtr5 = stackPtrArr_18;
  for (iVal4 = 6; iVal4 != 0; iVal4 = iVal4 + -1) {
    *arg1 = *uPtrPtr5;
    uPtrPtr5 = uPtrPtr5 + 1;
    arg1 = arg1 + 1;
  }
  return;
}
