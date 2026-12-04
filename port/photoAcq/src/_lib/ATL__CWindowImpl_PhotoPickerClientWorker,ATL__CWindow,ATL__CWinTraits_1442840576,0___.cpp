// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CWindowImpl_PhotoPickerClientWorker_ATL_CWindow_ATL_CWinTraits_1442840576_0
#include "../../compat.h"

// ==========================================================================
// ATL__CWindowImpl_PhotoPickerClientWorker_ATL_CWindow_ATL_CWinTraits_1442840576_0__dtor_CWindowImpl_PhotoPickerClientWorker_ATL_CWindow_ATL_CWinTraits_1442840576_0
// Address: 10043f7d   Size: 67 bytes
// Mangled: ??1?$CWindowImpl@VPhotoPickerClientWorker@@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@3@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL__CWindowImpl<class PhotoPickerClientWorker,class
   ATL__CWindow,class ATL__CWinTraits >dtor_CWindowImpl<class
   PhotoPickerClientWorker,class ATL__CWindow,class ATL__CWinTraits >(void) */

void __thiscall__ATL__CWindowImpl_PhotoPickerClientWorker_ATL_CWindow_ATL_CWinTraits_1442840576_0__dtor_CWindowImpl_PhotoPickerClientWorker_ATL_CWindow_ATL_CWinTraits_1442840576_0(CWindowImpl_PhotoPickerClientWorker_ATL_CWindow_ATL_CWinTraits_1442840576_0 *self)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100905e9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (*(int *)(self + 0x14) != 0) {
    _AtlThunk_FreeData_4(*(int **)(self + 0x14));
  }
  ExceptionList = local_10;
  return;
}

