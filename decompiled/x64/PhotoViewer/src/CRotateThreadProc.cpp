// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CRotateThreadProc
#include "../types.h"

// ==========================================================================
// CRotateThreadProc::`vector_deleting_destructor'
// Address: 18007e670   Size: 52 bytes
// Mangled: ??_ECRotateThreadProc@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl CRotateThreadProc::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
CRotateThreadProc::_vector_deleting_destructor_(CRotateThreadProc *this,uint param_1)

{
  CRunVerbOnThread::~CRunVerbOnThread((CRunVerbOnThread *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x28);
  }
  return this;
}

// ==========================================================================
// CRotateThreadProc::ThreadProc
// Address: 18007ebe0   Size: 15 bytes
// Mangled: ?ThreadProc@CRotateThreadProc@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl CRotateThreadProc::ThreadProc(void) __ptr64 */

ulong __thiscall CRotateThreadProc::ThreadProc(CRotateThreadProc *this)

{
  ulong uVar1;
  
  uVar1 = InvokePhotoViewerVerb
                    ((IDataObject *)this->field_0x8,(IUnknown *)0x0,*(VERB_TYPE *)&this->field_0x20)
  ;
  return uVar1;
}

