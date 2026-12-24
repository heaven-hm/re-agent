/*
 * Project I.G.I. (2000) - decompiled function 004ED010
 *
 * Name      : InputPort_InputHandler
 * Module    : inputport
 * Signature : void InputPort_InputHandler(InputState * inputState)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 4/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "inputport.h"

void InputPort_InputHandler(InputState * inputState)
{
  int32_t state_object = (int32_t)igi_guest_addr((const void *)(inputState));
  float axis_value;
  uint32_t binding_kind;
  int32_t entryOffset;
  uint32_t * binding;
  uint32_t pressed_mask;
  int32_t binding_count;
  float analog_w;
  float analog_x;
  float analog_z;
  float analog_y;

  entryOffset = globalData_00a5ef9c * 0xb0;
  pressed_mask = 0;
  binding_count = *(int32_t *)(&globalData_00bc20a4 + entryOffset);
  binding = *(uint32_t **)(&globalData_00bc20a8 + entryOffset);
  analog_x = 0.0;
  analog_y = 0.0;
  analog_z = 0.0;
  if (0 < binding_count) {
    do {
      binding_kind = binding[1];
      if (binding_kind == 1) {
        if ((*(uint8_t *)((int32_t)&globalData_00c28c62 + binding[2]) & 0x80) != 0) goto label_004ed081;
      }
      else {
        if (binding_kind == 2) {
          binding_kind = binding[2] & (&globalData_00bcaa20)[globalData_00a5ef9c * 10];
        }
        else {
          if (binding_kind != 3) goto label_004ed083;
          binding_kind = binding[2] & globalData_00c28f8c;
        }
        if (binding_kind != 0) {
label_004ed081:
          pressed_mask = pressed_mask | *binding;
        }
      }
label_004ed083:
      binding = binding + 3;
      binding_count = binding_count + -1;
    } while (binding_count != 0);
  }
  if (*(int32_t *)(&globalData_00bc20ac + entryOffset) == 2) {
    analog_x = (float)(&globalData_00bcaa0c)[globalData_00a5ef9c * 10];
    analog_y = (float)(&globalData_00bcaa18)[globalData_00a5ef9c * 10];
    analog_z = (float)(&globalData_00bcaa1c)[globalData_00a5ef9c * 10];
    analog_w = (float)(&globalData_00bcaa08)[globalData_00a5ef9c * 10];
  }
  else {
    analog_w = 0.0;
    if (*(int32_t *)(&globalData_00bc20ac + entryOffset) == 3) {
      analog_x = globalData_00c28f88;
      analog_w = _globalData_00c28f84;
    }
  }
  if ((pressed_mask & 0x10) == 0) {
    if ((pressed_mask & 0x20) == 0) {
      if (0.0 <= *(float *)(&globalData_00bc20b0 + entryOffset)) {
        if ((0.0 < *(float *)(&globalData_00bc20b0 + entryOffset)) &&
           (axis_value = *(float *)(&globalData_00bc20b0 + entryOffset),
           *(float *)(&globalData_00bc20b0 + entryOffset) = axis_value - *(float *)(&globalData_00bc20e0 + entryOffset),
           axis_value - *(float *)(&globalData_00bc20e0 + entryOffset) < 0.0)) goto label_004ed26f;
      }
      else {
        axis_value = *(float *)(&globalData_00bc20b0 + entryOffset);
        *(float *)(&globalData_00bc20b0 + entryOffset) = *(float *)(&globalData_00bc20e0 + entryOffset) + axis_value;
        if (0.0 < *(float *)(&globalData_00bc20e0 + entryOffset) + axis_value) {
label_004ed26f:
          *(uint32_t *)(&globalData_00bc20b0 + entryOffset) = 0;
        }
      }
    }
    else if (*(float *)(&globalData_00bc20c0 + entryOffset) <= *(float *)(&globalData_00bc20b0 + entryOffset)) {
      if ((*(float *)(&globalData_00bc20c0 + entryOffset) < *(float *)(&globalData_00bc20b0 + entryOffset)) &&
         (axis_value = *(float *)(&globalData_00bc20b0 + entryOffset),
         *(float *)(&globalData_00bc20b0 + entryOffset) = axis_value - *(float *)(&globalData_00bc20d0 + entryOffset),
         axis_value - *(float *)(&globalData_00bc20d0 + entryOffset) < *(float *)(&globalData_00bc20c0 + entryOffset))) {
        *(uint32_t *)(&globalData_00bc20b0 + entryOffset) = *(uint32_t *)(&globalData_00bc20c0 + entryOffset);
      }
    }
    else {
      axis_value = *(float *)(&globalData_00bc20b0 + entryOffset);
      *(float *)(&globalData_00bc20b0 + entryOffset) = *(float *)(&globalData_00bc20d0 + entryOffset) + axis_value;
      if (*(float *)(&globalData_00bc20c0 + entryOffset) < *(float *)(&globalData_00bc20d0 + entryOffset) + axis_value) {
        *(uint32_t *)(&globalData_00bc20b0 + entryOffset) = *(uint32_t *)(&globalData_00bc20c0 + entryOffset);
      }
    }
  }
  else if (-*(float *)(&globalData_00bc20c0 + entryOffset) <= *(float *)(&globalData_00bc20b0 + entryOffset)) {
    if (-*(float *)(&globalData_00bc20c0 + entryOffset) < *(float *)(&globalData_00bc20b0 + entryOffset)) {
      axis_value = *(float *)(&globalData_00bc20b0 + entryOffset);
      *(float *)(&globalData_00bc20b0 + entryOffset) = axis_value - *(float *)(&globalData_00bc20d0 + entryOffset);
      if (axis_value - *(float *)(&globalData_00bc20d0 + entryOffset) < -*(float *)(&globalData_00bc20c0 + entryOffset)) {
        *(float *)(&globalData_00bc20b0 + entryOffset) = -*(float *)(&globalData_00bc20c0 + entryOffset);
      }
    }
  }
  else {
    axis_value = *(float *)(&globalData_00bc20b0 + entryOffset);
    *(float *)(&globalData_00bc20b0 + entryOffset) = *(float *)(&globalData_00bc20d0 + entryOffset) + axis_value;
    if (-*(float *)(&globalData_00bc20c0 + entryOffset) < *(float *)(&globalData_00bc20d0 + entryOffset) + axis_value) {
      *(float *)(&globalData_00bc20b0 + entryOffset) = -*(float *)(&globalData_00bc20c0 + entryOffset);
    }
  }
  if ((pressed_mask & 0x40) == 0) {
    if ((pressed_mask & 0x80) == 0) {
      if (0.0 <= *(float *)(&globalData_00bc20b4 + entryOffset)) {
        if ((*(float *)(&globalData_00bc20b4 + entryOffset) <= 0.0) ||
           (axis_value = *(float *)(&globalData_00bc20b4 + entryOffset),
           *(float *)(&globalData_00bc20b4 + entryOffset) = axis_value - *(float *)(&globalData_00bc20e4 + entryOffset),
           0.0 <= axis_value - *(float *)(&globalData_00bc20e4 + entryOffset))) goto label_004ed420;
      }
      else {
        axis_value = *(float *)(&globalData_00bc20b4 + entryOffset);
        *(float *)(&globalData_00bc20b4 + entryOffset) = *(float *)(&globalData_00bc20e4 + entryOffset) + axis_value;
        if (*(float *)(&globalData_00bc20e4 + entryOffset) + axis_value <= 0.0) goto label_004ed420;
      }
      *(uint32_t *)(&globalData_00bc20b4 + entryOffset) = 0;
    }
    else if (*(float *)(&globalData_00bc20c0 + entryOffset) <= *(float *)(&globalData_00bc20b4 + entryOffset)) {
      if ((*(float *)(&globalData_00bc20c0 + entryOffset) < *(float *)(&globalData_00bc20b4 + entryOffset)) &&
         (axis_value = *(float *)(&globalData_00bc20b4 + entryOffset),
         *(float *)(&globalData_00bc20b4 + entryOffset) = axis_value - *(float *)(&globalData_00bc20d4 + entryOffset),
         axis_value - *(float *)(&globalData_00bc20d4 + entryOffset) < *(float *)(&globalData_00bc20c0 + entryOffset))) {
        *(uint32_t *)(&globalData_00bc20b4 + entryOffset) = *(uint32_t *)(&globalData_00bc20c0 + entryOffset);
      }
    }
    else {
      axis_value = *(float *)(&globalData_00bc20b4 + entryOffset);
      *(float *)(&globalData_00bc20b4 + entryOffset) = *(float *)(&globalData_00bc20d4 + entryOffset) + axis_value;
      if (*(float *)(&globalData_00bc20c0 + entryOffset) < *(float *)(&globalData_00bc20d4 + entryOffset) + axis_value) {
        *(uint32_t *)(&globalData_00bc20b4 + entryOffset) = *(uint32_t *)(&globalData_00bc20c0 + entryOffset);
      }
    }
  }
  else if (-*(float *)(&globalData_00bc20c0 + entryOffset) <= *(float *)(&globalData_00bc20b4 + entryOffset)) {
    if (-*(float *)(&globalData_00bc20c0 + entryOffset) < *(float *)(&globalData_00bc20b4 + entryOffset)) {
      axis_value = *(float *)(&globalData_00bc20b4 + entryOffset);
      *(float *)(&globalData_00bc20b4 + entryOffset) = axis_value - *(float *)(&globalData_00bc20d4 + entryOffset);
      if (axis_value - *(float *)(&globalData_00bc20d4 + entryOffset) < -*(float *)(&globalData_00bc20c0 + entryOffset)) {
        *(float *)(&globalData_00bc20b4 + entryOffset) = -*(float *)(&globalData_00bc20c0 + entryOffset);
      }
    }
  }
  else {
    axis_value = *(float *)(&globalData_00bc20b4 + entryOffset);
    *(float *)(&globalData_00bc20b4 + entryOffset) = *(float *)(&globalData_00bc20d4 + entryOffset) + axis_value;
    if (-*(float *)(&globalData_00bc20c0 + entryOffset) < *(float *)(&globalData_00bc20d4 + entryOffset) + axis_value) {
      *(float *)(&globalData_00bc20b4 + entryOffset) = -*(float *)(&globalData_00bc20c0 + entryOffset);
    }
  }
label_004ed420:
  analog_w = analog_w + *(float *)(&globalData_00bc20b0 + entryOffset);
  analog_x = analog_x + *(float *)(&globalData_00bc20b4 + entryOffset);
  if (-1.0 <= analog_w) {
    if (1.0 < analog_w) {
      analog_w = 1.0;
    }
  }
  else {
    analog_w = -1.0;
  }
  if (-1.0 <= analog_x) {
    if (1.0 < analog_x) {
      analog_x = 1.0;
    }
  }
  else {
    analog_x = -1.0;
  }
  analog_y = analog_y + *(float *)(&globalData_00bc20b8 + entryOffset);
  axis_value = *(float *)(&globalData_00bc20bc + entryOffset);
  if (0.0 <= analog_y) {
    if (1.0 < analog_y) {
      analog_y = 1.0;
    }
  }
  else {
    analog_y = 0.0;
  }
  *(float *)(state_object + 4) = analog_w;
  *(uint32_t *)(state_object + 0x1c) = pressed_mask;
  *(float *)(state_object + 0xc) = analog_y;
  *(float *)(state_object + 8) = analog_x;
  *(float *)(state_object + 0x10) = analog_z + axis_value;
  return;

}
