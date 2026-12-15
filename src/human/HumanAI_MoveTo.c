/*
 * Project I.G.I. (2000) - decompiled function 004518E0
 *
 * Name      : HumanAI_MoveTo
 * Module    : human
 * Signature : uint32_t HumanAI_MoveTo(int32_t aiState, int32_t dest, uint32_t * position, int32_t replan)
 * Evidence  : CFG gate PASS, structural score 0.929, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanAI_MoveTo(int32_t aiState, int32_t dest, uint32_t * position, int32_t replan)
{
  char inNode;
  uint32_t node;
  int32_t node2;
  uint32_t * position2;
  uint32_t node3;
  int32_t * ptrVal6;
  int32_t intValue7;
  uint32_t doorCriteria;
  int32_t step;
  int32_t intValue10;
  double * doublePtr11;
  uint32_t * uintPtr12;
  bool byteValue13;
  long double floatValue14;
  long double floatValue15;
  int32_t localVar_12c;
  double localVar_110;
  double localVar_108;
  uint32_t localVar_100;
  uint32_t stackUint_fc;
  double localVar_f8;
  double localVar_f0;
  double localVar_e8;
  double localVar_e0;
  double localVar_d8;
  double localVar_d0;
  double localVar_c8;
  double localVar_c0;
  uint32_t localVar_b8;
  uint32_t localVar_b4;
  double localVar_b0;
  double localVar_a8;
  double localVar_a0;
  double localVar_98;
  double localVar_90;
  double localVar_80;
  double localVar_78;
  double localVar_70;
  uint8_t localVar_68 [24];
  double localVar_50;
  double localVar_48;
  double localVar_40;
  double localVar_38;
  double localVar_30;
  uint8_t localVar_20 [28];

label_004518f2:
  do {
    node3 = *(uint32_t *)(aiState + 0x3b6c);
    localVar_12c = -1;
    if (*(int32_t *)(uintptr_t)(int64_t)((aiState + 0x3e30)) == dest) {
      do {
        node2 = HumanAI_MoveStep(aiState);
        while (node2 != 0) {
          if (node2 == 1) {
            return 0;
          }
          if (node2 == 2) {
            HumanAI_ClearMove(aiState);
            *(uint32_t *)(uintptr_t)(int64_t)((aiState + 0x3e30)) = 0xffffffff;
            return 1;
          }
        }
      } while( true );
    }
    if (replan != '\0') {
      if (*(int32_t *)(aiState + 0x3ea0) != 0) {
        NodeGrid_Release(*(int32_t *)(aiState + 0x3ea0),*(uint32_t *)(aiState + 0x3ea4),
                         *(uint32_t *)(aiState + 0x3ea4));
        *(uint32_t *)(aiState + 0x3ea0) = 0;
      }
      if (position == (uint32_t *)0x0) {
        node = Graph_GetNode(*(uint32_t *)(aiState + 0x3b6c),dest);
        Graph_GetNodePos(localVar_20,node);
        node = NodeGrid_Place(aiState + 0x3ea4,aiState + 0x3ea8,aiState + 0x3eb0,node3,dest,
                               localVar_20);
      }
      else {
        node = NodeGrid_Place(aiState + 0x3ea4,aiState + 0x3ea8,aiState + 0x3eb0,node3,dest,
                               position);
      }
      *(uint32_t *)(aiState + 0x3ea0) = node;
    }
    if ((*(int32_t *)(uintptr_t)(int64_t)((aiState + 0x3e2c)) != -1) &&
       (node2 = Graph_GetNode(*(uint32_t *)(aiState + 0x3b6c),*(int32_t *)(uintptr_t)(int64_t)((aiState + 0x3e2c))),
       node2 != 0)) {
      node = DynCubeObj_GetPosition(*(uint32_t *)(aiState + 0x14),node2,0x33333333,0x3fd33333,0);
      inNode = Graph_IsInNode(node);
      if (inNode == '\0') {
        Graph_GetNodePos(localVar_68,node2);
        node = DynCubeObj_GetPosition(*(uint32_t *)(aiState + 0x14));
        floatValue14 = (long double)Vec3d_Distance(localVar_68,node);
        localVar_12c = *(int32_t *)(uintptr_t)(int64_t)((aiState + 0x3e2c));
        position2 = *(uint32_t **)(aiState + 0xe0);
        for (uintPtr12 = (uint32_t *)**(uint32_t **)(aiState + 0xe0); uintPtr12 != (uint32_t *)0x0
            ; uintPtr12 = (uint32_t *)*uintPtr12) {
          if (position2[9] != localVar_12c) {
            node2 = position2[9];
            if ((node2 == -1) ||
               (step = Graph_GetNode(*(uint32_t *)(aiState + 0x3b6c),node2), step == 0)) break;
            node = DynCubeObj_GetPosition
                              (*(uint32_t *)(aiState + 0x14),step,0x33333333,0x3fd33333,0);
            inNode = Graph_IsInNode(node);
            if (inNode == '\0') {
              if (node2 == dest) {
                Graph_GetNodePos(localVar_68,step);
                node = DynCubeObj_GetPosition(*(uint32_t *)(aiState + 0x14));
                floatValue15 = (long double)Vec3d_Distance(localVar_68,node);
                if ((long double)(double)floatValue14 <= floatValue15) break;
              }
              else {
                step = AIGraph_GetStep(*(uint32_t *)(aiState + 0x3b6c),node2,dest);
                if (step == 0) {
                  Warning_Show(string_ERROR_IN_ROUTENET_d_to_d_or_0053df78,localVar_12c,dest,node2,
                               dest);
                  break;
                }
                if ((float)floatValue14 <= *(float *)(step + 4)) break;
              }
            }
            localVar_12c = node2;
            break;
          }
          position2 = uintPtr12;
        }
      }
    }
    HumanAI_ClearMove(aiState);
    *(int32_t *)(uintptr_t)(int64_t)((aiState + 0x3e30)) = dest;
    if (localVar_12c == -1) {
      localVar_12c = *(int32_t *)(uintptr_t)(int64_t)((aiState + 0x3e2c));
    }
    else {
      node2 = HumanAI_NewMoveItem(aiState);
      node = Graph_GetNode(*(uint32_t *)(aiState + 0x3b6c),localVar_12c);
      if (node2 == 0) goto label_0045205d;
      Graph_GetNodePos(&localVar_98,node);
      position2 = (uint32_t *)DynCubeObj_GetPosition(*(uint32_t *)(aiState + 0x14));
      doublePtr11 = &localVar_38;
      for (step = 6; step != 0; step = step + -1) {
        *(uint32_t *)doublePtr11 = *position2;
        position2 = position2 + 1;
        doublePtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr11 + 4));
      }
      localVar_c8 = localVar_98 - localVar_38;
      localVar_c0 = localVar_90 - localVar_30;
      localVar_b8 = 0;
      localVar_b4 = 0;
      Graph_EdgePoint(node2 + 8,node,&localVar_98,&localVar_c8,0);
      *(uint32_t *)(node2 + 0x20) = 0;
      *(int32_t *)(node2 + 0x24) = localVar_12c;
    }
    if (localVar_12c == dest) {
      if (position == (uint32_t *)0x0) {
        node2 = HumanAI_NewMoveItem(aiState);
        node3 = Graph_GetNode(*(uint32_t *)(aiState + 0x3b6c),dest);
        if (node2 != 0) {
          Graph_GetNodePos(node2 + 8,node3);
          *(uint32_t *)(node2 + 0x20) = 0;
          *(int32_t *)(node2 + 0x24) = dest;
          goto label_004518f2;
        }
      }
      else {
        node2 = HumanAI_NewMoveItem(aiState);
        if (node2 != 0) {
          position2 = position;
          uintPtr12 = (uint32_t *)(node2 + 8);
          for (step = 6; step != 0; step = step + -1) {
            *uintPtr12 = *position2;
            position2 = position2 + 1;
            uintPtr12 = uintPtr12 + 1;
          }
          *(uint32_t *)(node2 + 0x20) = 0;
          *(int32_t *)(node2 + 0x24) = dest;
          goto label_004518f2;
        }
      }
label_0045205d:
      Warning_Show(string_Not_enough_items_in_movement_que_0053def8);
      return 0;
    }
    do {
      ptrVal6 = (int32_t *)AIGraph_GetStep(node3,localVar_12c,dest);
      if (ptrVal6 == (int32_t *)0x0) {
        Warning_Show(string_Error_in_graph_d_routenet_Node_0053df4c,*(uint32_t *)(aiState + 0x3b68),
                     localVar_12c,dest);
        return 0;
      }
      node2 = Graph_GetNode(node3,localVar_12c);
      step = Graph_GetNode(node3,*ptrVal6);
      if (step == 0) {
        Warning_Show(string_Error_in_graph_d_nodenet_Node_0053df1c,*(uint32_t *)(aiState + 0x3b68),
                     *ptrVal6);
        return 0;
      }
      if (*ptrVal6 == dest) {
        byteValue13 = false;
        Graph_GetNodePos(&localVar_110,step);
        if (position != (uint32_t *)0x0) {
          intValue7 = HumanAI_NewMoveItem(aiState);
          if (intValue7 == 0) goto label_0045205d;
          Graph_GetNodePos(&localVar_50,node2);
          localVar_80 = localVar_110 - localVar_50;
          localVar_78 = localVar_108 - localVar_48;
          localVar_70 = (double)((uint64_t)(((uint64_t)(stackUint_fc) << 32) | ((uint64_t)(localVar_100) & 0xFFFFFFFFULL))) - localVar_40;
          Graph_EdgePoint(intValue7 + 8,step,&localVar_110,&localVar_80,0);
          doorCriteria = AIGraph_GetDoorCriteria();
          if (((*(uint32_t *)(node2 + 0x30) & doorCriteria) == 0) ||
             (doorCriteria = AIGraph_GetDoorCriteria(), (*(uint32_t *)(step + 0x30) & doorCriteria) == 0)) {
            *(uint32_t *)(intValue7 + 0x20) = 0;
          }
          else {
            *(uint32_t *)(intValue7 + 0x20) = 1;
          }
          *(int32_t *)(intValue7 + 0x24) = *ptrVal6;
          inNode = Graph_IsInNode(position,step,0x33333333,0x3fd33333,0);
          byteValue13 = inNode != '\0';
        }
        intValue7 = HumanAI_NewMoveItem(aiState);
        if (intValue7 == 0) goto label_0045205d;
        *(uint32_t *)(intValue7 + 0x20) = 0;
        intValue10 = 6;
        if (byteValue13) {
          position2 = position;
          uintPtr12 = (uint32_t *)(intValue7 + 8);
          for (; intValue10 != 0; intValue10 = intValue10 + -1) {
            *uintPtr12 = *position2;
            position2 = position2 + 1;
            uintPtr12 = uintPtr12 + 1;
          }
          *(uint32_t *)(intValue7 + 0x18) = localVar_100;
          *(uint32_t *)(intValue7 + 0x1c) = stackUint_fc;
          *(int32_t *)(intValue7 + 0x24) = *ptrVal6;
        }
        else {
          doublePtr11 = &localVar_110;
          position2 = (uint32_t *)(intValue7 + 8);
          for (; intValue10 != 0; intValue10 = intValue10 + -1) {
            *position2 = *(uint32_t *)doublePtr11;
            doublePtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr11 + 4));
            position2 = position2 + 1;
          }
          doorCriteria = AIGraph_GetDoorCriteria();
          if (((*(uint32_t *)(node2 + 0x30) & doorCriteria) != 0) &&
             (doorCriteria = AIGraph_GetDoorCriteria(), (*(uint32_t *)(step + 0x30) & doorCriteria) != 0)) {
            *(uint32_t *)(intValue7 + 0x20) = 1;
          }
          *(int32_t *)(intValue7 + 0x24) = *ptrVal6;
        }
      }
      else {
        Graph_GetNodePos(&localVar_e0,node2);
        Graph_GetNodePos(&localVar_b0,step);
        localVar_f8 = localVar_b0 - localVar_e0;
        localVar_f0 = localVar_a8 - localVar_d8;
        localVar_e8 = localVar_a0 - localVar_d0;
        if (localVar_12c == *(int32_t *)(uintptr_t)(int64_t)((aiState + 0x3e2c))) {
          inNode = Graph_IsInNode(aiState + 0x20,node2,0x33333333,0x3fd33333,0);
          if (inNode != '\0') {
            intValue7 = HumanAI_NewMoveItem(aiState);
            if (intValue7 == 0) goto label_0045205d;
            Graph_EdgePoint(intValue7 + 8,node2,&localVar_e0,&localVar_f8,1);
            *(uint32_t *)(intValue7 + 0x20) = 0;
            *(int32_t *)(intValue7 + 0x24) = localVar_12c;
            doorCriteria = AIGraph_GetDoorCriteria();
            if ((*(uint32_t *)(node2 + 0x30) & doorCriteria) != 0) {
              doorCriteria = AIGraph_GetDoorCriteria();
              doorCriteria = *(uint32_t *)(step + 0x30) & doorCriteria;
              goto joined_r0x00451f82;
            }
          }
        }
        else {
          intValue7 = HumanAI_NewMoveItem(aiState);
          if (intValue7 == 0) goto label_0045205d;
          Graph_EdgePoint(intValue7 + 8,node2,&localVar_e0,&localVar_f8,1);
          *(uint32_t *)(intValue7 + 0x20) = 0;
          *(int32_t *)(intValue7 + 0x24) = localVar_12c;
          doorCriteria = AIGraph_GetDoorCriteria();
          if ((*(uint32_t *)(node2 + 0x30) & doorCriteria) != 0) {
            doorCriteria = AIGraph_GetDoorCriteria();
            doorCriteria = *(uint32_t *)(step + 0x30) & doorCriteria;
joined_r0x00451f82:
            if (doorCriteria != 0) {
              *(uint32_t *)(intValue7 + 0x20) = 1;
            }
          }
        }
        node2 = HumanAI_NewMoveItem(aiState);
        if (node2 == 0) goto label_0045205d;
        Graph_EdgePoint(node2 + 8,step,&localVar_b0,&localVar_f8,0);
        *(uint32_t *)(node2 + 0x20) = 0;
        *(int32_t *)(node2 + 0x24) = *ptrVal6;
      }
      localVar_12c = *ptrVal6;
    } while (localVar_12c != dest);
  } while( true );
}
