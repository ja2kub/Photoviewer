// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: OpenThreadProc
#include "../compat.h"

// ==========================================================================
// OpenThreadProc::GhidraQ_scalar_deleting_destructor
// Address: 10011a60   Size: 36 bytes
// Mangled: ??_GOpenThreadProc@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_scalar_deleting_destructor(unsigned int) */

void * __thiscall OpenThreadProc___scalar_deleting_destructor_(OpenThreadProc *self,uint param_1)

{
  dtor_OpenThreadProc(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x30);
  }
  return self;
}

// ==========================================================================
// (void (*)(void))0
// Address: 10011a8a   Size: 29 bytes
// Mangled: ??1OpenThreadProc@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall OpenThreadProc__dtor_OpenThreadProc(void) */

void __thiscall OpenThreadProc__dtor_OpenThreadProc(OpenThreadProc *self)

{
  Base__PtrRef_ModularWindowClient__Release
            ((PtrRef_ModularWindowClient *)((int)&self->field_0x8 + 4));
  Base__PtrRef_ModularWindowClient__Release((PtrRef_ModularWindowClient *)&self->field_0x8);
  VerbThreadProc__dtor_VerbThreadProc((VerbThreadProc *)self);
  return;
}

// ==========================================================================
// OpenThreadProc::VerbWithoutThreadRefCB
// Address: 10024a30   Size: 45 bytes
// Mangled: ?VerbWithoutThreadRefCB@OpenThreadProc@@UAEKXZ
// ==========================================================================
/* public: virtual unsigned long __thiscall OpenThreadProc_VerbWithoutThreadRefCB(void) */

ulong __thiscall OpenThreadProc_VerbWithoutThreadRefCB(OpenThreadProc *self)

{
  IUnknown **unaff_ESI;
  IUnknown *unaff_retaddr;
  
  if (*(int *)&self->field_0x8 == 0) {
    SHCreateShellItemArrayFromDataObject
              (*(IDataObject **)&self->field_0x14,(IID *)&__GUID_b63ea76d_1f85_456f_a19c_48159efa858b
               ,(void **)((int)&self->field_0x8 + 4));
  }
  if (*(int *)&self->field_0x14 != 0) {
    ATL_AtlComPtrAssign(unaff_ESI,unaff_retaddr);
  }
  return 0;
}

// ==========================================================================
// OpenThreadProc::VerbWithThreadRef
// Address: 10024a70   Size: 122 bytes
// Mangled: ?VerbWithThreadRef@OpenThreadProc@@UAEKXZ
// ==========================================================================
/* public: virtual unsigned long __thiscall OpenThreadProc_VerbWithThreadRef(void) */

ulong __thiscall OpenThreadProc_VerbWithThreadRef(OpenThreadProc *self)

{
  int *piVar1;
  IUnknown *pIVar2;
  IUnknown *unaff_ESI;
  IUnknown **unaff_EDI;
  int local_c;
  
  local_c = -0x7fff0001;
  pIVar2 = *(IUnknown **)&self->field_0x8;
  piVar1 = (int *)((int)&self->field_0x8 + 4);
  if ((pIVar2 != (IUnknown *)0x0) || (*piVar1 != 0)) {
    if (pIVar2 == (IUnknown *)0x0) {
      pIVar2 = (IUnknown *)*piVar1;
    }
    local_c = ShellEaselRunHelper_PopulateShellList
                        ((ShellEaselRunHelper *)(self->pad_0x10 + 0x14),pIVar2);
    if (*piVar1 != 0) {
      ATL_AtlComPtrAssign(unaff_EDI,unaff_ESI);
    }
    if (*(int *)&self->field_0x8 != 0) {
      ATL_AtlComPtrAssign(unaff_EDI,unaff_ESI);
    }
  }
  SHReleaseThreadRef();
  if (local_c == 0) {
    ShellEaselRunHelper_RunShellEasel((ShellEaselRunHelper *)(self->pad_0x10 + 0x14));
  }
  return 0;
}

// ==========================================================================
// OpenThreadProc::VerbWithoutThreadRef
// Address: 10024af0   Size: 127 bytes
// Mangled: ?VerbWithoutThreadRef@OpenThreadProc@@UAEKXZ
// ==========================================================================
/* public: virtual unsigned long __thiscall OpenThreadProc_VerbWithoutThreadRef(void) */

ulong __thiscall OpenThreadProc_VerbWithoutThreadRef(OpenThreadProc *self)

{
  int *piVar1;
  IUnknown *pIVar2;
  long lVar3;
  IUnknown *unaff_ESI;
  IUnknown **unaff_EDI;
  
  pIVar2 = *(IUnknown **)&self->field_0x8;
  piVar1 = (int *)((int)&self->field_0x8 + 4);
  if ((pIVar2 != (IUnknown *)0x0) || (*piVar1 != 0)) {
    if (pIVar2 == (IUnknown *)0x0) {
      pIVar2 = (IUnknown *)*piVar1;
    }
    lVar3 = ShellEaselRunHelper_PopulateShellList
                      ((ShellEaselRunHelper *)(self->pad_0x10 + 0x14),pIVar2);
    if (*piVar1 != 0) {
      ATL_AtlComPtrAssign(unaff_EDI,unaff_ESI);
    }
    if (*(int *)&self->field_0x8 != 0) {
      ATL_AtlComPtrAssign(unaff_EDI,unaff_ESI);
    }
    if (lVar3 == 0) {
      ShellEaselRunHelper_RunShellEasel((ShellEaselRunHelper *)(self->pad_0x10 + 0x14));
    }
  }
  return 0;
}


