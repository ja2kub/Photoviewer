// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIElementCollection
#include "../compat.h"

// ==========================================================================
// ImagingEngine__UIElementCollection__GhidraQ_scalar_deleting_destructor
// Address: 100e4710   Size: 46 bytes
// Mangled: ??_GUIElementCollection@ImagingEngine@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ImagingEngine__UIElementCollection__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__UIElementCollection___scalar_deleting_destructor_
          (UIElementCollection *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &_vftable_;
  ATL__CAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement__dtor_CAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement((CAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement *)(self->pad_0x0 + 4));
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x14);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__UIElementCollection__dtor_UIElementCollection
// Address: 100e4750   Size: 14 bytes
// Mangled: ??1UIElementCollection@ImagingEngine@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ImagingEngine__UIElementCollection__dtor_UIElementCollection(void) */

void __thiscall ImagingEngine__UIElementCollection__dtor_UIElementCollection(UIElementCollection *self)

{
  *(undefined ***)self->pad_0x0 = &_vftable_;
  ATL__CAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement__dtor_CAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement((CAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement *)(self->pad_0x0 + 4));
  return;
}

// ==========================================================================
// UIElementCollection__HitTest
// Address: 100e4770   Size: 104 bytes
// Mangled: ?HitTest@UIElementCollection@ImagingEngine@@QBE_NU?$PointT@UIntegerTypes@ImagingEngine@@@2@PAI@Z
// ==========================================================================
/* public: bool __thiscall ImagingEngine_UIElementCollection_HitTest(struct
   ImagingEngine__PointT<struct ImagingEngine__IntegerTypes>,unsigned int *)const  */

bool __thiscall
ImagingEngine_UIElementCollection_HitTest
          (UIElementCollection *self,undefined1 param_2,undefined4 param_3,uint *param_4)

{
  uint uVar1;
  CNodeVariable *this_00;
  code *pcVar2;
  char cVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  
  uVar1 = *(uint *)&self->field_0x8;
  while( true ) {
    uVar1 = uVar1 - 1;
    if ((int)uVar1 < 0) {
      return false;
    }
    if (*(uint *)&self->field_0x8 <= uVar1) break;
    this_00 = *(CNodeVariable **)**(undefined4 **)(*(int *)(self->pad_0x0 + 4) + uVar1 * 4);
    puVar5 = &param_2;
    D3DXShader_CNodeVariable_Print(this_00);
    cVar3 = ((code)this_00)(puVar5);
    if (cVar3 != '\0') {
      *param_4 = uVar1;
      return true;
    }
  }
  ATL__BaseAtlThrow(-0x7ff8ffa9);
  pcVar2 = (code *)swi(3);
  uVar4 = (*pcVar2)();
  return (bool)uVar4;
}

// ==========================================================================
// UIElementCollection__GetBoundingRect
// Address: 100e47e0   Size: 283 bytes
// Mangled: ?GetBoundingRect@UIElementCollection@ImagingEngine@@QBE?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* public: struct ImagingEngine__RectT<struct ImagingEngine__IntegerTypes> __thiscall
   ImagingEngine_UIElementCollection_GetBoundingRect(void)const  */

RectT_ImagingEngine_IntegerTypes * __thiscall
ImagingEngine_UIElementCollection_GetBoundingRect
          (UIElementCollection *self,RectT_ImagingEngine_IntegerTypes *__return_storage_ptr__)

{
  uint uVar1;
  CNodeVariable *this_00;
  code *pcVar2;
  int *piVar3;
  RectT_ImagingEngine_IntegerTypes *pRVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  uint local_24;
  undefined1 local_1c [16];
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  *(undefined4 *)(__return_storage_ptr__->pad_0x0 + 4) = 0;
  *(undefined4 *)__return_storage_ptr__->pad_0x0 = 0;
  *(undefined4 *)&__return_storage_ptr__->field_0x8 = 0;
  *(undefined4 *)((int)&__return_storage_ptr__->field_0x8 + 4) = 0;
  uVar1 = *(uint *)&self->field_0x8;
  local_24 = 0;
  if (uVar1 != 0) {
    do {
      if (*(uint *)&self->field_0x8 <= local_24) {
        ATL__BaseAtlThrow(-0x7ff8ffa9);
        pcVar2 = (code *)swi(3);
        pRVar4 = (RectT_ImagingEngine_IntegerTypes *)(*pcVar2)();
        return pRVar4;
      }
      this_00 = *(CNodeVariable **)(**(int **)(*(int *)(self->pad_0x0 + 4) + local_24 * 4) + 8);
      puVar9 = local_1c;
      D3DXShader_CNodeVariable_Print(this_00);
      piVar3 = (int *)((code)this_00)(puVar9);
      if ((*piVar3 < piVar3[2]) && (piVar3[1] < piVar3[3])) {
        iVar7 = *(int *)&__return_storage_ptr__->field_0x8;
        if ((*(int *)__return_storage_ptr__->pad_0x0 < iVar7) &&
           (iVar5 = *(int *)(__return_storage_ptr__->pad_0x0 + 4),
           iVar5 < *(int *)((int)&__return_storage_ptr__->field_0x8 + 4))) {
          iVar6 = *(int *)((int)&__return_storage_ptr__->field_0x8 + 4);
          if (iVar6 <= piVar3[3]) {
            iVar6 = piVar3[3];
          }
          iVar8 = piVar3[2];
          if (piVar3[2] < iVar7) {
            iVar8 = iVar7;
          }
          iVar7 = *(int *)__return_storage_ptr__->pad_0x0;
          if (*piVar3 <= *(int *)__return_storage_ptr__->pad_0x0) {
            iVar7 = *piVar3;
          }
          if (piVar3[1] <= iVar5) {
            iVar5 = piVar3[1];
          }
          *(int *)__return_storage_ptr__->pad_0x0 = iVar7;
          *(int *)(__return_storage_ptr__->pad_0x0 + 4) = iVar5;
          *(int *)&__return_storage_ptr__->field_0x8 = iVar8;
          *(int *)((int)&__return_storage_ptr__->field_0x8 + 4) = iVar6;
        }
        else {
          *(int *)__return_storage_ptr__->pad_0x0 = *piVar3;
          *(int *)(__return_storage_ptr__->pad_0x0 + 4) = piVar3[1];
          *(int *)&__return_storage_ptr__->field_0x8 = piVar3[2];
          *(int *)((int)&__return_storage_ptr__->field_0x8 + 4) = piVar3[3];
        }
      }
      local_24 = local_24 + 1;
    } while (local_24 < uVar1);
  }
  pRVar4 = (RectT_ImagingEngine_IntegerTypes *)
           __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return pRVar4;
}

