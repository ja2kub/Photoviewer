// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::EngineRefCounter
#include "../types.h"

// ==========================================================================
// ImagingEngine::EngineRefCounter::EngineRefCounter
// Address: 180072fb4   Size: 42 bytes
// Mangled: ??0EngineRefCounter@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ImagingEngine::EngineRefCounter::EngineRefCounter(void) __ptr64 */

EngineRefCounter * __thiscall
ImagingEngine::EngineRefCounter::EngineRefCounter(EngineRefCounter *this)

{
  if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
    (*Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->_o__purecall_0x8)()
    ;
  }
  return this;
}

// ==========================================================================
// ImagingEngine::EngineRefCounter::~EngineRefCounter
// Address: 180072fe8   Size: 36 bytes
// Mangled: ??1EngineRefCounter@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ImagingEngine::EngineRefCounter::~EngineRefCounter(void) __ptr64 */

void __thiscall ImagingEngine::EngineRefCounter::~EngineRefCounter(EngineRefCounter *this)

{
  if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
    (*Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->_o__purecall_0x10)
              ();
  }
  return;
}

