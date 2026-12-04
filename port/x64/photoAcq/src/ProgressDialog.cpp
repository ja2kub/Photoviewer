// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ProgressDialog
#include "../types.h"

// ==========================================================================
// ProgressDialog__ProgressDialog
// Address: 180054c24   Size: 180 bytes
// Mangled: ??0ProgressDialog@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ProgressDialog__ProgressDialog(void) __ptr64 */

ProgressDialog * __thiscall ProgressDialog__ProgressDialog(ProgressDialog *self)

{
  UINT UVar1;
  CAtlStringMgr *pCVar2;
  
  PhotoAcquireFakeTaskDialogMessageMap__PhotoAcquireFakeTaskDialogMessageMap
            ((PhotoAcquireFakeTaskDialogMessageMap *)self);
  self->field_0x48 = 0;
  self->field_0x68 = 0;
  self->field_0x70 = 0;
  *(undefined4 *)&self->field_0x78 = 0;
  *(undefined ***)self->pad_0x0 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  self->field_0x40 = &_vftable__for__ATL__CDialogImpl__ProgressDialog_ATL_CWindow__;
  self->field_0x80 = 0;
  self->field_0x88 = 0;
  self->field_0x90 = 0;
  *(undefined1 *)&self->field_0x98 = 0;
  pCVar2 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0xa0,(IAtlStringMgr *)pCVar2);
  self->field_0xb0 = 0;
  self->field_0xb8 = 0;
  *(undefined1 *)&self->field_0xc0 = 0;
  UVar1 = RegisterWindowMessageW(L"6be60881-d752-4be2-afec-3fd1d146ba7a");
  *(UINT *)((longlong)&self->field_0xc0 + 4) = UVar1;
  return self;
}

// ==========================================================================
// ProgressDialog__dtor_ProgressDialog
// Address: 180054ce0   Size: 143 bytes
// Mangled: ??1ProgressDialog@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ProgressDialog__dtor_ProgressDialog(void) __ptr64 */

void __thiscall ProgressDialog__dtor_ProgressDialog(ProgressDialog *self)

{
  undefined8 *puVar1;
  
  *(undefined ***)self->pad_0x0 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  self->field_0x40 = &_vftable__for__ATL__CDialogImpl__ProgressDialog_ATL_CWindow__;
  puVar1 = (undefined8 *)self->field_0x80;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    self->field_0x80 = 0;
  }
  puVar1 = (undefined8 *)self->field_0x88;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    self->field_0x88 = 0;
  }
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&self->field_0xb8);
  ATL__CStringData__Release((CStringData *)(self->field_0xa0 + -0x18));
  PhotoAcquireFakeTaskDialog__DeviceSelectionDialog__dtor_PhotoAcquireFakeTaskDialog__DeviceSelectionDialog
            ((PhotoAcquireFakeTaskDialog__DeviceSelectionDialog *)self);
  return;
}

// ==========================================================================
// ProgressDialog__GhidraQ_vector_deleting_destructorGhidraQ_adjustor{64}
// Address: 180054d80   Size: 9 bytes
// Mangled: ??_EProgressDialog@@WEA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl ProgressDialog::`vector deleting
   destructor'Gh_adjustor_64 (unsigned int) __ptr64 */

void * __thiscall
ProgressDialog___vector_deleting_destructor__adjustor_64__(ProgressDialog *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((ProgressDialog *)&self[-1].field_0x88,param_1);
  return pvVar1;
}

// ==========================================================================
// ProgressDialog__GhidraQ_scalar_deleting_destructor
// Address: 180054d90   Size: 52 bytes
// Mangled: ??_GProgressDialog@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ProgressDialog::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall ProgressDialog___scalar_deleting_destructor_(ProgressDialog *self,uint param_1)

{
  ProgressDialog__dtor_ProgressDialog(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,200);
  }
  return self;
}

// ==========================================================================
// ProgressDialog__AdjustChildWindowSize
// Address: 180054e14   Size: 167 bytes
// Mangled: ?AdjustChildWindowSize@ProgressDialog@@AEAAXPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ProgressDialog__AdjustChildWindowSize(struct HWND__ * __ptr64) __ptr64 */

void __thiscall ProgressDialog__AdjustChildWindowSize(ProgressDialog *self,HWND__ *param_1)

{
  undefined1 auStackY_68[32];
  tagRECT local_38;
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_68;
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0x1c;
  MapDialogRect((HWND)self->field_0x48,&local_28);
  local_38.left = 0;
  local_38.top = 0;
  local_38.right = 0;
  local_38.bottom = 0;
  GetClientRect((HWND)self->field_0x48,&local_38);
  MoveWindow(param_1,0,0,local_38.right,local_38.bottom - local_28.bottom,1);
  return;
}

// ==========================================================================
// ProgressDialog__OnCancel
// Address: 18005505c   Size: 484 bytes
// Mangled: ?OnCancel@ProgressDialog@@QEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __int64 __cdecl ProgressDialog__OnCancel(unsigned short,unsigned short,struct HWND__ *
   __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
ProgressDialog__OnCancel
          (ProgressDialog *self,ushort param_1,ushort param_2,HWND__ *param_3,int *param_4)

{
  HWND__ *pHVar1;
  int *piVar2;
  int iVar3;
  CAtlStringMgr *pCVar4;
  HMENU hMenu;
  undefined8 *puVar5;
  __int64 _Var6;
  ProgressDialog *local_res8;
  uint local_res10;
  bool local_res18;
  undefined1 uStackX_19;
  HWND__ *local_res20;
  
  local_res10 = CONCAT22(GhidraSub((void *)&(local_res10), 2, 2),param_1);
  uStackX_19 = (undefined1)(param_2 >> 8);
  local_res18 = true;
  local_res8 = self;
  local_res20 = param_3;
  ResetEvent((HANDLE)self->field_0xa8);
  pCVar4 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_res20,(IAtlStringMgr *)pCVar4);
  puVar5 = &self->field_0x48;
  ATL__CWindow__GetWindowTextW((CWindow *)puVar5,(CSimpleStringT__unsigned_short_0 *)&local_res20);
  pCVar4 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&param_4,(IAtlStringMgr *)pCVar4);
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)&param_4,0x75);
  piVar2 = param_4;
  pHVar1 = local_res20;
  _Var6 = 0x34;
  iVar3 = AcquisitionHelpers__CenteredMessageBox
                    ((HWND__ *)*puVar5,(ushort *)param_4,(ushort *)local_res20,0x34);
  local_res10 = (uint)(iVar3 != 7);
  _local_res18 = CONCAT11(uStackX_19,iVar3 != 7);
  ATL__CStringData__Release((CStringData *)(piVar2 + -6));
  ATL__CStringData__Release((CStringData *)(pHVar1 + -6));
  if ((char)local_res10 != '\0') {
    if ((longlong *)self->field_0xb0 != (longlong *)0x0) {
      (**(code **)(*(longlong *)self->field_0xb0 + 0x18))();
    }
    if (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0) {
      _Var6 = 0;
      WPP__PrivateTraceEvent
                ((_GUID *)&PIX_PHOTOACQUIRE_PERF_TRACE_GUID,0xc,
                 *(__uint64 *)(WPP_GLOBAL_Control + 0x38),'\0');
    }
    *(undefined1 *)&self->field_0x98 = 1;
    SendMessageToActivePane(self,0x704,0,_Var6);
    hMenu = GetSystemMenu((HWND)*puVar5,0);
    if (hMenu != (HMENU)0x0) {
      EnableMenuItem(hMenu,0xf060,1);
    }
    puVar5 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)puVar5,(int)&local_res8);
    EnableWindow((HWND)*puVar5,0);
  }
  SetEvent((HANDLE)self->field_0xa8);
  return 0;
}

// ==========================================================================
// ProgressDialog__OnClose
// Address: 180055268   Size: 256 bytes
// Mangled: ?OnClose@ProgressDialog@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __int64 __cdecl ProgressDialog__OnClose(unsigned int,unsigned __int64,__int64,int &
   __ptr64) __ptr64 */

__int64 __thiscall
ProgressDialog__OnClose
          (ProgressDialog *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  HMENU hMenu;
  undefined8 *puVar1;
  int iVar2;
  __int64 local_res20;
  
  iVar2 = 0;
  *param_4 = 1;
  if (*(char *)&self->field_0xc0 != '\0') {
    local_res20 = param_3;
    ResetEvent((HANDLE)self->field_0xa8);
    if ((longlong *)self->field_0xb0 != (longlong *)0x0) {
      (**(code **)(*(longlong *)self->field_0xb0 + 0x18))();
    }
    *(undefined1 *)&self->field_0x98 = 1;
    SendMessageToActivePane(self,0x704,0,param_3);
    hMenu = GetSystemMenu((HWND)self->field_0x48,0);
    if (hMenu != (HMENU)0x0) {
      EnableMenuItem(hMenu,0xf060,1);
    }
    puVar1 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x48,(int)&local_res20);
    EnableWindow((HWND)*puVar1,0);
    SetEvent((HANDLE)self->field_0xa8);
    iVar2 = 1;
  }
  *param_4 = iVar2;
  return 0;
}

// ==========================================================================
// ProgressDialog__OnDestroy
// Address: 180055370   Size: 147 bytes
// Mangled: ?OnDestroy@ProgressDialog@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* public: __int64 __cdecl ProgressDialog__OnDestroy(unsigned int,unsigned __int64,__int64,int &
   __ptr64) __ptr64 */

__int64 __thiscall
ProgressDialog__OnDestroy
          (ProgressDialog *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  HICON pHVar1;
  
  pHVar1 = (HICON)SendMessageW((HWND)self->field_0x48,0x80,0,0);
  if (pHVar1 != (HICON)0x0) {
    DestroyIcon(pHVar1);
  }
  pHVar1 = (HICON)SendMessageW((HWND)self->field_0x48,0x80,1,0);
  if (pHVar1 != (HICON)0x0) {
    DestroyIcon(pHVar1);
  }
  if (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0) {
    WPP__PrivateTraceEvent
              ((_GUID *)&PIX_PHOTOACQUIRE_PERF_TRACE_GUID,0xd,
               *(__uint64 *)(WPP_GLOBAL_Control + 0x38),'\0');
  }
  return 0;
}

// ==========================================================================
// ProgressDialog__OnMyInitDialog
// Address: 18005540c   Size: 635 bytes
// Mangled: ?OnMyInitDialog@ProgressDialog@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl ProgressDialog__OnMyInitDialog(unsigned int,unsigned __int64,__int64,int
   & __ptr64) __ptr64 */

__int64 __thiscall
ProgressDialog__OnMyInitDialog
          (ProgressDialog *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  undefined8 *this_00;
  undefined8 *puVar1;
  HANDLE hEvent;
  HWND__ *pHVar2;
  BOOL BVar3;
  long lVar4;
  uint uVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  int iVar8;
  undefined1 auStackY_a8[32];
  undefined4 in_stack_ffffffffffffff78;
  undefined4 in_stack_ffffffffffffff7c;
  tagRECT local_50;
  undefined8 local_40;
  undefined8 uStack_38;
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStackY_a8;
  PhotoAcquireFakeTaskDialog__UserInputStringWindow__OnInitDialog
            ((PhotoAcquireFakeTaskDialog__UserInputStringWindow *)self,param_1,param_2,param_3,
             (int *)CONCAT44(in_stack_ffffffffffffff7c,in_stack_ffffffffffffff78));
  this_00 = &self->field_0x48;
  if (param_3 != 0) {
    hEvent = *(HANDLE *)(param_3 + 0x18);
    self->field_0xa8 = hEvent;
    SetEvent(hEvent);
    ATL__CWindow__GetParent((CWindow *)this_00);
    pHVar2 = (HWND__ *)*puVar6;
    if (pHVar2 == (HWND__ *)0x0) {
      local_50.left = 0;
      local_50.top = 0;
      local_50.right = 0;
      local_50.bottom = 0;
      BVar3 = GetWindowRect((HWND)*this_00,&local_50);
      if (BVar3 != 0) {
        local_40 = 0;
        uStack_38 = 0;
        BVar3 = SystemParametersInfoW(0x30,0,&local_40,0);
        if (BVar3 != 0) {
          SetWindowPos((HWND)*this_00,(HWND)0x0,
                       (int)uStack_38 + -10 + (local_50.left - local_50.right),
                       GhidraSub((void *)&(uStack_38), 4, 4) + -10 + (local_50.top - local_50.bottom),0,0,5);
        }
      }
    }
    else {
      uVar7 = GetWindowLongPtrW((HWND)*this_00,-0x10);
      SetWindowLongPtrW((HWND)*this_00,-0x10,uVar7 & 0xfffffffffffdffff);
      ATL__CWindow__CenterWindow((CWindow *)this_00,pHVar2);
    }
    puVar6 = &self->field_0x80;
    lVar4 = ProgressWindow_Create((HWND__ *)*this_00,(ProgressWindow **)puVar6);
    if (-1 < lVar4) {
      puVar1 = &self->field_0x88;
      lVar4 = UserInputStringWindow_Create((HWND__ *)*this_00,(UserInputStringWindow **)puVar1);
      if (-1 < lVar4) {
        **(undefined8 **)(param_3 + 0x20) = *this_00;
        SetEvent(*(HANDLE *)(param_3 + 0x10));
        AdjustChildWindowSize(self,*(HWND__ **)(*puVar6 + 0x48));
        AdjustChildWindowSize(self,*(HWND__ **)(*puVar1 + 0x48));
        ShowWindow(*(HWND *)(*puVar6 + 0x48),5);
        EnableWindow(*(HWND *)(*puVar1 + 0x48),0);
        iVar8 = 0;
        ShowWindow(*(HWND *)(*puVar1 + 0x48),0);
        uVar5 = ATL__CWindow__GetDlgItemTextW
                          ((CWindow *)this_00,iVar8,
                           (CSimpleStringT__unsigned_short_0 *)&self->field_0xa0);
        if (uVar5 == 0) {
          lVar4 = -0x7fffbffb;
        }
        if (-1 < lVar4) {
          if (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) == 0) {
            return 1;
          }
          WPP__PrivateTraceEvent
                    ((_GUID *)&PIX_PHOTOACQUIRE_PERF_TRACE_GUID,0xe,
                     *(__uint64 *)(WPP_GLOBAL_Control + 0x38),'\0');
          return 1;
        }
      }
    }
  }
  EndDialog((HWND)*this_00,-1);
  return 1;
}

// ==========================================================================
// ProgressDialog__OnProgressEndUserInput
// Address: 180055698   Size: 176 bytes
// Mangled: ?OnProgressEndUserInput@ProgressDialog@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* public: __int64 __cdecl ProgressDialog__OnProgressEndUserInput(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
ProgressDialog__OnProgressEndUserInput
          (ProgressDialog *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  if (self->field_0x90 != 0) {
    self->field_0x90 = 0;
    EnableWindow(*(HWND *)(self->field_0x88 + 0x48),0);
    ShowWindow(*(HWND *)(self->field_0x88 + 0x48),0);
    SetDlgItemTextW((HWND)self->field_0x48,0x430,(LPCWSTR)self->field_0xa0);
    EnableWindow(*(HWND *)(self->field_0x80 + 0x48),1);
    ShowWindow(*(HWND *)(self->field_0x80 + 0x48),5);
  }
  return 1;
}

// ==========================================================================
// ProgressDialog__OnProgressGetUserInput
// Address: 180055750   Size: 375 bytes
// Mangled: ?OnProgressGetUserInput@ProgressDialog@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* public: __int64 __cdecl ProgressDialog__OnProgressGetUserInput(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
ProgressDialog__OnProgressGetUserInput
          (ProgressDialog *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  long lVar1;
  longlong lVar2;
  LRESULT LVar3;
  __int64 _Var4;
  LPCWSTR local_res20;
  
  if (param_3 == 0) {
    _Var4 = 0;
  }
  else {
    lVar2 = *(longlong *)(param_3 + 8) + -0x45ba205b00f243a1;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)(param_3 + 0x10) + -0x6f7aaa53bcab26ae;
    }
    if (lVar2 == 0) {
      local_res20 = (LPCWSTR)0x0;
      lVar1 = AcquisitionHelpers__SysAllocString
                        (*(ushort **)(param_3 + 0x40),(ushort **)&local_res20);
      if ((lVar1 < 0) ||
         (LVar3 = SendMessageW(*(HWND *)(self->field_0x88 + 0x48),param_1,param_2,param_3),
         LVar3 == 0)) {
        _Var4 = 0;
      }
      else {
        _Var4 = 1;
        EnableWindow(*(HWND *)(self->field_0x80 + 0x48),0);
        ShowWindow(*(HWND *)(self->field_0x80 + 0x48),0);
        EnableWindow(*(HWND *)(self->field_0x88 + 0x48),1);
        ShowWindow(*(HWND *)(self->field_0x88 + 0x48),5);
        SetDlgItemTextW((HWND)self->field_0x48,0x430,local_res20);
        SetForegroundWindow((HWND)self->field_0x48);
        self->field_0x90 = param_3;
      }
      SysFreeString(local_res20);
      if ((char)_Var4 != '\0') {
        return _Var4;
      }
    }
    else {
      _Var4 = 0;
    }
    *(undefined4 *)(param_3 + 0x20) = 0x8000ffff;
    SetEvent(*(HANDLE *)(param_3 + 0x18));
  }
  return _Var4;
}

// ==========================================================================
// ProgressDialog__OnProgressSetDialogTitle
// Address: 1800558d0   Size: 90 bytes
// Mangled: ?OnProgressSetDialogTitle@ProgressDialog@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* public: __int64 __cdecl ProgressDialog__OnProgressSetDialogTitle(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
ProgressDialog__OnProgressSetDialogTitle
          (ProgressDialog *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  BOOL BVar1;
  uint uVar2;
  __int64 _Var3;
  
  BVar1 = SetWindowTextW((HWND)self->field_0x48,(LPCWSTR)param_3);
  _Var3 = 0;
  if (BVar1 != 0) {
    uVar2 = ATL__CWindow__GetDlgItemTextW
                      ((CWindow *)&self->field_0x48,(int)param_3,
                       (CSimpleStringT__unsigned_short_0 *)&self->field_0xa0);
    if (uVar2 != 0) {
      _Var3 = 1;
    }
  }
  return _Var3;
}

// ==========================================================================
// ProgressDialog__ProcessWindowMessage
// Address: 180055940   Size: 906 bytes
// Mangled: ?ProcessWindowMessage@ProgressDialog@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual int __cdecl ProgressDialog__ProcessWindowMessage(struct HWND__ * __ptr64,unsigned
   int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
ProgressDialog__ProcessWindowMessage
          (ProgressDialog *self,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  longlong *plVar1;
  uint uVar2;
  int iVar3;
  __int64 _Var4;
  undefined8 *puVar5;
  __int64 _Var6;
  ulonglong uVar7;
  undefined4 in_register_00000084;
  __uint64 _Var8;
  HWND__ *pHVar9;
  int *in_stack_ffffffffffffffa8;
  undefined8 local_38;
  undefined8 local_30;
  
  _Var8 = CONCAT44(in_register_00000084,param_2);
  _Var6 = 0;
  uVar2 = 0;
  if (param_6 != 0) {
    return 0;
  }
  puVar5 = &self[-1].field_0x88;
  if (param_2 == 0x110) {
    param_6 = 1;
    pHVar9 = (HWND__ *)param_4;
    _Var4 = OnMyInitDialog((ProgressDialog *)puVar5,(uint)param_1,_Var8,param_4,
                           in_stack_ffffffffffffffa8);
    *param_5 = _Var4;
    if (param_6 != 0) {
      return 1;
    }
  }
  else {
    if (param_2 == 2) {
      uVar7 = OnDestroy((ProgressDialog *)puVar5,(uint)param_1,_Var8,param_3,
                        in_stack_ffffffffffffffa8);
      goto LAB_180055a14;
    }
    if (param_2 == 0x600) {
      EndDialog((HWND)self->field_0x8,0);
      goto LAB_180055a38;
    }
    if (param_2 == 0x601) {
      uVar7 = OnProgressGetUserInput
                        ((ProgressDialog *)puVar5,0x601,param_3,param_4,in_stack_ffffffffffffffa8);
      goto LAB_180055a14;
    }
    if (param_2 == 0x602) {
      uVar7 = OnProgressEndUserInput
                        ((ProgressDialog *)puVar5,0x601,_Var8,param_3,in_stack_ffffffffffffffa8);
      goto LAB_180055a14;
    }
    if (param_2 == 0x603) {
      if (param_4 != 0) {
        _Var6 = 1;
        *(uint *)param_4 = (uint)*(byte *)&self->field_0x58;
      }
      goto LAB_180055a7f;
    }
    if (param_2 == 0x604) {
      uVar7 = OnProgressSetDialogTitle
                        ((ProgressDialog *)puVar5,0x601,_Var8,param_4,in_stack_ffffffffffffffa8);
      goto LAB_180055a14;
    }
    if (param_2 == 0x605) {
      self->field_0x70 = param_4;
      goto LAB_180055a38;
    }
    if (param_2 == 0x606) {
      if (self->field_0x78 != 0) {
        ATL__AtlComPtrAssign((IUnknown **)&self->field_0x78,(IUnknown *)0x0);
      }
      if (param_4 != 0) {
        uVar2 = CoGetInterfaceAndReleaseStream
                          ((LPSTREAM)param_4,(IID *)&_GUID_00f242d0_b206_4e7d_b4c1_4755bcbb9c9f,
                           (LPVOID *)&self->field_0x78);
      }
      uVar7 = (ulonglong)(~uVar2 >> 0x1f);
      goto LAB_180055a14;
    }
    if (param_2 == 0x607) {
      puVar5 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x8,(int)local_38);
      SetWindowTextW((HWND)*puVar5,(LPCWSTR)param_4);
      goto LAB_180055a38;
    }
    pHVar9 = (HWND__ *)param_3;
    if (param_2 == 0x608) {
      puVar5 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x8,(int)local_38);
      ShowWindow((HWND)*puVar5,-(uint)(param_4 != 0) & 5);
      puVar5 = (undefined8 *)ATL__CWindow__GetDlgItem((CWindow *)&self->field_0x8,(int)local_30);
      EnableWindow((HWND)*puVar5,(uint)(param_4 != 0));
      goto LAB_180055a38;
    }
  }
  if (param_2 == 0x801) {
    plVar1 = (longlong *)self->field_0x78;
    if ((plVar1 != (longlong *)0x0) &&
       (iVar3 = (**(code **)(*plVar1 + 0x18))(plVar1,self->field_0x8), iVar3 == -0x7fffbffc)) {
      SendMessageToActivePane((ProgressDialog *)puVar5,0x704,0,(__int64)pHVar9);
      *(undefined1 *)&self->field_0x58 = 1;
    }
LAB_180055a7f:
    *param_5 = _Var6;
    return 1;
  }
  if (param_2 == *(uint *)((longlong)&self->field_0x80 + 4)) {
    *(undefined1 *)&self->field_0x80 = 1;
LAB_180055a38:
    *param_5 = 1;
    return 1;
  }
  if (param_2 == 0x10) {
    param_6 = 1;
    _Var6 = OnClose((ProgressDialog *)puVar5,0x801,_Var8,(__int64)pHVar9,(int *)&param_6);
    *param_5 = _Var6;
    if (param_6 != 0) {
      return 1;
    }
  }
  else if (param_2 == 0x4e) {
    if ((*(longlong *)(param_4 + 8) == 0x457) &&
       ((*(int *)(param_4 + 0x10) == -2 || (*(int *)(param_4 + 0x10) == -4)))) {
      PostMessageW((HWND)self->field_0x8,0x801,0,0);
      goto LAB_180055a7f;
    }
  }
  else {
    if (param_2 - 0x501 < 10) {
      uVar7 = SendMessageW(*(HWND *)(self->field_0x40 + 0x48),param_2,param_3,param_4);
LAB_180055a14:
      *param_5 = uVar7;
      return 1;
    }
    if (param_2 == 0x111) {
      if ((short)param_3 == 2) {
        uVar7 = OnCancel((ProgressDialog *)&self[-1].field_0x88,0x111,(ushort)_Var8,pHVar9,
                         in_stack_ffffffffffffffa8);
        goto LAB_180055a14;
      }
      if ((short)param_3 == 0x430) {
        SendMessageToActivePane((ProgressDialog *)&self[-1].field_0x88,0x111,0x430,(__int64)pHVar9);
        goto LAB_180055a7f;
      }
    }
  }
  iVar3 = PhotoAcquireFakeTaskDialog__UserInputDialog__ProcessWindowMessage
                    ((PhotoAcquireFakeTaskDialog__UserInputDialog *)self,param_1,param_2,param_3,
                     param_4,param_5,0);
  return (uint)(iVar3 != 0);
}

// ==========================================================================
// ProgressDialog__SendMessageToActivePane
// Address: 180055f58   Size: 151 bytes
// Mangled: ?SendMessageToActivePane@ProgressDialog@@AEAA_JI_K_J@Z
// ==========================================================================
/* private: __int64 __cdecl ProgressDialog__SendMessageToActivePane(unsigned int,unsigned
   __int64,__int64) __ptr64 */

__int64 __thiscall
ProgressDialog__SendMessageToActivePane
          (ProgressDialog *self,uint param_1,__uint64 param_2,__int64 param_3)

{
  BOOL BVar1;
  LRESULT LVar2;
  longlong lVar3;
  
  BVar1 = IsWindowVisible(*(HWND *)(self->field_0x80 + 0x48));
  if (BVar1 == 0) {
    BVar1 = IsWindowVisible(*(HWND *)(self->field_0x88 + 0x48));
    if (BVar1 == 0) {
      return 0;
    }
    lVar3 = self->field_0x88;
  }
  else {
    lVar3 = self->field_0x80;
  }
  LVar2 = SendMessageW(*(HWND *)(lVar3 + 0x48),param_1,param_2,0);
  return LVar2;
}

