/*
 * Project I.G.I. (2000) - decompiled function 004526E0
 *
 * Name      : HumanAI_CheckSides
 * Module    : human
 * Signature : uint32_t HumanAI_CheckSides(int32_t aiState)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanAI_CheckSides(int32_t aiState)
{
  float floatValue1;
  float floatValue2;
  uint32_t uintValue3;
  float floatValue4;
  float floatValue5;
  double doubleValue6;
  char inNode;
  int32_t matrix;
  float * matrix2;
  double * position;
  double * doublePtr11;
  uint32_t uintValue12;
  uint32_t localVar_64;
  double localVar_50;
  double localVar_48;
  double localVar_40;
  double localVar_38;
  double localVar_30;
  double localVar_28;
  double localVar_20;
  double localVar_18;
  double localVar_10;

  uintValue3 = *(uint32_t *)(aiState + 0x14);
  localVar_64 = 3;
  localVar_50 = -12288.0;
  localVar_48 = 0.0;
  localVar_40 = 0.0;
  matrix = Human_GetMatrix((Human *)(uintptr_t)(uintValue3));
  floatValue1 = *(float *)(matrix + 8);
  floatValue4 = (float)localVar_40;
  matrix = Human_GetMatrix((Human *)(uintptr_t)(uintValue3));
  floatValue2 = *(float *)(matrix + 4);
  floatValue5 = (float)localVar_48;
  matrix2 = (float *)Human_GetMatrix((Human *)(uintptr_t)(uintValue3));
  localVar_20 = (double)(*matrix2 * (float)localVar_50 + floatValue2 * floatValue5 + floatValue1 * floatValue4);
  matrix = Human_GetMatrix((Human *)(uintptr_t)(uintValue3));
  floatValue1 = *(float *)(matrix + 0x14);
  floatValue4 = (float)localVar_40;
  matrix = Human_GetMatrix((Human *)(uintptr_t)(uintValue3));
  floatValue2 = *(float *)(matrix + 0x10);
  floatValue5 = (float)localVar_48;
  matrix = Human_GetMatrix((Human *)(uintptr_t)(uintValue3));
  localVar_18 = (double)(*(float *)(matrix + 0xc) * (float)localVar_50 + floatValue2 * floatValue5 + floatValue1 * floatValue4);
  matrix = Human_GetMatrix((Human *)(uintptr_t)(uintValue3));
  floatValue1 = *(float *)(matrix + 0x20);
  floatValue4 = (float)localVar_40;
  matrix = Human_GetMatrix((Human *)(uintptr_t)(uintValue3));
  floatValue2 = *(float *)(matrix + 0x1c);
  floatValue5 = (float)localVar_48;
  matrix = Human_GetMatrix((Human *)(uintptr_t)(uintValue3));
  doubleValue6 = localVar_20;
  floatValue1 = *(float *)(matrix + 0x18) * (float)localVar_50 + floatValue2 * floatValue5 + floatValue1 * floatValue4;
  localVar_10 = (double)floatValue1;
  position = &localVar_20;
  doublePtr11 = &localVar_50;
  for (matrix = 6; matrix != 0; matrix = matrix + -1) {
    *(uint32_t *)doublePtr11 = *(uint32_t *)position;
    position = (double *)(uintptr_t)(int64_t)(((int32_t)position + 4));
    doublePtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr11 + 4));
  }
  position = &localVar_20;
  doublePtr11 = &localVar_38;
  for (matrix = 6; matrix != 0; matrix = matrix + -1) {
    *(uint32_t *)doublePtr11 = *(uint32_t *)position;
    position = (double *)(uintptr_t)(int64_t)(((int32_t)position + 4));
    doublePtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr11 + 4));
  }
  localVar_30 = -localVar_30;
  localVar_28 = (double)floatValue1;
  localVar_38 = -doubleValue6;
  position = (double *)DynCubeObj_GetPosition(uintValue3);
  localVar_50 = localVar_50 + *position;
  matrix = DynCubeObj_GetPosition(uintValue3);
  localVar_48 = localVar_48 + *(double *)(matrix + 8);
  matrix = DynCubeObj_GetPosition(uintValue3);
  localVar_40 = localVar_40 + *(double *)(matrix + 0x10);
  position = (double *)DynCubeObj_GetPosition(uintValue3);
  localVar_38 = localVar_38 + *position;
  matrix = DynCubeObj_GetPosition(uintValue3);
  localVar_30 = localVar_30 + *(double *)(matrix + 8);
  matrix = DynCubeObj_GetPosition(uintValue3);
  localVar_28 = localVar_28 + *(double *)(matrix + 0x10);
  matrix = Graph_GetNode((Graph *)(uintptr_t)(*(uint32_t *)(aiState + 0x3b6c)), (int)(*(uint32_t *)(uintptr_t)(int64_t)((aiState + 0x3e2c))));
  if (matrix == 0) {
    return 0;
  }
  inNode = Graph_IsInNode(&localVar_50,matrix,0,0,0);
  uintValue12 = 2;
  if (inNode != '\0') {
    uintValue12 = localVar_64;
  }
  inNode = Graph_IsInNode(&localVar_38,matrix,0,0,0);
  if (inNode == '\0') {
    uintValue12 = uintValue12 & 0xfffffffd;
  }
  return uintValue12;
}
