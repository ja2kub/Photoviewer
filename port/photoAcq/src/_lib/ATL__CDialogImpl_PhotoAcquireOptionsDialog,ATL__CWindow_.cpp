// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CDialogImpl_PhotoAcquireOptionsDialog_ATL_CWindow
#include "../../compat.h"

// ==========================================================================
// Create
// Address: 100429a9   Size: 82 bytes
// Mangled: ?Create@?$CDialogImpl@VPhotoAcquireOptionsDialog@@VCWindow@ATL@@@ATL@@QAEPAUHWND__@@PAU3@J@Z
// ==========================================================================
/* public: struct HWND__ * __thiscall ATL__CDialogImpl<class PhotoAcquireOptionsDialog,class
   ATL__CWindow>Create(struct HWND__ *,long) */

HWND__ * __thiscall
ATL__CDialogImpl_PhotoAcquireOptionsDialog_ATL_CWindow__Create
          (CDialogImpl_PhotoAcquireOptionsDialog_ATL_CWindow *self,HWND__ *param_1,long param_2)

{
  int iVar1;
  HWND__ *pHVar2;
  ushort *puVar3;
  CAtlWinModule *this_00;
  
  iVar1 = CWndProcThunk__Init((CWndProcThunk *)&self->field_0x8,
                              (_func_long_HWND___ptr_uint_uint_long *)0x0,(void *)0x0);
  if (iVar1 == 0) {
    SetLastError(0xe);
    pHVar2 = (HWND__ *)0x0;
  }
  else {
    CAtlWinModule__AddCreateWndData(this_00,(_AtlCreateWndData *)&self->field_0x8,self);
    puVar3 = (ushort *)(self[2].pad_0x0 + 4);
    if (self == (CDialogImpl_PhotoAcquireOptionsDialog_ATL_CWindow *)0x0) {
      puVar3 = (ushort *)&DAT_00000054;
    }
    pHVar2 = _IsolationAwareCreateDialogParamW_20(DAT_100a509c,(LPCWSTR)(uint)*puVar3,param_1);
  }
  return pHVar2;
}

// ==========================================================================
// DoModal
// Address: 10042a01   Size: 84 bytes
// Mangled: ?DoModal@?$CDialogImpl@VPhotoAcquireOptionsDialog@@VCWindow@ATL@@@ATL@@QAEHPAUHWND__@@J@Z
// ==========================================================================
/* public: int __thiscall ATL__CDialogImpl<class PhotoAcquireOptionsDialog,class
   ATL__CWindow>DoModal(struct HWND__ *,long) */

int __thiscall
ATL__CDialogImpl_PhotoAcquireOptionsDialog_ATL_CWindow__DoModal
          (CDialogImpl_PhotoAcquireOptionsDialog_ATL_CWindow *self,HWND__ *param_1,long param_2)

{
  int iVar1;
  ushort *puVar2;
  CAtlWinModule *this_00;
  
  iVar1 = CWndProcThunk__Init((CWndProcThunk *)&self->field_0x8,
                              (_func_long_HWND___ptr_uint_uint_long *)0x0,(void *)0x0);
  if (iVar1 == 0) {
    SetLastError(0xe);
    iVar1 = -1;
  }
  else {
    CAtlWinModule__AddCreateWndData(this_00,(_AtlCreateWndData *)&self->field_0x8,self);
    puVar2 = (ushort *)(self[2].pad_0x0 + 4);
    if (self == (CDialogImpl_PhotoAcquireOptionsDialog_ATL_CWindow *)0x0) {
      puVar2 = (ushort *)&DAT_00000054;
    }
    iVar1 = _IsolationAwareDialogBoxParamW_20(DAT_100a509c,(LPCWSTR)(uint)*puVar2,param_1,0x54,0);
  }
  return iVar1;
}

