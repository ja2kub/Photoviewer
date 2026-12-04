// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CWindowImplBaseT<ATL__CWindow,ATL__CWinTraits<2147483648,0>_>
#include "../../types.h"

// ==========================================================================
// ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_2147483648_0__Create
// Address: 180022bd4   Size: 370 bytes
// Mangled: ?Create@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0IAAAAAAA@$0A@@2@@ATL@@QEAAPEAUHWND__@@PEAU3@V_U_RECT@2@PEBGKKV_U_MENUorID@2@GPEAX@Z
// ==========================================================================
/* public: struct HWND__ * __ptr64 __cdecl ATL__CWindowImplBaseT<class ATL__CWindow,class
   ATL__CWinTraits__2147483648_0 >::Create(struct HWND__ * __ptr64,class ATL___U_RECT,unsigned short
   const * __ptr64,unsigned long,unsigned long,class ATL___U_MENUorID,unsigned short,void * __ptr64)
   __ptr64 */

HWND__ * __thiscall
ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_2147483648_0__Create
          (CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_2147483648_0 *self,undefined8 param_2,
          tagRECT *param_3,LPCWSTR param_4,uint param_5,DWORD param_6,
          CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_2147483648_0 *param_7,ushort param_8)

{
  undefined8 *puVar1;
  DWORD DVar2;
  uint *puVar3;
  tagRECT *ptVar4;
  HWND pHVar5;
  ulong uVar6;
  ULONG_PTR in_stack_ffffffffffffffe0;
  CCritSecLock local_18;
  
  puVar3 = (uint *)self->field_0x28;
  if (puVar3 == (uint *)0x0) {
    puVar3 = AtlThunk_AllocateData();
    self->field_0x28 = puVar3;
    if (puVar3 == (uint *)0x0) {
      SetLastError(0xe);
      return (HWND__ *)0x0;
    }
  }
  uVar6 = 0;
  AtlThunk_InitData((int *)puVar3,0,0);
  if (param_8 == 0) {
    return (HWND__ *)0x0;
  }
  puVar1 = &self->field_0x10;
  if ((puVar1 == (undefined8 *)0x0) ||
     (self == (CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_2147483648_0 *)0x0)) {
                    /* WARNING: Subroutine does not return */
    _AtlRaiseException(0xc0000005,uVar6);
  }
  *puVar1 = self;
  DVar2 = GetCurrentThreadId();
  *(DWORD *)&self->field_0x18 = DVar2;
  GhidraArrFill((void *)&(local_18.pad_0x0), (undefined8)&DAT_1800ada78, 8);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1800ada78);
  self->field_0x20 = DAT_1800adaa0;
  GhidraSub((void *)&(local_18.field_0x8), 0, 1) = 1;
  DAT_1800adaa0 = puVar1;
  CCritSecLock__dtor_CCritSecLock(&local_18);
  if ((param_7 == (CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_2147483648_0 *)0x0) &&
     ((param_5 >> 0x1e & 1) != 0)) {
    param_7 = self;
  }
  ptVar4 = &CWindow__rcDefault;
  if (param_3 != (tagRECT *)0x0) {
    ptVar4 = param_3;
  }
  pHVar5 = IsolationAwareCreateWindowExW
                     (param_6,(LPCWSTR)(ulonglong)param_8,param_4,param_5,ptVar4->left,ptVar4->top,
                      ptVar4->right - ptVar4->left,ptVar4->bottom - ptVar4->top,
                      (HWND)0xfffffffffffffffd,(HMENU)param_7,
                      (HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad718,0);
  return pHVar5;
}

// ==========================================================================
// ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_2147483648_0__OnFinalMessage
// Address: 180029c20   Size: 3 bytes
// Mangled: ?OnFinalMessage@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0IAAAAAAA@$0A@@2@@ATL@@UEAAXPEAUHWND__@@@Z
// ==========================================================================
/* public: virtual void __cdecl ATL__CWindowImplBaseT<class ATL__CWindow,class
   ATL__CWinTraits__2147483648_0 >::OnFinalMessage(struct HWND__ * __ptr64) __ptr64 */

void __thiscall
ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_2147483648_0__OnFinalMessage
          (CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_2147483648_0 *self)

{
  return;
}

