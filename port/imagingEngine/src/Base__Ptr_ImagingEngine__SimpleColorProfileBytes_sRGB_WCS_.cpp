// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Ptr_ImagingEngine_SimpleColorProfileBytes_sRGB_WCS
#include "../compat.h"

// ==========================================================================
// Base__Ptr_ImagingEngine_SimpleColorProfileBytes_sRGB_WCS__dtor_Ptr_ImagingEngine_SimpleColorProfileBytes_sRGB_WCS
// Address: 1003cd90   Size: 54 bytes
// Mangled: ??1?$Ptr@VSimpleColorProfileBytes_sRGB_WCS@ImagingEngine@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base_Ptr_class_SimpleColorProfileBytes_sRGB_WCS_dtor_Ptr_class_SimpleColorProfileBytes_sRGB_WCS(void) */

void Ptr_ImagingEngine_SimpleColorProfileBytes_sRGB_WCS__dtor_Ptr_ImagingEngine_SimpleColorProfileBytes_sRGB_WCS(Ptr_ImagingEngine_SimpleColorProfileBytes_sRGB_WCS *self)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)self;
  if (puVar1 != (undefined4 *)0x0) {
    if ((void *)*puVar1 != (void *)0x0) {
      BasePrivate__Delete((void *)*puVar1);
      *puVar1 = 0;
    }
    operator_delete(puVar1,8);
    *(undefined4 *)self = 0;
  }
  return;
}

