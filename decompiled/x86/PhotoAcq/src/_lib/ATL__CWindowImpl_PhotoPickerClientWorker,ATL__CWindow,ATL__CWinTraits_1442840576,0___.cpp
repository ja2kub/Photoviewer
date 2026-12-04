// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CWindowImpl<PhotoPickerClientWorker,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>
#include "../../types.h"

// ==========================================================================
// ATL::CWindowImpl<PhotoPickerClientWorker,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::~CWindowImpl<PhotoPickerClientWorker,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>
// Address: 10043f7d   Size: 67 bytes
// Mangled: ??1?$CWindowImpl@VPhotoPickerClientWorker@@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@3@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CWindowImpl<class PhotoPickerClientWorker,class
   ATL::CWindow,class ATL::CWinTraits<1442840576,0> >::~CWindowImpl<class
   PhotoPickerClientWorker,class ATL::CWindow,class ATL::CWinTraits<1442840576,0> >(void) */

void __thiscall
ATL::CWindowImpl<PhotoPickerClientWorker,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::
~CWindowImpl<PhotoPickerClientWorker,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>
          (CWindowImpl<PhotoPickerClientWorker,ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *this)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100905e9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (*(int *)(this + 0x14) != 0) {
    _AtlThunk_FreeData_4(*(int **)(this + 0x14));
  }
  ExceptionList = local_10;
  return;
}

