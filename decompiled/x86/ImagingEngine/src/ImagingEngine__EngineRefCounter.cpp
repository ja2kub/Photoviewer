// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::EngineRefCounter
#include "../types.h"

// ==========================================================================
// ImagingEngine::EngineRefCounter::~EngineRefCounter
// Address: 100bb200   Size: 29 bytes
// Mangled: ??1EngineRefCounter@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine::EngineRefCounter::~EngineRefCounter(void) */

void __thiscall ImagingEngine::EngineRefCounter::~EngineRefCounter(EngineRefCounter *this)

{
  CNodeVariable *this_00;
  Engine *pEVar1;
  
  if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
    this_00 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
              __o__purecall_0x8;
    pEVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(pEVar1);
  }
  return;
}

