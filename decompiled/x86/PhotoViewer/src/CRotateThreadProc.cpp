// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CRotateThreadProc
#include "../types.h"

// ==========================================================================
// CRotateThreadProc::ThreadProc
// Address: 10071cf0   Size: 14 bytes
// Mangled: ?ThreadProc@CRotateThreadProc@@UAEKXZ
// ==========================================================================
/* public: virtual unsigned long __thiscall CRotateThreadProc::ThreadProc(void) */

ulong __thiscall CRotateThreadProc::ThreadProc(CRotateThreadProc *this)

{
  ulong uVar1;
  IUnknown *unaff_retaddr;
  VERB_TYPE in_stack_00000004;
  
  uVar1 = InvokePhotoViewerVerb(*(IDataObject **)&this->field_0x10,unaff_retaddr,in_stack_00000004);
  return uVar1;
}

// ==========================================================================
// CRotateThreadProc::`vector_deleting_destructor'
// Address: 10071d10   Size: 36 bytes
// Mangled: ??_ECRotateThreadProc@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall CRotateThreadProc::`vector deleting destructor'(unsigned int)
    */

void * __thiscall
CRotateThreadProc::_vector_deleting_destructor_(CRotateThreadProc *this,uint param_1)

{
  CRunVerbOnThread::~CRunVerbOnThread((CRunVerbOnThread *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x14);
  }
  return this;
}

