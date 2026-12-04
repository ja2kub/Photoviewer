// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>::~CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>
// Address: 180017e08   Size: 104 bytes
// Mangled: ??1?$CAtlArray@VMonitorMap@DisplayColorManagementEffect@ImagingEngine@@V?$CElementTraits@VMonitorMap@DisplayColorManagementEffect@ImagingEngine@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CAtlArray<class
   ImagingEngine::DisplayColorManagementEffect::MonitorMap,class ATL::CElementTraits<class
   ImagingEngine::DisplayColorManagementEffect::MonitorMap> >::~CAtlArray<class
   ImagingEngine::DisplayColorManagementEffect::MonitorMap,class ATL::CElementTraits<class
   ImagingEngine::DisplayColorManagementEffect::MonitorMap> >(void) __ptr64 */

void __thiscall
ATL::
CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>
::
~CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>
          (CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>
           *this)

{
  longlong *plVar1;
  longlong lVar2;
  
  if (*(longlong *)this->pad_0x0 != 0) {
    lVar2 = this->field_0x8;
    if (lVar2 != 0) {
      plVar1 = (longlong *)(*(longlong *)this->pad_0x0 + 8);
      do {
        if ((longlong *)*plVar1 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar1 + 0x10))();
          *plVar1 = 0;
        }
        plVar1 = plVar1 + 2;
        lVar2 = lVar2 + -1;
      } while (lVar2 != 0);
    }
    _o_free(*(undefined8 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>::operator[]
// Address: 180017f40   Size: 43 bytes
// Mangled: ??A?$CAtlArray@VMonitorMap@DisplayColorManagementEffect@ImagingEngine@@V?$CElementTraits@VMonitorMap@DisplayColorManagementEffect@ImagingEngine@@@ATL@@@ATL@@QEAAAEAVMonitorMap@DisplayColorManagementEffect@ImagingEngine@@_K@Z
// ==========================================================================
/* public: class ImagingEngine::DisplayColorManagementEffect::MonitorMap & __ptr64 __cdecl
   ATL::CAtlArray<class ImagingEngine::DisplayColorManagementEffect::MonitorMap,class
   ATL::CElementTraits<class ImagingEngine::DisplayColorManagementEffect::MonitorMap>
   >::operator[](unsigned __int64) __ptr64 */

MonitorMap * __thiscall
ATL::
CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>
::operator[](CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>
             *this,__uint64 param_1)

{
  code *pcVar1;
  MonitorMap *pMVar2;
  
  if (param_1 < (ulonglong)this->field_0x8) {
    return (MonitorMap *)(param_1 * 0x10 + *(longlong *)this->pad_0x0);
  }
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  pMVar2 = (MonitorMap *)(*pcVar1)();
  return pMVar2;
}

