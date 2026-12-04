// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdviseImpl<API::IEffectEventReceiver>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdviseImpl<API::IEffectEventReceiver>::~AdviseImpl<API::IEffectEventReceiver>
// Address: 1800a7cf8   Size: 9 bytes
// Mangled: ??1?$AdviseImpl@UIEffectEventReceiver@API@@@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::AdviseImpl<struct API::IEffectEventReceiver>::~AdviseImpl<struct
   API::IEffectEventReceiver>(void) __ptr64 */

void __thiscall
ImagingEngine::AdviseImpl<API::IEffectEventReceiver>::~AdviseImpl<API::IEffectEventReceiver>
          (AdviseImpl<API::IEffectEventReceiver> *this)

{
  ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::
  ~CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>
            ((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)&this->field_0x8);
  return;
}

