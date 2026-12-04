// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::RectT<ImagingEngine::FloatTypes>
#include "../types.h"

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::FloatTypes>::RectT<ImagingEngine::FloatTypes>
// Address: 100a72f0   Size: 137 bytes
// Mangled: ??0?$RectT@UFloatTypes@ImagingEngine@@@ImagingEngine@@QAE@ABUtagRECT@@@Z
// ==========================================================================
/* public: __thiscall ImagingEngine::RectT<struct ImagingEngine::FloatTypes>::RectT<struct
   ImagingEngine::FloatTypes>(struct tagRECT const &) */

RectT<ImagingEngine::FloatTypes> * __thiscall
ImagingEngine::RectT<ImagingEngine::FloatTypes>::RectT<ImagingEngine::FloatTypes>
          (RectT<ImagingEngine::FloatTypes> *this,tagRECT *param_1)

{
  if ((((0x1ffffff < param_1->left + 0x1000000U) || (0x1ffffff < param_1->top + 0x1000000U)) ||
      (0x1ffffff < param_1->right + 0x1000000U)) || (0x1ffffff < param_1->bottom + 0x1000000U)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafef8);
  }
  *(float *)this->pad_0x0 = (float)param_1->left;
  *(float *)(this->pad_0x0 + 4) = (float)param_1->top;
  *(float *)&this->field_0x8 = (float)param_1->right;
  *(float *)((int)&this->field_0x8 + 4) = (float)param_1->bottom;
  return this;
}

