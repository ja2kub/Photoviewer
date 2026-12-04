// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CWindowImplBaseT<ATL__CWindow,ATL__CWinTraits<1442840576,0>_>
#include "../../types.h"

// ==========================================================================
// ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0__Create
// Address: 18002d920   Size: 372 bytes
// Mangled: ?Create@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QEAAPEAUHWND__@@PEAU3@V_U_RECT@2@PEBGKKV_U_MENUorID@2@GPEAX@Z
// ==========================================================================
/* public: struct HWND__ * __ptr64 __cdecl ATL__CWindowImplBaseT<class ATL__CWindow,class
   ATL__CWinTraits__1442840576_0 >::Create(struct HWND__ * __ptr64,class ATL___U_RECT,unsigned short
   const * __ptr64,unsigned long,unsigned long,class ATL___U_MENUorID,unsigned short,void * __ptr64)
   __ptr64 */

HWND__ * __thiscall
ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0__Create
          (CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0 *self,undefined8 param_2,
          tagRECT *param_3,LPCWSTR param_4,uint param_5,DWORD param_6,
          CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0 *param_7,ushort param_8)

{
  undefined8 *puVar1;
  DWORD DVar2;
  long lVar3;
  uint *puVar4;
  tagRECT *ptVar5;
  HWND pHVar6;
  ulong uVar7;
  ULONG_PTR in_stack_ffffffffffffffe0;
  CComCritSecLock__ATL_CComCriticalSection local_18;
  
  puVar4 = (uint *)self->field_0x28;
  if (puVar4 == (uint *)0x0) {
    puVar4 = AtlThunk_AllocateData();
    self->field_0x28 = puVar4;
    if (puVar4 == (uint *)0x0) {
      SetLastError(0xe);
      return (HWND__ *)0x0;
    }
  }
  uVar7 = 0;
  AtlThunk_InitData((int *)puVar4,0,0);
  if (param_8 == 0) {
    return (HWND__ *)0x0;
  }
  puVar1 = &self->field_0x10;
  if ((puVar1 == (undefined8 *)0x0) ||
     (self == (CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0 *)0x0)) {
                    /* WARNING: Subroutine does not return */
    _AtlRaiseException(0xc0000005,uVar7);
  }
  *puVar1 = self;
  DVar2 = GetCurrentThreadId();
  GhidraSub((void *)&(local_18.field_0x8), 0, 1) = 0;
  *(DWORD *)&self->field_0x18 = DVar2;
  GhidraArrFill((void *)&(local_18.pad_0x0), (undefined8)&DAT_1800ada78, 8);
  lVar3 = CComCritSecLock__ATL_CComCriticalSection__Lock(&local_18);
  if (-1 < lVar3) {
    self->field_0x20 = DAT_1800adaa0;
    DAT_1800adaa0 = puVar1;
  }
  CCritSecLock__dtor_CCritSecLock((CCritSecLock *)&local_18);
  if ((param_7 == (CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0 *)0x0) &&
     ((param_5 >> 0x1e & 1) != 0)) {
    param_7 = self;
  }
  ptVar5 = &CWindow__rcDefault;
  if (param_3 != (tagRECT *)0x0) {
    ptVar5 = param_3;
  }
  pHVar6 = IsolationAwareCreateWindowExW
                     (param_6,(LPCWSTR)(ulonglong)param_8,param_4,param_5,ptVar5->left,ptVar5->top,
                      ptVar5->right - ptVar5->left,ptVar5->bottom - ptVar5->top,
                      (HWND)0xfffffffffffffffd,(HMENU)param_7,
                      (HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad718,0);
  return pHVar6;
}

