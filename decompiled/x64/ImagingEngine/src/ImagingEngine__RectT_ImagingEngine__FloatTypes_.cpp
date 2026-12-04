// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::RectT<ImagingEngine::FloatTypes>
#include "../types.h"

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::FloatTypes>::RectT<ImagingEngine::FloatTypes>
// Address: 18005e894   Size: 111 bytes
// Mangled: ??0?$RectT@UFloatTypes@ImagingEngine@@@ImagingEngine@@QEAA@AEBUtagRECT@@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine::RectT<struct ImagingEngine::FloatTypes>::RectT<struct
   ImagingEngine::FloatTypes>(struct tagRECT const & __ptr64) __ptr64 */

RectT<ImagingEngine::FloatTypes> * __thiscall
ImagingEngine::RectT<ImagingEngine::FloatTypes>::RectT<ImagingEngine::FloatTypes>
          (RectT<ImagingEngine::FloatTypes> *this,tagRECT *param_1)

{
  CheckCoordinateOrThrow(param_1->left);
  CheckCoordinateOrThrow(param_1->top);
  CheckCoordinateOrThrow(param_1->right);
  CheckCoordinateOrThrow(param_1->bottom);
  *(float *)this->pad_0x0 = (float)param_1->left;
  *(float *)(this->pad_0x0 + 4) = (float)param_1->top;
  *(float *)&this->field_0x8 = (float)param_1->right;
  *(float *)((longlong)&this->field_0x8 + 4) = (float)param_1->bottom;
  return this;
}

// ==========================================================================
// ImagingEngine::RectT<ImagingEngine::FloatTypes>::operator==
// Address: 18005eb84   Size: 56 bytes
// Mangled: ??8?$RectT@UFloatTypes@ImagingEngine@@@ImagingEngine@@QEBA_NAEBURectF@API@@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine::RectT<struct ImagingEngine::FloatTypes>::operator==(struct
   API::RectF const & __ptr64)const __ptr64 */

bool __thiscall
ImagingEngine::RectT<ImagingEngine::FloatTypes>::operator==
          (RectT<ImagingEngine::FloatTypes> *this,RectF *param_1)

{
  if ((((*(float *)this->pad_0x0 == *(float *)param_1) &&
       (*(float *)(this->pad_0x0 + 4) == *(float *)(param_1 + 4))) &&
      (*(float *)&this->field_0x8 == *(float *)(param_1 + 8))) &&
     (*(float *)((longlong)&this->field_0x8 + 4) == *(float *)(param_1 + 0xc))) {
    return true;
  }
  return false;
}

