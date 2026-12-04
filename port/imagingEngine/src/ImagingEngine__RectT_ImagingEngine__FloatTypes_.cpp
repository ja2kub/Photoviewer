// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: RectT_ImagingEngine_FloatTypes
#include "../compat.h"

// ==========================================================================
// RectT_ImagingEngine_FloatTypes__RectT_ImagingEngine_FloatTypes
// Address: 100a72f0   Size: 137 bytes
// Mangled: ??0?$RectT@UFloatTypes@ImagingEngine@@@ImagingEngine@@QAE@ABUtagRECT@@@Z
// ==========================================================================
/* public: __thiscall ImagingEngine_RectT_struct_ImagingEngine_FloatTypes_RectT_struct_ImagingEngine_FloatTypes(struct tagRECT const &) */

RectT_ImagingEngine_FloatTypes * __thiscall
ImagingEngine__RectT_ImagingEngine_FloatTypes__RectT_ImagingEngine_FloatTypes
          (RectT_ImagingEngine_FloatTypes *self,tagRECT *param_1)

{
  if ((((0x1ffffff < param_1->left + 0x1000000U) || (0x1ffffff < param_1->top + 0x1000000U)) ||
      (0x1ffffff < param_1->right + 0x1000000U)) || (0x1ffffff < param_1->bottom + 0x1000000U)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafef8);
  }
  *(float *)self->pad_0x0 = (float)param_1->left;
  *(float *)(self->pad_0x0 + 4) = (float)param_1->top;
  *(float *)&self->field_0x8 = (float)param_1->right;
  *(float *)((int)&self->field_0x8 + 4) = (float)param_1->bottom;
  return self;
}

