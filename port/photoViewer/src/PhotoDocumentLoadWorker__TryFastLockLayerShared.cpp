// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoDocumentLoadWorker::TryFastLockLayerShared
#include "../compat.h"

// ==========================================================================
// PhotoDocumentLoadWorker::TryFastLockLayerShared::TryFastLockLayerShared
// Address: 1004d3af   Size: 66 bytes
// Mangled: ??0TryFastLockLayerShared@PhotoDocumentLoadWorker@@QAE@PAVLayerDefinition@1@@Z
// ==========================================================================
/* public: __thiscall PhotoDocumentLoadWorker_TryFastLockLayerShared_TryFastLockLayerShared(class
   PhotoDocumentLoadWorker::LayerDefinition *) */

TryFastLockLayerShared * __thiscall
PhotoDocumentLoadWorker_TryFastLockLayerShared_TryFastLockLayerShared
          (TryFastLockLayerShared *self,LayerDefinition *param_1)

{
  int TVar1;
  
  *(LayerDefinition **)self = param_1;
  AcquireSRWLockShared((PSRWLOCK)((int)&param_1->field_0x70 + 4));
  TVar1 = (int)(*(int *)&param_1->field_0x78 == 0);
  if ((bool)(intptr_t)(intptr_t)(intptr_t)(intptr_t)(void *)&TVar1) {
    AcquireSRWLockShared((PSRWLOCK)&param_1->field_0x70);
  }
  ReleaseSRWLockShared((PSRWLOCK)((int)&param_1->field_0x70 + 4));
  *(int *)((char *)self + 4) = TVar1;
  return self;
}

// ==========================================================================
// PhotoDocumentLoadWorker::(void (*)(void))0
// Address: 1004d3f7   Size: 19 bytes
// Mangled: ??1TryFastLockLayerShared@PhotoDocumentLoadWorker@@QAE@XZ
// ==========================================================================
/* public: __thiscall PhotoDocumentLoadWorker__TryFastLockLayerShared__dtor_TryFastLockLayerShared(void)
    */

void __thiscall
PhotoDocumentLoadWorker__TryFastLockLayerShared__dtor_TryFastLockLayerShared
          (TryFastLockLayerShared *self)

{
  if (self[4] != GhidraCall_TryFastLockLayerShared()) {
    ReleaseSRWLockShared((PSRWLOCK)(*(int *)self + 0x70));
  }
  return;
}


