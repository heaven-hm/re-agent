/*
 * Project I.G.I. (2000) - decompiled function 00414E20
 *
 * Name      : Model_GetPoint
 * Module    : model
 * Signature : void Model_GetPoint(uint32_t *parameter1,int32_t parameter2,int32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "model.h"

void Model_GetPoint(uint32_t *parameter1,int32_t parameter2,int32_t parameter3)
{
  char characterValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;

  unsignedValue2 = RigidDynCubeObj_GetType();
  characterValue1 = TaskType_IsDerivedFrom(*(uint16_t *)(parameter2 + 0x1c),unsignedValue2);
  if (characterValue1 == '\0') {
    unsignedValue2 = BoneDynCubeObj_GetType();
    characterValue1 = TaskType_IsDerivedFrom(*(uint16_t *)(parameter2 + 0x1c),unsignedValue2);
    if ((characterValue1 != '\0') && (*(uint32_t **)(parameter2 + 0x74) != (uint32_t *)0x0)) {
      integerValue3 = ModelLod_GetVertexCount(**(uint32_t **)(parameter2 + 0x74));
      if (parameter3 < integerValue3) {
        Render_TransformVertices(parameter1,parameter2,parameter3);
        return;
      }
    }
  }
  else if (*(uint32_t **)(parameter2 + 0x6c) != (uint32_t *)0x0) {
    integerValue3 = ModelLod_GetVertexCount(**(uint32_t **)(parameter2 + 0x6c));
    if (parameter3 < integerValue3) {
      Render_ClipMesh(parameter1,parameter2,parameter3);
      return;
    }
  }
  *parameter1 = 0;
  parameter1[2] = 0;
  parameter1[4] = 0;
  parameter1[1] = 0;
  parameter1[3] = 0;
  parameter1[5] = 0;
  return;
}
