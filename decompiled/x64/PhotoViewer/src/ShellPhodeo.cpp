// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellPhodeo
#include "../types.h"

// ==========================================================================
// ShellPhodeo::GetDisplayName
// Address: 180021aac   Size: 195 bytes
// Mangled: ?GetDisplayName@ShellPhodeo@@IEAAJPEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl ShellPhodeo::GetDisplayName(unsigned short * __ptr64 * __ptr64) __ptr64
    */

long __thiscall ShellPhodeo::GetDisplayName(ShellPhodeo *this,ushort **param_1)

{
  int iVar1;
  BSTR pOVar2;
  OLECHAR *local_res18;
  longlong *local_res20;
  
  local_res20 = (longlong *)0x0;
  iVar1 = (**(code **)(*(longlong *)this->field_0x68 + 0x18))
                    ((longlong *)this->field_0x68,&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &local_res20);
  if (iVar1 < 0) {
    if (local_res20 != (longlong *)0x0) {
      (**(code **)(*local_res20 + 0x10))();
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
      (**(code **)(*local_res20 + 0x10))();
    }
    iVar1 = 0;
  }
  return iVar1;
}

// ==========================================================================
// ShellPhodeo::GetStream
// Address: 180025740   Size: 296 bytes
// Mangled: ?GetStream@ShellPhodeo@@IEAAJPEAPEAUIStream@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl ShellPhodeo::GetStream(struct IStream * __ptr64 * __ptr64) __ptr64 */

long __thiscall ShellPhodeo::GetStream(ShellPhodeo *this,IStream **param_1)

{
  int iVar1;
  HRESULT HVar2;
  undefined1 auStack_78 [32];
  IStream **local_58;
  LPBC local_48;
  longlong *local_40 [3];
  BIND_OPTS local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_78;
  *param_1 = (IStream *)0x0;
  local_40[0] = (longlong *)0x0;
  iVar1 = (**(code **)(*(longlong *)this->field_0x68 + 0x18))
                    ((longlong *)this->field_0x68,&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     local_40);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  local_48 = (IBindCtx *)0x0;
  HVar2 = CreateBindCtx(0,&local_48);
  if (HVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar2);
  }
  local_28.cbStruct = 0x10;
  local_28.grfFlags = 0;
  local_28.grfMode = 0;
  local_28.dwTickCountDeadline = 0;
  HVar2 = (*local_48->lpVtbl->SetBindOptions)(local_48,&local_28);
  if (HVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar2);
  }
  local_58 = param_1;
  iVar1 = (**(code **)(*local_40[0] + 0x18))
                    (local_40[0],local_48,&BHID_Stream,&_GUID_0000000c_0000_0000_c000_000000000046);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  if (local_48 != (IBindCtx *)0x0) {
    (*local_48->lpVtbl->Release)(local_48);
  }
  if (local_40[0] != (longlong *)0x0) {
    (**(code **)(*local_40[0] + 0x10))();
  }
  return 0;
}

// ==========================================================================
// ShellPhodeo::GetPathDontUse
// Address: 1800275dc   Size: 491 bytes
// Mangled: ?GetPathDontUse@ShellPhodeo@@IEAAJPEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl ShellPhodeo::GetPathDontUse(unsigned short * __ptr64 * __ptr64) __ptr64
    */

long __thiscall ShellPhodeo::GetPathDontUse(ShellPhodeo *this,ushort **param_1)

{
  longlong *plVar1;
  int iVar2;
  BSTR pOVar3;
  LPCITEMIDLIST local_res8 [2];
  OLECHAR *local_res18;
  longlong *local_res20;
  longlong *local_28;
  longlong *local_20;
  
  if (*(int *)((longlong)&this->field_0x30 + 4) != 1) {
    return -0x7fffbffb;
  }
  local_20 = (longlong *)0x0;
  iVar2 = (**(code **)(*(longlong *)this->field_0x68 + 0x18))
                    ((longlong *)this->field_0x68,&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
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
      (**(code **)(*local_28 + 0x10))();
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
          (**(code **)(*local_res20 + 0x10))();
        }
        if (local_20 != (longlong *)0x0) {
          (**(code **)(*local_20 + 0x10))();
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
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_28);
      goto LAB_18002771a;
    }
    CoTaskMemFree(local_res8[0]);
    local_res8[0] = (LPCITEMIDLIST)0x0;
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_28);
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res20);
LAB_180027760:
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_20);
  return iVar2;
}

// ==========================================================================
// ShellPhodeo::ShellPhodeo
// Address: 18002e5e0   Size: 161 bytes
// Mangled: ??0ShellPhodeo@@QEAA@PEAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: __cdecl ShellPhodeo::ShellPhodeo(class IEaselPhodeo * __ptr64) __ptr64 */

ShellPhodeo * __thiscall ShellPhodeo::ShellPhodeo(ShellPhodeo *this,IEaselPhodeo *param_1)

{
  ATL::CCriticalSection::CCriticalSection((CCriticalSection *)&this->field_0x8);
  *(undefined1 *)&this->field_0x30 = 0;
  *(undefined4 *)((longlong)&this->field_0x30 + 4) = 0;
  this->field_0x38 = 0;
  this->field_0x40 = 0;
  this->field_0x48 = 0;
  this->field_0x50 = 0;
  this->field_0x58 = 0;
  *(undefined4 *)&this->field_0x60 = 10;
  this->field_0x68 = 0;
  this->field_0x70 = 0;
  this->field_0x78 = 0;
  *(undefined4 *)&this->field_0x80 = 0x11;
  this->field_0x90 = 0xffffffff;
  this->field_0x98 = 0;
  *(undefined4 *)&this->field_0xa0 = 0;
  *(undefined4 *)((longlong)&this->field_0xa0 + 4) = 10;
  this->field_0xa8 = 0;
  this->field_0xb0 = 0;
  *(undefined4 *)((longlong)&this->field_0x80 + 4) = 0x3f400000;
  *(undefined4 *)&this->field_0x88 = 0x3e800000;
  *(undefined4 *)((longlong)&this->field_0x88 + 4) = 0x40100000;
  ATL::
  CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
  ::UpdateRehashThresholds
            ((CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
              *)&this->field_0x70);
  this->field_0xb8 = param_1;
  return this;
}

// ==========================================================================
// ShellPhodeo::Initialize
// Address: 18003052c   Size: 141 bytes
// Mangled: ?Initialize@ShellPhodeo@@IEAAXPEAUIShellItem@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ShellPhodeo::Initialize(struct IShellItem * __ptr64) __ptr64 */

void __thiscall ShellPhodeo::Initialize(ShellPhodeo *this,IShellItem *param_1)

{
  HRESULT HVar1;
  int iVar2;
  uint local_res10 [6];
  
  if (param_1 == (IShellItem *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  HVar1 = CreateShellItemContainer(param_1,param_1,&this->field_0x68);
  if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar1);
  }
  local_res10[0] = 0x40000000;
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x30))(param_1,0x40000000,local_res10);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  if ((local_res10[0] & 0x40000000) == 0) {
    *(undefined4 *)((longlong)&this->field_0x30 + 4) = 2;
  }
  else {
    *(undefined4 *)((longlong)&this->field_0x30 + 4) = 1;
  }
  return;
}

// ==========================================================================
// ShellPhodeo::GetDisplayState
// Address: 180030778   Size: 123 bytes
// Mangled: ?GetDisplayState@ShellPhodeo@@IEAAJPEBUIUnknown@@PEAPEAVIEaselPhodeoDisplayState@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl ShellPhodeo::GetDisplayState(struct IUnknown const * __ptr64,class
   IEaselPhodeoDisplayState * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ShellPhodeo::GetDisplayState(ShellPhodeo *this,IUnknown *param_1,IEaselPhodeoDisplayState **param_2)

{
  long lVar1;
  longlong *plVar2;
  
  if ((param_1 == (IUnknown *)0x0) || (param_2 == (IEaselPhodeoDisplayState **)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    if (this->field_0x70 != 0) {
      for (plVar2 = *(longlong **)
                     (this->field_0x70 +
                     (((ulonglong)param_1 & 0xffffffff) % (ulonglong)*(uint *)&this->field_0x80) * 8
                     ); plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[2]) {
        if (((int)plVar2[3] == (int)param_1) && ((IUnknown *)*plVar2 == param_1)) {
          *param_2 = (IEaselPhodeoDisplayState *)plVar2[1];
          if ((longlong *)plVar2[1] != (longlong *)0x0) {
            (**(code **)(*(longlong *)plVar2[1] + 8))();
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
// ShellPhodeo::GetShellItem
// Address: 180033e1c   Size: 26 bytes
// Mangled: ?GetShellItem@ShellPhodeo@@IEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl ShellPhodeo::GetShellItem(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall ShellPhodeo::GetShellItem(ShellPhodeo *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)this->field_0x68 + 0x18))();
  return lVar1;
}

// ==========================================================================
// ShellPhodeo::~ShellPhodeo
// Address: 18003dd34   Size: 52 bytes
// Mangled: ??1ShellPhodeo@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ShellPhodeo::~ShellPhodeo(void) __ptr64 */

void __thiscall ShellPhodeo::~ShellPhodeo(ShellPhodeo *this)

{
  ATL::
  CAtlMap<IUnknown_const*___ptr64,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*___ptr64>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
  ::RemoveAll((CAtlMap<IUnknown_const*___ptr64,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*___ptr64>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
               *)&this->field_0x70);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x68);
  ATL::
  CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
  ::RemoveAll((CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
               *)&this->field_0x38);
                    /* WARNING: Could not recover jumptable at 0x00018003dd61. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x8);
  return;
}

// ==========================================================================
// ShellPhodeo::AddListener
// Address: 18003e368   Size: 86 bytes
// Mangled: ?AddListener@ShellPhodeo@@IEAAJPEAVIEaselPhodeoEventSink@@@Z
// ==========================================================================
/* protected: long __cdecl ShellPhodeo::AddListener(class IEaselPhodeoEventSink * __ptr64) __ptr64
    */

long __thiscall ShellPhodeo::AddListener(ShellPhodeo *this,IEaselPhodeoEventSink *param_1)

{
  __POSITION *p_Var1;
  __POSITION *in_R8;
  
  if (param_1 == (IEaselPhodeoEventSink *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  p_Var1 = ATL::
           CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
           ::Find((CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
                   *)&this->field_0x38,param_1,in_R8);
  if (p_Var1 != (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  ATL::
  CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
  ::AddTail((CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
             *)&this->field_0x38,param_1);
  return 0;
}

// ==========================================================================
// ShellPhodeo::Delete
// Address: 18003ef40   Size: 274 bytes
// Mangled: ?Delete@ShellPhodeo@@IEAAJE@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl ShellPhodeo::Delete(unsigned char) __ptr64 */

long __thiscall ShellPhodeo::Delete(ShellPhodeo *this,uchar param_1)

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
  iVar1 = (**(code **)(*(longlong *)this->field_0x68 + 0x18))
                    ((longlong *)this->field_0x68,&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &local_res8);
  if (iVar1 < 0) {
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res8);
  }
  else {
    local_res18 = (longlong *)0x0;
    iVar1 = (**(code **)(*local_res8 + 0x18))
                      (local_res8,0,&BHID_SFUIObject,&_GUID_000214e4_0000_0000_c000_000000000046,
                       &local_res18);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar1);
    }
    iVar1 = (**(code **)(*local_res18 + 0x20))(local_res18,&local_78);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res18);
    if (-1 < iVar1) {
      TriggerFileRemoveNotify(this);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res8);
    iVar1 = 0;
  }
  return iVar1;
}

// ==========================================================================
// ShellPhodeo::IsMetadataReady
// Address: 180040b10   Size: 72 bytes
// Mangled: ?IsMetadataReady@ShellPhodeo@@IEAAJPEAE@Z
// ==========================================================================
/* protected: long __cdecl ShellPhodeo::IsMetadataReady(unsigned char * __ptr64) __ptr64 */

long __thiscall ShellPhodeo::IsMetadataReady(ShellPhodeo *this,uchar *param_1)

{
  long lVar1;
  bool in_R8B;
  CCritSecLock local_28 [2];
  
  if (param_1 == (uchar *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    ATL::CCritSecLock::CCritSecLock(local_28,(_RTL_CRITICAL_SECTION *)&this->field_0x8,in_R8B);
    *param_1 = *(uchar *)&this->field_0x30;
    ATL::CCritSecLock::~CCritSecLock(local_28);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ShellPhodeo::RemoveListener
// Address: 180042614   Size: 120 bytes
// Mangled: ?RemoveListener@ShellPhodeo@@IEAAJPEAVIEaselPhodeoEventSink@@@Z
// ==========================================================================
/* protected: long __cdecl ShellPhodeo::RemoveListener(class IEaselPhodeoEventSink * __ptr64)
   __ptr64 */

long __thiscall ShellPhodeo::RemoveListener(ShellPhodeo *this,IEaselPhodeoEventSink *param_1)

{
  undefined8 *this_00;
  __POSITION *p_Var1;
  __POSITION *in_R8;
  
  if (param_1 == (IEaselPhodeoEventSink *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  this_00 = &this->field_0x38;
  p_Var1 = ATL::
           CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
           ::Find((CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
                   *)this_00,param_1,in_R8);
  if (p_Var1 == (__POSITION *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  if (p_Var1 == (__POSITION *)*this_00) {
    *this_00 = *(undefined8 *)p_Var1;
  }
  else {
    **(undefined8 **)(p_Var1 + 8) = *(undefined8 *)p_Var1;
  }
  if (p_Var1 == (__POSITION *)this->field_0x40) {
    this->field_0x40 = *(undefined8 *)(p_Var1 + 8);
  }
  else {
    *(undefined8 *)(*(longlong *)p_Var1 + 8) = *(undefined8 *)(p_Var1 + 8);
  }
  ATL::
  CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
  ::FreeNode((CAtlList<ATL::CComQIPtr<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>,ATL::CComQIPtrElementTraits<IZoomableEventSink,&struct___s_GUID_const__GUID_80e63896_10d8_4cd9_9795_b6c131bfafe0>_>
              *)this_00,(CNode *)p_Var1);
  return 0;
}

// ==========================================================================
// ShellPhodeo::SetDisplayState
// Address: 180043c00   Size: 176 bytes
// Mangled: ?SetDisplayState@ShellPhodeo@@IEAAJPEBUIUnknown@@PEAVIEaselPhodeoDisplayState@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl ShellPhodeo::SetDisplayState(struct IUnknown const * __ptr64,class
   IEaselPhodeoDisplayState * __ptr64) __ptr64 */

long __thiscall
ShellPhodeo::SetDisplayState(ShellPhodeo *this,IUnknown *param_1,IEaselPhodeoDisplayState *param_2)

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
    pCVar2 = ATL::
             CAtlMap<IUnknown_const*___ptr64,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*___ptr64>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
             ::GetNode((CAtlMap<IUnknown_const*___ptr64,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*___ptr64>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
                        *)&this->field_0x70,&local_res10,local_28,(uint *)&local_res20,local_20);
    if (pCVar2 != (CNode *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffb);
    }
    local_res20 = param_2;
    if (param_2 != (IEaselPhodeoDisplayState *)0x0) {
      (**(code **)(*(longlong *)param_2 + 8))(param_2);
    }
    ATL::
    CAtlMap<IUnknown_const*___ptr64,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*___ptr64>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
    ::SetAt((CAtlMap<IUnknown_const*___ptr64,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*___ptr64>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
             *)&this->field_0x70,&local_res10,param_2);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res20);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ShellPhodeo::TriggerFileChangeNotify
// Address: 180044650   Size: 77 bytes
// Mangled: ?TriggerFileChangeNotify@ShellPhodeo@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl ShellPhodeo::TriggerFileChangeNotify(void) __ptr64 */

long __thiscall ShellPhodeo::TriggerFileChangeNotify(ShellPhodeo *this)

{
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *pCVar1;
  ShellPhodeo *this_00;
  __POSITION *local_res8 [4];
  
  local_res8[0] = (__POSITION *)this->field_0x38;
  this_00 = this;
  while (local_res8[0] != (__POSITION *)0x0) {
    pCVar1 = ATL::
             CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
             ::GetAt((CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                      *)this_00,local_res8[0]);
    this_00 = *(ShellPhodeo **)pCVar1;
    (**(code **)(*(longlong *)this_00->pad_0x0 + 0x18))(this_00,this->field_0xb8);
    ATL::
    CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
    ::GetNext((CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
               *)this_00,local_res8);
  }
  return 0;
}

// ==========================================================================
// ShellPhodeo::TriggerFileRemoveNotify
// Address: 1800446d0   Size: 164 bytes
// Mangled: ?TriggerFileRemoveNotify@ShellPhodeo@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl ShellPhodeo::TriggerFileRemoveNotify(void) __ptr64 */

long __thiscall ShellPhodeo::TriggerFileRemoveNotify(ShellPhodeo *this)

{
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *pCVar1;
  ShellPhodeo *this_00;
  undefined1 local_res8 [4] [8];
  CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
  local_38;
  undefined4 local_10;
  
  local_38.pad_0x0 = (undefined1  [8])0x0;
  local_38.field_0x8 = 0;
  local_38.field_0x10 = 0;
  local_38.field_0x18 = 0;
  local_38.field_0x20 = 0;
  local_10 = 10;
  local_res8[0] = (undefined1  [8])this->field_0x38;
  this_00 = this;
  while (local_res8[0] != (undefined1  [8])0x0) {
    pCVar1 = ATL::
             CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
             ::GetAt((CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                      *)this_00,(__POSITION *)local_res8[0]);
    this_00 = (ShellPhodeo *)&local_38;
    ATL::
    CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
    ::AddTail((CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
               *)this_00,*(IEaselPhodeoEventSink **)pCVar1);
    ATL::
    CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
    ::GetNext((CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
               *)this_00,(__POSITION **)local_res8);
  }
  local_res8[0] = local_38.pad_0x0;
  while (local_res8[0] != (undefined1  [8])0x0) {
    pCVar1 = ATL::
             CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
             ::GetAt((CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                      *)this_00,(__POSITION *)local_res8[0]);
    this_00 = *(ShellPhodeo **)pCVar1;
    (**(code **)(*(longlong *)this_00->pad_0x0 + 0x20))(this_00,this->field_0xb8);
    ATL::
    CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
    ::GetNext((CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
               *)this_00,(__POSITION **)local_res8);
  }
  ATL::
  CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
  ::RemoveAll(&local_38);
  return 0;
}

// ==========================================================================
// ShellPhodeo::TriggerFileRenameNotify
// Address: 1800447a0   Size: 155 bytes
// Mangled: ?TriggerFileRenameNotify@ShellPhodeo@@IEAAJPEAUIShellItem@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl ShellPhodeo::TriggerFileRenameNotify(struct IShellItem * __ptr64) __ptr64
    */

long __thiscall ShellPhodeo::TriggerFileRenameNotify(ShellPhodeo *this,IShellItem *param_1)

{
  HRESULT HVar1;
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *pCVar2;
  CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
  *this_00;
  IUnknown *local_res18;
  __POSITION *local_res20;
  
  local_res18 = (IUnknown *)0x0;
  HVar1 = CreateShellItemContainer(param_1,param_1,&local_res18);
  if (HVar1 < 0) {
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res18);
  }
  else {
    this_00 = (CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
               *)&this->field_0x68;
    if (*(IUnknown **)this_00 != local_res18) {
      ATL::AtlComPtrAssign((IUnknown **)this_00,local_res18);
    }
    local_res20 = (__POSITION *)this->field_0x38;
    while (local_res20 != (__POSITION *)0x0) {
      pCVar2 = ATL::
               CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
               ::GetAt(this_00,local_res20);
      this_00 = *(CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                  **)pCVar2;
      (**(code **)(*(longlong *)this_00->pad_0x0 + 0x28))(this_00,this->field_0xb8);
      ATL::
      CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
      ::GetNext(this_00,&local_res20);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res18);
    HVar1 = 0;
  }
  return HVar1;
}

