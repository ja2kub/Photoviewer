// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`DragDrop::GetPathsFromDataObject'::::l1
#include "../../types.h"

// ==========================================================================
// `DragDrop::GetPathsFromDataObject'::__l1::catch$20
// Address: 180089a2c   Size: 70 bytes
// ==========================================================================
undefined8
`DragDrop::GetPathsFromDataObject'::__l1::catch_20(undefined8 param_1,longlong param_2,int param_3)

{
  ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::SetCount
            (*(CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> **)(param_2 + 0x50),0,param_3)
  ;
  ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::SetCount
            (*(CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> **)(param_2 + 0x60),0,param_3)
  ;
  Base::Exception::~Exception((Exception *)(param_2 + 0x68));
  return 0;
}

