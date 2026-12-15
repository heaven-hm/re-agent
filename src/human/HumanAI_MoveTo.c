/*
 * Project I.G.I. (2000) - decompiled function 004518E0
 *
 * Name      : HumanAI_MoveTo
 * Module    : human
 * Signature : uint32_t HumanAI_MoveTo(int32_t parameter1,int32_t parameter2,uint32_t *parameter3,char parameter4)
 * Evidence  : CFG gate PASS, structural score 0.929, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanAI_MoveTo(int32_t parameter1,int32_t parameter2,uint32_t *parameter3,char parameter4)
{
  char characterValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  uint32_t unsignedValue5;
  int32_t *pointerValue6;
  int32_t integerValue7;
  uint32_t unsignedValue8;
  int32_t integerValue9;
  int32_t integerValue10;
  double *doublePointer11;
  uint32_t *unsignedPointer12;
  bool byteValue13;
  long double floatValue14;
  long double floatValue15;
  int32_t localValue_12c;
  double localValue_110;
  double localValue_108;
  uint32_t localValue_100;
  uint32_t stackUnsignedValue_fc;
  double localValue_f8;
  double localValue_f0;
  double localValue_e8;
  double localValue_e0;
  double localValue_d8;
  double localValue_d0;
  double localValue_c8;
  double localValue_c0;
  uint32_t localValue_b8;
  uint32_t localValue_b4;
  double localValue_b0;
  double localValue_a8;
  double localValue_a0;
  double localValue_98;
  double localValue_90;
  double localValue_80;
  double localValue_78;
  double localValue_70;
  uint8_t localValue_68 [24];
  double localValue_50;
  double localValue_48;
  double localValue_40;
  double localValue_38;
  double localValue_30;
  uint8_t localValue_20 [28];

label_004518f2:
  do {
    unsignedValue5 = *(uint32_t *)(parameter1 + 0x3b6c);
    localValue_12c = -1;
    if (*(int32_t *)(parameter1 + 0x3e30) == parameter2) {
      do {
        integerValue3 = HumanAI_MoveStep(parameter1);
        while (integerValue3 != 0) {
          if (integerValue3 == 1) {
            return 0;
          }
          if (integerValue3 == 2) {
            HumanAI_ClearMove(parameter1);
            *(uint32_t *)(parameter1 + 0x3e30) = 0xffffffff;
            return 1;
          }
        }
      } while( true );
    }
    if (parameter4 != '\0') {
      if (*(int32_t *)(parameter1 + 0x3ea0) != 0) {
        NodeGrid_Release(*(int32_t *)(parameter1 + 0x3ea0),*(uint32_t *)(parameter1 + 0x3ea4),
                         *(uint32_t *)(parameter1 + 0x3ea4));
        *(uint32_t *)(parameter1 + 0x3ea0) = 0;
      }
      if (parameter3 == (uint32_t *)0x0) {
        unsignedValue2 = Graph_GetNode(*(uint32_t *)(parameter1 + 0x3b6c),parameter2);
        Graph_GetNodePos(localValue_20,unsignedValue2);
        unsignedValue2 = NodeGrid_Place(parameter1 + 0x3ea4,parameter1 + 0x3ea8,parameter1 + 0x3eb0,unsignedValue5,parameter2,
                               localValue_20);
      }
      else {
        unsignedValue2 = NodeGrid_Place(parameter1 + 0x3ea4,parameter1 + 0x3ea8,parameter1 + 0x3eb0,unsignedValue5,parameter2,
                               parameter3);
      }
      *(uint32_t *)(parameter1 + 0x3ea0) = unsignedValue2;
    }
    if ((*(int32_t *)(parameter1 + 0x3e2c) != -1) &&
       (integerValue3 = Graph_GetNode(*(uint32_t *)(parameter1 + 0x3b6c),*(int32_t *)(parameter1 + 0x3e2c)),
       integerValue3 != 0)) {
      unsignedValue2 = DynCubeObj_GetPosition(*(uint32_t *)(parameter1 + 0x14),integerValue3,0x33333333,0x3fd33333,0);
      characterValue1 = Graph_IsInNode(unsignedValue2);
      if (characterValue1 == '\0') {
        Graph_GetNodePos(localValue_68,integerValue3);
        unsignedValue2 = DynCubeObj_GetPosition(*(uint32_t *)(parameter1 + 0x14));
        floatValue14 = (long double)Vec3d_Distance(localValue_68,unsignedValue2);
        localValue_12c = *(int32_t *)(parameter1 + 0x3e2c);
        unsignedPointer4 = *(uint32_t **)(parameter1 + 0xe0);
        for (unsignedPointer12 = (uint32_t *)**(uint32_t **)(parameter1 + 0xe0); unsignedPointer12 != (uint32_t *)0x0
            ; unsignedPointer12 = (uint32_t *)*unsignedPointer12) {
          if (unsignedPointer4[9] != localValue_12c) {
            integerValue3 = unsignedPointer4[9];
            if ((integerValue3 == -1) ||
               (integerValue9 = Graph_GetNode(*(uint32_t *)(parameter1 + 0x3b6c),integerValue3), integerValue9 == 0)) break;
            unsignedValue2 = DynCubeObj_GetPosition
                              (*(uint32_t *)(parameter1 + 0x14),integerValue9,0x33333333,0x3fd33333,0);
            characterValue1 = Graph_IsInNode(unsignedValue2);
            if (characterValue1 == '\0') {
              if (integerValue3 == parameter2) {
                Graph_GetNodePos(localValue_68,integerValue9);
                unsignedValue2 = DynCubeObj_GetPosition(*(uint32_t *)(parameter1 + 0x14));
                floatValue15 = (long double)Vec3d_Distance(localValue_68,unsignedValue2);
                if ((long double)(double)floatValue14 <= floatValue15) break;
              }
              else {
                integerValue9 = AIGraph_GetStep(*(uint32_t *)(parameter1 + 0x3b6c),integerValue3,parameter2);
                if (integerValue9 == 0) {
                  Warning_Show(string_ERROR_IN_ROUTENET_d_to_d_or_0053df78,localValue_12c,parameter2,integerValue3,
                               parameter2);
                  break;
                }
                if ((float)floatValue14 <= *(float *)(integerValue9 + 4)) break;
              }
            }
            localValue_12c = integerValue3;
            break;
          }
          unsignedPointer4 = unsignedPointer12;
        }
      }
    }
    HumanAI_ClearMove(parameter1);
    *(int32_t *)(parameter1 + 0x3e30) = parameter2;
    if (localValue_12c == -1) {
      localValue_12c = *(int32_t *)(parameter1 + 0x3e2c);
    }
    else {
      integerValue3 = HumanAI_NewMoveItem(parameter1);
      unsignedValue2 = Graph_GetNode(*(uint32_t *)(parameter1 + 0x3b6c),localValue_12c);
      if (integerValue3 == 0) goto label_0045205d;
      Graph_GetNodePos(&localValue_98,unsignedValue2);
      unsignedPointer4 = (uint32_t *)DynCubeObj_GetPosition(*(uint32_t *)(parameter1 + 0x14));
      doublePointer11 = &localValue_38;
      for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
        *(uint32_t *)doublePointer11 = *unsignedPointer4;
        unsignedPointer4 = unsignedPointer4 + 1;
        doublePointer11 = (double *)((int32_t)doublePointer11 + 4);
      }
      localValue_c8 = localValue_98 - localValue_38;
      localValue_c0 = localValue_90 - localValue_30;
      localValue_b8 = 0;
      localValue_b4 = 0;
      Graph_EdgePoint(integerValue3 + 8,unsignedValue2,&localValue_98,&localValue_c8,0);
      *(uint32_t *)(integerValue3 + 0x20) = 0;
      *(int32_t *)(integerValue3 + 0x24) = localValue_12c;
    }
    if (localValue_12c == parameter2) {
      if (parameter3 == (uint32_t *)0x0) {
        integerValue3 = HumanAI_NewMoveItem(parameter1);
        unsignedValue5 = Graph_GetNode(*(uint32_t *)(parameter1 + 0x3b6c),parameter2);
        if (integerValue3 != 0) {
          Graph_GetNodePos(integerValue3 + 8,unsignedValue5);
          *(uint32_t *)(integerValue3 + 0x20) = 0;
          *(int32_t *)(integerValue3 + 0x24) = parameter2;
          goto label_004518f2;
        }
      }
      else {
        integerValue3 = HumanAI_NewMoveItem(parameter1);
        if (integerValue3 != 0) {
          unsignedPointer4 = parameter3;
          unsignedPointer12 = (uint32_t *)(integerValue3 + 8);
          for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
            *unsignedPointer12 = *unsignedPointer4;
            unsignedPointer4 = unsignedPointer4 + 1;
            unsignedPointer12 = unsignedPointer12 + 1;
          }
          *(uint32_t *)(integerValue3 + 0x20) = 0;
          *(int32_t *)(integerValue3 + 0x24) = parameter2;
          goto label_004518f2;
        }
      }
label_0045205d:
      Warning_Show(string_Not_enough_items_in_movement_que_0053def8);
      return 0;
    }
    do {
      pointerValue6 = (int32_t *)AIGraph_GetStep(unsignedValue5,localValue_12c,parameter2);
      if (pointerValue6 == (int32_t *)0x0) {
        Warning_Show(string_Error_in_graph_d_routenet_Node_0053df4c,*(uint32_t *)(parameter1 + 0x3b68),
                     localValue_12c,parameter2);
        return 0;
      }
      integerValue3 = Graph_GetNode(unsignedValue5,localValue_12c);
      integerValue9 = Graph_GetNode(unsignedValue5,*pointerValue6);
      if (integerValue9 == 0) {
        Warning_Show(string_Error_in_graph_d_nodenet_Node_0053df1c,*(uint32_t *)(parameter1 + 0x3b68),
                     *pointerValue6);
        return 0;
      }
      if (*pointerValue6 == parameter2) {
        byteValue13 = false;
        Graph_GetNodePos(&localValue_110,integerValue9);
        if (parameter3 != (uint32_t *)0x0) {
          integerValue7 = HumanAI_NewMoveItem(parameter1);
          if (integerValue7 == 0) goto label_0045205d;
          Graph_GetNodePos(&localValue_50,integerValue3);
          localValue_80 = localValue_110 - localValue_50;
          localValue_78 = localValue_108 - localValue_48;
          localValue_70 = (double)((uint64_t)(((uint64_t)(stackUnsignedValue_fc) << 32) | ((uint64_t)(localValue_100) & 0xFFFFFFFFULL))) - localValue_40;
          Graph_EdgePoint(integerValue7 + 8,integerValue9,&localValue_110,&localValue_80,0);
          unsignedValue8 = AIGraph_GetDoorCriteria();
          if (((*(uint32_t *)(integerValue3 + 0x30) & unsignedValue8) == 0) ||
             (unsignedValue8 = AIGraph_GetDoorCriteria(), (*(uint32_t *)(integerValue9 + 0x30) & unsignedValue8) == 0)) {
            *(uint32_t *)(integerValue7 + 0x20) = 0;
          }
          else {
            *(uint32_t *)(integerValue7 + 0x20) = 1;
          }
          *(int32_t *)(integerValue7 + 0x24) = *pointerValue6;
          characterValue1 = Graph_IsInNode(parameter3,integerValue9,0x33333333,0x3fd33333,0);
          byteValue13 = characterValue1 != '\0';
        }
        integerValue7 = HumanAI_NewMoveItem(parameter1);
        if (integerValue7 == 0) goto label_0045205d;
        *(uint32_t *)(integerValue7 + 0x20) = 0;
        integerValue10 = 6;
        if (byteValue13) {
          unsignedPointer4 = parameter3;
          unsignedPointer12 = (uint32_t *)(integerValue7 + 8);
          for (; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
            *unsignedPointer12 = *unsignedPointer4;
            unsignedPointer4 = unsignedPointer4 + 1;
            unsignedPointer12 = unsignedPointer12 + 1;
          }
          *(uint32_t *)(integerValue7 + 0x18) = localValue_100;
          *(uint32_t *)(integerValue7 + 0x1c) = stackUnsignedValue_fc;
          *(int32_t *)(integerValue7 + 0x24) = *pointerValue6;
        }
        else {
          doublePointer11 = &localValue_110;
          unsignedPointer4 = (uint32_t *)(integerValue7 + 8);
          for (; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
            *unsignedPointer4 = *(uint32_t *)doublePointer11;
            doublePointer11 = (double *)((int32_t)doublePointer11 + 4);
            unsignedPointer4 = unsignedPointer4 + 1;
          }
          unsignedValue8 = AIGraph_GetDoorCriteria();
          if (((*(uint32_t *)(integerValue3 + 0x30) & unsignedValue8) != 0) &&
             (unsignedValue8 = AIGraph_GetDoorCriteria(), (*(uint32_t *)(integerValue9 + 0x30) & unsignedValue8) != 0)) {
            *(uint32_t *)(integerValue7 + 0x20) = 1;
          }
          *(int32_t *)(integerValue7 + 0x24) = *pointerValue6;
        }
      }
      else {
        Graph_GetNodePos(&localValue_e0,integerValue3);
        Graph_GetNodePos(&localValue_b0,integerValue9);
        localValue_f8 = localValue_b0 - localValue_e0;
        localValue_f0 = localValue_a8 - localValue_d8;
        localValue_e8 = localValue_a0 - localValue_d0;
        if (localValue_12c == *(int32_t *)(parameter1 + 0x3e2c)) {
          characterValue1 = Graph_IsInNode(parameter1 + 0x20,integerValue3,0x33333333,0x3fd33333,0);
          if (characterValue1 != '\0') {
            integerValue7 = HumanAI_NewMoveItem(parameter1);
            if (integerValue7 == 0) goto label_0045205d;
            Graph_EdgePoint(integerValue7 + 8,integerValue3,&localValue_e0,&localValue_f8,1);
            *(uint32_t *)(integerValue7 + 0x20) = 0;
            *(int32_t *)(integerValue7 + 0x24) = localValue_12c;
            unsignedValue8 = AIGraph_GetDoorCriteria();
            if ((*(uint32_t *)(integerValue3 + 0x30) & unsignedValue8) != 0) {
              unsignedValue8 = AIGraph_GetDoorCriteria();
              unsignedValue8 = *(uint32_t *)(integerValue9 + 0x30) & unsignedValue8;
              goto joined_r0x00451f82;
            }
          }
        }
        else {
          integerValue7 = HumanAI_NewMoveItem(parameter1);
          if (integerValue7 == 0) goto label_0045205d;
          Graph_EdgePoint(integerValue7 + 8,integerValue3,&localValue_e0,&localValue_f8,1);
          *(uint32_t *)(integerValue7 + 0x20) = 0;
          *(int32_t *)(integerValue7 + 0x24) = localValue_12c;
          unsignedValue8 = AIGraph_GetDoorCriteria();
          if ((*(uint32_t *)(integerValue3 + 0x30) & unsignedValue8) != 0) {
            unsignedValue8 = AIGraph_GetDoorCriteria();
            unsignedValue8 = *(uint32_t *)(integerValue9 + 0x30) & unsignedValue8;
joined_r0x00451f82:
            if (unsignedValue8 != 0) {
              *(uint32_t *)(integerValue7 + 0x20) = 1;
            }
          }
        }
        integerValue3 = HumanAI_NewMoveItem(parameter1);
        if (integerValue3 == 0) goto label_0045205d;
        Graph_EdgePoint(integerValue3 + 8,integerValue9,&localValue_b0,&localValue_f8,0);
        *(uint32_t *)(integerValue3 + 0x20) = 0;
        *(int32_t *)(integerValue3 + 0x24) = *pointerValue6;
      }
      localValue_12c = *pointerValue6;
    } while (localValue_12c != parameter2);
  } while( true );
}
