// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: OpenThreadProc
#include "../types.h"

// ==========================================================================
// OpenThreadProc::`scalar_deleting_destructor'
// Address: 10011a60   Size: 36 bytes
// Mangled: ??_GOpenThreadProc@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall OpenThreadProc::`scalar deleting destructor'(unsigned int) */

void * __thiscall OpenThreadProc::_scalar_deleting_destructor_(OpenThreadProc *this,uint param_1)

{
  ~OpenThreadProc(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x30);
  }
  return this;
}

// ==========================================================================
// OpenThreadProc::~OpenThreadProc
// Address: 10011a8a   Size: 29 bytes
// Mangled: ??1OpenThreadProc@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall OpenThreadProc::~OpenThreadProc(void) */

void __thiscall OpenThreadProc::~OpenThreadProc(OpenThreadProc *this)

{
  Base::PtrRef<ModularWindowClient>::Release
            ((PtrRef<ModularWindowClient> *)((int)&this->field_0x28 + 4));
  Base::PtrRef<ModularWindowClient>::Release((PtrRef<ModularWindowClient> *)&this->field_0x28);
  VerbThreadProc::~VerbThreadProc((VerbThreadProc *)this);
  return;
}

// ==========================================================================
// OpenThreadProc::VerbWithoutThreadRefCB
// Address: 10024a30   Size: 45 bytes
// Mangled: ?VerbWithoutThreadRefCB@OpenThreadProc@@UAEKXZ
// ==========================================================================
/* public: virtual unsigned long __thiscall OpenThreadProc::VerbWithoutThreadRefCB(void) */

ulong __thiscall OpenThreadProc::VerbWithoutThreadRefCB(OpenThreadProc *this)

{
  IUnknown **unaff_ESI;
  IUnknown *unaff_retaddr;
  
  if (*(int *)&this->field_0x8 == 0) {
    SHCreateShellItemArrayFromDataObject
              (*(IDataObject **)&this->field_0x4,(IID *)&__GUID_b63ea76d_1f85_456f_a19c_48159efa858b
               ,(void **)((int)&this->field_0x8 + 4));
  }
  if (*(int *)&this->field_0x4 != 0) {
    ATL::AtlComPtrAssign(unaff_ESI,unaff_retaddr);
  }
  return 0;
}

// ==========================================================================
// OpenThreadProc::VerbWithThreadRef
// Address: 10024a70   Size: 122 bytes
// Mangled: ?VerbWithThreadRef@OpenThreadProc@@UAEKXZ
// ==========================================================================
/* public: virtual unsigned long __thiscall OpenThreadProc::VerbWithThreadRef(void) */

ulong __thiscall OpenThreadProc::VerbWithThreadRef(OpenThreadProc *this)

{
  int *piVar1;
  IUnknown *pIVar2;
  IUnknown *unaff_ESI;
  IUnknown **unaff_EDI;
  int local_c;
  
  local_c = -0x7fff0001;
  pIVar2 = *(IUnknown **)&this->field_0x8;
  piVar1 = (int *)((int)&this->field_0x8 + 4);
  if ((pIVar2 != (IUnknown *)0x0) || (*piVar1 != 0)) {
    if (pIVar2 == (IUnknown *)0x0) {
      pIVar2 = (IUnknown *)*piVar1;
    }
    local_c = ShellEaselRunHelper::PopulateShellList
                        ((ShellEaselRunHelper *)(this->pad_0x10 + 0x14),pIVar2);
    if (*piVar1 != 0) {
      ATL::AtlComPtrAssign(unaff_EDI,unaff_ESI);
    }
    if (*(int *)&this->field_0x8 != 0) {
      ATL::AtlComPtrAssign(unaff_EDI,unaff_ESI);
    }
  }
  SHReleaseThreadRef();
  if (local_c == 0) {
    ShellEaselRunHelper::RunShellEasel((ShellEaselRunHelper *)(this->pad_0x10 + 0x14));
  }
  return 0;
}

// ==========================================================================
// OpenThreadProc::VerbWithoutThreadRef
// Address: 10024af0   Size: 127 bytes
// Mangled: ?VerbWithoutThreadRef@OpenThreadProc@@UAEKXZ
// ==========================================================================
/* public: virtual unsigned long __thiscall OpenThreadProc::VerbWithoutThreadRef(void) */

ulong __thiscall OpenThreadProc::VerbWithoutThreadRef(OpenThreadProc *this)

{
  int *piVar1;
  IUnknown *pIVar2;
  long lVar3;
  IUnknown *unaff_ESI;
  IUnknown **unaff_EDI;
  
  pIVar2 = *(IUnknown **)&this->field_0x8;
  piVar1 = (int *)((int)&this->field_0x8 + 4);
  if ((pIVar2 != (IUnknown *)0x0) || (*piVar1 != 0)) {
    if (pIVar2 == (IUnknown *)0x0) {
      pIVar2 = (IUnknown *)*piVar1;
    }
    lVar3 = ShellEaselRunHelper::PopulateShellList
                      ((ShellEaselRunHelper *)(this->pad_0x10 + 0x14),pIVar2);
    if (*piVar1 != 0) {
      ATL::AtlComPtrAssign(unaff_EDI,unaff_ESI);
    }
    if (*(int *)&this->field_0x8 != 0) {
      ATL::AtlComPtrAssign(unaff_EDI,unaff_ESI);
    }
    if (lVar3 == 0) {
      ShellEaselRunHelper::RunShellEasel((ShellEaselRunHelper *)(this->pad_0x10 + 0x14));
    }
  }
  return 0;
}

