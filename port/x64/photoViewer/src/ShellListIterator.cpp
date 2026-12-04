// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellListIterator
#include "../types.h"

// ==========================================================================
// ShellListIterator__GetSize
// Address: 180024050   Size: 416 bytes
// Mangled: ?GetSize@ShellListIterator@@UEAAJPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl ShellListIterator__GetSize(unsigned long * __ptr64) __ptr64 */

long __thiscall ShellListIterator__GetSize(ShellListIterator *self,ulong *param_1)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  __uint64 _Var3;
  bool bVar4;
  CComQIPtr__IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
  *pCVar5;
  uint uVar6;
  ulonglong uVar7;
  ShellItemExistenceChecker local_48;
  undefined8 *local_38;
  undefined1 local_30;
  
  uVar6 = 0;
  if (*(char *)&self->field_0x20 == '\0') {
    return -0x7fffbffb;
  }
  if (param_1 == (ulong *)0x0) {
    return -0x7fffbffd;
  }
  uVar7 = self->field_0x1a0;
  puVar1 = &self->field_0x148;
  if ((*(char *)puVar1 != '\0') && (*(char *)((longlong)&self->field_0x148 + 1) != '\0')) {
    local_30 = 0;
    uVar2 = self->field_0xe8;
    if (uVar2 == 0) {
      *(undefined1 *)puVar1 = 0;
      uVar7 = 0xffffffffffffffff;
    }
    else {
      _Var3 = uVar2 - 1;
      if (uVar7 < uVar2) {
        _Var3 = uVar7;
      }
      uVar7 = _Var3;
      *(undefined8 *)local_48.pad_0x0 = (undefined8)0x0;
      GhidraSub((void *)&(local_48.field_0x8), 0, 1) = 0;
      local_38 = puVar1;
      pCVar5 = ATL__CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__operator_index((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                             *)&self->field_0xe0,uVar7);
      bVar4 = ShellItemExistenceChecker__Exists(&local_48,*(IShellItem **)pCVar5);
      if ((bVar4) ||
         (bVar4 = DeleteUntilExistingItemFound(self,&local_48,uVar7,uVar7 + 1,uVar2), bVar4)) {
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)&local_48);
      }
      else {
        if ((*(char *)((longlong)&self->field_0x140 + 4) != '\0') &&
           (*(char *)((longlong)&self->field_0x140 + 5) != '\0')) {
          bVar4 = DeleteUntilExistingItemFound(self,&local_48,0,0,uVar7);
          uVar7 = (ulonglong)bVar4 - 1;
          ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                    ((CComPtrBase__IProgressDialog *)&local_48);
          *(undefined1 *)puVar1 = 0;
          goto LAB_180024199;
        }
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)&local_48);
        uVar7 = 0xffffffffffffffff;
      }
      *(undefined1 *)puVar1 = 0;
    }
  }
LAB_180024199:
  self->field_0x1a0 = uVar7;
  uVar7 = self->field_0xe8;
  if (uVar7 < 0x100000000) {
    *param_1 = (ulong)uVar7;
    if (uVar7 == 0) {
      uVar6 = (uint)(*(char *)((longlong)&self->field_0x140 + 5) == '\0');
    }
  }
  else {
    *param_1 = 0xffffffff;
    uVar6 = 0x80070216;
  }
  return uVar6;
}

// ==========================================================================
// ShellListIterator__Compact
// Address: 180028894   Size: 266 bytes
// Mangled: ?Compact@ShellListIterator@@AEAA_K_K@Z
// ==========================================================================
/* private: unsigned __int64 __cdecl ShellListIterator__Compact(unsigned __int64) __ptr64 */

__uint64 __thiscall ShellListIterator__Compact(ShellListIterator *self,__uint64 param_1)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  bool bVar3;
  CComQIPtr__IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
  *pCVar4;
  ShellItemExistenceChecker local_28;
  undefined8 *local_18;
  undefined1 local_10;
  
  puVar1 = &self->field_0x148;
  if (*(char *)puVar1 == '\0') {
    return param_1;
  }
  if (*(char *)((longlong)&self->field_0x148 + 1) == '\0') {
    return param_1;
  }
  local_10 = 0;
  uVar2 = self->field_0xe8;
  if (uVar2 == 0) {
LAB_180028970:
    param_1 = 0xffffffffffffffff;
  }
  else {
    if (uVar2 <= param_1) {
      param_1 = uVar2 - 1;
    }
    *(undefined8 *)local_28.pad_0x0 = (undefined8)0x0;
    GhidraSub((void *)&(local_28.field_0x8), 0, 1) = 0;
    local_18 = puVar1;
    pCVar4 = ATL__CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__operator_index((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                           *)&self->field_0xe0,param_1);
    bVar3 = ShellItemExistenceChecker__Exists(&local_28,*(IShellItem **)pCVar4);
    if ((!bVar3) &&
       (bVar3 = DeleteUntilExistingItemFound(self,&local_28,param_1,param_1 + 1,uVar2), !bVar3)) {
      if ((*(char *)((longlong)&self->field_0x140 + 4) == '\0') ||
         (*(char *)((longlong)&self->field_0x140 + 5) == '\0')) {
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)&local_28);
        goto LAB_180028970;
      }
      bVar3 = DeleteUntilExistingItemFound(self,&local_28,0,0,param_1);
      param_1 = (ulonglong)bVar3 - 1;
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_28);
  }
  *(undefined1 *)puVar1 = 0;
  return param_1;
}

// ==========================================================================
// ShellListIterator__ProcessWindowMessage
// Address: 180029be0   Size: 51 bytes
// Mangled: ?ProcessWindowMessage@ShellListIterator@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl ShellListIterator__ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
ShellListIterator__ProcessWindowMessage
          (ShellListIterator *self,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  int iVar1;
  __int64 _Var2;
  undefined4 in_register_00000084;
  int *in_stack_ffffffffffffffe8;
  
  if ((param_2 == 0x400) && (param_6 == 0)) {
    _Var2 = OnSLINotify((ShellListIterator *)(self[-1].pad_0x1c8 + 0x840),(uint)param_1,
                        CONCAT44(in_register_00000084,0x400),param_3,in_stack_ffffffffffffffe8);
    *param_5 = _Var2;
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

// ==========================================================================
// ShellListIterator__Next
// Address: 18002b100   Size: 159 bytes
// Mangled: ?Next@ShellListIterator@@UEAAJPEAPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellListIterator__Next(class IEaselPhodeo * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall ShellListIterator__Next(ShellListIterator *self,IEaselPhodeo **param_1)

{
  long lVar1;
  
  if (*(char *)&self->field_0x20 == '\0') {
    return -0x7fffbffb;
  }
  if (param_1 == (IEaselPhodeo **)0x0) {
    return -0x7fffbffd;
  }
  if (self->field_0xe8 == 0) {
LAB_18002b19b:
    lVar1 = 1;
  }
  else {
    if ((ulonglong)self->field_0x1a0 < self->field_0xe8 - 1) {
      self->field_0x1a0 = self->field_0x1a0 + 1;
      *(undefined1 *)&self->field_0x148 = 1;
      ShellListIterator__GetPhodeo(self,self->field_0x1a0,param_1);
    }
    else {
      if ((*(char *)((longlong)&self->field_0x140 + 4) == '\0') ||
         (*(char *)((longlong)&self->field_0x140 + 5) == '\0')) goto LAB_18002b19b;
      self->field_0x1a0 = 0;
      *(undefined1 *)&self->field_0x148 = 1;
      ShellListIterator__GetPhodeo(self,self->field_0x1a0,param_1);
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ShellListIterator__Initialize
// Address: 18002ccc8   Size: 100 bytes
// Mangled: ?Initialize@ShellListIterator@@QEAAJ_N@Z
// ==========================================================================
/* public: long __cdecl ShellListIterator__Initialize(bool) __ptr64 */

long __thiscall ShellListIterator__Initialize(ShellListIterator *self,bool param_1)

{
  long lVar1;
  
  if (*(char *)&self->field_0xa30 == '\0') {
    lVar1 = ShellListIterator__PreInitialize(self);
    if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar1);
    }
  }
  *(bool *)((longlong)&self->field_0x140 + 7) = param_1;
  self->field_0x1a0 = 0;
  *(undefined1 *)&self->field_0x148 = 1;
  *(undefined1 *)&self->field_0x20 = 1;
  lVar1 = SupportedFileTypes__Initialize((SupportedFileTypes *)&self->field_0x1c0);
  return lVar1;
}

// ==========================================================================
// ShellListIterator__PreInitialize
// Address: 18002d5fc   Size: 133 bytes
// Mangled: ?PreInitialize@ShellListIterator@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl ShellListIterator__PreInitialize(void) __ptr64 */

long __thiscall ShellListIterator__PreInitialize(ShellListIterator *self)

{
  ushort uVar1;
  DWORD DVar2;
  uint uVar3;
  HWND__ *pHVar4;
  undefined8 in_RDX;
  
  if (DAT_1800ac350 == 0) {
    DAT_1800ac350 = 0;
  }
  uVar1 = ATL__AtlModuleRegisterWndClassInfoT__ATL_AtlModuleRegisterWndClassInfoParamW
                    (0,0,
                     &Gh_h03828b66____l2__wc,&self->field_0x70, 0);
  pHVar4 = ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0__Create
                     ((CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0 *)
                      &self->field_0x30,0,0,0,0x56000000,0,0,uVar1);
  if (pHVar4 == (HWND__ *)0x0) {
    DVar2 = GetLastError();
    uVar3 = DVar2 & 0xffff | 0x80070000;
  }
  else {
    *(undefined1 *)&self->field_0xa30 = 1;
    uVar3 = 0;
  }
  return uVar3;
}

// ==========================================================================
// ShellListIterator__OnSLINotify
// Address: 18003092c   Size: 849 bytes
// Mangled: ?OnSLINotify@ShellListIterator@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl ShellListIterator__OnSLINotify(unsigned int,unsigned __int64,__int64,int
   & __ptr64) __ptr64 */

__int64 __thiscall
ShellListIterator__OnSLINotify
          (ShellListIterator *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  int iVar1;
  ShellListIteratorNotification *this_00;
  byte bVar2;
  __uint64 _Var3;
  CComQIPtr__IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
  *pCVar4;
  uint uVar5;
  CNode *pCVar6;
  IUnknown *pIVar7;
  IShellItem *pIVar8;
  CAtlList__ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification
  *this_01;
  longlong *local_res20;
  
  local_res20 = (longlong *)param_3;
  if ((self->field_0x180 == 0) || (*(int *)&self->field_0x140 != 0)) goto LAB_180030c54;
  this_01 = (CAtlList__ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification
             *)&self->field_0x170;
  pCVar6 = *(CNode **)this_01;
  if (pCVar6 == (CNode *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
  }
  this_00 = *(ShellListIteratorNotification **)(pCVar6 + 0x10);
  *(undefined8 *)(pCVar6 + 0x10) = 0;
  if (pCVar6 == *(CNode **)this_01->pad_0x0) {
    *(undefined8 *)this_01->pad_0x0 = *(undefined8 *)pCVar6;
  }
  else {
    **(undefined8 **)(pCVar6 + 8) = *(undefined8 *)pCVar6;
  }
  if (pCVar6 == (CNode *)this_01->field_0x8) {
    this_01->field_0x8 = *(undefined8 *)(pCVar6 + 8);
  }
  else {
    *(undefined8 *)(*(longlong *)pCVar6 + 8) = *(undefined8 *)(pCVar6 + 8);
  }
  ATL__CAtlList__ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification__FreeNode(this_01,pCVar6);
  uVar5 = (uint)pCVar6;
  iVar1 = *(int *)this_00->pad_0x0;
  if (iVar1 == 0) {
    if ((longlong *)this_00->field_0x8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    }
    bVar2 = IsExistingObject((longlong *)this_00->field_0x8);
    if (bVar2 != 0) goto LAB_180030c4b;
LAB_180030b9c:
    pIVar8 = (IShellItem *)this_00->field_0x8;
    if (pIVar8 == (IShellItem *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    }
    _Var3 = FindItem(self,pIVar8);
    uVar5 = (uint)pIVar8;
    if (_Var3 != 0xffffffffffffffff) {
      pCVar4 = ATL__CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__operator_index((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                             *)&self->field_0x100,_Var3);
      if (*(longlong *)pCVar4 != 0) {
        ATL__CComQIPtr__IEaselPhodeoExternalTriggers_struct_s_GUID_const_GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0__CComQIPtr__IEaselPhodeoExternalTriggers_struct_s_GUID_const_GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0
                  ((CComQIPtr__IEaselPhodeoExternalTriggers_struct_s_GUID_const_GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0
                    *)&local_res20,*(IUnknown **)pCVar4);
        if (local_res20 != (longlong *)0x0) {
          (**(code **)(*local_res20 + 0x20))(local_res20);
        }
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)&local_res20);
      }
      *(undefined1 *)&self->field_0x148 = 1;
      RemoveFromArrayAt(self,_Var3,1);
      if ((ulonglong)self->field_0xe8 <= _Var3) {
        _Var3 = self->field_0xe8 - 1;
      }
      Compact(self,_Var3);
      uVar5 = (uint)_Var3;
LAB_180030c42:
      SendSelectionChanged(self);
    }
  }
  else {
    if (iVar1 == 1) goto LAB_180030b9c;
    if (iVar1 == 2) {
      pIVar8 = (IShellItem *)this_00->field_0x8;
      if (pIVar8 == (IShellItem *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fff0001);
      }
      if (this_00->field_0x10 == 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fff0001);
      }
      _Var3 = FindItem(self,pIVar8);
      uVar5 = (uint)pIVar8;
      if (_Var3 == 0xffffffffffffffff) goto LAB_180030c4b;
      pIVar7 = (IUnknown *)this_00->field_0x10;
      pCVar4 = ATL__CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__operator_index((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                             *)&self->field_0xe0,_Var3);
      if (*(IUnknown **)pCVar4 != pIVar7) {
        ATL__AtlComPtrAssign((IUnknown **)pCVar4,pIVar7);
      }
      pCVar4 = ATL__CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__operator_index((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                             *)&self->field_0x120,_Var3);
      Base__PtrRef__IShellItemWatcherCookie__operator_assign
                ((PtrRef__IShellItemWatcherCookie *)pCVar4,(IShellItemWatcherCookie *)0x0);
      pCVar4 = ATL__CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__operator_index((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                             *)&self->field_0x120,_Var3);
      ShellItemWatcher__Watch
                ((ShellItemWatcher *)&self->field_0x1a8,(IShellItem *)this_00->field_0x10,
                 (IShellItemWatcherCookie **)pCVar4);
      pCVar4 = ATL__CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__operator_index((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                             *)&self->field_0x100,_Var3);
      uVar5 = (uint)_Var3;
      if (*(longlong *)pCVar4 != 0) {
        pIVar7 = *(IUnknown **)pCVar4;
        ATL__CComQIPtr__IEaselPhodeoExternalTriggers_struct_s_GUID_const_GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0__CComQIPtr__IEaselPhodeoExternalTriggers_struct_s_GUID_const_GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0
                  ((CComQIPtr__IEaselPhodeoExternalTriggers_struct_s_GUID_const_GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0
                    *)&local_res20,pIVar7);
        uVar5 = (uint)pIVar7;
        if (local_res20 != (longlong *)0x0) {
          uVar5 = (uint)this_00->field_0x10;
          (**(code **)(*local_res20 + 0x28))(local_res20);
        }
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)&local_res20);
      }
      goto LAB_180030c42;
    }
    if (iVar1 == 3) {
      pIVar8 = (IShellItem *)this_00->field_0x8;
      if (pIVar8 == (IShellItem *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fff0001);
      }
      _Var3 = FindItem(self,pIVar8);
      uVar5 = (uint)pIVar8;
      if (_Var3 != 0xffffffffffffffff) {
        pCVar4 = ATL__CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__operator_index((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                               *)&self->field_0x100,_Var3);
        uVar5 = (uint)_Var3;
        if (*(longlong *)pCVar4 != 0) {
          pIVar7 = *(IUnknown **)pCVar4;
          ATL__CComQIPtr__IEaselPhodeoExternalTriggers_struct_s_GUID_const_GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0__CComQIPtr__IEaselPhodeoExternalTriggers_struct_s_GUID_const_GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0
                    ((CComQIPtr__IEaselPhodeoExternalTriggers_struct_s_GUID_const_GUID_ffa02126_f4d1_4b04_9d26_4d8020a5eca0
                      *)&local_res20,pIVar7);
          uVar5 = (uint)pIVar7;
          if (local_res20 != (longlong *)0x0) {
            (**(code **)(*local_res20 + 0x18))(local_res20);
          }
          ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                    ((CComPtrBase__IProgressDialog *)&local_res20);
        }
      }
    }
    else if (iVar1 == 4) goto LAB_180030c42;
  }
LAB_180030c4b:
  ShellListIteratorNotification___scalar_deleting_destructor_(this_00,uVar5);
LAB_180030c54:
  if ((self->field_0x180 != 0) && (*(int *)&self->field_0x140 == 0)) {
    PostMessageW((HWND)self->field_0x38,0x400,0,0);
  }
  return 0;
}

// ==========================================================================
// ShellListIterator__SendSelectionChanged
// Address: 180030cf8   Size: 61 bytes
// Mangled: ?SendSelectionChanged@ShellListIterator@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ShellListIterator__SendSelectionChanged(void) __ptr64 */

void __thiscall ShellListIterator__SendSelectionChanged(ShellListIterator *self)

{
  undefined8 *puVar1;
  
  for (puVar1 = (undefined8 *)self->field_0xb0; puVar1 != (undefined8 *)0x0;
      puVar1 = (undefined8 *)*puVar1) {
    (**(code **)(*(longlong *)puVar1[2] + 0x18))((longlong *)puVar1[2],self);
  }
  return;
}

// ==========================================================================
// ShellListIterator__IsFirstPhodeo
// Address: 1800314d0   Size: 66 bytes
// Mangled: ?IsFirstPhodeo@ShellListIterator@@UEAAJPEA_N@Z
// ==========================================================================
/* public: virtual long __cdecl ShellListIterator__IsFirstPhodeo(bool * __ptr64) __ptr64 */

long __thiscall ShellListIterator__IsFirstPhodeo(ShellListIterator *self,bool *param_1)

{
  if (*(char *)&self->field_0x20 == '\0') {
    return -0x7fffbffb;
  }
  if (param_1 == (bool *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = false;
  if ((self->field_0xe8 != 0) &&
     ((*(char *)((longlong)&self->field_0x140 + 4) == '\0' ||
      (*(char *)((longlong)&self->field_0x140 + 5) == '\0')))) {
    *param_1 = self->field_0x1a0 == 0;
  }
  return 0;
}

// ==========================================================================
// ShellListIterator__GetPhodeo
// Address: 180032f78   Size: 387 bytes
// Mangled: ?GetPhodeo@ShellListIterator@@AEAAX_KPEAPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ShellListIterator__GetPhodeo(unsigned __int64,class IEaselPhodeo * __ptr64
   * __ptr64) __ptr64 */

void __thiscall
ShellListIterator__GetPhodeo(ShellListIterator *self,__uint64 param_1,IEaselPhodeo **param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  IEaselPhodeo *pIVar4;
  char cVar5;
  CComQIPtr__IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
  *pCVar6;
  __uint64 _Var7;
  ulonglong uVar8;
  IEaselPhodeo **ppIVar9;
  IEaselPhodeo *local_res8;
  
  ppIVar9 = param_2;
  while( true ) {
    uVar1 = self->field_0xe8;
    if (uVar1 <= param_1) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fffbffb);
    }
    cVar5 = *(char *)((longlong)&self->field_0x140 + 6);
    if ((cVar5 != '\0') && (self->field_0x158 != uVar1)) {
      (**(code **)(*(longlong *)self->pad_0x0 + 0x80))(self);
      cVar5 = *(char *)((longlong)&self->field_0x140 + 6);
    }
    uVar2 = self->field_0x1a0;
    if (cVar5 == '\0') {
      uVar8 = param_1;
    }
    else {
      pCVar6 = ATL__CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__operator_index((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                             *)&self->field_0x150,param_1);
      uVar8 = *(ulonglong *)pCVar6;
      if (uVar1 <= *(ulonglong *)pCVar6) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fff0001);
      }
    }
    if ((ulonglong)self->field_0x108 <= uVar8) {
      ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__SetCount((CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
                  *)&self->field_0x100,uVar8 + 1,(int)ppIVar9);
    }
    _Var7 = Compact(self,uVar8);
    if (_Var7 == 0xffffffffffffffff) break;
    if ((param_1 != uVar2) || (param_1 == self->field_0x1a0)) {
      if ((ulonglong)self->field_0x108 <= _Var7) {
        ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__SetCount((CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
                    *)&self->field_0x100,_Var7 + 1,(int)ppIVar9);
      }
      if ((ulonglong)self->field_0x108 <= _Var7) {
        ATL__BaseAtlThrow(-0x7ff8ffa9);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      ATL__CComPtrBase__IEaselPhodeo__CComPtrBase__IEaselPhodeo
                ((CComPtrBase__IEaselPhodeo *)&local_res8,
                 *(IUnknown **)(self->field_0x100 + _Var7 * 8));
      pIVar4 = local_res8;
      if (local_res8 == (IEaselPhodeo *)0x0) {
        CreatePhodeo(self,_Var7,param_2);
      }
      else {
        local_res8 = (IEaselPhodeo *)0x0;
        *param_2 = pIVar4;
      }
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res8);
      return;
    }
    param_1 = self->field_0x1a0;
  }
  *param_2 = (IEaselPhodeo *)0x0;
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x7fffbffc);
}

// ==========================================================================
// ShellListIterator__ShellListIterator
// Address: 18003d2e0   Size: 428 bytes
// Mangled: ??0ShellListIterator@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ShellListIterator__ShellListIterator(void) __ptr64 */

ShellListIterator * __thiscall ShellListIterator__ShellListIterator(ShellListIterator *self)

{
  *(undefined ***)self->pad_0x0 = &IListIterator___vftable_;
  self->field_0x8 = &IDisplayControlEventSink___vftable_;
  self->field_0x10 = &IEaselPhodeoExternalTriggers___vftable_;
  *(undefined1 *)&self->field_0x20 = 0;
  self->field_0x18 = &PhotoDocument___vftable__for__IEaselPhodeoDisplayState__;
  *(undefined4 *)&self->field_0x78 = 0;
  self->field_0x80 = 0;
  self->field_0x88 = 0;
  self->field_0x90 = 0;
  self->field_0x98 = 0;
  self->field_0xa0 = 0;
  *(undefined1 *)&self->field_0xa8 = 0;
  self->field_0x28 = &PhotoDocument___vftable__for__IEaselPhodeoDisplayState__;
  self->field_0x38 = 0;
  self->field_0x58 = 0;
  self->field_0x60 = 0;
  *(undefined4 *)&self->field_0x68 = 0;
  self->field_0x70 = DefWindowProcW_exref;
  *(undefined4 *)&self->field_0xd8 = 10;
  self->field_0xb0 = 0;
  self->field_0xb8 = 0;
  self->field_0xc0 = 0;
  self->field_0xc8 = 0;
  self->field_0xd0 = 0;
  self->field_0xe0 = 0;
  self->field_0xe8 = 0;
  self->field_0xf0 = 0;
  *(undefined4 *)&self->field_0xf8 = 0;
  self->field_0x100 = 0;
  self->field_0x108 = 0;
  self->field_0x110 = 0;
  *(undefined4 *)&self->field_0x118 = 0;
  self->field_0x120 = 0;
  self->field_0x128 = 0;
  self->field_0x130 = 0;
  *(undefined4 *)&self->field_0x138 = 0;
  *(undefined4 *)&self->field_0x140 = 0;
  *(undefined4 *)((longlong)&self->field_0x140 + 4) = 0x1000000;
  *(undefined2 *)&self->field_0x148 = 0x101;
  self->field_0x150 = 0;
  self->field_0x158 = 0;
  self->field_0x160 = 0;
  *(undefined4 *)&self->field_0x168 = 0;
  *(undefined4 *)&self->field_0x198 = 10;
  self->field_0x170 = 0;
  self->field_0x178 = 0;
  self->field_0x180 = 0;
  self->field_0x188 = 0;
  self->field_0x190 = 0;
  self->field_0x1a0 = 0;
  self->field_0x1a8 = 0;
  *(undefined4 *)&self->field_0x1b8 = 0;
  self->field_0x1b0 = -(ulonglong)(self != (ShellListIterator *)0x0) & (ulonglong)&self->field_0x28;
  SupportedFileTypes__SupportedFileTypes((SupportedFileTypes *)&self->field_0x1c0);
  *(undefined1 *)&self->field_0xa30 = 0;
  return self;
}

// ==========================================================================
// ShellListIterator__dtor_ShellListIterator
// Address: 18003dbc0   Size: 236 bytes
// Mangled: ??1ShellListIterator@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ShellListIterator__dtor_ShellListIterator(void) __ptr64 */

void __thiscall ShellListIterator__dtor_ShellListIterator(ShellListIterator *self)

{
  longlong *plVar1;
  BOOL BVar2;
  int in_R8D;
  
  ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__SetCount((CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
              *)&self->field_0x100,0,in_R8D);
  ATL__CAtlArray__Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie__SetCount((CAtlArray__Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie
              *)&self->field_0x120,0,in_R8D);
  BVar2 = IsWindow((HWND)self->field_0x38);
  if (BVar2 != 0) {
    DestroyWindow((HWND)self->field_0x38);
  }
  SupportedFileTypes__dtor_SupportedFileTypes((SupportedFileTypes *)&self->field_0x1c0);
  plVar1 = (longlong *)self->field_0x1a8;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))(plVar1,1);
    self->field_0x1a8 = 0;
  }
  ATL__CAtlList__ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification__RemoveAll((CAtlList__ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification
               *)&self->field_0x170);
  ATL__CAtlArray__SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY__dtor_CAtlArray__SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY
            ((CAtlArray__SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY *)
             &self->field_0x150);
  ATL__CAtlArray__Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie__dtor_CAtlArray__Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie
            ((CAtlArray__Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie
              *)&self->field_0x120);
  ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__dtor_CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
            ((CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
              *)&self->field_0x100);
  ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__dtor_CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
            ((CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
              *)&self->field_0xe0);
  ATL__CAtlList__ATL_CComQIPtr_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87_ATL_CComQIPtrElementTraits_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87__RemoveAll((CAtlList__ATL_CComQIPtr_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87_ATL_CComQIPtrElementTraits_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87
               *)&self->field_0xb0);
  ATL__CDynamicStdCallThunk2__dtor_CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&self->field_0x58);
  ATL__CComObjectRootEx__ATL_CComMultiThreadModel__dtor_CComObjectRootEx__ATL_CComMultiThreadModel
            ((CComObjectRootEx__ATL_CComMultiThreadModel *)&self->field_0x78);
  return;
}

// ==========================================================================
// ShellListIterator__AddListener
// Address: 18003e2e0   Size: 113 bytes
// Mangled: ?AddListener@ShellListIterator@@UEAAJPEAVIListIteratorEventSink@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellListIterator__AddListener(class IListIteratorEventSink *
   __ptr64) __ptr64 */

long __thiscall
ShellListIterator__AddListener(ShellListIterator *self,IListIteratorEventSink *param_1)

{
  undefined8 *this_00;
  __POSITION *p_Var1;
  CNode *pCVar2;
  __POSITION *in_R8;
  CNode *in_R9;
  
  if (param_1 == (IListIteratorEventSink *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  this_00 = &self->field_0xb0;
  p_Var1 = ATL__CAtlList__ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a__Find((CAtlList__ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a
                   *)this_00,(IMediaHandlerEventSink *)param_1,in_R8);
  if (p_Var1 != (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  pCVar2 = ATL__CAtlList__ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a__NewNode((CAtlList__ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a
                      *)this_00,(IMediaHandlerEventSink *)param_1,(CNode *)self->field_0xb8,in_R9);
  if ((undefined8 *)self->field_0xb8 == (undefined8 *)0x0) {
    *this_00 = pCVar2;
  }
  else {
    *(undefined8 *)self->field_0xb8 = pCVar2;
  }
  self->field_0xb8 = pCVar2;
  return 0;
}

// ==========================================================================
// ShellListIterator__CreatePhodeo
// Address: 18003ed3c   Size: 285 bytes
// Mangled: ?CreatePhodeo@ShellListIterator@@AEAAX_KPEAPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ShellListIterator__CreatePhodeo(unsigned __int64,class IEaselPhodeo *
   __ptr64 * __ptr64) __ptr64 */

void __thiscall
ShellListIterator__CreatePhodeo(ShellListIterator *self,__uint64 param_1,IEaselPhodeo **param_2)

{
  undefined8 *this_00;
  IUnknown **ppIVar1;
  code *pcVar2;
  IEaselPhodeo *pIVar3;
  bool bVar4;
  CComQIPtr__IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
  *pCVar5;
  ContextOfSupportedFile CVar6;
  IEaselPhodeo **ppIVar7;
  IEaselPhodeo *local_res8;
  ushort *local_res10;
  IEaselPhodeo **local_res18;
  
  local_res10 = (ushort *)0x0;
  this_00 = &self->field_0xe0;
  ppIVar7 = param_2;
  local_res18 = param_2;
  pCVar5 = ATL__CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__operator_index((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                         *)this_00,param_1);
  CVar6 = (ContextOfSupportedFile)(INT_PTR)ppIVar7;
  GetFileExtensionOrFileName(*(longlong **)pCVar5,(undefined8 *)&local_res10);
  local_res8 = (IEaselPhodeo *)0x0;
  bVar4 = SupportedFileTypes__IsSupportedVideoFile
                    ((SupportedFileTypes *)&self->field_0x1c0,local_res10,CVar6);
  if (bVar4) {
    pCVar5 = ATL__CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__operator_index((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                           *)this_00,param_1);
    CreateAndInitializePhodeo__ShellVideoPhodeo(*(IShellItem **)pCVar5,&local_res8);
  }
  else {
    pCVar5 = ATL__CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__operator_index((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                           *)this_00,param_1);
    CreateAndInitializePhodeo__ShellImagePhodeo(*(IShellItem **)pCVar5,&local_res8);
  }
  pIVar3 = local_res8;
  if ((ulonglong)self->field_0x108 <= param_1) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  ppIVar1 = (IUnknown **)(self->field_0x100 + param_1 * 8);
  if ((IEaselPhodeo *)*ppIVar1 != local_res8) {
    ATL__AtlComPtrAssign(ppIVar1,(IUnknown *)local_res8);
  }
  (**(code **)(*(longlong *)pIVar3 + 0x18))
            (pIVar3,-(ulonglong)(self != (ShellListIterator *)0x0) & (ulonglong)&self->field_0x10);
  WatchItem(self,param_1);
  local_res8 = (IEaselPhodeo *)0x0;
  *param_2 = pIVar3;
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res8);
  CoTaskMemFree(local_res10);
  return;
}

// ==========================================================================
// ShellListIterator__DeleteUntilExistingItemFound
// Address: 18003f060   Size: 137 bytes
// Mangled: ?DeleteUntilExistingItemFound@ShellListIterator@@AEAA_NAEAVShellItemExistenceChecker@@_K11@Z
// ==========================================================================
/* private: bool __cdecl ShellListIterator__DeleteUntilExistingItemFound(class
   ShellItemExistenceChecker & __ptr64,unsigned __int64,unsigned __int64,unsigned __int64) __ptr64
    */

bool __thiscall
ShellListIterator__DeleteUntilExistingItemFound
          (ShellListIterator *self,ShellItemExistenceChecker *param_1,__uint64 param_2,
          __uint64 param_3,__uint64 param_4)

{
  bool bVar1;
  CComQIPtr__IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
  *pCVar2;
  bool bVar3;
  
  bVar3 = false;
  do {
    if (param_4 <= param_3) {
LAB_18003f0b5:
      if (param_2 < param_3) {
        RemoveFromArrayAt(self,param_2,param_3 - param_2);
      }
      return bVar3;
    }
    pCVar2 = ATL__CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__operator_index((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                           *)&self->field_0xe0,param_3);
    bVar1 = ShellItemExistenceChecker__Exists(param_1,*(IShellItem **)pCVar2);
    if (bVar1) {
      bVar3 = true;
      goto LAB_18003f0b5;
    }
    param_3 = param_3 + 1;
  } while( true );
}

// ==========================================================================
// ShellListIterator__DisableCompacting
// Address: 18003f0f0   Size: 10 bytes
// Mangled: ?DisableCompacting@ShellListIterator@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ShellListIterator__DisableCompacting(void) __ptr64 */

long __thiscall ShellListIterator__DisableCompacting(ShellListIterator *self)

{
  *(undefined1 *)((longlong)&self->field_0x140 + 1) = 0;
  return 0;
}

// ==========================================================================
// ShellListIterator__EnableCompacting
// Address: 18003f750   Size: 10 bytes
// Mangled: ?EnableCompacting@ShellListIterator@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ShellListIterator__EnableCompacting(void) __ptr64 */

long __thiscall ShellListIterator__EnableCompacting(ShellListIterator *self)

{
  *(undefined1 *)((longlong)&self->field_0x140 + 1) = 1;
  return 0;
}

// ==========================================================================
// ShellListIterator__EnableLooping
// Address: 18003f770   Size: 28 bytes
// Mangled: ?EnableLooping@ShellListIterator@@UEAAJ_N@Z
// ==========================================================================
/* public: virtual long __cdecl ShellListIterator__EnableLooping(bool) __ptr64 */

long __thiscall ShellListIterator__EnableLooping(ShellListIterator *self,bool param_1)

{
  if (*(char *)&self->field_0x20 == '\0') {
    return -0x7fffbffb;
  }
  *(bool *)((longlong)&self->field_0x140 + 4) = param_1;
  *(undefined1 *)&self->field_0x148 = 1;
  return 0;
}

// ==========================================================================
// ShellListIterator__FindItem
// Address: 18003fa24   Size: 154 bytes
// Mangled: ?FindItem@ShellListIterator@@AEBA_KPEAUIShellItem@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: unsigned __int64 __cdecl ShellListIterator__FindItem(struct IShellItem * __ptr64)const
   __ptr64 */

__uint64 __thiscall ShellListIterator__FindItem(ShellListIterator *self,IShellItem *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  int iVar3;
  __uint64 _Var4;
  ulonglong uVar5;
  int local_res8 [2];
  
  uVar1 = self->field_0xe8;
  uVar5 = 0;
  while( true ) {
    if (uVar1 <= uVar5) {
      return 0xffffffffffffffff;
    }
    local_res8[0] = 0;
    if ((ulonglong)self->field_0xe8 <= uVar5) break;
    iVar3 = (**(code **)(*(longlong *)param_1 + 0x38))
                      (param_1,*(undefined8 *)(self->field_0xe0 + uVar5 * 8),0x10000000,local_res8);
    if ((iVar3 == 0) && (local_res8[0] == 0)) {
      return uVar5;
    }
    uVar5 = (ulonglong)((int)uVar5 + 1);
  }
  ATL__BaseAtlThrow(-0x7ff8ffa9);
  pcVar2 = (code *)swi(3);
  _Var4 = (*pcVar2)();
  return _Var4;
}

// ==========================================================================
// ShellListIterator__FreezeNotifications
// Address: 18003fbc0   Size: 9 bytes
// Mangled: ?FreezeNotifications@ShellListIterator@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ShellListIterator__FreezeNotifications(void) __ptr64 */

long __thiscall ShellListIterator__FreezeNotifications(ShellListIterator *self)

{
  *(int *)&self->field_0x138 = *(int *)&self->field_0x138 + 1;
  return 0;
}

// ==========================================================================
// ShellListIterator__GetCurrentPhodeo
// Address: 18003fe90   Size: 17 bytes
// Mangled: ?GetCurrentPhodeo@ShellListIterator@@UEAAJPEAPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellListIterator__GetCurrentPhodeo(class IEaselPhodeo * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall ShellListIterator__GetCurrentPhodeo(ShellListIterator *self,IEaselPhodeo **param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)self->pad_0x0 + 0x38))(self,0,param_1);
  return lVar1;
}

// ==========================================================================
// ShellListIterator__GetPhodeoAtOffset
// Address: 1800406a0   Size: 143 bytes
// Mangled: ?GetPhodeoAtOffset@ShellListIterator@@UEAAJHPEAPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellListIterator__GetPhodeoAtOffset(int,class IEaselPhodeo *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ShellListIterator__GetPhodeoAtOffset(ShellListIterator *self,int param_1,IEaselPhodeo **param_2)

{
  ulonglong uVar1;
  int iVar2;
  __uint64 _Var3;
  int iVar4;
  
  if (*(char *)&self->field_0x20 != '\0') {
    if (param_2 == (IEaselPhodeo **)0x0) {
      return -0x7fffbffd;
    }
    uVar1 = self->field_0xe8;
    if ((uVar1 != 0) && ((ulonglong)self->field_0x1a0 <= uVar1)) {
      iVar4 = (int)uVar1;
      if (*(char *)((longlong)&self->field_0x140 + 4) == '\0') {
        if (param_1 < 0) {
          iVar2 = -param_1;
          if (-param_1 < 0) {
            iVar2 = param_1;
          }
          if (*(int *)&self->field_0x1a0 < iVar2) {
            return 1;
          }
        }
        else if (iVar4 - *(int *)&self->field_0x1a0 <= param_1) {
          return 1;
        }
      }
      iVar2 = param_1 % iVar4 + *(int *)&self->field_0x1a0;
      if (iVar2 < 0) {
        _Var3 = (__uint64)(uint)(iVar2 + iVar4);
      }
      else {
        _Var3 = (longlong)iVar2 % (longlong)iVar4 & 0xffffffff;
      }
      ShellListIterator__GetPhodeo(self,_Var3,param_2);
      return 0;
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// ShellListIterator__IsLastPhodeo
// Address: 180040a90   Size: 77 bytes
// Mangled: ?IsLastPhodeo@ShellListIterator@@UEAAJPEA_N@Z
// ==========================================================================
/* public: virtual long __cdecl ShellListIterator__IsLastPhodeo(bool * __ptr64) __ptr64 */

long __thiscall ShellListIterator__IsLastPhodeo(ShellListIterator *self,bool *param_1)

{
  if (*(char *)&self->field_0x20 == '\0') {
    return -0x7fffbffb;
  }
  if (param_1 == (bool *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = false;
  if ((self->field_0xe8 != 0) &&
     ((*(char *)((longlong)&self->field_0x140 + 4) == '\0' ||
      (*(char *)((longlong)&self->field_0x140 + 5) == '\0')))) {
    *param_1 = self->field_0x1a0 == self->field_0xe8 + -1;
  }
  return 0;
}

// ==========================================================================
// ShellListIterator__MoveFirst
// Address: 180040bd0   Size: 92 bytes
// Mangled: ?MoveFirst@ShellListIterator@@UEAAJPEAPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellListIterator__MoveFirst(class IEaselPhodeo * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall ShellListIterator__MoveFirst(ShellListIterator *self,IEaselPhodeo **param_1)

{
  long lVar1;
  
  if (*(char *)&self->field_0x20 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else if (param_1 == (IEaselPhodeo **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if (self->field_0xe8 == 0) {
    lVar1 = 1;
  }
  else {
    if (self->field_0x1a0 != 0) {
      self->field_0x1a0 = 0;
      *(undefined1 *)&self->field_0x148 = 1;
    }
    ShellListIterator__GetPhodeo(self,self->field_0x1a0,param_1);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ShellListIterator__MoveLast
// Address: 180040c40   Size: 97 bytes
// Mangled: ?MoveLast@ShellListIterator@@UEAAJPEAPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellListIterator__MoveLast(class IEaselPhodeo * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall ShellListIterator__MoveLast(ShellListIterator *self,IEaselPhodeo **param_1)

{
  long lVar1;
  longlong lVar2;
  
  if (*(char *)&self->field_0x20 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else if (param_1 == (IEaselPhodeo **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if (self->field_0xe8 == 0) {
    lVar1 = 1;
  }
  else {
    lVar2 = self->field_0xe8 + -1;
    if (self->field_0x1a0 != lVar2) {
      self->field_0x1a0 = lVar2;
      *(undefined1 *)&self->field_0x148 = 1;
    }
    ShellListIterator__GetPhodeo(self,self->field_0x1a0,param_1);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ShellListIterator__OnFileDelete
// Address: 180041390   Size: 168 bytes
// Mangled: ?OnFileDelete@ShellListIterator@@AEAAJPEAUIShellItem@@_N@Z
// ==========================================================================
/* private: long __cdecl ShellListIterator__OnFileDelete(struct IShellItem * __ptr64,bool) __ptr64
    */

long __thiscall
ShellListIterator__OnFileDelete(ShellListIterator *self,IShellItem *param_1,bool param_2)

{
  ShellListIteratorNotification *this_00;
  uint uVar1;
  ShellListIteratorNotification *local_res10;
  
  if (param_1 == (IShellItem *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  this_00 = BasePrivate__New(0x18,true);
  local_res10 = (ShellListIteratorNotification *)0x0;
  if (this_00 != (ShellListIteratorNotification *)0x0) {
    local_res10 = (ShellListIteratorNotification *)
                  ShellListIteratorNotification__ShellListIteratorNotification
                            (this_00,(uint)param_2,param_1,(IShellItem *)0x0);
  }
  ATL__CAtlList__ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification__AddTail((CAtlList__ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification
             *)&self->field_0x170,(CAutoPtr__ShellListIteratorNotification *)&local_res10);
  uVar1 = 0x400;
  PostMessageW((HWND)self->field_0x38,0x400,0,0);
  if (local_res10 != (ShellListIteratorNotification *)0x0) {
    ShellListIteratorNotification___scalar_deleting_destructor_(local_res10,uVar1);
  }
  return 0;
}

// ==========================================================================
// ShellListIterator__OnFileDelete
// Address: 180041450   Size: 97 bytes
// Mangled: ?OnFileDelete@ShellListIterator@@UEAAJPEFBU_ITEMIDLIST@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellListIterator__OnFileDelete(struct _ITEMIDLIST const __unaligned
   * __ptr64) __ptr64 */

long __thiscall ShellListIterator__OnFileDelete(ShellListIterator *self,_ITEMIDLIST *param_1)

{
  HRESULT HVar1;
  IShellItem *local_res18 [2];
  
  local_res18[0] = (IShellItem *)0x0;
  HVar1 = SHCreateItemFromIDList
                    (param_1,(IID *)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,local_res18);
  if (-1 < HVar1) {
    HVar1 = ShellListIterator__OnFileDelete((ShellListIterator *)(self[-1].pad_0x1c8 + 0x848),local_res18[0],false);
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)local_res18);
  return HVar1;
}

// ==========================================================================
// ShellListIterator__OnFileModify
// Address: 1800414c0   Size: 206 bytes
// Mangled: ?OnFileModify@ShellListIterator@@UEAAJPEFBU_ITEMIDLIST@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellListIterator__OnFileModify(struct _ITEMIDLIST const __unaligned
   * __ptr64) __ptr64 */

long __thiscall ShellListIterator__OnFileModify(ShellListIterator *self,_ITEMIDLIST *param_1)

{
  HRESULT HVar1;
  ShellListIteratorNotification *this_00;
  uint uVar2;
  IShellItem *local_res10;
  ShellListIteratorNotification *local_res18 [2];
  
  if (param_1 == (_ITEMIDLIST *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_res10 = (IShellItem *)0x0;
  HVar1 = SHCreateItemFromIDList
                    (param_1,(IID *)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,&local_res10);
  if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(HVar1);
  }
  this_00 = BasePrivate__New(0x18,true);
  local_res18[0] = (ShellListIteratorNotification *)0x0;
  if (this_00 != (ShellListIteratorNotification *)0x0) {
    local_res18[0] =
         (ShellListIteratorNotification *)
         ShellListIteratorNotification__ShellListIteratorNotification
                   (this_00,3,local_res10,(IShellItem *)0x0);
  }
  ATL__CAtlList__ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification__AddTail((CAtlList__ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification
             *)&self->field_0x148,(CAutoPtr__ShellListIteratorNotification *)local_res18);
  uVar2 = 0x400;
  PostMessageW((HWND)self->field_0x10,0x400,0,0);
  if (local_res18[0] != (ShellListIteratorNotification *)0x0) {
    ShellListIteratorNotification___scalar_deleting_destructor_(local_res18[0],uVar2);
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res10);
  return 0;
}

// ==========================================================================
// ShellListIterator__OnFileRename
// Address: 1800415a0   Size: 295 bytes
// Mangled: ?OnFileRename@ShellListIterator@@UEAAJPEFBU_ITEMIDLIST@@0@Z
// ==========================================================================
/* public: virtual long __cdecl ShellListIterator__OnFileRename(struct _ITEMIDLIST const __unaligned
   * __ptr64,struct _ITEMIDLIST const __unaligned * __ptr64) __ptr64 */

long __thiscall
ShellListIterator__OnFileRename(ShellListIterator *self,_ITEMIDLIST *param_1,_ITEMIDLIST *param_2)

{
  HRESULT HVar1;
  ShellListIteratorNotification *this_00;
  uint uVar2;
  IShellItem *local_res10 [2];
  IShellItem *local_res20;
  ShellListIteratorNotification *local_28 [4];
  
  if (param_1 == (_ITEMIDLIST *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if (param_2 == (_ITEMIDLIST *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_res20 = (IShellItem *)0x0;
  HVar1 = SHCreateItemFromIDList
                    (param_1,(IID *)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,&local_res20);
  if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(HVar1);
  }
  local_res10[0] = (IShellItem *)0x0;
  HVar1 = SHCreateItemFromIDList
                    (param_2,(IID *)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,local_res10);
  if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(HVar1);
  }
  this_00 = BasePrivate__New(0x18,true);
  local_28[0] = (ShellListIteratorNotification *)0x0;
  if (this_00 != (ShellListIteratorNotification *)0x0) {
    local_28[0] = (ShellListIteratorNotification *)
                  ShellListIteratorNotification__ShellListIteratorNotification
                            (this_00,2,local_res20,local_res10[0]);
  }
  ATL__CAtlList__ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification__AddTail((CAtlList__ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification
             *)&self->field_0x148,(CAutoPtr__ShellListIteratorNotification *)local_28);
  uVar2 = 0x400;
  PostMessageW((HWND)self->field_0x10,0x400,0,0);
  if (local_28[0] != (ShellListIteratorNotification *)0x0) {
    ShellListIteratorNotification___scalar_deleting_destructor_(local_28[0],uVar2);
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)local_res10);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res20);
  return 0;
}

// ==========================================================================
// ShellListIterator__OnPhodeoFileRemoved
// Address: 1800418f0   Size: 102 bytes
// Mangled: ?OnPhodeoFileRemoved@ShellListIterator@@UEAAJPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellListIterator__OnPhodeoFileRemoved(class IEaselPhodeo * __ptr64)
   __ptr64 */

long __thiscall
ShellListIterator__OnPhodeoFileRemoved(ShellListIterator *self,IEaselPhodeo *param_1)

{
  int iVar1;
  long lVar2;
  IShellItem *local_res10 [3];
  
  if (param_1 == (IEaselPhodeo *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    local_res10[0] = (IShellItem *)0x0;
    iVar1 = (**(code **)(*(longlong *)param_1 + 0x70))
                      (param_1,&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,local_res10);
    if (iVar1 < 0) {
      lVar2 = 0;
    }
    else {
      lVar2 = ShellListIterator__OnFileDelete((ShellListIterator *)(self[-1].pad_0x1c8 + 0x860),local_res10[0],true);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)local_res10);
  }
  return lVar2;
}

// ==========================================================================
// ShellListIterator__PrefetchInformation
// Address: 180041aa0   Size: 15 bytes
// Mangled: ?PrefetchInformation@ShellListIterator@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ShellListIterator__PrefetchInformation(void) __ptr64 */

long __thiscall ShellListIterator__PrefetchInformation(ShellListIterator *self)

{
  return ~-(uint)(*(char *)&self->field_0x20 != '\0') & 0x80004005;
}

// ==========================================================================
// ShellListIterator__Previous
// Address: 180041ac0   Size: 159 bytes
// Mangled: ?Previous@ShellListIterator@@UEAAJPEAPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellListIterator__Previous(class IEaselPhodeo * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall ShellListIterator__Previous(ShellListIterator *self,IEaselPhodeo **param_1)

{
  long lVar1;
  
  if (*(char *)&self->field_0x20 == '\0') {
    return -0x7fffbffb;
  }
  if (param_1 == (IEaselPhodeo **)0x0) {
    return -0x7fffbffd;
  }
  if (self->field_0xe8 == 0) {
LAB_180041b5b:
    lVar1 = 1;
  }
  else {
    if (self->field_0x1a0 == 0) {
      if ((*(char *)((longlong)&self->field_0x140 + 4) == '\0') ||
         (*(char *)((longlong)&self->field_0x140 + 5) == '\0')) goto LAB_180041b5b;
      self->field_0x1a0 = self->field_0xe8 + -1;
      *(undefined1 *)&self->field_0x148 = 1;
      ShellListIterator__GetPhodeo(self,self->field_0x1a0,param_1);
    }
    else {
      self->field_0x1a0 = self->field_0x1a0 + -1;
      *(undefined1 *)&self->field_0x148 = 1;
      ShellListIterator__GetPhodeo(self,self->field_0x1a0,param_1);
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ShellListIterator__RemoveFromArrayAt
// Address: 180042464   Size: 242 bytes
// Mangled: ?RemoveFromArrayAt@ShellListIterator@@AEAAX_K0@Z
// ==========================================================================
/* private: void __cdecl ShellListIterator__RemoveFromArrayAt(unsigned __int64,unsigned __int64)
   __ptr64 */

void __thiscall
ShellListIterator__RemoveFromArrayAt(ShellListIterator *self,__uint64 param_1,__uint64 param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  *(undefined1 *)&self->field_0x148 = 1;
  if (param_1 < (ulonglong)self->field_0x108) {
    uVar2 = self->field_0x108 - param_1;
    if (param_2 < uVar2) {
      uVar2 = param_2;
    }
    ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__RemoveAt((CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
                *)&self->field_0x100,param_1,uVar2);
  }
  if (param_1 < (ulonglong)self->field_0x128) {
    uVar2 = self->field_0x128 - param_1;
    if (param_2 < uVar2) {
      uVar2 = param_2;
    }
    ATL__CAtlArray__Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie__RemoveAt((CAtlArray__Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie
                *)&self->field_0x120,param_1,uVar2);
  }
  uVar2 = self->field_0xe8;
  if (param_1 < uVar2) {
    uVar1 = uVar2 - param_1;
    if (param_2 < uVar2 - param_1) {
      uVar1 = param_2;
    }
    ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__RemoveAt((CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
                *)&self->field_0xe0,param_1,uVar1);
    uVar2 = self->field_0xe8;
  }
  uVar1 = self->field_0x1a0;
  if (param_1 < uVar1) {
    if (uVar1 - param_1 < param_2) {
      param_2 = uVar1 - param_1;
    }
    uVar1 = uVar1 - param_2;
    self->field_0x1a0 = uVar1;
  }
  if (uVar2 <= uVar1) {
    self->field_0x1a0 = -(ulonglong)(uVar2 != 0) & uVar2 - 1;
  }
  if (*(char *)((longlong)&self->field_0x140 + 6) != '\0') {
    Shuffle(self);
  }
  return;
}

// ==========================================================================
// ShellListIterator__RemoveListener
// Address: 180042580   Size: 123 bytes
// Mangled: ?RemoveListener@ShellListIterator@@UEAAJPEAVIListIteratorEventSink@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellListIterator__RemoveListener(class IListIteratorEventSink *
   __ptr64) __ptr64 */

long __thiscall
ShellListIterator__RemoveListener(ShellListIterator *self,IListIteratorEventSink *param_1)

{
  undefined8 *this_00;
  __POSITION *p_Var1;
  __POSITION *in_R8;
  
  if (param_1 == (IListIteratorEventSink *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  this_00 = &self->field_0xb0;
  p_Var1 = ATL__CAtlList__ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a__Find((CAtlList__ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a
                   *)this_00,(IMediaHandlerEventSink *)param_1,in_R8);
  if (p_Var1 == (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  if (p_Var1 == (__POSITION *)*this_00) {
    *this_00 = *(undefined8 *)p_Var1;
  }
  else {
    **(undefined8 **)(p_Var1 + 8) = *(undefined8 *)p_Var1;
  }
  if (p_Var1 == (__POSITION *)self->field_0xb8) {
    self->field_0xb8 = *(undefined8 *)(p_Var1 + 8);
  }
  else {
    *(undefined8 *)(*(longlong *)p_Var1 + 8) = *(undefined8 *)(p_Var1 + 8);
  }
  ATL__CAtlList__ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0__FreeNode((CAtlList__ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0
              *)this_00,(CNode *)p_Var1);
  return 0;
}

// ==========================================================================
// ShellListIterator__Reshuffle
// Address: 180042990   Size: 48 bytes
// Mangled: ?Reshuffle@ShellListIterator@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ShellListIterator__Reshuffle(void) __ptr64 */

long __thiscall ShellListIterator__Reshuffle(ShellListIterator *self)

{
  long lVar1;
  
  if (*(char *)&self->field_0x20 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else if (*(char *)((longlong)&self->field_0x140 + 6) == '\0') {
    lVar1 = -0x7fff0001;
  }
  else {
    Shuffle(self);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ShellListIterator__SetShuffle
// Address: 180043cf0   Size: 168 bytes
// Mangled: ?SetShuffle@ShellListIterator@@UEAAJ_N@Z
// ==========================================================================
/* public: virtual long __cdecl ShellListIterator__SetShuffle(bool) __ptr64 */

long __thiscall ShellListIterator__SetShuffle(ShellListIterator *self,bool param_1)

{
  long lVar1;
  CComQIPtr__IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
  *pCVar2;
  undefined8 uVar3;
  
  if (*(char *)&self->field_0x20 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    if ((bool)*(char *)((longlong)&self->field_0x140 + 6) != param_1) {
      *(bool *)((longlong)&self->field_0x140 + 6) = param_1;
      if (param_1) {
        Shuffle(self);
      }
      else {
        *(undefined1 *)((longlong)&self->field_0x140 + 6) = 0;
        if ((ulonglong)self->field_0x1a0 < (ulonglong)self->field_0x158) {
          pCVar2 = ATL__CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__operator_index((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                                 *)&self->field_0x150,self->field_0x1a0);
          uVar3 = *(undefined8 *)pCVar2;
        }
        else {
          uVar3 = 0;
        }
        self->field_0x1a0 = uVar3;
        *(undefined1 *)&self->field_0x148 = 1;
        if (self->field_0x150 != 0) {
          _o_free((void *)self->field_0x150);
          self->field_0x150 = 0;
        }
        self->field_0x158 = 0;
        self->field_0x160 = 0;
      }
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ShellListIterator__Shuffle
// Address: 180043e1c   Size: 256 bytes
// Mangled: ?Shuffle@ShellListIterator@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ShellListIterator__Shuffle(void) __ptr64 */

void __thiscall ShellListIterator__Shuffle(ShellListIterator *self)

{
  undefined8 *this_00;
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  bool bVar4;
  ulonglong uVar5;
  
  if (*(char *)&self->field_0x20 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  if (*(char *)((longlong)&self->field_0x140 + 6) == '\0') {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fff0001);
  }
  uVar1 = self->field_0xe8;
  if (uVar1 != 0) {
    this_00 = &self->field_0x150;
    if (*this_00 != 0) {
      _o_free((void *)*this_00);
      *this_00 = 0;
    }
    self->field_0x158 = 0;
    self->field_0x160 = 0;
    uVar5 = 0;
    do {
      uVar2 = self->field_0x158;
      if ((ulonglong)self->field_0x160 <= uVar2) {
        bVar4 = ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__GrowBuffer((CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
                              *)this_00,uVar2 + 1);
        if (!bVar4) {
          ATL__BaseAtlThrow(-0x7ff8fff2);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      *(ulonglong *)(*this_00 + uVar2 * 8) = uVar5;
      self->field_0x158 = self->field_0x158 + 1;
      uVar5 = (ulonglong)((int)uVar5 + 1);
    } while (uVar5 < uVar1);
    self->field_0x1a0 = 0;
    *(undefined1 *)&self->field_0x148 = 1;
    ShuffleArray__unsigned_int64
              ((CAtlArray__unsigned_int64_ATL_CElementTraits_unsigned_int64 *)
               &self->field_0x150);
  }
  return;
}

// ==========================================================================
// ShellListIterator__UnfreezeNotifications
// Address: 180044850   Size: 69 bytes
// Mangled: ?UnfreezeNotifications@ShellListIterator@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ShellListIterator__UnfreezeNotifications(void) __ptr64 */

long __thiscall ShellListIterator__UnfreezeNotifications(ShellListIterator *self)

{
  int iVar1;
  
  if (((*(int *)&self->field_0x138 != 0) &&
      (iVar1 = *(int *)&self->field_0x138 + -1, *(int *)&self->field_0x138 = iVar1, iVar1 == 0)) &&
     (self->field_0x178 != 0)) {
    PostMessageW((HWND)self->field_0x30,0x400,0,0);
  }
  return 0;
}

// ==========================================================================
// ShellListIterator__WalkComplete
// Address: 1800449f4   Size: 169 bytes
// Mangled: ?WalkComplete@ShellListIterator@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ShellListIterator__WalkComplete(void) __ptr64 */

void __thiscall ShellListIterator__WalkComplete(ShellListIterator *self)

{
  ShellListIteratorNotification *this_00;
  uint uVar1;
  ShellListIteratorNotification *local_res8 [4];
  
  *(undefined1 *)((longlong)&self->field_0x140 + 5) = 1;
  if ((*(char *)((longlong)&self->field_0x140 + 6) != '\0') &&
     (self->field_0x158 != self->field_0xe8)) {
    (**(code **)(*(longlong *)self->pad_0x0 + 0x80))(self);
  }
  this_00 = BasePrivate__New(0x18,true);
  local_res8[0] = (ShellListIteratorNotification *)0x0;
  if (this_00 != (ShellListIteratorNotification *)0x0) {
    local_res8[0] =
         (ShellListIteratorNotification *)
         ShellListIteratorNotification__ShellListIteratorNotification
                   (this_00,4,(IShellItem *)0x0,(IShellItem *)0x0);
  }
  ATL__CAtlList__ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification__AddTail((CAtlList__ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification
             *)&self->field_0x170,(CAutoPtr__ShellListIteratorNotification *)local_res8);
  uVar1 = 0x400;
  PostMessageW((HWND)self->field_0x38,0x400,0,0);
  if (local_res8[0] != (ShellListIteratorNotification *)0x0) {
    ShellListIteratorNotification___scalar_deleting_destructor_(local_res8[0],uVar1);
  }
  return;
}

// ==========================================================================
// ShellListIterator__WatchItem
// Address: 180044acc   Size: 190 bytes
// Mangled: ?WatchItem@ShellListIterator@@AEAAX_K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ShellListIterator__WatchItem(unsigned __int64) __ptr64 */

void __thiscall ShellListIterator__WatchItem(ShellListIterator *self,__uint64 param_1)

{
  code *pcVar1;
  IShellItemWatcherCookie *pIVar2;
  CComQIPtr__IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
  *pCVar3;
  int in_R8D;
  IShellItemWatcherCookie *local_res8;
  
  if (*(char *)((longlong)&self->field_0x140 + 7) != '\0') {
    ATL__CAtlArray__Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie__SetCount((CAtlArray__Base_PtrRef_IShellItemWatcherCookie_ATL_CElementTraits_Base_PtrRef_IShellItemWatcherCookie
                *)&self->field_0x120,self->field_0xe8,in_R8D);
    local_res8 = (IShellItemWatcherCookie *)0x0;
    pCVar3 = ATL__CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__operator_index((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                           *)&self->field_0xe0,param_1);
    ShellItemWatcher__Watch
              ((ShellItemWatcher *)&self->field_0x1a8,*(IShellItem **)pCVar3,&local_res8);
    pIVar2 = local_res8;
    if ((ulonglong)self->field_0x128 <= param_1) {
      ATL__BaseAtlThrow(-0x7ff8ffa9);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    Base__PtrRef__IShellItemWatcherCookie__operator_assign
              ((PtrRef__IShellItemWatcherCookie *)(self->field_0x120 + param_1 * 8),local_res8);
    if (pIVar2 != (IShellItemWatcherCookie *)0x0) {
      (**(code **)(*(longlong *)pIVar2 + 8))(pIVar2);
    }
  }
  return;
}

