// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoDocumentLoadWorker::GetFullResFrameImageEffect'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoDocumentLoadWorker::GetFullResFrameImageEffect'::__l1::dtor$0
// Address: 1800887da   Size: 12 bytes
// ==========================================================================
void `PhotoDocumentLoadWorker::GetFullResFrameImageEffect'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  PhotoDocumentLoadWorker::TryFastLockLayerShared::~TryFastLockLayerShared
            ((TryFastLockLayerShared *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// `PhotoDocumentLoadWorker::GetFullResFrameImageEffect'::__l1::catch$2
// Address: 1800887ec   Size: 68 bytes
// ==========================================================================
undefined8
`PhotoDocumentLoadWorker::GetFullResFrameImageEffect'::__l1::catch_2
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x30));
  *(long *)(param_2 + 0x80) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

