// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__Shader__Render::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__Shader__Render_dtor$1
// Address: 18017d618   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_Shader_Render_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__Shader__Render_dtor$2
// Address: 18017d62a   Size: 47 bytes
// ==========================================================================
void Gh_ImagingEngine_Shader_Render_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  undefined1 auVar1[16];
  __uint64 _Var2;
  
  GhidraSub((void *)&(auVar1), 8, 8) = 0;
  GhidraSub((void *)&(auVar1), 0, 8) = *(ulonglong *)(param_2 + 0x48);
  _Var2 = SUB168(ZEXT816(0x10) * auVar1,0);
  if (SUB168(ZEXT816(0x10) * auVar1,8) != 0) {
    _Var2 = 0xffffffffffffffff;
  }
  operator_delete__(*(void **)(param_2 + 0x60),_Var2);
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__Shader__Render_dtor$3
// Address: 18017d660   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_Shader_Render_l1_dtor_3(undefined8 param_1,longlong param_2)

{
  ImagingEngine__TextureSetter__dtor_TextureSetter((TextureSetter *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__Shader__Render_dtor$5
// Address: 18017d672   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_Shader_Render_l1_dtor_5(undefined8 param_1,longlong param_2)

{
  ImagingEngine__VideoTextureLock__dtor_VideoTextureLock((VideoTextureLock *)(param_2 + 0x60));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__Shader__Render_dtor$8
// Address: 18017d684   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_Shader_Render_l1_dtor_8(undefined8 param_1,longlong param_2)

{
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            ((CComCritSecLock__ATL_CComCriticalSection *)(param_2 + 0x60));
  return;
}

