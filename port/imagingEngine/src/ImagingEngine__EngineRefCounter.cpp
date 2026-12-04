// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: EngineRefCounter
#include "../compat.h"

// ==========================================================================
// EngineRefCounter__dtor_EngineRefCounter
// Address: 100bb200   Size: 29 bytes
// Mangled: ??1EngineRefCounter@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine__EngineRefCounter__dtor_EngineRefCounter(void) */

void __thiscall ImagingEngine__EngineRefCounter__dtor_EngineRefCounter(EngineRefCounter *self)

{
  CNodeVariable *this_00;
  Engine *pEVar1;
  
  if (Base_RefCountBaseSingleton_Engine__s_pSingleton != (Engine *)0x0) {
    this_00 = Base_RefCountBaseSingleton_Engine__s_pSingleton->vftable->
              __o__purecall_0x8;
    pEVar1 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(pEVar1);
  }
  return;
}

