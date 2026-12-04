// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoDocumentLoadWorker::LayerDefinition
#include "../types.h"

// ==========================================================================
// PhotoDocumentLoadWorker::LayerDefinition::LayerDefinition
// Address: 1004d33a   Size: 111 bytes
// Mangled: ??0LayerDefinition@PhotoDocumentLoadWorker@@QAE@XZ
// ==========================================================================
/* public: __thiscall PhotoDocumentLoadWorker::LayerDefinition::LayerDefinition(void) */

LayerDefinition * __thiscall
PhotoDocumentLoadWorker::LayerDefinition::LayerDefinition(LayerDefinition *this)

{
  *(undefined4 *)this->pad_0x0 = 0;
  *(undefined4 *)((int)&this->field_0x50 + 4) = 1;
  *(undefined4 *)&this->field_0x58 = 0;
  *(undefined4 *)((int)&this->field_0x58 + 4) = 0;
  *(undefined4 *)&this->field_0x60 = 0;
  *(undefined4 *)((int)&this->field_0x60 + 4) = 0;
  *(undefined4 *)&this->field_0x68 = 0;
  *(undefined4 *)((int)&this->field_0x68 + 4) = 0;
  *(undefined4 *)&this->field_0x78 = 0;
  memset(this->pad_0x0 + 4,0,0x40);
  *(undefined4 *)&this->field_0x40 = 0x3f800000;
  *(undefined4 *)(this->pad_0x20 + 0xc) = 0x3f800000;
  *(undefined4 *)&this->field_0x18 = 0x3f800000;
  *(undefined4 *)(this->pad_0x0 + 4) = 0x3f800000;
  *(undefined4 *)((int)&this->field_0x40 + 4) = 0;
  *(undefined4 *)&this->field_0x48 = 0;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
  *(undefined4 *)&this->field_0x50 = 0;
  InitializeSRWLock((PSRWLOCK)&this->field_0x70);
  InitializeSRWLock((PSRWLOCK)((int)&this->field_0x70 + 4));
  return this;
}

