// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellPhodeo
#include "../types.h"

// ==========================================================================
// ShellPhodeo__GetDisplayName
// Address: 180021aac   Size: 195 bytes
// Mangled: ?GetDisplayName@ShellPhodeo@@IEAAJPEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl ShellPhodeo__GetDisplayName(unsigned short * __ptr64 * __ptr64) __ptr64
    */

long __thiscall ShellPhodeo__GetDisplayName(ShellPhodeo *self,ushort **param_1)

{
  int iVar1;
  BSTR pOVar2;
  OLECHAR *local_res18;
  longlong *local_res20;
  
  local_res20 = (longlong *)0x0;
  iVar1 = (**(code **)(*(longlong *)self->field_0x68 + 0x18))
                    ((longlong *)self->field_0x68,&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &local_res20);
  if (iVar1 < 0) {
    if (local_res20 != (longlong *)0x0) {
      (**(code **)(*local_res20 + 0x10))(local_res20);
    }
  }
  else {
    local_res18 = (OLECHAR *)0x0;
    (**(code **)(*local_res20 + 0x28))(local_res20,0,&local_res18);
    pOVar2 = SysAllocString(local_res18);
    *param_1 = (ushort *)pOVar2;
    CoTaskMemFree(local_res18);
    local_res18 = (OLECHAR *)0x0;
    if (local_res20 != (longlong *)0x0) {
      (**(code **)(*local_res20 + 0x10))(local_res20);
    }
    iVar1 = 0;
  }
  return iVar1;
}

// ==========================================================================
// ShellPhodeo__GetStream
// Address: 180025740   Size: 296 bytes
// Mangled: ?GetStream@ShellPhodeo@@IEAAJPEAPEAUIStream@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl ShellPhodeo__GetStream(struct IStream * __ptr64 * __ptr64) __ptr64 */

long __thiscall ShellPhodeo__GetStream(ShellPhodeo *self,IStream **param_1)

{
  int iVar1;
  HRESULT HVar2;
  undefined1 auStack_78[32];
  IStream **local_58;
  LPBC local_48;
  longlong *local_40 [3];
  BIND_OPTS local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_78;
  *param_1 = (IStream *)0x0;
  local_40[0] = (longlong *)0x0;
  iVar1 = (**(code **)(*(longlong *)self->field_0x68 + 0x18))
                    ((longlong *)self->field_0x68,&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     local_40);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  local_48 = (IBindCtx *)0x0;
  HVar2 = CreateBindCtx(0,&local_48);
  if (HVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(HVar2);
  }
  local_28.cbStruct = 0x10;
  local_28.grfFlags = 0;
  local_28.grfMode = 0;
  local_28.dwTickCountDeadline = 0;
  HVar2 = (*local_48->lpVtbl->SetBindOptions)(local_48,&local_28);
  if (HVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(HVar2);
  }
  iVar1 = (**(code **)(*local_40[0] + 0x18))
                    (local_40[0],local_48,&BHID_Stream,&_GUID_0000000c_0000_0000_c000_000000000046,param_1);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  if (local_48 != (IBindCtx *)0x0) {
    (*local_48->lpVtbl->Release)(local_48);
  }
  if (local_40[0] != (longlong *)0x0) {
    (**(code **)(*local_40[0] + 0x10))(local_40[0]);
  }
  return 0;
}

// ==========================================================================
// ShellPhodeo__GetPathDontUse
// Address: 1800275dc   Size: 491 bytes
// Mangled: ?GetPathDontUse@ShellPhodeo@@IEAAJPEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl ShellPhodeo__GetPathDontUse(unsigned short * __ptr64 * __ptr64) __ptr64
    */

long __thiscall ShellPhodeo__GetPathDontUse(ShellPhodeo *self,ushort **param_1)

{
  longlong *plVar1;
  int iVar2;
  BSTR pOVar3;
  LPCITEMIDLIST local_res8 [2];
  OLECHAR *local_res18;
  longlong *local_res20;
  longlong *local_28;
  longlong *local_20;
  
  if (*(int *)((longlong)&self->field_0x30 + 4) != 1) {
    return -0x7fffbffb;
  }
  local_20 = (longlong *)0x0;
  iVar2 = (**(code **)(*(longlong *)self->field_0x68 + 0x18))
                    ((longlong *)self->field_0x68,&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &local_20);
  plVar1 = local_20;
  if (iVar2 < 0) goto LAB_180027760;
  local_res20 = (longlong *)0x0;
  local_28 = (longlong *)0x0;
  iVar2 = (**(code **)(*local_20 + 0x18))
                    (local_20,0,&BHID_SFUIObject,&_GUID_000214f9_0000_0000_c000_000000000046,
                     &local_28);
  if (iVar2 < 0) {
    iVar2 = (**(code **)*plVar1)(plVar1,&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,&local_res20);
    if (local_28 != (longlong *)0x0) {
      (**(code **)(*local_28 + 0x10))(local_28);
    }
LAB_18002771a:
    if (-1 < iVar2) {
      local_res18 = (OLECHAR *)0x0;
      iVar2 = (**(code **)(*local_res20 + 0x28))(local_res20,0x80058000,&local_res18);
      if (-1 < iVar2) {
        pOVar3 = SysAllocString(local_res18);
        *param_1 = (ushort *)pOVar3;
        CoTaskMemFree(local_res18);
        local_res18 = (OLECHAR *)0x0;
        if (local_res20 != (longlong *)0x0) {
          (**(code **)(*local_res20 + 0x10))(local_res20);
        }
        if (local_20 != (longlong *)0x0) {
          (**(code **)(*local_20 + 0x10))(local_20);
        }
        return 0;
      }
      CoTaskMemFree(local_res18);
      local_res18 = (OLECHAR *)0x0;
    }
  }
  else {
    local_res8[0] = (LPCITEMIDLIST)0x0;
    iVar2 = (**(code **)(*local_28 + 0x20))(local_28,local_res8);
    if (-1 < iVar2) {
      if (local_res8[0] == (LPCITEMIDLIST)0x0) {
        iVar2 = -0x7fffbffb;
      }
      else {
        iVar2 = SHCreateItemFromIDList
                          (local_res8[0],(IID *)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           &local_res20);
      }
      CoTaskMemFree(local_res8[0]);
      local_res8[0] = (LPCITEMIDLIST)0x0;
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_28);
      goto LAB_18002771a;
    }
    CoTaskMemFree(local_res8[0]);
    local_res8[0] = (LPCITEMIDLIST)0x0;
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_28);
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res20);
LAB_180027760:
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_20);
  return iVar2;
}

// ==========================================================================
// ShellPhodeo__ShellPhodeo
// Address: 18002e5e0   Size: 161 bytes
// Mangled: ??0ShellPhodeo@@QEAA@PEAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: __cdecl ShellPhodeo__ShellPhodeo(class IEaselPhodeo * __ptr64) __ptr64 */

ShellPhodeo * __thiscall ShellPhodeo__ShellPhodeo(ShellPhodeo *self,IEaselPhodeo *param_1)

{
  ATL__CCriticalSection__CCriticalSection((CCriticalSection *)&self->field_0x8);
  *(undefined1 *)&self->field_0x30 = 0;
  *(undefined4 *)((longlong)&self->field_0x30 + 4) = 0;
  self->field_0x38 = 0;
  self->field_0x40 = 0;
  self->field_0x48 = 0;
  self->field_0x50 = 0;
  self->field_0x58 = 0;
  *(undefined4 *)&self->field_0x60 = 10;
  self->field_0x68 = 0;
  self->field_0x70 = 0;
  self->field_0x78 = 0;
  *(undefined4 *)&self->field_0x80 = 0x11;
  self->field_0x90 = 0xffffffff;
  self->field_0x98 = 0;
  *(undefined4 *)&self->field_0xa0 = 0;
  *(undefined4 *)((longlong)&self->field_0xa0 + 4) = 10;
  self->field_0xa8 = 0;
  self->field_0xb0 = 0;
  *(undefined4 *)((longlong)&self->field_0x80 + 4) = 0x3f400000;
  *(undefined4 *)&self->field_0x88 = 0x3e800000;
  *(undefined4 *)((longlong)&self->field_0x88 + 4) = 0x40100000;
  ATL__CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__UpdateRehashThresholds
            ((CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
              *)&self->field_0x70);
  self->field_0xb8 = param_1;
  return self;
}

// ==========================================================================
// ShellPhodeo__Initialize
// Address: 18003052c   Size: 141 bytes
// Mangled: ?Initialize@ShellPhodeo@@IEAAXPEAUIShellItem@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ShellPhodeo__Initialize(struct IShellItem * __ptr64) __ptr64 */

void __thiscall ShellPhodeo__Initialize(ShellPhodeo *self,IShellItem *param_1)

{
  HRESULT HVar1;
  int iVar2;
  uint local_res10 [6];
  
  if (param_1 == (IShellItem *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  HVar1 = CreateShellItemContainer(param_1,param_1,&self->field_0x68);
  if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(HVar1);
  }
  local_res10[0] = 0x40000000;
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x30))(param_1,0x40000000,local_res10);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  if ((local_res10[0] & 0x40000000) == 0) {
    *(undefined4 *)((longlong)&self->field_0x30 + 4) = 2;
  }
  else {
    *(undefined4 *)((longlong)&self->field_0x30 + 4) = 1;
  }
  return;
}

// ==========================================================================
// ShellPhodeo__GetDisplayState
// Address: 180030778   Size: 123 bytes
// Mangled: ?GetDisplayState@ShellPhodeo@@IEAAJPEBUIUnknown@@PEAPEAVIEaselPhodeoDisplayState@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl ShellPhodeo__GetDisplayState(struct IUnknown const * __ptr64,class
   IEaselPhodeoDisplayState * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ShellPhodeo__GetDisplayState(ShellPhodeo *self,IUnknown *param_1,IEaselPhodeoDisplayState **param_2)

{
  long lVar1;
  longlong *plVar2;
  
  if ((param_1 == (IUnknown *)0x0) || (param_2 == (IEaselPhodeoDisplayState **)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    if (self->field_0x70 != 0) {
      for (plVar2 = *(longlong **)
                     (self->field_0x70 +
                     (((ulonglong)param_1 & 0xffffffff) % (ulonglong)*(uint *)&self->field_0x80) * 8
                     ); plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[2]) {
        if (((int)plVar2[3] == (int)param_1) && ((IUnknown *)*plVar2 == param_1)) {
          *param_2 = (IEaselPhodeoDisplayState *)plVar2[1];
          if ((longlong *)plVar2[1] != (longlong *)0x0) {
            (**(code **)(*(longlong *)plVar2[1] + 8))((void *)(plVar2[1]));
          }
          return 0;
        }
      }
    }
    *param_2 = (IEaselPhodeoDisplayState *)0x0;
    lVar1 = 1;
  }
  return lVar1;
}

// ==========================================================================
// ShellPhodeo__GetShellItem
// Address: 180033e1c   Size: 26 bytes
// Mangled: ?GetShellItem@ShellPhodeo@@IEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl ShellPhodeo__GetShellItem(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall ShellPhodeo__GetShellItem(ShellPhodeo *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)self->field_0x68 + 0x18))((void *)(self->field_0x68), param_1, param_2);
  return lVar1;
}

// ==========================================================================
// ShellPhodeo__AddListener
// Address: 18003e368   Size: 86 bytes
// Mangled: ?AddListener@ShellPhodeo@@IEAAJPEAVIEaselPhodeoEventSink@@@Z
// ==========================================================================
/* protected: long __cdecl ShellPhodeo__AddListener(class IEaselPhodeoEventSink * __ptr64) __ptr64
    */

long __thiscall ShellPhodeo__AddListener(ShellPhodeo *self,IEaselPhodeoEventSink *param_1)

{
  __POSITION *p_Var1;
  __POSITION *in_R8;
  
  if (param_1 == (IEaselPhodeoEventSink *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  p_Var1 = ATL__CAtlList__ATL_CComQIPtr_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42_ATL_CComQIPtrElementTraits_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42__Find((CAtlList__ATL_CComQIPtr_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42_ATL_CComQIPtrElementTraits_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42
                   *)&self->field_0x38,param_1,in_R8);
  if (p_Var1 != (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  ATL__CAtlList__ATL_CComQIPtr_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42_ATL_CComQIPtrElementTraits_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42__AddTail((CAtlList__ATL_CComQIPtr_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42_ATL_CComQIPtrElementTraits_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42
             *)&self->field_0x38,param_1);
  return 0;
}

// ==========================================================================
// ShellPhodeo__Delete
// Address: 18003ef40   Size: 274 bytes
// Mangled: ?Delete@ShellPhodeo@@IEAAJE@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl ShellPhodeo__Delete(unsigned char) __ptr64 */

long __thiscall ShellPhodeo__Delete(ShellPhodeo *self,uchar param_1)

{
  int iVar1;
  longlong *local_res8;
  longlong *local_res18;
  undefined4 local_78;
  uint local_74;
  HWND local_70;
  char *local_68;
  
  local_78 = 0x68;
  memset(&local_74,0,100);
  local_70 = GetActiveWindow();
  local_68 = "Delete";
  local_74 = local_74 | -(uint)(param_1 != '\0') & 0x10000000;
  local_res8 = (longlong *)0x0;
  iVar1 = (**(code **)(*(longlong *)self->field_0x68 + 0x18))
                    ((longlong *)self->field_0x68,&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &local_res8);
  if (iVar1 < 0) {
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res8);
  }
  else {
    local_res18 = (longlong *)0x0;
    iVar1 = (**(code **)(*local_res8 + 0x18))
                      (local_res8,0,&BHID_SFUIObject,&_GUID_000214e4_0000_0000_c000_000000000046,
                       &local_res18);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar1);
    }
    iVar1 = (**(code **)(*local_res18 + 0x20))(local_res18,&local_78);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res18);
    if (-1 < iVar1) {
      ShellPhodeo__TriggerFileRemoveNotify(self);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res8);
    iVar1 = 0;
  }
  return iVar1;
}

// ==========================================================================
// ShellPhodeo__IsMetadataReady
// Address: 180040b10   Size: 72 bytes
// Mangled: ?IsMetadataReady@ShellPhodeo@@IEAAJPEAE@Z
// ==========================================================================
/* protected: long __cdecl ShellPhodeo__IsMetadataReady(unsigned char * __ptr64) __ptr64 */

long __thiscall ShellPhodeo__IsMetadataReady(ShellPhodeo *self,uchar *param_1)

{
  long lVar1;
  bool in_R8B;
  CCritSecLock local_28 [2];
  
  if (param_1 == (uchar *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    ATL__CCritSecLock__CCritSecLock(local_28,(_RTL_CRITICAL_SECTION *)&self->field_0x8,in_R8B);
    *param_1 = *(uchar *)&self->field_0x30;
    ATL__CCritSecLock__dtor_CCritSecLock(local_28);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ShellPhodeo__RemoveListener
// Address: 180042614   Size: 120 bytes
// Mangled: ?RemoveListener@ShellPhodeo@@IEAAJPEAVIEaselPhodeoEventSink@@@Z
// ==========================================================================
/* protected: long __cdecl ShellPhodeo__RemoveListener(class IEaselPhodeoEventSink * __ptr64)
   __ptr64 */

long __thiscall ShellPhodeo__RemoveListener(ShellPhodeo *self,IEaselPhodeoEventSink *param_1)

{
  undefined8 *this_00;
  __POSITION *p_Var1;
  __POSITION *in_R8;
  
  if (param_1 == (IEaselPhodeoEventSink *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  this_00 = &self->field_0x38;
  p_Var1 = ATL__CAtlList__ATL_CComQIPtr_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42_ATL_CComQIPtrElementTraits_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42__Find((CAtlList__ATL_CComQIPtr_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42_ATL_CComQIPtrElementTraits_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42
                   *)this_00,param_1,in_R8);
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
  if (p_Var1 == (__POSITION *)self->field_0x40) {
    self->field_0x40 = *(undefined8 *)(p_Var1 + 8);
  }
  else {
    *(undefined8 *)(*(longlong *)p_Var1 + 8) = *(undefined8 *)(p_Var1 + 8);
  }
  ATL__CAtlList__ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0__FreeNode((CAtlList__ATL_CComQIPtr_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0_ATL_CComQIPtrElementTraits_IZoomableEventSink_struct_s_GUID_const_GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0
              *)this_00,(CNode *)p_Var1);
  return 0;
}

// ==========================================================================
// ShellPhodeo__SetDisplayState
// Address: 180043c00   Size: 176 bytes
// Mangled: ?SetDisplayState@ShellPhodeo@@IEAAJPEBUIUnknown@@PEAVIEaselPhodeoDisplayState@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl ShellPhodeo__SetDisplayState(struct IUnknown const * __ptr64,class
   IEaselPhodeoDisplayState * __ptr64) __ptr64 */

long __thiscall
ShellPhodeo__SetDisplayState(ShellPhodeo *self,IUnknown *param_1,IEaselPhodeoDisplayState *param_2)

{
  long lVar1;
  CNode *pCVar2;
  IUnknown *local_res10;
  IEaselPhodeoDisplayState *local_res20;
  uint local_28 [2];
  CNode *local_20 [3];
  
  if (param_1 == (IUnknown *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    local_28[0] = 0;
    local_res20 = (IEaselPhodeoDisplayState *)((ulonglong)local_res20 & 0xffffffff00000000);
    local_res10 = param_1;
    pCVar2 = ATL__CAtlMap__IUnknown_const_ptr64_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ptr64_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444__GetNode((CAtlMap__IUnknown_const_ptr64_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ptr64_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444
                        *)&self->field_0x70,&local_res10,local_28,(uint *)&local_res20,local_20);
    if (pCVar2 != (CNode *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fffbffb);
    }
    local_res20 = param_2;
    if (param_2 != (IEaselPhodeoDisplayState *)0x0) {
      (**(code **)(*(longlong *)param_2 + 8))(param_2);
    }
    ATL__CAtlMap__IUnknown_const_ptr64_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ptr64_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444__SetAt((CAtlMap__IUnknown_const_ptr64_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ptr64_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444
             *)&self->field_0x70,&local_res10,param_2);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res20);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ShellPhodeo__TriggerFileChangeNotify
// Address: 180044650   Size: 77 bytes
// Mangled: ?TriggerFileChangeNotify@ShellPhodeo@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl ShellPhodeo__TriggerFileChangeNotify(void) __ptr64 */

long __thiscall ShellPhodeo__TriggerFileChangeNotify(ShellPhodeo *self)

{
  CComQIPtr__IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
  *pCVar1;
  ShellPhodeo *this_00;
  __POSITION *local_res8 [4];
  
  local_res8[0] = (__POSITION *)self->field_0x38;
  this_00 = self;
  while (local_res8[0] != (__POSITION *)0x0) {
    pCVar1 = ATL__CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627__GetAt((CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
                      *)this_00,local_res8[0]);
    this_00 = *(ShellPhodeo **)pCVar1;
    (**(code **)(*(longlong *)this_00->pad_0x0 + 0x18))(this_00,self->field_0xb8);
    ATL__CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627__GetNext((CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
               *)this_00,local_res8);
  }
  return 0;
}

// ==========================================================================
// ShellPhodeo__TriggerFileRemoveNotify
// Address: 1800446d0   Size: 164 bytes
// Mangled: ?TriggerFileRemoveNotify@ShellPhodeo@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl ShellPhodeo__TriggerFileRemoveNotify(void) __ptr64 */

long __thiscall ShellPhodeo__TriggerFileRemoveNotify(ShellPhodeo *self)

{
  CComQIPtr__IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
  *pCVar1;
  ShellPhodeo *this_00;
  undefined1 local_res8 [4] [8];
  CAtlList__ATL_CComQIPtr_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87_ATL_CComQIPtrElementTraits_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87
  local_38;
  undefined4 local_10;
  
  GhidraArrFill((void *)&(local_38.pad_0x0), (undefined8)0x0, 8);
  local_38.field_0x8 = 0;
  local_38.field_0x10 = 0;
  local_38.field_0x18 = 0;
  local_38.field_0x20 = 0;
  local_10 = 10;
  GhidraArrFill((void *)&(local_res8[0]), (undefined8)self->field_0x38, 8);
  this_00 = self;
  while (local_res8[0] != (undefined8)0x0) {
    pCVar1 = ATL__CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627__GetAt((CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
                      *)this_00,(__POSITION *)local_res8[0]);
    this_00 = (ShellPhodeo *)&local_38;
    ATL__CAtlList__ATL_CComQIPtr_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42_ATL_CComQIPtrElementTraits_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42__AddTail((CAtlList__ATL_CComQIPtr_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42_ATL_CComQIPtrElementTraits_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42
               *)this_00,*(IEaselPhodeoEventSink **)pCVar1);
    ATL__CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627__GetNext((CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
               *)this_00,(__POSITION **)local_res8);
  }
  memcpy(&(local_res8[0]), &(local_38.pad_0x0), sizeof(local_res8[0]));
  while (local_res8[0] != (undefined8)0x0) {
    pCVar1 = ATL__CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627__GetAt((CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
                      *)this_00,(__POSITION *)local_res8[0]);
    this_00 = *(ShellPhodeo **)pCVar1;
    (**(code **)(*(longlong *)this_00->pad_0x0 + 0x20))(this_00,self->field_0xb8);
    ATL__CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627__GetNext((CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
               *)this_00,(__POSITION **)local_res8);
  }
  ATL__CAtlList__ATL_CComQIPtr_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87_ATL_CComQIPtrElementTraits_IMediaHandlerCanvasEventSink_struct_s_GUID_const_GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87__RemoveAll(&local_38);
  return 0;
}

// ==========================================================================
// ShellPhodeo__TriggerFileRenameNotify
// Address: 1800447a0   Size: 155 bytes
// Mangled: ?TriggerFileRenameNotify@ShellPhodeo@@IEAAJPEAUIShellItem@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl ShellPhodeo__TriggerFileRenameNotify(struct IShellItem * __ptr64) __ptr64
    */

long __thiscall ShellPhodeo__TriggerFileRenameNotify(ShellPhodeo *self,IShellItem *param_1)

{
  HRESULT HVar1;
  CComQIPtr__IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
  *pCVar2;
  CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
  *this_00;
  IUnknown *local_res18;
  __POSITION *local_res20;
  
  local_res18 = (IUnknown *)0x0;
  HVar1 = CreateShellItemContainer(param_1,param_1,(undefined8 *)&local_res18);
  if (HVar1 < 0) {
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res18);
  }
  else {
    this_00 = (CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
               *)&self->field_0x68;
    if (*(IUnknown **)this_00 != local_res18) {
      ATL__AtlComPtrAssign((IUnknown **)this_00,local_res18);
    }
    local_res20 = (__POSITION *)self->field_0x38;
    while (local_res20 != (__POSITION *)0x0) {
      pCVar2 = ATL__CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627__GetAt(this_00,local_res20);
      this_00 = *(CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
                  **)pCVar2;
      (**(code **)(*(longlong *)this_00->pad_0x0 + 0x28))(this_00,self->field_0xb8);
      ATL__CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627__GetNext(this_00,&local_res20);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res18);
    HVar1 = 0;
  }
  return HVar1;
}

