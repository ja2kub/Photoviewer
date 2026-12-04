// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoDocumentLoadWorker__LayerDefinition
#include "../types.h"

// ==========================================================================
// PhotoDocumentLoadWorker__LayerDefinition__LayerDefinition
// Address: 18002feec   Size: 131 bytes
// Mangled: ??0LayerDefinition@PhotoDocumentLoadWorker@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoDocumentLoadWorker__LayerDefinition__LayerDefinition(void) __ptr64 */

LayerDefinition * __thiscall
PhotoDocumentLoadWorker__LayerDefinition__LayerDefinition(LayerDefinition *self)

{
  *(undefined8 *)self->pad_0x0 = 0;
  *(undefined4 *)&self->field_0x58 = 1;
  self->field_0x60 = 0;
  self->field_0x68 = 0;
  self->field_0x70 = 0;
  *(undefined4 *)&self->field_0x88 = 0;
  memset(&self->field_0x8,0,0x40);
  *(undefined4 *)(self->pad_0x38 + 0xc) = 0x3f800000;
  *(undefined4 *)&self->field_0x30 = 0x3f800000;
  *(undefined4 *)(self->pad_0x10 + 0xc) = 0x3f800000;
  *(undefined4 *)&self->field_0x8 = 0x3f800000;
  self->field_0x48 = 0;
  self->field_0x50 = 0;
  InitializeSRWLock((PSRWLOCK)&self->field_0x78);
  InitializeSRWLock((PSRWLOCK)&self->field_0x80);
  return self;
}

