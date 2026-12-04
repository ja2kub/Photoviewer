// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>::~CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>
// Address: 10053320   Size: 89 bytes
// Mangled: ??1?$CAtlArray@VMonitorMap@DisplayColorManagementEffect@ImagingEngine@@V?$CElementTraits@VMonitorMap@DisplayColorManagementEffect@ImagingEngine@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlArray<class
   ImagingEngine::DisplayColorManagementEffect::MonitorMap,class ATL::CElementTraits<class
   ImagingEngine::DisplayColorManagementEffect::MonitorMap> >::~CAtlArray<class
   ImagingEngine::DisplayColorManagementEffect::MonitorMap,class ATL::CElementTraits<class
   ImagingEngine::DisplayColorManagementEffect::MonitorMap> >(void) */

void __thiscall
ATL::
CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>
::
~CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>
          (CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>
           *this)

{
  CNodeVariable *this_00;
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (*(int *)this != 0) {
    iVar1 = *(int *)(this + 4);
    if (iVar1 != 0) {
      piVar2 = (int *)(*(int *)this + 4);
      do {
        piVar3 = (int *)*piVar2;
        if (piVar3 != (int *)0x0) {
          this_00 = *(CNodeVariable **)(*piVar3 + 8);
          D3DXShader::CNodeVariable::Print(this_00);
          (*(code *)this_00)(piVar3);
          *piVar2 = 0;
        }
        piVar2 = piVar2 + 2;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    o_free(*(undefined4 *)this);
  }
  return;
}

