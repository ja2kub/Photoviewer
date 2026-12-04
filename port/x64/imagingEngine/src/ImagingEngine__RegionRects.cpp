// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__RegionRects
#include "../types.h"

// ==========================================================================
// ImagingEngine__RegionRects__RegionRects
// Address: 18001ba88   Size: 162 bytes
// Mangled: ??0RegionRects@ImagingEngine@@QEAA@PEAUHRGN__@@H@Z
// ==========================================================================
/* public: __cdecl ImagingEngine__RegionRects__RegionRects(struct HRGN__ * __ptr64,int) __ptr64 */

RegionRects * __thiscall
ImagingEngine__RegionRects__RegionRects(RegionRects *self,HRGN__ *param_1,int param_2)

{
  LPRGNDATA p_Var1;
  int iVar2;
  LPRGNDATA lpRgnData;
  
  *(undefined8 *)self = 0;
  lpRgnData = BasePrivate__New(0x60,true);
  p_Var1 = *(LPRGNDATA *)self;
  if (p_Var1 != lpRgnData) {
    if (p_Var1 != (LPRGNDATA)0x0) {
      BasePrivate__Delete(p_Var1);
    }
    *(LPRGNDATA *)self = lpRgnData;
  }
  (lpRgnData->rdh).nCount = 1;
  iVar2 = GetRgnBox(param_1,(LPRECT)lpRgnData->Buffer);
  if (iVar2 == 1) {
    (lpRgnData->rdh).nCount = 0;
  }
  else if (iVar2 == 3) {
    GetRegionData(param_1,0x60,lpRgnData);
  }
  return self;
}

