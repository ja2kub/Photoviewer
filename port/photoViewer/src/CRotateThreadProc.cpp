// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CRotateThreadProc
#include "../compat.h"

// ==========================================================================
// CRotateThreadProc::ThreadProc
// Address: 10071cf0   Size: 14 bytes
// Mangled: ?ThreadProc@CRotateThreadProc@@UAEKXZ
// ==========================================================================
/* public: virtual unsigned long __thiscall CRotateThreadProc_ThreadProc(void) */

ulong __thiscall CRotateThreadProc_ThreadProc(CRotateThreadProc *self)

{
  ulong uVar1;
  IUnknown *unaff_retaddr;
  VERB_TYPE in_stack_00000004;
  
  uVar1 = InvokePhotoViewerVerb(*(IDataObject **)&self->field_0x10,unaff_retaddr,in_stack_00000004);
  return uVar1;
}

// ==========================================================================
// CRotateThreadProc::GhidraQ_vector_deleting_destructor
// Address: 10071d10   Size: 36 bytes
// Mangled: ??_ECRotateThreadProc@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_vector_deleting_destructor(unsigned int)
    */

void * __thiscall
CRotateThreadProc___vector_deleting_destructor_(CRotateThreadProc *self,uint param_1)

{
  CRunVerbOnThread__dtor_CRunVerbOnThread((CRunVerbOnThread *)self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x14);
  }
  return self;
}


