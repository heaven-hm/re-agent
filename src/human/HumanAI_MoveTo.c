/*
 * Project I.G.I. (2000) - decompiled function 004518E0
 *
 * Name      : HumanAI_MoveTo
 * Module    : human
 * Signature : uint32_t HumanAI_MoveTo(int32_t arg1, int32_t arg2, uint32_t *arg3, int32_t arg4)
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

uint32_t HumanAI_MoveTo(int32_t arg1, int32_t arg2, uint32_t *arg3, int32_t arg4)
{
  char cVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  uint32_t uVal5;
  int32_t * ptrVal6;
  int32_t iVal7;
  uint32_t uVal8;
  int32_t iVal9;
  int32_t iVal10;
  double * dPtr11;
  uint32_t * uPtr12;
  bool bVal13;
  long double fVal14;
  long double fVal15;
  int32_t local_12c;
  double local_110;
  double local_108;
  uint32_t local_100;
  uint32_t stackU_fc;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  double local_d0;
  double local_c8;
  double local_c0;
  uint32_t local_b8;
  uint32_t local_b4;
  double local_b0;
  double local_a8;
  double local_a0;
  double local_98;
  double local_90;
  double local_80;
  double local_78;
  double local_70;
  uint8_t local_68 [24];
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  uint8_t local_20 [28];

label_004518f2:
  do {
    uVal5 = *(uint32_t *)(arg1 + 0x3b6c);
    local_12c = -1;
    if (*(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e30)) == arg2) {
      do {
        iVal3 = HumanAI_MoveStep(arg1);
        while (iVal3 != 0) {
          if (iVal3 == 1) {
            return 0;
          }
          if (iVal3 == 2) {
            HumanAI_ClearMove(arg1);
            *(uint32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e30)) = 0xffffffff;
            return 1;
          }
        }
      } while( true );
    }
    if (arg4 != '\0') {
      if (*(int32_t *)(arg1 + 0x3ea0) != 0) {
        NodeGrid_Release(*(int32_t *)(arg1 + 0x3ea0),*(uint32_t *)(arg1 + 0x3ea4),
                         *(uint32_t *)(arg1 + 0x3ea4));
        *(uint32_t *)(arg1 + 0x3ea0) = 0;
      }
      if (arg3 == (uint32_t *)0x0) {
        uVal2 = Graph_GetNode(*(uint32_t *)(arg1 + 0x3b6c),arg2);
        Graph_GetNodePos(local_20,uVal2);
        uVal2 = NodeGrid_Place(arg1 + 0x3ea4,arg1 + 0x3ea8,arg1 + 0x3eb0,uVal5,arg2,
                               local_20);
      }
      else {
        uVal2 = NodeGrid_Place(arg1 + 0x3ea4,arg1 + 0x3ea8,arg1 + 0x3eb0,uVal5,arg2,
                               arg3);
      }
      *(uint32_t *)(arg1 + 0x3ea0) = uVal2;
    }
    if ((*(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e2c)) != -1) &&
       (iVal3 = Graph_GetNode(*(uint32_t *)(arg1 + 0x3b6c),*(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e2c))),
       iVal3 != 0)) {
      uVal2 = DynCubeObj_GetPosition(*(uint32_t *)(arg1 + 0x14),iVal3,0x33333333,0x3fd33333,0);
      cVal1 = Graph_IsInNode(uVal2);
      if (cVal1 == '\0') {
        Graph_GetNodePos(local_68,iVal3);
        uVal2 = DynCubeObj_GetPosition(*(uint32_t *)(arg1 + 0x14));
        fVal14 = (long double)Vec3d_Distance(local_68,uVal2);
        local_12c = *(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e2c));
        uPtr4 = *(uint32_t **)(arg1 + 0xe0);
        for (uPtr12 = (uint32_t *)**(uint32_t **)(arg1 + 0xe0); uPtr12 != (uint32_t *)0x0
            ; uPtr12 = (uint32_t *)*uPtr12) {
          if (uPtr4[9] != local_12c) {
            iVal3 = uPtr4[9];
            if ((iVal3 == -1) ||
               (iVal9 = Graph_GetNode(*(uint32_t *)(arg1 + 0x3b6c),iVal3), iVal9 == 0)) break;
            uVal2 = DynCubeObj_GetPosition
                              (*(uint32_t *)(arg1 + 0x14),iVal9,0x33333333,0x3fd33333,0);
            cVal1 = Graph_IsInNode(uVal2);
            if (cVal1 == '\0') {
              if (iVal3 == arg2) {
                Graph_GetNodePos(local_68,iVal9);
                uVal2 = DynCubeObj_GetPosition(*(uint32_t *)(arg1 + 0x14));
                fVal15 = (long double)Vec3d_Distance(local_68,uVal2);
                if ((long double)(double)fVal14 <= fVal15) break;
              }
              else {
                iVal9 = AIGraph_GetStep(*(uint32_t *)(arg1 + 0x3b6c),iVal3,arg2);
                if (iVal9 == 0) {
                  Warning_Show(string_ERROR_IN_ROUTENET_d_to_d_or_0053df78,local_12c,arg2,iVal3,
                               arg2);
                  break;
                }
                if ((float)fVal14 <= *(float *)(iVal9 + 4)) break;
              }
            }
            local_12c = iVal3;
            break;
          }
          uPtr4 = uPtr12;
        }
      }
    }
    HumanAI_ClearMove(arg1);
    *(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e30)) = arg2;
    if (local_12c == -1) {
      local_12c = *(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e2c));
    }
    else {
      iVal3 = HumanAI_NewMoveItem(arg1);
      uVal2 = Graph_GetNode(*(uint32_t *)(arg1 + 0x3b6c),local_12c);
      if (iVal3 == 0) goto label_0045205d;
      Graph_GetNodePos(&local_98,uVal2);
      uPtr4 = (uint32_t *)DynCubeObj_GetPosition(*(uint32_t *)(arg1 + 0x14));
      dPtr11 = &local_38;
      for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
        *(uint32_t *)dPtr11 = *uPtr4;
        uPtr4 = uPtr4 + 1;
        dPtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr11 + 4));
      }
      local_c8 = local_98 - local_38;
      local_c0 = local_90 - local_30;
      local_b8 = 0;
      local_b4 = 0;
      Graph_EdgePoint(iVal3 + 8,uVal2,&local_98,&local_c8,0);
      *(uint32_t *)(iVal3 + 0x20) = 0;
      *(int32_t *)(iVal3 + 0x24) = local_12c;
    }
    if (local_12c == arg2) {
      if (arg3 == (uint32_t *)0x0) {
        iVal3 = HumanAI_NewMoveItem(arg1);
        uVal5 = Graph_GetNode(*(uint32_t *)(arg1 + 0x3b6c),arg2);
        if (iVal3 != 0) {
          Graph_GetNodePos(iVal3 + 8,uVal5);
          *(uint32_t *)(iVal3 + 0x20) = 0;
          *(int32_t *)(iVal3 + 0x24) = arg2;
          goto label_004518f2;
        }
      }
      else {
        iVal3 = HumanAI_NewMoveItem(arg1);
        if (iVal3 != 0) {
          uPtr4 = arg3;
          uPtr12 = (uint32_t *)(iVal3 + 8);
          for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
            *uPtr12 = *uPtr4;
            uPtr4 = uPtr4 + 1;
            uPtr12 = uPtr12 + 1;
          }
          *(uint32_t *)(iVal3 + 0x20) = 0;
          *(int32_t *)(iVal3 + 0x24) = arg2;
          goto label_004518f2;
        }
      }
label_0045205d:
      Warning_Show(string_Not_enough_items_in_movement_que_0053def8);
      return 0;
    }
    do {
      ptrVal6 = (int32_t *)AIGraph_GetStep(uVal5,local_12c,arg2);
      if (ptrVal6 == (int32_t *)0x0) {
        Warning_Show(string_Error_in_graph_d_routenet_Node_0053df4c,*(uint32_t *)(arg1 + 0x3b68),
                     local_12c,arg2);
        return 0;
      }
      iVal3 = Graph_GetNode(uVal5,local_12c);
      iVal9 = Graph_GetNode(uVal5,*ptrVal6);
      if (iVal9 == 0) {
        Warning_Show(string_Error_in_graph_d_nodenet_Node_0053df1c,*(uint32_t *)(arg1 + 0x3b68),
                     *ptrVal6);
        return 0;
      }
      if (*ptrVal6 == arg2) {
        bVal13 = false;
        Graph_GetNodePos(&local_110,iVal9);
        if (arg3 != (uint32_t *)0x0) {
          iVal7 = HumanAI_NewMoveItem(arg1);
          if (iVal7 == 0) goto label_0045205d;
          Graph_GetNodePos(&local_50,iVal3);
          local_80 = local_110 - local_50;
          local_78 = local_108 - local_48;
          local_70 = (double)((uint64_t)(((uint64_t)(stackU_fc) << 32) | ((uint64_t)(local_100) & 0xFFFFFFFFULL))) - local_40;
          Graph_EdgePoint(iVal7 + 8,iVal9,&local_110,&local_80,0);
          uVal8 = AIGraph_GetDoorCriteria();
          if (((*(uint32_t *)(iVal3 + 0x30) & uVal8) == 0) ||
             (uVal8 = AIGraph_GetDoorCriteria(), (*(uint32_t *)(iVal9 + 0x30) & uVal8) == 0)) {
            *(uint32_t *)(iVal7 + 0x20) = 0;
          }
          else {
            *(uint32_t *)(iVal7 + 0x20) = 1;
          }
          *(int32_t *)(iVal7 + 0x24) = *ptrVal6;
          cVal1 = Graph_IsInNode(arg3,iVal9,0x33333333,0x3fd33333,0);
          bVal13 = cVal1 != '\0';
        }
        iVal7 = HumanAI_NewMoveItem(arg1);
        if (iVal7 == 0) goto label_0045205d;
        *(uint32_t *)(iVal7 + 0x20) = 0;
        iVal10 = 6;
        if (bVal13) {
          uPtr4 = arg3;
          uPtr12 = (uint32_t *)(iVal7 + 8);
          for (; iVal10 != 0; iVal10 = iVal10 + -1) {
            *uPtr12 = *uPtr4;
            uPtr4 = uPtr4 + 1;
            uPtr12 = uPtr12 + 1;
          }
          *(uint32_t *)(iVal7 + 0x18) = local_100;
          *(uint32_t *)(iVal7 + 0x1c) = stackU_fc;
          *(int32_t *)(iVal7 + 0x24) = *ptrVal6;
        }
        else {
          dPtr11 = &local_110;
          uPtr4 = (uint32_t *)(iVal7 + 8);
          for (; iVal10 != 0; iVal10 = iVal10 + -1) {
            *uPtr4 = *(uint32_t *)dPtr11;
            dPtr11 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr11 + 4));
            uPtr4 = uPtr4 + 1;
          }
          uVal8 = AIGraph_GetDoorCriteria();
          if (((*(uint32_t *)(iVal3 + 0x30) & uVal8) != 0) &&
             (uVal8 = AIGraph_GetDoorCriteria(), (*(uint32_t *)(iVal9 + 0x30) & uVal8) != 0)) {
            *(uint32_t *)(iVal7 + 0x20) = 1;
          }
          *(int32_t *)(iVal7 + 0x24) = *ptrVal6;
        }
      }
      else {
        Graph_GetNodePos(&local_e0,iVal3);
        Graph_GetNodePos(&local_b0,iVal9);
        local_f8 = local_b0 - local_e0;
        local_f0 = local_a8 - local_d8;
        local_e8 = local_a0 - local_d0;
        if (local_12c == *(int32_t *)(uintptr_t)(int64_t)((arg1 + 0x3e2c))) {
          cVal1 = Graph_IsInNode(arg1 + 0x20,iVal3,0x33333333,0x3fd33333,0);
          if (cVal1 != '\0') {
            iVal7 = HumanAI_NewMoveItem(arg1);
            if (iVal7 == 0) goto label_0045205d;
            Graph_EdgePoint(iVal7 + 8,iVal3,&local_e0,&local_f8,1);
            *(uint32_t *)(iVal7 + 0x20) = 0;
            *(int32_t *)(iVal7 + 0x24) = local_12c;
            uVal8 = AIGraph_GetDoorCriteria();
            if ((*(uint32_t *)(iVal3 + 0x30) & uVal8) != 0) {
              uVal8 = AIGraph_GetDoorCriteria();
              uVal8 = *(uint32_t *)(iVal9 + 0x30) & uVal8;
              goto joined_r0x00451f82;
            }
          }
        }
        else {
          iVal7 = HumanAI_NewMoveItem(arg1);
          if (iVal7 == 0) goto label_0045205d;
          Graph_EdgePoint(iVal7 + 8,iVal3,&local_e0,&local_f8,1);
          *(uint32_t *)(iVal7 + 0x20) = 0;
          *(int32_t *)(iVal7 + 0x24) = local_12c;
          uVal8 = AIGraph_GetDoorCriteria();
          if ((*(uint32_t *)(iVal3 + 0x30) & uVal8) != 0) {
            uVal8 = AIGraph_GetDoorCriteria();
            uVal8 = *(uint32_t *)(iVal9 + 0x30) & uVal8;
joined_r0x00451f82:
            if (uVal8 != 0) {
              *(uint32_t *)(iVal7 + 0x20) = 1;
            }
          }
        }
        iVal3 = HumanAI_NewMoveItem(arg1);
        if (iVal3 == 0) goto label_0045205d;
        Graph_EdgePoint(iVal3 + 8,iVal9,&local_b0,&local_f8,0);
        *(uint32_t *)(iVal3 + 0x20) = 0;
        *(int32_t *)(iVal3 + 0x24) = *ptrVal6;
      }
      local_12c = *ptrVal6;
    } while (local_12c != arg2);
  } while( true );
}
