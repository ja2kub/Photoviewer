// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__RectT<ImagingEngine__FloatTypes>
#include "../types.h"

// ==========================================================================
// ImagingEngine__RectT<ImagingEngine__FloatTypes>::RectT<ImagingEngine__FloatTypes>
// Address: 18005e894   Size: 111 bytes
// Mangled: ??0?$RectT@UFloatTypes@ImagingEngine@@@ImagingEngine@@QEAA@AEBUtagRECT@@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine__RectT__struct_ImagingEngine_FloatTypes__RectT<struct
   ImagingEngine__FloatTypes>(struct tagRECT const & __ptr64) __ptr64 */

RectT__ImagingEngine_FloatTypes * __thiscall
ImagingEngine__RectT__ImagingEngine_FloatTypes__RectT__ImagingEngine_FloatTypes
          (RectT__ImagingEngine_FloatTypes *self,tagRECT *param_1)

{
  ImagingEngine__CheckCoordinateOrThrow((int)param_1->left);
  ImagingEngine__CheckCoordinateOrThrow((int)param_1->top);
  ImagingEngine__CheckCoordinateOrThrow((int)param_1->right);
  ImagingEngine__CheckCoordinateOrThrow((int)param_1->bottom);
  *(float *)self->pad_0x0 = (float)param_1->left;
  *(float *)(self->pad_0x0 + 4) = (float)param_1->top;
  *(float *)&self->field_0x8 = (float)param_1->right;
  *(float *)((longlong)&self->field_0x8 + 4) = (float)param_1->bottom;
  return self;
}

// ==========================================================================
// ImagingEngine__RectT<ImagingEngine__FloatTypes>::operator_eq
// Address: 18005eb84   Size: 56 bytes
// Mangled: ??8?$RectT@UFloatTypes@ImagingEngine@@@ImagingEngine@@QEBA_NAEBURectF@API@@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine__RectT__struct_ImagingEngine_FloatTypes__operator_eq(struct
   API__RectF const & __ptr64)const __ptr64 */

bool __thiscall
ImagingEngine__RectT__ImagingEngine_FloatTypes__operator_eq
          (RectT__ImagingEngine_FloatTypes *self,RectF *param_1)

{
  if ((((*(float *)self->pad_0x0 == *(float *)param_1) &&
       (*(float *)(self->pad_0x0 + 4) == *(float *)(param_1 + 4))) &&
      (*(float *)&self->field_0x8 == *(float *)(param_1 + 8))) &&
     (*(float *)((longlong)&self->field_0x8 + 4) == *(float *)(param_1 + 0xc))) {
    return true;
  }
  return false;
}

