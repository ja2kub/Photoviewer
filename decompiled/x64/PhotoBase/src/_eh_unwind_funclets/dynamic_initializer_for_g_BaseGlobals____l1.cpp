// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/``dynamic_initializer_for_'g_BaseGlobals'''::::l1
#include "../../types.h"

// ==========================================================================
// ``dynamic_initializer_for_'g_BaseGlobals'''::__l1::dtor$0
// Address: 180007ba3   Size: 12 bytes
// ==========================================================================
void ``dynamic_initializer_for_'g_BaseGlobals'''::__l1::dtor_0(void)

{
  ATL::CComAutoCriticalSection::~CComAutoCriticalSection((CComAutoCriticalSection *)&g_BaseGlobals);
  return;
}

