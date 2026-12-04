// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: OpenThreadProc
#include "../types.h"

// ==========================================================================
// OpenThreadProc__VerbWithoutThreadRef
// Address: 180030160   Size: 146 bytes
// Mangled: ?VerbWithoutThreadRef@OpenThreadProc@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl OpenThreadProc__VerbWithoutThreadRef(void) __ptr64 */

ulong __thiscall OpenThreadProc__VerbWithoutThreadRef(OpenThreadProc *self)

{
  undefined8 *puVar1;
  long lVar2;
  IUnknown *pIVar3;
  
  pIVar3 = (IUnknown *)self->field_0x10;
  puVar1 = &self->field_0x18;
  if (pIVar3 == (IUnknown *)0x0) {
    if (*puVar1 == 0) {
      return 0;
    }
    pIVar3 = (IUnknown *)*puVar1;
  }
  lVar2 = ShellEaselRunHelper__PopulateShellList((ShellEaselRunHelper *)&self->field_0x48,pIVar3);
  if ((longlong *)*puVar1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*puVar1 + 0x10))((void *)(*puVar1));
    *puVar1 = 0;
  }
  if ((longlong *)self->field_0x10 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x10 + 0x10))(self->field_0x10);
    self->field_0x10 = 0;
  }
  if (lVar2 == 0) {
    ShellEaselRunHelper__RunShellEasel((ShellEaselRunHelper *)&self->field_0x48);
  }
  return 0;
}

// ==========================================================================
// OpenThreadProc__dtor_OpenThreadProc
// Address: 18003da40   Size: 31 bytes
// Mangled: ??1OpenThreadProc@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl OpenThreadProc__dtor_OpenThreadProc(void) __ptr64 */

void __thiscall OpenThreadProc__dtor_OpenThreadProc(OpenThreadProc *self)

{
  ShellEaselRunHelper__dtor_ShellEaselRunHelper((ShellEaselRunHelper *)&self->field_0x48);
  VerbThreadProc__dtor_VerbThreadProc((VerbThreadProc *)self);
  return;
}

// ==========================================================================
// OpenThreadProc__GhidraQ_vector_deleting_destructor
// Address: 18003e150   Size: 52 bytes
// Mangled: ??_EOpenThreadProc@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl OpenThreadProc::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall OpenThreadProc___vector_deleting_destructor_(OpenThreadProc *self,uint param_1)

{
  OpenThreadProc__dtor_OpenThreadProc(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x60);
  }
  return self;
}

// ==========================================================================
// OpenThreadProc__VerbWithThreadRef
// Address: 180044900   Size: 155 bytes
// Mangled: ?VerbWithThreadRef@OpenThreadProc@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl OpenThreadProc__VerbWithThreadRef(void) __ptr64 */

ulong __thiscall OpenThreadProc__VerbWithThreadRef(OpenThreadProc *self)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  IUnknown *pIVar4;
  
  puVar1 = &self->field_0x10;
  pIVar4 = (IUnknown *)*puVar1;
  puVar2 = &self->field_0x18;
  lVar3 = -0x7fff0001;
  if ((pIVar4 != (IUnknown *)0x0) || (*puVar2 != 0)) {
    if (pIVar4 == (IUnknown *)0x0) {
      pIVar4 = (IUnknown *)*puVar2;
    }
    lVar3 = ShellEaselRunHelper__PopulateShellList((ShellEaselRunHelper *)&self->field_0x48,pIVar4);
    if (*puVar2 != 0) {
      ATL__AtlComPtrAssign((IUnknown **)puVar2,(IUnknown *)0x0);
    }
    if (*puVar1 != 0) {
      ATL__AtlComPtrAssign((IUnknown **)puVar1,(IUnknown *)0x0);
    }
  }
  SHReleaseThreadRef();
  if (lVar3 == 0) {
    ShellEaselRunHelper__RunShellEasel((ShellEaselRunHelper *)&self->field_0x48);
  }
  return 0;
}

// ==========================================================================
// OpenThreadProc__VerbWithThreadRefCB
// Address: 1800449b0   Size: 61 bytes
// Mangled: ?VerbWithThreadRefCB@OpenThreadProc@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl OpenThreadProc__VerbWithThreadRefCB(void) __ptr64 */

ulong __thiscall OpenThreadProc__VerbWithThreadRefCB(OpenThreadProc *self)

{
  if (self->field_0x10 == 0) {
    SHCreateShellItemArrayFromDataObject
              ((IDataObject *)self->field_0x8,(IID *)&_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               (void **)&self->field_0x18);
  }
  ATL__CComPtr__IModularWindow__operator_assign
            ((CComPtr__IModularWindow *)&self->field_0x8,(IModularWindow *)0x0);
  return 0;
}

