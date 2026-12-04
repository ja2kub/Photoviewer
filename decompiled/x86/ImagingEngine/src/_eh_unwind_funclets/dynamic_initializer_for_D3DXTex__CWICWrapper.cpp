// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`dynamic_initializer_for_'D3DXTex::CWICWrapper
#include "../../types.h"

// ==========================================================================
// `dynamic_initializer_for_'D3DXTex::CWICWrapper::m_Wrapper''
// Address: 10037c20   Size: 23 bytes
// ==========================================================================
void `dynamic_initializer_for_'D3DXTex::CWICWrapper::m_Wrapper__(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&D3DXTex::CWICWrapper::m_Wrapper);
  _atexit(`dynamic_atexit_destructor_for_'D3DXTex::CWICWrapper::m_Wrapper__);
  return;
}

