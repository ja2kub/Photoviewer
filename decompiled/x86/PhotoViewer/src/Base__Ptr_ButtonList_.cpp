// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<ButtonList>
#include "../types.h"

// ==========================================================================
// Base::Ptr<ButtonList>::~Ptr<ButtonList>
// Address: 10067342   Size: 36 bytes
// Mangled: ??1?$Ptr@VButtonList@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::Ptr<class ButtonList>::~Ptr<class ButtonList>(void) */

void __thiscall Base::Ptr<ButtonList>::~Ptr<ButtonList>(Ptr<ButtonList> *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  if (pvVar1 != (void *)0x0) {
    ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::
    ~CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>
              ((CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_> *)
               ((int)pvVar1 + 8));
    operator_delete(pvVar1,0x18);
    *(undefined4 *)this = 0;
  }
  return;
}

