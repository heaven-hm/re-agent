/*
 * Project I.G.I. (2000) - decompiled function 004520C0
 *
 * Name      : Graph_EdgePoint
 * Module    : graph
 * Signature : void Graph_EdgePoint(Vec3d * vec3D, GraphNode * graphNode, const Vec3d * vec3D2, const Vec3d * dir, char character)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graph.h"

void Graph_EdgePoint(Vec3d * vec3D, GraphNode * graphNode, const Vec3d * vec3D2, const Vec3d * dir, char character)
{
  double * out = (double *)igi_ptr((uintptr_t)(vec3D));
  int32_t node = (int32_t)igi_guest_addr((const void *)(graphNode));
  double * count = (double *)igi_ptr((uintptr_t)(vec3D2));
  double * direction = (double *)igi_ptr((uintptr_t)(dir));
  int32_t add = (int32_t)(character);
  double doubleValue1;
  double doubleValue2;
  double doubleValue3;
  char zero;
  int32_t intValue5;

  doubleValue1 = (double)(*(float *)(node + 0x24) * 4096.0);
  zero = Vec3d_IsZero(direction);
  if (zero == '\0') {
    if ((doubleValue1 < *direction) || (*direction < -doubleValue1)) {
      doubleValue2 = doubleValue1 / *direction;
      if (doubleValue2 < 0.0) {
        doubleValue2 = -doubleValue2;
      }
      doubleValue2 = doubleValue2 * direction[1];
      doubleValue3 = doubleValue2;
      if (doubleValue2 < 0.0) {
        doubleValue3 = -doubleValue2;
      }
      if (doubleValue3 <= doubleValue1) {
        if (*direction < 0.0) {
          doubleValue1 = -doubleValue1;
        }
        *out = doubleValue1;
        *(uint32_t *)(out + 2) = 0;
        out[1] = doubleValue2;
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)out + 0x14)) = 0;
        if (add == '\0') {
          *out = *count - doubleValue1;
          out[1] = count[1] - doubleValue2;
          *(uint32_t *)(out + 2) = *(uint32_t *)(count + 2);
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)out + 0x14)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)count + 0x14));
          return;
        }
        *out = doubleValue1 + *count;
        out[1] = doubleValue2 + count[1];
        *(uint32_t *)(out + 2) = *(uint32_t *)(count + 2);
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)out + 0x14)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)count + 0x14));
        return;
      }
    }
    if ((doubleValue1 < direction[1]) || (direction[1] < -doubleValue1)) {
      doubleValue2 = doubleValue1 / direction[1];
      if (doubleValue2 < 0.0) {
        doubleValue2 = -doubleValue2;
      }
      doubleValue2 = doubleValue2 * *direction;
      doubleValue3 = doubleValue2;
      if (doubleValue2 < 0.0) {
        doubleValue3 = -doubleValue2;
      }
      if (doubleValue3 <= doubleValue1) {
        *out = doubleValue2;
        if (direction[1] < 0.0) {
          doubleValue1 = -doubleValue1;
        }
        out[1] = doubleValue1;
        *(uint32_t *)(out + 2) = 0;
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)out + 0x14)) = 0;
        if (add == '\0') {
          *out = *count - doubleValue2;
          out[1] = count[1] - doubleValue1;
          *(uint32_t *)(out + 2) = *(uint32_t *)(count + 2);
          *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)out + 0x14)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)count + 0x14));
          return;
        }
        *out = doubleValue2 + *count;
        out[1] = doubleValue1 + count[1];
        *(uint32_t *)(out + 2) = *(uint32_t *)(count + 2);
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)out + 0x14)) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)count + 0x14));
        return;
      }
    }
  }
  for (intValue5 = 6; intValue5 != 0; intValue5 = intValue5 + -1) {
    *(uint32_t *)out = *(uint32_t *)count;
    count = (double *)(uintptr_t)(int64_t)(((int32_t)count + 4));
    out = (double *)(uintptr_t)(int64_t)(((int32_t)out + 4));
  }
  return;

}
