/*
 * Project I.G.I. (2000) - decompiled function 0048B260
 *
 * Name      : AICombat_TryNode
 * Module    : ai
 * Signature : char AICombat_TryNode(HumanAI * humanAI, GraphNode * graphNode, char character, char character2)
 * Evidence  : CFG gate PASS, structural score 0.556, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

char AICombat_TryNode(HumanAI * humanAI, GraphNode * graphNode, char character, char character2)
{
  int32_t aiState = (int32_t)igi_guest_addr((const void *)(humanAI));
  uint32_t * node = (uint32_t *)igi_ptr((uintptr_t)(graphNode));
  int32_t visible = (int32_t)(character);
  int32_t check = (int32_t)(character2);
  double * doublePtr1;
  float floatValue2;
  float floatValue3;
  char charValue4;
  int32_t step;
  int32_t step2;
  int32_t step3;
  uint32_t uintValue8;
  double * doublePtr9;
  double * doublePtr10;
  uint32_t localVar_74;
  float localVar_70;
  int32_t localVar_6c;
  double localVar_68;
  double localVar_60;
  double localVar_58;
  double localVar_50;
  double localVar_48;
  double localVar_40;
  double localVar_38;
  float localVar_30;
  float localVar_2c;
  float localVar_24;
  float localVar_20;
  float localVar_18;
  float localVar_14;

  if (visible != '\0') {
    step = AIGraph_GetStep((AIGraph *)(uintptr_t)(node[0x4d]), (int)(*node), (int)(globalData_005c8bb4));
    step2 = AIGraph_GetStep((AIGraph *)(uintptr_t)(node[0x4d]), (int)(*node), (int)(globalData_005c8bac));
    step3 = AIGraph_GetStep((AIGraph *)(uintptr_t)(node[0x4d]), (int)(globalData_005c8bac), (int)(globalData_005c8bb4));
    if (step == 0) {
      return (char)(0);
    }
    if (step3 == 0) {
      return (char)(0);
    }
    if (step2 == 0) {
      return (char)(0);
    }
    if (*(float *)(step3 + 4) < *(float *)(step2 + 4) + *(float *)(step + 4)) {
      return (char)(0);
    }
  }
  step = NodeGrid_Find((int)(*(uint32_t *)(aiState + 0x3b68)), (int)(*node));
  if (step == 0) {
    if ((check == '\0') || (charValue4 = AICombat_CanSeeFrom((GraphNode *)(uintptr_t)(node), (HumanAI *)(uintptr_t)(aiState)), charValue4 != '\0')) {
      NodeGrid_GetSize((int *)(uintptr_t)(&localVar_74), (int *)(uintptr_t)(&localVar_6c), (Graph *)(uintptr_t)(*(uint32_t *)(aiState + 0x3b6c)), (int)(*node));
      localVar_70 = (float)-((int32_t)localVar_74 / 2);
      localVar_68 = (double)((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(localVar_68), 4)) << 32) | ((uint64_t)(-(localVar_6c / 2)) & 0xFFFFFFFFULL)));
      Graph_GetNodeMatrix(&localVar_30,node,1);
      Graph_GetNodePos((Vec3d *)(uintptr_t)(&localVar_48), (GraphNode *)(uintptr_t)(node));
      doublePtr1 = (double *)(aiState + 0x3eb0);
      *(uint32_t *)(aiState + 0x3ec0) = 0;
      *(uint32_t *)(aiState + 0x3ec4) = 0;
      floatValue2 = (float)(int32_t)localVar_70 * 8192.0;
      *doublePtr1 = (double)floatValue2;
      floatValue3 = (float)igi_subpiece32((const void *)&(localVar_68), 0) * 8192.0;
      localVar_68 = (double)floatValue3;
      *(double *)(aiState + 0x3eb8) = (double)floatValue3;
      localVar_70 = (float)node[9] * -4096.0;
      if ((floatValue2 < localVar_70) || (localVar_70 = (float)node[9] * 4096.0, localVar_70 < floatValue2)) {
        *doublePtr1 = (double)localVar_70;
      }
      if ((float)node[9] * -4096.0 <= floatValue3) {
        if ((float)node[9] * 4096.0 < floatValue3) {
          *(double *)(aiState + 0x3eb8) = (double)((float)node[9] * 4096.0);
        }
      }
      else {
        *(double *)(aiState + 0x3eb8) = (double)((float)node[9] * -4096.0);
      }
      step = *(int32_t *)(aiState + 0x3ea0);
      localVar_60 = (double)(localVar_30 * (float)*doublePtr1 +
                         localVar_2c * (float)*(double *)(aiState + 0x3eb8));
      localVar_58 = (double)(localVar_24 * (float)*doublePtr1 +
                         localVar_20 * (float)*(double *)(aiState + 0x3eb8));
      localVar_50 = (double)(localVar_18 * (float)*doublePtr1 +
                         localVar_14 * (float)*(double *)(aiState + 0x3eb8));
      doublePtr9 = &localVar_60;
      doublePtr10 = doublePtr1;
      for (step2 = 6; step2 != 0; step2 = step2 + -1) {
        *(uint32_t *)doublePtr10 = *(uint32_t *)doublePtr9;
        doublePtr9 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr9 + 4));
        doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
      }
      *doublePtr1 = localVar_48 + *doublePtr1;
      *(double *)(aiState + 0x3eb8) = localVar_40 + *(double *)(aiState + 0x3eb8);
      *(double *)(aiState + 0x3ec0) = localVar_38 + *(double *)(aiState + 0x3ec0);
      if (step != 0) {
        NodeGrid_Release((NodeGrid *)(uintptr_t)(step), (int)(*(uint32_t *)(aiState + 0x3ea4)), (int)(*(uint32_t *)(aiState + 0x3ea8)));
        *(uint32_t *)(aiState + 0x3ea0) = 0;
      }
      uintValue8 = NodeGrid_Acquire((Graph *)(uintptr_t)(*(uint32_t *)(aiState + 0x3b6c)), (int)(*node), (int)(0), (int)(0));
      *(uint32_t *)(aiState + 0x3ea0) = uintValue8;
      *(uint32_t *)(aiState + 0x3ea4) = 0;
      *(uint32_t *)(aiState + 0x3ea8) = 0;
      return (char)(1);
    }
  }
  else {
    if (step == *(int32_t *)(aiState + 0x3ea0)) {
      return (char)(1);
    }
    if ((*(int32_t *)(step + 0x10) < *(int32_t *)(step + 0x18) * *(int32_t *)(step + 0x14)) &&
       ((check == '\0' || (charValue4 = AICombat_CanSeeFrom((GraphNode *)(uintptr_t)(node), (HumanAI *)(uintptr_t)(aiState)), charValue4 != '\0')))) {
      globalData_005c8bb8 = globalData_005c8bb8 + 1;
      switch(globalData_005c8bb8) {
      case 1:
        localVar_74 = 0;
        if (0 < *(int32_t *)(step + 0x18)) {
          do {
            localVar_70 = *(float *)(step + 0x14);
            while (localVar_70 = (float)((int32_t)localVar_70 + -1), -1 < (int32_t)localVar_70) {
              charValue4 = AICombat_TryCell((HumanAI *)(uintptr_t)(aiState), (NodeGrid *)(uintptr_t)(step), (GraphNode *)(uintptr_t)(node), (int)(localVar_70), (int)(localVar_74));
              if (charValue4 != '\0') {
                return (char)(1);
              }
            }
            localVar_74 = localVar_74 + 1;
          } while ((int32_t)localVar_74 < *(int32_t *)(step + 0x18));
          return (char)(0);
        }
        break;
      case 2:
        localVar_70 = 0.0;
        if (0 < *(int32_t *)(step + 0x14)) {
          do {
            localVar_74 = *(uint32_t *)(step + 0x18);
            while (localVar_74 = localVar_74 - 1, -1 < (int32_t)localVar_74) {
              charValue4 = AICombat_TryCell((HumanAI *)(uintptr_t)(aiState), (NodeGrid *)(uintptr_t)(step), (GraphNode *)(uintptr_t)(node), (int)(localVar_70), (int)(localVar_74));
              if (charValue4 != '\0') {
                return (char)(1);
              }
            }
            localVar_70 = (float)((int32_t)localVar_70 + 1);
          } while ((int32_t)localVar_70 < *(int32_t *)(step + 0x14));
          return (char)(0);
        }
        break;
      case 3:
        localVar_74 = *(int32_t *)(step + 0x18) - 1;
        if (-1 < (int32_t)localVar_74) {
          do {
            localVar_70 = *(float *)(step + 0x14);
            while (localVar_70 = (float)((int32_t)localVar_70 + -1), -1 < (int32_t)localVar_70) {
              charValue4 = AICombat_TryCell((HumanAI *)(uintptr_t)(aiState), (NodeGrid *)(uintptr_t)(step), (GraphNode *)(uintptr_t)(node), (int)(localVar_70), (int)(localVar_74));
              if (charValue4 != '\0') {
                return (char)(1);
              }
            }
            localVar_74 = localVar_74 - 1;
          } while (-1 < (int32_t)localVar_74);
          return (char)(0);
        }
        break;
      default:
        globalData_005c8bb8 = 0;
      case 0:
        localVar_70 = 0.0;
        if (0 < *(int32_t *)(step + 0x14)) {
          do {
            localVar_74 = 0;
            if (0 < *(int32_t *)(step + 0x18)) {
              do {
                charValue4 = AICombat_TryCell((HumanAI *)(uintptr_t)(aiState), (NodeGrid *)(uintptr_t)(step), (GraphNode *)(uintptr_t)(node), (int)(localVar_70), (int)(localVar_74));
                if (charValue4 != '\0') {
                  return (char)(1);
                }
                localVar_74 = localVar_74 + 1;
              } while ((int32_t)localVar_74 < *(int32_t *)(step + 0x18));
            }
            localVar_70 = (float)((int32_t)localVar_70 + 1);
          } while ((int32_t)localVar_70 < *(int32_t *)(step + 0x14));
        }
      }
    }
  }
  return (char)(0);

}
