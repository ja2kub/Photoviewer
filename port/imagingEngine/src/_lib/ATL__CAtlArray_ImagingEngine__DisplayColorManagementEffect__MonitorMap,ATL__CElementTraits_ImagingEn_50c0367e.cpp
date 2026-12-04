// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_ImagingEngine_DisplayColorManagementEffect_MonitorMap_ATL_CElementTraits_ImagingEngine_DisplayColorManagementEffect_MonitorMap
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlArray_ImagingEngine_DisplayColorManagementEffect_MonitorMap_ATL_CElementTraits_ImagingEngine_DisplayColorManagementEffect_MonitorMap__dtor_CAtlArray_ImagingEngine_DisplayColorManagementEffect_MonitorMap_ATL_CElementTraits_ImagingEngine_DisplayColorManagementEffect_MonitorMap
// Address: 10053320   Size: 89 bytes
// Mangled: ??1?$CAtlArray@VMonitorMap@DisplayColorManagementEffect@ImagingEngine@@V?$CElementTraits@VMonitorMap@DisplayColorManagementEffect@ImagingEngine@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlArray<class
   MonitorMap,class ATL__CElementTraits<class
   MonitorMap> >dtor_CAtlArray<class
   MonitorMap,class ATL__CElementTraits<class
   MonitorMap> >(void) */

void ATL__CAtlArray_ImagingEngine_DisplayColorManagementEffect_MonitorMap_ATL_CElementTraits_ImagingEngine_DisplayColorManagementEffect_MonitorMap__dtor_CAtlArray_ImagingEngine_DisplayColorManagementEffect_MonitorMap_ATL_CElementTraits_ImagingEngine_DisplayColorManagementEffect_MonitorMap(CAtlArray_ImagingEngine_DisplayColorManagementEffect_MonitorMap_ATL_CElementTraits_ImagingEngine_DisplayColorManagementEffect_MonitorMap
           *self)

{
  CNodeVariable *this_00;
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (*(int *)self != 0) {
    iVar1 = *(int *)(self + 4);
    if (iVar1 != 0) {
      piVar2 = (int *)(*(int *)self + 4);
      do {
        piVar3 = (int *)*piVar2;
        if (piVar3 != (int *)0x0) {
          this_00 = *(CNodeVariable **)(*piVar3 + 8);
          D3DXShader_CNodeVariable_Print(this_00);
          ((code)this_00)(piVar3);
          *piVar2 = 0;
        }
        piVar2 = piVar2 + 2;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    o_free(*(undefined4 *)self);
  }
  return;
}

