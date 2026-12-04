// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CRotateThreadProc
#include "../types.h"

// ==========================================================================
// CRotateThreadProc__GhidraQ_vector_deleting_destructor
// Address: 18007e670   Size: 52 bytes
// Mangled: ??_ECRotateThreadProc@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl CRotateThreadProc::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
CRotateThreadProc___vector_deleting_destructor_(CRotateThreadProc *self,uint param_1)

{
  CRunVerbOnThread__dtor_CRunVerbOnThread((CRunVerbOnThread *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x28);
  }
  return self;
}

// ==========================================================================
// CRotateThreadProc__ThreadProc
// Address: 18007ebe0   Size: 15 bytes
// Mangled: ?ThreadProc@CRotateThreadProc@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl CRotateThreadProc__ThreadProc(void) __ptr64 */

ulong __thiscall CRotateThreadProc__ThreadProc(CRotateThreadProc *self)

{
  ulong uVar1;
  
  uVar1 = InvokePhotoViewerVerb
                    ((IDataObject *)self->field_0x8,(IUnknown *)0x0,*(VERB_TYPE *)&self->field_0x20)
  ;
  return uVar1;
}

