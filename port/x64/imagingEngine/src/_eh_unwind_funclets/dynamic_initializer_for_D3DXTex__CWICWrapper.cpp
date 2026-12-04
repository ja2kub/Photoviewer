// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_dynamic_initializer_for_D3DXTex__CWICWrapper
#include "../../types.h"

// ==========================================================================
// GhidraQ_dynamic_initializer_for_D3DXTex__CWICWrapper__m_Wrapper
// Address: 180001320   Size: 39 bytes
// ==========================================================================
void Gh_dynamic_initializer_forD3DXTex__CWICWrapper__m_Wrapper__(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&D3DXTex__CWICWrapper__m_Wrapper);
  atexit(Gh_dynamic_atexit_destructor_forD3DXTex__CWICWrapper__m_Wrapper__);
  return;
}

