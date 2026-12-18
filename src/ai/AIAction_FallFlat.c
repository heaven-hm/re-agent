/*
 * Project I.G.I. (2000) - decompiled function 0044D2C0
 *
 * Name      : AIAction_FallFlat
 * Module    : ai
 * Signature : ScriptValue * AIAction_FallFlat(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

ScriptValue * AIAction_FallFlat(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint32_t data = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(dataPtr2));
  char criteria;
  uint32_t node;
  uint32_t stairCriteria;
  int32_t current;
  uint8_t ** uintPtrPtr5;
  long double argReal;
  uint8_t * stackPtrArray_18 [6];

  node = Graph_GetNode((Graph *)(uintptr_t)(*(uint32_t *)(globalData_005bda58 + 0x3b6c)), (int)(*(uint32_t *)(uintptr_t)(int64_t)((globalData_005bda58 + 0x3e2c))));
  stairCriteria = AIGraph_GetStairCriteria();
  criteria = GraphNode_HasCriteria(node,stairCriteria);
  if (criteria != '\0') {
    stackPtrArray_18[0] = (uint8_t *)0x2;
    stackPtrArray_18[2] = (uint8_t *)0x0;
    stackPtrArray_18[3] = (uint8_t *)0x40000000;
    stackPtrArray_18[4] = &globalData_00567c74;
    uintPtrPtr5 = stackPtrArray_18;
    for (current = 6; current != 0; current = current + -1) {
      *out = *uintPtrPtr5;
      uintPtrPtr5 = uintPtrPtr5 + 1;
      out = out + 1;
    }
    return (ScriptValue *)igi_guest_ptr((uint32_t)(0));
  }
  current = AIEvent_GetCurrent();
  if ((*(int32_t **)(current + 0x2c) != (int32_t *)0x0) && (current = **(int32_t **)(current + 0x2c), current != 0)) {
    node = DynCubeObj_GetPosition(*(uint32_t *)(globalData_005bda58 + 0x14));
    node = DynCubeObj_GetPosition(current,node);
    argReal = (long double)Vec3d_Distance((const Vec3d *)(uintptr_t)(node), (const Vec3d *)(uintptr_t)(node));
    if (argReal < (long double)*(double *)(globalData_005bda58 + 0x3db8)) {
      stackPtrArray_18[0] = (uint8_t *)0x2;
      stackPtrArray_18[2] = (uint8_t *)0x0;
      stackPtrArray_18[3] = (uint8_t *)0x40000000;
      stackPtrArray_18[4] = &globalData_00567c74;
      uintPtrPtr5 = stackPtrArray_18;
      for (current = 6; current != 0; current = current + -1) {
        *out = *uintPtrPtr5;
        uintPtrPtr5 = uintPtrPtr5 + 1;
        out = out + 1;
      }
      return (ScriptValue *)igi_guest_ptr((uint32_t)(0));
    }
  }
  current = HumanAI_AllocParam((HumanAI *)(uintptr_t)(globalData_005bda58));
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(0));
  *(float *)(current + 8) = (float)argReal;
  node = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(1));
  HumanAI_PushAction(AIFallFlat_Start,current,node);
  stackPtrArray_18[0] = (uint8_t *)0x2;
  stackPtrArray_18[2] = (uint8_t *)0x0;
  stackPtrArray_18[3] = (uint8_t *)0x40000000;
  stackPtrArray_18[4] = &globalData_00567c74;
  uintPtrPtr5 = stackPtrArray_18;
  for (current = 6; current != 0; current = current + -1) {
    *out = *uintPtrPtr5;
    uintPtrPtr5 = uintPtrPtr5 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
