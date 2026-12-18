/*
 * Project I.G.I. (2000) - modelfile module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_MODELFILE_MODELFILE_H
#define IGI_MODELFILE_MODELFILE_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void ModelFile_Free(ModelFile * modelFile);
ModelFile * ModelFile_Load(const char * text);
void ModelFile_LoadAnims(ModelFile * modelFile);
void ModelFile_LoadCollMeshes(ModelFile * modelFile);
void ModelFile_LoadMeshes(ModelFile * modelFile);
void ModelFile_LoadPalettes(ModelFile * modelFile);
void ModelFile_LoadTextures(ModelFile * modelFile);
void ModelFile_Setup(ModelFile * modelFile, const char * text, int intValue);
#ifdef __cplusplus
}
#endif

#endif
