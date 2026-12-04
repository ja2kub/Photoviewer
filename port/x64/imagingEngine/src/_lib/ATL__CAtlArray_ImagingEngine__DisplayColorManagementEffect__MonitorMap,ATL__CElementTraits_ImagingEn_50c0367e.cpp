// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<ImagingEngine__DisplayColorManagementEffect__MonitorMap,ATL__CElementTraits<ImagingEngine__DisplayColorManagementEffect__MonitorMap>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray<ImagingEngine__DisplayColorManagementEffect__MonitorMap,ATL__CElementTraits<ImagingEngine__DisplayColorManagementEffect__MonitorMap>_>::~CAtlArray<ImagingEngine__DisplayColorManagementEffect__MonitorMap,ATL__CElementTraits<ImagingEngine__DisplayColorManagementEffect__MonitorMap>_>
// Address: 180017e08   Size: 104 bytes
// Mangled: ??1?$CAtlArray@VMonitorMap@DisplayColorManagementEffect@ImagingEngine@@V?$CElementTraits@VMonitorMap@DisplayColorManagementEffect@ImagingEngine@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CAtlArray<class
   ImagingEngine__DisplayColorManagementEffect__MonitorMap,class ATL__CElementTraits<class
   ImagingEngine__DisplayColorManagementEffect__MonitorMap> >::~CAtlArray<class
   ImagingEngine__DisplayColorManagementEffect__MonitorMap,class ATL__CElementTraits<class
   ImagingEngine__DisplayColorManagementEffect__MonitorMap> >(void) __ptr64 */

void __thiscall
ATL__CAtlArray__ImagingEngine_DisplayColorManagementEffect_MonitorMap_ATL_CElementTraits_ImagingEngine_DisplayColorManagementEffect_MonitorMap__dtor_CAtlArray__ImagingEngine_DisplayColorManagementEffect_MonitorMap_ATL_CElementTraits_ImagingEngine_DisplayColorManagementEffect_MonitorMap
          (CAtlArray__ImagingEngine_DisplayColorManagementEffect_MonitorMap_ATL_CElementTraits_ImagingEngine_DisplayColorManagementEffect_MonitorMap
           *self)

{
  longlong *plVar1;
  longlong lVar2;
  
  if (*(longlong *)self->pad_0x0 != 0) {
    lVar2 = self->field_0x8;
    if (lVar2 != 0) {
      plVar1 = (longlong *)(*(longlong *)self->pad_0x0 + 8);
      do {
        if ((longlong *)*plVar1 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar1 + 0x10))((void *)(*plVar1));
          *plVar1 = 0;
        }
        plVar1 = plVar1 + 2;
        lVar2 = lVar2 + -1;
      } while (lVar2 != 0);
    }
    _o_free(*(undefined8 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<ImagingEngine__DisplayColorManagementEffect__MonitorMap,ATL__CElementTraits<ImagingEngine__DisplayColorManagementEffect__MonitorMap>_>::operator_index
// Address: 180017f40   Size: 43 bytes
// Mangled: ??A?$CAtlArray@VMonitorMap@DisplayColorManagementEffect@ImagingEngine@@V?$CElementTraits@VMonitorMap@DisplayColorManagementEffect@ImagingEngine@@@ATL@@@ATL@@QEAAAEAVMonitorMap@DisplayColorManagementEffect@ImagingEngine@@_K@Z
// ==========================================================================
/* public: class ImagingEngine__DisplayColorManagementEffect__MonitorMap & __ptr64 __cdecl
   ATL__CAtlArray<class ImagingEngine__DisplayColorManagementEffect__MonitorMap,class
   ATL__CElementTraits__class_ImagingEngine_DisplayColorManagementEffect_MonitorMap
   >::operator_index(unsigned __int64) __ptr64 */

MonitorMap * __thiscall
ATL__CAtlArray__ImagingEngine_DisplayColorManagementEffect_MonitorMap_ATL_CElementTraits_ImagingEngine_DisplayColorManagementEffect_MonitorMap__operator_index(CAtlArray__ImagingEngine_DisplayColorManagementEffect_MonitorMap_ATL_CElementTraits_ImagingEngine_DisplayColorManagementEffect_MonitorMap
             *self,__uint64 param_1)

{
  code *pcVar1;
  MonitorMap *pMVar2;
  
  if (param_1 < (ulonglong)self->field_0x8) {
    return (MonitorMap *)(param_1 * 0x10 + *(longlong *)self->pad_0x0);
  }
  ATL__BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  pMVar2 = (MonitorMap *)(*pcVar1)();
  return pMVar2;
}

