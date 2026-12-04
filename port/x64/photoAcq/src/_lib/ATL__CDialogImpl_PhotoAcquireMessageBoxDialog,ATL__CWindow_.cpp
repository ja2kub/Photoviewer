// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CDialogImpl<PhotoAcquireMessageBoxDialog,ATL__CWindow>
#include "../../types.h"

// ==========================================================================
// ATL__CDialogImpl<PhotoAcquireMessageBoxDialog,ATL__CWindow>::DoModal
// Address: 18002d4c0   Size: 224 bytes
// Mangled: ?DoModal@?$CDialogImpl@VPhotoAcquireMessageBoxDialog@@VCWindow@ATL@@@ATL@@QEAA_JPEAUHWND__@@_J@Z
// ==========================================================================
/* public: __int64 __cdecl ATL__CDialogImpl<class PhotoAcquireMessageBoxDialog,class
   ATL__CWindow>::DoModal(struct HWND__ * __ptr64,__int64) __ptr64 */

__int64 __thiscall
ATL__CDialogImpl__PhotoAcquireMessageBoxDialog_ATL_CWindow__DoModal
          (CDialogImpl__PhotoAcquireMessageBoxDialog_ATL_CWindow *self,HWND__ *param_1,
          __int64 param_2)

{
  undefined8 *puVar1;
  DWORD DVar2;
  long lVar3;
  uint *puVar4;
  INT_PTR IVar5;
  ulong uVar6;
  undefined8 in_R9;
  CComCritSecLock__ATL_CComCriticalSection local_18;
  
  puVar4 = (uint *)self->field_0x28;
  if (puVar4 == (uint *)0x0) {
    puVar4 = AtlThunk_AllocateData();
    self->field_0x28 = puVar4;
    if (puVar4 == (uint *)0x0) {
      SetLastError(0xe);
      return -1;
    }
  }
  uVar6 = 0;
  AtlThunk_InitData((int *)puVar4,0,0);
  puVar1 = &self->field_0x10;
  if ((puVar1 == (undefined8 *)0x0) ||
     (self == (CDialogImpl__PhotoAcquireMessageBoxDialog_ATL_CWindow *)0x0)) {
                    /* WARNING: Subroutine does not return */
    _AtlRaiseException(0xc0000005,uVar6);
  }
  *puVar1 = self;
  DVar2 = GetCurrentThreadId();
  GhidraSub((void *)&(local_18.field_0x8), 0, 1) = 0;
  *(DWORD *)&self->field_0x18 = DVar2;
  GhidraArrFill((void *)&(local_18.pad_0x0), (undefined8)0x1800ce308, 8);
  lVar3 = CComCritSecLock__ATL_CComCriticalSection__Lock(&local_18);
  if (-1 < lVar3) {
    self->field_0x20 = DAT_1800ce330;
    DAT_1800ce330 = puVar1;
  }
  CCritSecLock__dtor_CCritSecLock((CCritSecLock *)&local_18);
  IVar5 = IsolationAwareDialogBoxParamW(DAT_1800cebc0,(LPCWSTR)0x451,param_1,in_R9,0);
  return IVar5;
}

