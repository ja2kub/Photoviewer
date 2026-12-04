// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModeControlCommon
#include "../types.h"

// ==========================================================================
// ModeControlCommon::Terminate
// Address: 180027f34   Size: 106 bytes
// Mangled: ?Terminate@ModeControlCommon@@IEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ModeControlCommon::Terminate(void) __ptr64 */

void __thiscall ModeControlCommon::Terminate(ModeControlCommon *this)

{
  undefined8 *puVar1;
  
  puVar1 = &this->field_0x60;
  if ((longlong *)*puVar1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*puVar1 + 0x30))();
    if (*puVar1 != 0) {
      ATL::AtlComPtrAssign((IUnknown **)puVar1,(IUnknown *)0x0);
    }
  }
  if ((longlong *)this->field_0x68 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x68 + 0x10))();
    this->field_0x68 = 0;
  }
  return;
}

// ==========================================================================
// ModeControlCommon::DoCommand
// Address: 18002a670   Size: 227 bytes
// Mangled: ?DoCommand@ModeControlCommon@@QEAAJW4ModularWindowCommand@@PEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl ModeControlCommon::DoCommand(enum ModularWindowCommand,struct tagVARIANT *
   __ptr64) __ptr64 */

long __thiscall
ModeControlCommon::DoCommand
          (ModeControlCommon *this,ModularWindowCommand param_1,tagVARIANT *param_2)

{
  longlong *plVar1;
  code *pcVar2;
  SHORT SVar3;
  long lVar4;
  
  if (param_1 == 4) {
    lVar4 = (**(code **)(*(longlong *)this->field_0x60 + 0x58))();
  }
  else if (param_1 == 5) {
    lVar4 = (**(code **)(*(longlong *)this->field_0x60 + 0x60))();
  }
  else if (param_1 == 7) {
    DoCommandCopy(this);
    lVar4 = 0;
  }
  else if (param_1 == 8) {
    lVar4 = (**(code **)(*(longlong *)this->field_0x60 + 0x80))();
  }
  else if (param_1 == 9) {
    lVar4 = (**(code **)(*(longlong *)this->field_0x60 + 0x88))();
  }
  else if (param_1 == 0xb) {
    plVar1 = (longlong *)this->field_0x60;
    pcVar2 = *(code **)(*plVar1 + 0x98);
    SVar3 = GetKeyState(0x10);
    lVar4 = (*pcVar2)(plVar1,(byte)((ushort)SVar3 >> 0xf));
  }
  else if (param_1 == 0xc) {
    DoCommandGoToPictureLocation(this);
    lVar4 = 0;
  }
  else {
    lVar4 = 0x40301;
  }
  return lVar4;
}

// ==========================================================================
// ModeControlCommon::UpdateNavBarButtons
// Address: 1800311d0   Size: 283 bytes
// Mangled: ?UpdateNavBarButtons@ModeControlCommon@@MEAAXPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual void __cdecl ModeControlCommon::UpdateNavBarButtons(class IEaselPhodeo *
   __ptr64) __ptr64 */

void __thiscall
ModeControlCommon::UpdateNavBarButtons(ModeControlCommon *this,IEaselPhodeo *param_1)

{
  int iVar1;
  char local_res8 [8];
  char local_res18 [8];
  _union_2707 local_38;
  _union_2707 local_20;
  
  local_res18[0] = '\0';
  local_res8[0] = '\0';
  iVar1 = (**(code **)(*(longlong *)this->field_0x60 + 0x68))
                    ((longlong *)this->field_0x60,local_res18);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  iVar1 = (**(code **)(*(longlong *)this->field_0x60 + 0x70))
                    ((longlong *)this->field_0x60,local_res8);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  local_20.n2.vt = 0xb;
  local_20._8_2_ = 0xffff;
  if (local_res18[0] == '\0') {
    local_20._8_2_ = 0;
  }
  local_38.n2.vt = 0xb;
  local_38._8_2_ = 0xffff;
  if (local_res8[0] == '\0') {
    local_38._8_2_ = 0;
  }
  iVar1 = (**(code **)(*(longlong *)this->field_0x68 + 0x58))
                    ((longlong *)this->field_0x68,5,local_res18[0] == '\0',&local_38);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  iVar1 = (**(code **)(*(longlong *)this->field_0x68 + 0x58))
                    ((longlong *)this->field_0x68,4,local_res8[0] == '\0',&local_20);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  VariantClear((VARIANTARG *)&local_38.n2);
  VariantClear((VARIANTARG *)&local_20.n2);
  return;
}

// ==========================================================================
// ModeControlCommon::~ModeControlCommon
// Address: 180038b08   Size: 41 bytes
// Mangled: ??1ModeControlCommon@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ModeControlCommon::~ModeControlCommon(void) __ptr64 */

void __thiscall ModeControlCommon::~ModeControlCommon(ModeControlCommon *this)

{
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x68);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x60);
  ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x20);
  return;
}

// ==========================================================================
// ModeControlCommon::_GetEntries
// Address: 18003c870   Size: 8 bytes
// Mangled: ?_GetEntries@ModeControlCommon@@SAPEBU_ATL_INTMAP_ENTRY@ATL@@XZ
// ==========================================================================
/* public: static struct ATL::_ATL_INTMAP_ENTRY const * __ptr64 __cdecl
   ModeControlCommon::_GetEntries(void) */

_ATL_INTMAP_ENTRY * __cdecl ModeControlCommon::_GetEntries(void)

{
  return (_ATL_INTMAP_ENTRY *)
         &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_ModeControlCommon::_GetEntries(void)'
          ::__l2::_entries;
}

// ==========================================================================
// ModeControlCommon::DoCommandCopy
// Address: 180045d64   Size: 198 bytes
// Mangled: ?DoCommandCopy@ModeControlCommon@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ModeControlCommon::DoCommandCopy(void) __ptr64 */

void __thiscall ModeControlCommon::DoCommandCopy(ModeControlCommon *this)

{
  int iVar1;
  long lVar2;
  HRESULT HVar3;
  uint in_R9D;
  undefined4 local_res10 [2];
  IDataObject *local_res18;
  tagFORMATETC *local_res20;
  
  ATL::CComQIPtr<IEaselControl,&struct___s_GUID_const__GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8>::
  CComQIPtr<IEaselControl,&struct___s_GUID_const__GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8>
            ((CComQIPtr<IEaselControl,&struct___s_GUID_const__GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8>
              *)&local_res20,(IUnknown *)this);
  if (local_res20 == (tagFORMATETC *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  iVar1 = (**(code **)(*(longlong *)local_res20 + 0x50))();
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  local_res18 = (IDataObject *)0x0;
  iVar1 = (**(code **)(*(longlong *)local_res20 + 0x48))(local_res20,&local_res18);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  local_res10[0] = 1;
  lVar2 = DragDropPrivate::SetData(local_res20,local_res18,local_res10,in_R9D);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar2);
  }
  HVar3 = OleSetClipboard(local_res18);
  if (HVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar3);
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res18);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res20);
  return;
}

// ==========================================================================
// ModeControlCommon::DoCommandGoToPictureLocation
// Address: 180045e50   Size: 198 bytes
// Mangled: ?DoCommandGoToPictureLocation@ModeControlCommon@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ModeControlCommon::DoCommandGoToPictureLocation(void) __ptr64 */

void __thiscall ModeControlCommon::DoCommandGoToPictureLocation(ModeControlCommon *this)

{
  int iVar1;
  LPVOID local_res10;
  undefined8 local_res18;
  longlong *local_res20;
  
  ATL::CComQIPtr<IEaselControl,&struct___s_GUID_const__GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8>::
  CComQIPtr<IEaselControl,&struct___s_GUID_const__GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8>
            ((CComQIPtr<IEaselControl,&struct___s_GUID_const__GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8>
              *)&local_res20,(IUnknown *)this);
  if (local_res20 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  local_res18 = 0;
  iVar1 = (**(code **)(*local_res20 + 0x48))(local_res20,&local_res18);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  local_res10 = (LPVOID)0x0;
  iVar1 = SHGetIDListFromObject(local_res18,&local_res10);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  iVar1 = SHOpenFolderAndSelectItems(local_res10,0,0,0);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  CoTaskMemFree(local_res10);
  local_res10 = (LPVOID)0x0;
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res18);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res20);
  return;
}

// ==========================================================================
// ModeControlCommon::Initialize
// Address: 180045f38   Size: 126 bytes
// Mangled: ?Initialize@ModeControlCommon@@IEAAXPEAUIModularWindow@@PEAVIDisplayControl@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ModeControlCommon::Initialize(struct IModularWindow * __ptr64,class
   IDisplayControl * __ptr64) __ptr64 */

void __thiscall
ModeControlCommon::Initialize
          (ModeControlCommon *this,IModularWindow *param_1,IDisplayControl *param_2)

{
  if ((param_1 == (IModularWindow *)0x0) || (param_2 == (IDisplayControl *)0x0)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  (**(code **)(*(longlong *)param_2 + 0x28))
            (param_2,-(ulonglong)(this != (ModeControlCommon *)0x0) & (ulonglong)&this->field_0x8);
  *(undefined4 *)&this->field_0x58 = 0;
  ATL::CComPtr<IModularWindow>::operator=((CComPtr<IModularWindow> *)&this->field_0x68,param_1);
  if ((IDisplayControl *)this->field_0x60 != param_2) {
    ATL::AtlComPtrAssign((IUnknown **)&this->field_0x60,(IUnknown *)param_2);
  }
  return;
}

// ==========================================================================
// ModeControlCommon::NavigateNext
// Address: 180045fd0   Size: 49 bytes
// Mangled: ?NavigateNext@ModeControlCommon@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ModeControlCommon::NavigateNext(void) __ptr64 */

long __thiscall ModeControlCommon::NavigateNext(ModeControlCommon *this)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)&this->field_0x18 == '\0') {
    iVar2 = -0x7fffbffb;
  }
  else {
    iVar1 = (**(code **)(*(longlong *)this->field_0x60 + 0x58))();
    iVar2 = 0;
    if (iVar1 < 0) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}

// ==========================================================================
// ModeControlCommon::NavigatePrevious
// Address: 180046010   Size: 49 bytes
// Mangled: ?NavigatePrevious@ModeControlCommon@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ModeControlCommon::NavigatePrevious(void) __ptr64 */

long __thiscall ModeControlCommon::NavigatePrevious(ModeControlCommon *this)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)&this->field_0x18 == '\0') {
    iVar2 = -0x7fffbffb;
  }
  else {
    iVar1 = (**(code **)(*(longlong *)this->field_0x60 + 0x60))();
    iVar2 = 0;
    if (iVar1 < 0) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}

// ==========================================================================
// ModeControlCommon::OnCurrentPhodeoChanged
// Address: 180046050   Size: 48 bytes
// Mangled: ?OnCurrentPhodeoChanged@ModeControlCommon@@UEAAJPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ModeControlCommon::OnCurrentPhodeoChanged(class IEaselPhodeo *
   __ptr64) __ptr64 */

long __thiscall
ModeControlCommon::OnCurrentPhodeoChanged(ModeControlCommon *this,IEaselPhodeo *param_1)

{
  if (*(char *)&this->field_0x10 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  (**(code **)(this[-1].field_0x68 + 0x28))();
  return 0;
}

// ==========================================================================
// ModeControlCommon::OnDisplayStateChanged
// Address: 180046090   Size: 365 bytes
// Mangled: ?OnDisplayStateChanged@ModeControlCommon@@UEAAJW4EnumDisplayState@@PEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ModeControlCommon::OnDisplayStateChanged(enum
   EnumDisplayState,struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
ModeControlCommon::OnDisplayStateChanged
          (ModeControlCommon *this,EnumDisplayState param_1,tagVARIANT *param_2)

{
  int iVar1;
  undefined4 in_register_00000014;
  undefined8 local_res8;
  
  if (*(char *)&this->field_0x10 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  if (*(EnumDisplayState *)&this->field_0x50 != param_1) {
    *(EnumDisplayState *)&this->field_0x50 = param_1;
    if (param_1 == 2) {
      iVar1 = (**(code **)(*(longlong *)this->field_0x60 + 0x58))
                        ((longlong *)this->field_0x60,CONCAT44(in_register_00000014,param_1),0,0);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar1);
      }
      iVar1 = (**(code **)(*(longlong *)this->field_0x60 + 0x58))((longlong *)this->field_0x60,5,0);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar1);
      }
      iVar1 = (**(code **)(*(longlong *)this->field_0x60 + 0x58))((longlong *)this->field_0x60,4,0);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar1);
      }
      iVar1 = (**(code **)(*(longlong *)this->field_0x60 + 0x58))((longlong *)this->field_0x60,9,0);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar1);
      }
      iVar1 = (**(code **)(*(longlong *)this->field_0x60 + 0x58))((longlong *)this->field_0x60,8,0);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar1);
      }
      iVar1 = (**(code **)(*(longlong *)this->field_0x60 + 0x58))
                        ((longlong *)this->field_0x60,0xb,0);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar1);
      }
    }
    else {
      local_res8 = 0;
      if (param_1 != 3) {
        (**(code **)(*(longlong *)this->field_0x58 + 0x40))
                  ((longlong *)this->field_0x58,&local_res8);
      }
      (**(code **)(this[-1].field_0x68 + 0x28))(&this[-1].field_0x68,local_res8);
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_res8);
    }
  }
  return 0;
}

