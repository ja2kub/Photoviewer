// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__EngineRefCounter
#include "../types.h"

// ==========================================================================
// ImagingEngine__EngineRefCounter__EngineRefCounter
// Address: 180072fb4   Size: 42 bytes
// Mangled: ??0EngineRefCounter@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ImagingEngine__EngineRefCounter__EngineRefCounter(void) __ptr64 */

EngineRefCounter * __thiscall
ImagingEngine__EngineRefCounter__EngineRefCounter(EngineRefCounter *self)

{
  if (Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton != (Engine *)0x0) {
    (*Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton->vftable->_o__purecall_0x8)
              (Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__EngineRefCounter__dtor_EngineRefCounter
// Address: 180072fe8   Size: 36 bytes
// Mangled: ??1EngineRefCounter@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ImagingEngine__EngineRefCounter__dtor_EngineRefCounter(void) __ptr64 */

void __thiscall ImagingEngine__EngineRefCounter__dtor_EngineRefCounter(EngineRefCounter *self)

{
  if (Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton != (Engine *)0x0) {
    (*Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton->vftable->_o__purecall_0x10)
              (Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton);
  }
  return;
}

