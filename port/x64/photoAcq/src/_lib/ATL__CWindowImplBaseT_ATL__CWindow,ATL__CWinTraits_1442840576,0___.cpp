// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CWindowImplBaseT<ATL__CWindow,ATL__CWinTraits<1442840576,0>_>
#include "../../types.h"

// ==========================================================================
// ATL__CWindowImplBaseT<ATL__CWindow,ATL__CWinTraits<1442840576,0>_>::WindowProc
// Address: 18000c7b0   Size: 406 bytes
// Mangled: ?WindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SA_JPEAUHWND__@@I_K_J@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static __int64 __cdecl ATL__CWindowImplBaseT<class ATL__CWindow,class
   ATL__CWinTraits__1442840576_0 >::WindowProc(struct HWND__ * __ptr64,unsigned int,unsigned
   __int64,__int64) */

__int64 __cdecl
ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0__WindowProc
          (HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  LONG_PTR LVar5;
  LONG_PTR LVar6;
  LRESULT local_res8;
  undefined8 local_58;
  uint local_50;
  __uint64 local_48;
  __int64 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_24;
  
  lVar2 = *(longlong *)(param_1 + 0xc);
  local_58 = *(undefined8 *)(param_1 + 2);
  local_38 = 0;
  local_30 = 0;
  local_34 = 0;
  local_res8 = 0;
  *(undefined8 **)(param_1 + 0xc) = &local_58;
  local_28 = 0x38;
  local_24 = 1;
  local_50 = param_2;
  local_48 = param_3;
  local_40 = param_4;
  iVar4 = (*(code *)**(undefined8 **)param_1)
                    (param_1,local_58,param_2,param_3,param_4,&local_res8,0);
  if (iVar4 == 0) {
    if (param_2 == 0x82) {
      LVar5 = GetWindowLongPtrW(*(HWND *)(param_1 + 2),-4);
      local_res8 = CallWindowProcW(*(WNDPROC *)(param_1 + 0x10),*(HWND *)(param_1 + 2),0x82,param_3,
                                   param_4);
      if (*(code **)(param_1 + 0x10) != DefWindowProcW_exref) {
        LVar6 = GetWindowLongPtrW(*(HWND *)(param_1 + 2),-4);
        if (LVar6 == LVar5) {
          SetWindowLongPtrW(*(HWND *)(param_1 + 2),-4,*(LONG_PTR *)(param_1 + 0x10));
        }
      }
      param_1[0xe].unused = param_1[0xe].unused | 1;
    }
    else {
      local_res8 = CallWindowProcW(*(WNDPROC *)(param_1 + 0x10),*(HWND *)(param_1 + 2),param_2,
                                   param_3,param_4);
    }
  }
  uVar1 = param_1[0xe].unused;
  if (((uVar1 & 1) == 0) || (lVar2 != 0)) {
    *(longlong *)(param_1 + 0xc) = lVar2;
  }
  else {
    uVar3 = *(undefined8 *)(param_1 + 2);
    *(undefined8 *)(param_1 + 2) = 0;
    *(undefined8 *)(param_1 + 0xc) = 0;
    param_1[0xe].unused = uVar1 & 0xfffffffe;
    (**(code **)(*(longlong *)param_1 + 0x18))(param_1,uVar3);
  }
  return local_res8;
}

// ==========================================================================
// ATL__CWindowImplBaseT<ATL__CWindow,ATL__CWinTraits<1442840576,0>_>::Create
// Address: 18003adf0   Size: 371 bytes
// Mangled: ?Create@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QEAAPEAUHWND__@@PEAU3@V_U_RECT@2@PEBGKKV_U_MENUorID@2@GPEAX@Z
// ==========================================================================
/* public: struct HWND__ * __ptr64 __cdecl ATL__CWindowImplBaseT<class ATL__CWindow,class
   ATL__CWinTraits__1442840576_0 >::Create(struct HWND__ * __ptr64,class ATL___U_RECT,unsigned short
   const * __ptr64,unsigned long,unsigned long,class ATL___U_MENUorID,unsigned short,void * __ptr64)
   __ptr64 */

HWND__ * __thiscall
ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0__Create
          (CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0 *self,HWND param_1,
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
  ULONG_PTR in_stack_ffffffffffffffd0;
  CComCritSecLock__ATL_CComCriticalSection local_28;
  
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
  GhidraSub((void *)&(local_28.field_0x8), 0, 1) = 0;
  *(DWORD *)&self->field_0x18 = DVar2;
  GhidraArrFill((void *)&(local_28.pad_0x0), (undefined8)0x1800ce308, 8);
  lVar3 = CComCritSecLock__ATL_CComCriticalSection__Lock(&local_28);
  if (-1 < lVar3) {
    self->field_0x20 = DAT_1800ce330;
    DAT_1800ce330 = puVar1;
  }
  CCritSecLock__dtor_CCritSecLock((CCritSecLock *)&local_28);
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
                      ptVar5->right - ptVar5->left,ptVar5->bottom - ptVar5->top,param_1,
                      (HMENU)param_7,DAT_1800cebb8,in_stack_ffffffffffffffd0);
  return pHVar6;
}

// ==========================================================================
// ATL__CWindowImplBaseT<ATL__CWindow,ATL__CWinTraits<1442840576,0>_>::SubclassWindow
// Address: 180041530   Size: 143 bytes
// Mangled: ?SubclassWindow@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QEAAHPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: int __cdecl ATL__CWindowImplBaseT<class ATL__CWindow,class ATL__CWinTraits__1442840576_0
   >::SubclassWindow(struct HWND__ * __ptr64) __ptr64 */

int __thiscall
ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0__SubclassWindow
          (CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0 *self,HWND__ *param_1)

{
  undefined8 uVar1;
  uint *puVar2;
  longlong dwNewLong;
  LONG_PTR LVar3;
  
  uVar1 = (**(code **)(*(longlong *)self->pad_0x0 + 0x10))();
  puVar2 = (uint *)self->field_0x28;
  if (puVar2 == (uint *)0x0) {
    puVar2 = AtlThunk_AllocateData();
    self->field_0x28 = puVar2;
    if (puVar2 == (uint *)0x0) {
      return 0;
    }
  }
  AtlThunk_InitData((int *)puVar2,uVar1,self);
  dwNewLong = AtlThunk_DataToCode((int *)self->field_0x28);
  LVar3 = SetWindowLongPtrW(param_1,-4,dwNewLong);
  if (LVar3 == 0) {
    return 0;
  }
  self->field_0x40 = LVar3;
  self->field_0x8 = param_1;
  return 1;
}

// ==========================================================================
// ATL__CWindowImplBaseT<ATL__CWindow,ATL__CWinTraits<1442840576,0>_>::UnsubclassWindow
// Address: 1800415c8   Size: 133 bytes
// Mangled: ?UnsubclassWindow@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QEAAPEAUHWND__@@H@Z
// ==========================================================================
/* public: struct HWND__ * __ptr64 __cdecl ATL__CWindowImplBaseT<class ATL__CWindow,class
   ATL__CWinTraits__1442840576_0 >::UnsubclassWindow(int) __ptr64 */

HWND__ * __thiscall
ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0__UnsubclassWindow
          (CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0 *self,int param_1)

{
  longlong lVar1;
  LONG_PTR LVar2;
  HWND__ *pHVar3;
  
  lVar1 = AtlThunk_DataToCode((int *)self->field_0x28);
  LVar2 = GetWindowLongPtrW((HWND)self->field_0x8,-4);
  pHVar3 = (HWND__ *)0x0;
  if ((param_1 != 0) || (lVar1 == LVar2)) {
    LVar2 = SetWindowLongPtrW((HWND)self->field_0x8,-4,self->field_0x40);
    pHVar3 = (HWND__ *)0x0;
    if (LVar2 != 0) {
      self->field_0x40 = DefWindowProcW_exref;
      pHVar3 = (HWND__ *)self->field_0x8;
      self->field_0x8 = 0;
    }
  }
  return pHVar3;
}

