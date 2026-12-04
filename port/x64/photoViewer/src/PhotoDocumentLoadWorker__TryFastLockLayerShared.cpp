// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoDocumentLoadWorker__TryFastLockLayerShared
#include "../types.h"

// ==========================================================================
// PhotoDocumentLoadWorker__TryFastLockLayerShared__dtor_TryFastLockLayerShared
// Address: 180061750   Size: 34 bytes
// Mangled: ??1TryFastLockLayerShared@PhotoDocumentLoadWorker@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoDocumentLoadWorker__TryFastLockLayerShared__dtor_TryFastLockLayerShared(void)
   __ptr64 */

void __thiscall
PhotoDocumentLoadWorker__TryFastLockLayerShared__dtor_TryFastLockLayerShared
          (TryFastLockLayerShared *self)

{
  if (*(char *)&self->field_0x8 != '\0') {
    ReleaseSRWLockShared((PSRWLOCK)(*(longlong *)self->pad_0x0 + 0x78));
  }
  return;
}

