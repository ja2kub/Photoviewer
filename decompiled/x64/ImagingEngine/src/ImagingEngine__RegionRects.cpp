// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::RegionRects
#include "../types.h"

// ==========================================================================
// ImagingEngine::RegionRects::RegionRects
// Address: 18001ba88   Size: 162 bytes
// Mangled: ??0RegionRects@ImagingEngine@@QEAA@PEAUHRGN__@@H@Z
// ==========================================================================
/* public: __cdecl ImagingEngine::RegionRects::RegionRects(struct HRGN__ * __ptr64,int) __ptr64 */

RegionRects * __thiscall
ImagingEngine::RegionRects::RegionRects(RegionRects *this,HRGN__ *param_1,int param_2)

{
  LPRGNDATA p_Var1;
  int iVar2;
  LPRGNDATA lpRgnData;
  
  *(undefined8 *)this = 0;
  lpRgnData = BasePrivate::New(0x60,true);
  p_Var1 = *(LPRGNDATA *)this;
  if (p_Var1 != lpRgnData) {
    if (p_Var1 != (LPRGNDATA)0x0) {
      BasePrivate::Delete(p_Var1);
    }
    *(LPRGNDATA *)this = lpRgnData;
  }
  (lpRgnData->rdh).nCount = 1;
  iVar2 = GetRgnBox(param_1,(LPRECT)lpRgnData->Buffer);
  if (iVar2 == 1) {
    (lpRgnData->rdh).nCount = 0;
  }
  else if (iVar2 == 3) {
    GetRegionData(param_1,0x60,lpRgnData);
  }
  return this;
}

