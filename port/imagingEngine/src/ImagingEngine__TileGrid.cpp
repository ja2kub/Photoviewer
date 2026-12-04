// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: TileGrid
#include "../compat.h"

// ==========================================================================
// ImagingEngine__TileGrid__GhidraQ_scalar_deleting_destructor
// Address: 10052af0   Size: 137 bytes
// Mangled: ??_GTileGrid@ImagingEngine@@QAEPAXI@Z
// ==========================================================================
/* public: void * __thiscall ImagingEngine__TileGrid__GhidraQ_scalar_deleting_destructor(unsigned int) */

void * __thiscall ImagingEngine__TileGrid___scalar_deleting_destructor_(TileGrid *self,uint param_1)

{
  uint *puVar1;
  void *pvVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bcc50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pvVar2 = *(void **)self->pad_0x0;
  if (pvVar2 != (void *)0x0) {
    puVar1 = (uint *)((int)pvVar2 + -4);
    local_8 = 0;
    _eh_vector_destructor_iterator_(pvVar2,0x1c,*puVar1,Tile__dtor_Tile);
    operator_delete(puVar1,*puVar1 * 0x1c + 4);
    *(undefined4 *)self->pad_0x0 = 0;
  }
  operator_delete(self,0x1c);
  ExceptionList = local_10;
  return self;
}
#if 0 // stub: resztki dekompilacji

// ==========================================================================
// TileGrid__CopyBuffers
// Address: 100569e0   Size: 773 bytes
// Mangled: ?CopyBuffers@TileGrid@ImagingEngine@@QAEXQBUImageBufferForDisplay@2@HABU?$RectT@UIntegerTypes@ImagingEngine@@@2@_N@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_TileGrid_CopyBuffers(struct
   ImageBufferForDisplay const * const,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const &,bool) */

void __thiscall
ImagingEngine_TileGrid_CopyBuffers
          (TileGrid *self,ImageBufferForDisplay *param_1,int param_2,
          RectT_ImagingEngine_IntegerTypes *param_3,bool param_4)

{
  uint uVar1;
  Tile *this_00;
  ImageBufferForDisplay *pIVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  Tile *pTVar6;
  __int64 _Var7;
  tagRECT local_5c;
  tagRECT local_4c;
  RectT_ImagingEngine_IntegerTypes local_3c;
  int local_2c;
  Tile *local_28;
  ImageBufferForDisplay *local_24;
  int local_20;
  ImageBufferForDisplay *local_1c;
  uint local_18;
  Tile *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bf4cc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = *(int *)&self->field_0x18;
  iVar4 = *(int *)param_3->pad_0x0;
  GhidraSub(&(local_3c.pad_0x0), 4, 4) = *(undefined4 *)(param_3->pad_0x0 + 4);
  GhidraSub(&(local_3c.field_0x8), 0, 4) = *(int *)&param_3->field_0x8;
  GhidraSub(&(local_3c.field_0x8), 4, 4) = *(int *)((int)&param_3->field_0x8 + 4);
  if (iVar4 < 0) {
    GhidraSub(&(local_3c.pad_0x0), 0, 4) = ((iVar4 + 1) - (iVar4 + 1) % iVar3) - iVar3;
  }
  else {
    GhidraSub(&(local_3c.pad_0x0), 0, 4) = (iVar4 / iVar3) * iVar3;
  }
  if ((int)GhidraSub(&(local_3c.pad_0x0), 4, 4) < 0) {
    GhidraSub(&(local_3c.pad_0x0), 4, 4) =
         ((GhidraSub(&(local_3c.pad_0x0), 4, 4) + 1) - (GhidraSub(&(local_3c.pad_0x0), 4, 4) + 1) % iVar3) - iVar3;
  }
  else {
    GhidraSub(&(local_3c.pad_0x0), 4, 4) = GhidraSub(&(local_3c.pad_0x0), 4, 4) - (int)GhidraSub(&(local_3c.pad_0x0), 4, 4) % iVar3;
  }
  if ((int)local_3c.field_0x8 < 0) {
    GhidraSub(&(local_3c.field_0x8), 0, 4) =
         (((int)local_3c.field_0x8 + 1) - ((int)local_3c.field_0x8 + 1) % iVar3) - iVar3;
  }
  else {
    GhidraSub(&(local_3c.field_0x8), 0, 4) = (int)local_3c.field_0x8 - (int)local_3c.field_0x8 % iVar3;
  }
  GhidraSub(&(local_3c.field_0x8), 0, 4) = (int)local_3c.field_0x8 + iVar3;
  if (GhidraSub(&(local_3c.field_0x8), 4, 4) < 0) {
    GhidraSub(&(local_3c.field_0x8), 4, 4) =
         ((GhidraSub(&(local_3c.field_0x8), 4, 4) + 1) - (GhidraSub(&(local_3c.field_0x8), 4, 4) + 1) % iVar3) - iVar3;
  }
  else {
    GhidraSub(&(local_3c.field_0x8), 4, 4) = GhidraSub(&(local_3c.field_0x8), 4, 4) - GhidraSub(&(local_3c.field_0x8), 4, 4) % iVar3;
  }
  GhidraSub(&(local_3c.field_0x8), 4, 4) = GhidraSub(&(local_3c.field_0x8), 4, 4) + iVar3;
  local_28 = (Tile *)(GhidraSub(&(local_3c.field_0x8), 4, 4) + -1);
  local_2c = (int)local_3c.field_0x8 + -1;
  iVar3 = GetIndex(self,&local_3c,(PointT_ImagingEngine_IntegerTypes *)&local_2c);
  uVar1 = iVar3 + 1;
  uVar5 = -(uint)((int)((ulonglong)uVar1 * 0x1c >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x1c);
  local_18 = uVar1;
  local_24 = BasePrivate__New(-(uint)(0xfffffffb < uVar5) | uVar5 + 4,true);
  local_8 = 0;
  if (local_24 == (ImageBufferForDisplay *)0x0) {
    pTVar6 = (Tile *)0x0;
    local_14 = (Tile *)0x0;
  }
  else {
    *(uint *)local_24 = uVar1;
    pTVar6 = (Tile *)(local_24 + 4);
    local_14 = pTVar6;
    _eh_vector_constructor_iterator_(pTVar6,0x1c,local_18,Tile,Tile__dtor_Tile);
  }
  local_8 = 1;
  local_28 = pTVar6;
  if (param_4) {
    if (0 < param_2) {
      local_1c = param_1 + 4;
      local_20 = param_2;
      do {
        iVar3 = *(int *)(*(int *)local_1c + 4);
        local_4c.left = *(int *)(iVar3 + 8);
        local_4c.top = *(int *)(iVar3 + 0xc);
        local_4c.right = *(int *)(iVar3 + 0x10);
        local_4c.bottom = *(int *)(iVar3 + 0x14);
        iVar3 = GetIndex(self,&local_3c,(PointT_ImagingEngine_IntegerTypes *)&local_4c);
        RectT_ImagingEngine_IntegerTypes__Union
                  ((RectT_ImagingEngine_IntegerTypes *)
                   ((int)pTVar6->pad_0x0 + (iVar3 * 7 + 2) * 4),&local_4c);
        _Var7 = RectT_ImagingEngine_IntegerTypes__GetArea
                          ((RectT_ImagingEngine_IntegerTypes *)&local_4c);
        *(uint *)((int)pTVar6->pad_0x0 + (iVar3 * 7 + 6) * 4) =
             *(uint *)((int)pTVar6->pad_0x0 + (iVar3 * 7 + 6) * 4) + (int)_Var7;
        local_1c = local_1c + 8;
        local_20 = local_20 + -1;
        pTVar6 = local_14;
      } while (local_20 != 0);
    }
    local_20 = 0;
    if (0 < (int)local_18) {
      local_1c = (ImageBufferForDisplay *)&GhidraSub(&(local_14), 0x18, 8);
      do {
        GetTileRect(self,(RectT_ImagingEngine_IntegerTypes *)&local_4c,
                    (RectT_struct_ImagingEngine_IntegerTypes *)&local_3c,local_20);
        if (((local_4c.right <= local_4c.left) || (local_4c.bottom <= local_4c.top)) ||
           ((*(int *)&self->field_0x8 <= local_4c.left &&
            (((local_4c.right <= *(int *)&self->field_0x10 &&
              (*(int *)((int)&self->field_0x8 + 4) <= local_4c.top)) &&
             (local_4c.bottom <= *(int *)((int)&self->field_0x10 + 4))))))) {
          iVar3 = *(int *)self->pad_0x0;
          iVar4 = GetIndex(self,(RectT_ImagingEngine_IntegerTypes *)&self->field_0x8,
                           (PointT_ImagingEngine_IntegerTypes *)&local_4c);
          local_24 = (ImageBufferForDisplay *)(iVar3 + iVar4 * 0x1c);
          if ((local_24 != (ImageBufferForDisplay *)0x0) && (*(uint *)(local_24 + 4) != 0)) {
            iVar3 = *(int *)(*(uint *)(local_24 + 4) + 4);
            local_5c.left = *(LONG *)(iVar3 + 8);
            local_5c.top = *(LONG *)(iVar3 + 0xc);
            local_5c.right = *(LONG *)(iVar3 + 0x10);
            local_5c.bottom = *(LONG *)(iVar3 + 0x14);
            RectT_ImagingEngine_IntegerTypes__Intersect
                      ((RectT_ImagingEngine_IntegerTypes *)&local_5c,(tagRECT *)param_3);
            pIVar2 = local_1c;
            RectT_ImagingEngine_IntegerTypes__Union
                      ((RectT_ImagingEngine_IntegerTypes *)(local_1c + -0x10),&local_5c);
            _Var7 = RectT_ImagingEngine_IntegerTypes__GetArea
                              ((RectT_ImagingEngine_IntegerTypes *)&local_5c);
            *(int *)pIVar2 = *(int *)pIVar2 + (int)_Var7;
            Tile__Copy((Tile *)(pIVar2 + -0x18),local_24);
          }
        }
        local_1c = local_1c + 0x1c;
        local_20 = local_20 + 1;
      } while (local_20 < (int)local_18);
    }
  }
  pTVar6 = local_14;
  if (0 < param_2) {
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 4) + 4);
      local_5c.left = *(LONG *)(iVar3 + 8);
      local_5c.top = *(LONG *)(iVar3 + 0xc);
      local_5c.right = *(LONG *)(iVar3 + 0x10);
      local_5c.bottom = *(LONG *)(iVar3 + 0x14);
      iVar3 = GetIndex(self,&local_3c,(PointT_ImagingEngine_IntegerTypes *)&local_5c);
      Tile__Copy((Tile *)((int)pTVar6->pad_0x0 + iVar3 * 7 * 4),param_1);
      param_1 = param_1 + 8;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  this_00 = *(Tile **)self->pad_0x0;
  if (this_00 != pTVar6) {
    if (this_00 != (Tile *)0x0) {
      Tile___vector_deleting_destructor_(this_00,(uint)this_00);
    }
    *(Tile **)self->pad_0x0 = pTVar6;
  }
  *(uint *)(self->pad_0x0 + 4) = local_18;
  *(undefined4 *)&self->field_0x8 = GhidraSub(&(local_3c.pad_0x0), 0, 4);
  *(undefined4 *)((int)&self->field_0x8 + 4) = GhidraSub(&(local_3c.pad_0x0), 4, 4);
  *(int *)&self->field_0x10 = (int)local_3c.field_0x8;
  *(int *)((int)&self->field_0x10 + 4) = GhidraSub(&(local_3c.field_0x8), 4, 4);
  ExceptionList = local_10;
  return;
}
#endif

// ==========================================================================
// TileGrid__FindTile
// Address: 10056d70   Size: 96 bytes
// Mangled: ?FindTile@TileGrid@ImagingEngine@@ABEPAVTile@2@ABU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* private: class Tile * __thiscall ImagingEngine_TileGrid_FindTile(struct
   ImagingEngine__RectT<struct ImagingEngine__IntegerTypes> const &)const  */

Tile * __thiscall
ImagingEngine_TileGrid_FindTile(TileGrid *self,RectT_ImagingEngine_IntegerTypes *param_1)

{
  int iVar1;
  int iVar2;
  
  if (((*(int *)GhidraSub(&(param_1), 0x0, 8) < *(int *)&GhidraSub(&(param_1), 0x8, 8)) &&
      (*(int *)(GhidraSub(&(param_1), 0x0, 8) + 4) < *(int *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4))) &&
     ((*(int *)GhidraSub(&(param_1), 0x0, 8) < *(int *)&self->field_0x8 ||
      (((*(int *)&self->field_0x10 < *(int *)&GhidraSub(&(param_1), 0x8, 8) ||
        (*(int *)(GhidraSub(&(param_1), 0x0, 8) + 4) < *(int *)((int)&self->field_0x8 + 4))) ||
       (*(int *)((int)&self->field_0x10 + 4) < *(int *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4))))))) {
    return (Tile *)0x0;
  }
  iVar1 = *(int *)self->pad_0x0;
  iVar2 = GetIndex(self,(RectT_ImagingEngine_IntegerTypes *)&self->field_0x8,
                   (PointT_ImagingEngine_IntegerTypes *)param_1);
  return (Tile *)(iVar1 + iVar2 * 0x1c);
}

// ==========================================================================
// GetIndex
// Address: 10056de0   Size: 101 bytes
// Mangled: ?GetIndex@TileGrid@ImagingEngine@@ABEHABU?$RectT@UIntegerTypes@ImagingEngine@@@2@ABU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* private: int __thiscall ImagingEngine_TileGrid_GetIndex(struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const &,struct ImagingEngine__PointT<struct
   ImagingEngine__IntegerTypes> const &)const  */

int __thiscall
ImagingEngine_TileGrid_GetIndex
          (TileGrid *self,RectT_ImagingEngine_IntegerTypes *param_1,
          PointT_ImagingEngine_IntegerTypes *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = *(uint *)&GhidraSub(&(param_1), 0x8, 8);
  uVar1 = *(uint *)GhidraSub(&(param_1), 0x0, 8);
  uVar3 = uVar4 - uVar1;
  uVar4 = (((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1);
  if ((((int)uVar4 < -1) || (((0x7fffffff < uVar4 && (uVar3 < 0x80000000)) || (0 < (int)uVar4)))) ||
     ((-1 < (int)uVar4 && (0x7fffffff < uVar3)))) {
                    /* WARNING: Subroutine does not return */
    Base_SafeIntOnOverflow();
  }
  iVar2 = *(int *)&self->field_0x18;
  return (*(int *)param_2 - *(int *)GhidraSub(&(param_1), 0x0, 8)) / iVar2 +
         (int)(((*(int *)(param_2 + 4) - *(int *)(GhidraSub(&(param_1), 0x0, 8) + 4)) / iVar2) * uVar3) / iVar2;
}

// ==========================================================================
// TileGrid__GetTileRect
// Address: 10056e50   Size: 115 bytes
// Mangled: ?GetTileRect@TileGrid@ImagingEngine@@QBE?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@ABU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: struct ImagingEngine__RectT<struct ImagingEngine__IntegerTypes> __thiscall
   ImagingEngine_TileGrid_GetTileRect(struct ImagingEngine__PointT<struct
   ImagingEngine__IntegerTypes> const &)const  */

RectT_ImagingEngine_IntegerTypes * __thiscall
ImagingEngine_TileGrid_GetTileRect
          (TileGrid *self,RectT_ImagingEngine_IntegerTypes *__return_storage_ptr__,
          PointT_ImagingEngine_IntegerTypes *param_1)

{
  int local_18;
  int local_14;
  tagPOINT local_10;
  
  local_18 = *(int *)&self->field_0x18;
  local_10.y = *(LONG *)(param_1 + 4);
  if (local_10.y < 0) {
    local_10.y = ((local_10.y + 1) - (local_10.y + 1) % local_18) - local_18;
  }
  else {
    local_10.y = local_10.y - local_10.y % local_18;
  }
  local_10.x = *(LONG *)param_1;
  if (local_10.x < 0) {
    local_10.x = ((local_10.x + 1) - (local_10.x + 1) % local_18) - local_18;
  }
  else {
    local_10.x = local_10.x - local_10.x % local_18;
  }
  local_14 = local_18;
  RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes
            (__return_storage_ptr__,&local_10,(tagSIZE *)&local_18);
  return __return_storage_ptr__;
}

// ==========================================================================
// TileGrid__GetTileRect
// Address: 10056ed0   Size: 141 bytes
// Mangled: ?GetTileRect@TileGrid@ImagingEngine@@ABE?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@ABU32@H@Z
// ==========================================================================
/* private: struct ImagingEngine__RectT<struct ImagingEngine__IntegerTypes> __thiscall
   ImagingEngine_TileGrid_GetTileRect(struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const &,int)const  */

RectT_ImagingEngine_IntegerTypes * __thiscall
ImagingEngine_TileGrid_GetTileRect
          (TileGrid *self,RectT_ImagingEngine_IntegerTypes *__return_storage_ptr__,
          RectT_struct_ImagingEngine_IntegerTypes *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int local_18;
  int local_14;
  tagPOINT local_10;
  
  uVar2 = *(uint *)(param_1 + 8);
  uVar1 = *(uint *)param_1;
  uVar3 = uVar2 - uVar1;
  uVar2 = (((int)uVar2 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar2 < uVar1);
  if ((((int)uVar2 < -1) || (((0x7fffffff < uVar2 && (uVar3 < 0x80000000)) || (0 < (int)uVar2)))) ||
     ((-1 < (int)uVar2 && (0x7fffffff < uVar3)))) {
                    /* WARNING: Subroutine does not return */
    Base_SafeIntOnOverflow();
  }
  local_18 = *(int *)&self->field_0x18;
  local_10.x = local_18 * (param_2 % ((int)uVar3 / local_18)) + *(int *)param_1;
  local_10.y = local_18 * (param_2 / ((int)uVar3 / local_18)) + *(int *)(param_1 + 4);
  local_14 = local_18;
  RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes
            (__return_storage_ptr__,&local_10,(tagSIZE *)&local_18);
  return __return_storage_ptr__;
}
#if 0 // stub: resztki dekompilacji

// ==========================================================================
// TileGrid__ConvertRegionToGridRects
// Address: 10056f70   Size: 1158 bytes
// Mangled: ?ConvertRegionToGridRects@TileGrid@ImagingEngine@@QBEXABVRegion@2@ABU?$PointT@UIntegerTypes@ImagingEngine@@@2@PAPAU?$RectT@UIntegerTypes@ImagingEngine@@@2@PAH@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_TileGrid_ConvertRegionToGridRects(class
   Region const &,struct ImagingEngine__PointT<struct ImagingEngine__IntegerTypes>
   const &,struct ImagingEngine__RectT<struct ImagingEngine__IntegerTypes> * *,int *)const  */

void __thiscall
ImagingEngine_TileGrid_ConvertRegionToGridRects
          (TileGrid *self,Region *param_1,PointT_ImagingEngine_IntegerTypes *param_2,
          RectT_ImagingEngine_IntegerTypes **param_3,int *param_4)

{
  LPRGNDATA p_Var1;
  int iVar2;
  RectT_ImagingEngine_IntegerTypes *this_00;
  uint uVar3;
  char *pcVar4;
  LPRGNDATA p_Var5;
  uint uVar6;
  LPRGNDATA p_Var7;
  bool bVar8;
  LPRGNDATA local_7c;
  DWORD DStack_78;
  LPRGNDATA p_Stack_74;
  LPRGNDATA p_Stack_70;
  tagRECT local_6c;
  LPRGNDATA local_5c;
  DWORD DStack_58;
  LPRGNDATA p_Stack_54;
  LPRGNDATA p_Stack_50;
  RectT_ImagingEngine_IntegerTypes *local_4c;
  RectT_ImagingEngine_IntegerTypes *local_48;
  RectT_ImagingEngine_IntegerTypes *local_44;
  RectT_ImagingEngine_IntegerTypes *local_40;
  uint local_3c;
  LPRGNDATA local_38;
  LPRGNDATA local_34;
  LPRGNDATA local_30;
  HRGN local_2c;
  LPRGNDATA local_28;
  LPRGNDATA local_24;
  LPRGNDATA local_20;
  TileGrid *local_1c;
  LPRGNDATA local_18;
  LPRGNDATA local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bf52e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_34 = (LPRGNDATA)0x0;
  local_2c = *(HRGN *)(param_1 + 4);
  local_8 = 0;
  local_1c = self;
  p_Var1 = BasePrivate__New(0x60,true);
  local_14 = (LPRGNDATA)0x0;
  if (p_Var1 != (LPRGNDATA)0x0) {
    local_34 = p_Var1;
    local_14 = p_Var1;
  }
  p_Var5 = local_14;
  (p_Var1->rdh).nCount = 1;
  local_30 = local_14;
  local_28 = local_14;
  local_24 = local_14;
  local_20 = local_14;
  local_18 = local_14;
  iVar2 = GetRgnBox(local_2c,(LPRECT)p_Var1->Buffer);
  if (iVar2 == 1) {
    (p_Var1->rdh).nCount = 0;
    local_14 = local_20;
    p_Var1 = local_18;
  }
  else if (iVar2 == 3) {
    GetRegionData(local_2c,0x60,p_Var1);
    local_14 = local_28;
    p_Var1 = local_24;
  }
  else {
    p_Var1 = local_30;
  }
  local_8 = 1;
  local_30 = (LPRGNDATA)0x0;
  local_2c = (HRGN)0x0;
  if (0 < (int)(local_14->rdh).nCount) {
    local_18 = (LPRGNDATA)&p_Var1[1].rdh.nCount;
    do {
      uVar6 = *(uint *)((int)&((RectT_ImagingEngine_IntegerTypes *)((int)local_18 + -0x10))->
                              field_0x8 + 4);
      uVar3 = *(uint *)(((RectT_ImagingEngine_IntegerTypes *)((int)local_18 + -0x10))->pad_0x0 + 4
                       );
      local_44 = (RectT_ImagingEngine_IntegerTypes *)(uVar6 - uVar3);
      uVar6 = (((int)uVar6 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar6 < uVar3);
      if (((int)uVar6 < -1) ||
         ((((0x7fffffff < uVar6 && (local_44 < (RectT_ImagingEngine_IntegerTypes *)0x80000000)) ||
           (0 < (int)uVar6)) ||
          ((-1 < (int)uVar6 && ((RectT_ImagingEngine_IntegerTypes *)0x7fffffff < local_44)))))) {
LAB_100573f1:
                    /* WARNING: Subroutine does not return */
        Base_SafeIntOnOverflow();
      }
      uVar6 = (local_18->rdh).dwSize;
      uVar3 = *(uint *)&((RectT_ImagingEngine_IntegerTypes *)((int)local_18 + -0x10))->field_0x8;
      local_20 = (LPRGNDATA)(uVar6 - uVar3);
      if (((((int)uVar6 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar6 < uVar3)) +
          (uint)((LPRGNDATA)0x7fffffff < local_20) != 0) goto LAB_100573f1;
      iVar2 = *(int *)&GhidraSub(&(local_1c), 0x18, 8);
      local_18 = (LPRGNDATA)((int)&local_18->rdh + 0x10);
      local_30 = (LPRGNDATA)
                 ((int)&local_30->rdh +
                 (((int)GhidraSub(&(local_44), 0x0, 8) + iVar2 + -1) / iVar2 + 1) *
                 ((int)(local_20->Buffer + iVar2 + -0x21) / iVar2 + 1));
      local_2c = (HRGN)((int)local_2c + 1);
    } while ((int)local_2c < (int)(local_14->rdh).nCount);
  }
  p_Var1 = local_30;
  local_48 = (RectT_ImagingEngine_IntegerTypes *)local_30;
  this_00 = BasePrivate__New(-(uint)((int)(ZEXT48(local_30) * 0x10 >> 0x20) != 0) |
                             (uint)(ZEXT48(local_30) * 0x10),true);
  GhidraSub(&(local_8), 0, 1) = 2;
  if (this_00 == (RectT_ImagingEngine_IntegerTypes *)0x0) {
    local_18 = (LPRGNDATA)0x0;
  }
  else {
    local_44 = this_00;
    local_18 = (LPRGNDATA)this_00;
    if (p_Var1 != (LPRGNDATA)0x0) {
      local_40 = this_00;
      do {
        RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes(this_00);
        this_00 = (RectT_ImagingEngine_IntegerTypes *)((int)this_00->pad_0x0 + 0x10);
        p_Var1 = (LPRGNDATA)
                 ((int)&((RectT_ImagingEngine_IntegerTypes *)((int)p_Var1 + -0x10))->field_0x8 + 7
                 );
      } while (p_Var1 != (LPRGNDATA)0x0);
      p_Var5 = local_34;
    }
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
  local_20 = (LPRGNDATA)0x0;
  local_40 = (RectT_ImagingEngine_IntegerTypes *)0x0;
  local_4c = (RectT_ImagingEngine_IntegerTypes *)local_18;
  if (0 < (int)(local_14->rdh).nCount) {
    local_44 = (RectT_ImagingEngine_IntegerTypes *)p_Var5->Buffer;
    do {
      local_6c.left = *(LONG *)GhidraSub(&(local_44), 0x0, 8);
      local_6c.top = *(DWORD *)((int)GhidraSub(&(local_44), 0x0, 8) + 4);
      local_6c.right = ((RECT *)((int)GhidraSub(&(local_44), 0x0, 8) + 8))->left;
      local_6c.bottom = *(LONG *)((int)GhidraSub(&(local_44), 0x0, 8) + 0xc);
      iVar2 = *(int *)(param_2 + 4);
      RectT_ImagingEngine_IntegerTypes__OffsetRectX
                ((RectT_ImagingEngine_IntegerTypes *)&local_6c,*(int *)param_2);
      RectT_ImagingEngine_IntegerTypes__OffsetRectY
                ((RectT_ImagingEngine_IntegerTypes *)&local_6c,iVar2);
      GetTileRect(local_1c,(RectT_ImagingEngine_IntegerTypes *)&local_5c,
                  (PointT_ImagingEngine_IntegerTypes *)&local_6c);
      local_24 = local_5c;
      local_2c = (HRGN)DStack_58;
      if ((int)DStack_58 < local_6c.bottom) {
        local_28 = p_Stack_50;
        do {
          local_3c = (int)p_Stack_54 >> 0x1f;
          uVar3 = (int)p_Stack_54 - (int)local_5c;
          uVar6 = (local_3c - ((int)local_5c >> 0x1f)) - (uint)(p_Stack_54 < local_5c);
          DStack_58 = (DWORD)local_2c;
          p_Stack_50 = local_28;
          if (((((int)uVar6 < -1) ||
               ((0x7fffffff < uVar6 && (DStack_58 = (DWORD)local_2c, uVar3 < 0x80000000)))) ||
              (DStack_58 = (DWORD)local_2c, 0 < (int)uVar6)) ||
             ((-1 < (int)uVar6 && (DStack_58 = (DWORD)local_2c, 0x7fffffff < uVar3))))
          goto LAB_100573f1;
          local_3c = (int)uVar3 >> 0x1f;
          local_5c = local_24;
          p_Var1 = (LPRGNDATA)(uVar3 + (int)local_24);
          uVar6 = local_3c + ((int)local_24 >> 0x1f) + (uint)CARRY4(uVar3,(uint)local_24);
          DStack_58 = (DWORD)local_2c;
          if (((0 < (int)uVar6) ||
              (((-1 < (int)uVar6 && (DStack_58 = (DWORD)local_2c, (LPRGNDATA)0x7fffffff < p_Var1))
               || (DStack_58 = (DWORD)local_2c, (int)uVar6 < -1)))) ||
             ((0x7fffffff < uVar6 && (DStack_58 = (DWORD)local_2c, p_Var1 < (LPRGNDATA)0x80000000)))
             ) goto LAB_100573f1;
          DStack_58 = (DWORD)local_2c;
          p_Stack_54 = p_Var1;
          if ((int)local_24 < local_6c.right) {
            local_30 = (LPRGNDATA)((int)local_18 + local_20 * 0x10);
            p_Var7 = local_24;
            local_38 = p_Var1;
            do {
              DStack_78 = DStack_58;
              p_Stack_74 = local_38;
              p_Stack_70 = p_Stack_50;
              local_7c = p_Var7;
              local_5c = p_Var7;
              p_Stack_54 = local_38;
              RectT_ImagingEngine_IntegerTypes__Intersect
                        ((RectT_ImagingEngine_IntegerTypes *)&local_7c,&local_6c);
              local_20 = (LPRGNDATA)((int)&(local_20->rdh).dwSize + 1);
              *(LPRGNDATA *)&local_30->rdh = local_7c;
              *(DWORD *)((int)&local_30->rdh + 4) = DStack_78;
              ((RECT *)((int)local_30 + 8))->left = (LONG)p_Stack_74;
              ((RECT *)((int)local_30 + 8))->top = (LONG)p_Stack_70;
              local_30 = (LPRGNDATA)((int)local_30 + 0x10);
              local_48 = *(RectT_ImagingEngine_IntegerTypes **)&GhidraSub(&(local_1c), 0x18, 8);
              local_3c = (int)local_48 >> 0x1f;
              iVar2 = (int)p_Var7 >> 0x1f;
              bVar8 = CARRY4((uint)p_Var7,(uint)local_48);
              p_Var7 = (LPRGNDATA)
                       (((_RGNDATA *)(p_Var7->Buffer + -0x20))->Buffer +
                       (int)GhidraSub(&(local_48), 0x0, 8) + -0x20);
              uVar6 = iVar2 + local_3c + (uint)bVar8;
              if (((0 < (int)uVar6) || ((-1 < (int)uVar6 && ((LPRGNDATA)0x7fffffff < p_Var7)))) ||
                 (((int)uVar6 < -1 ||
                  (((0x7fffffff < uVar6 && (p_Var7 < (LPRGNDATA)0x80000000)) ||
                   (iVar2 = (int)local_38 >> 0x1f, bVar8 = CARRY4((uint)local_38,(uint)local_48),
                   local_38 = (LPRGNDATA)
                              (((_RGNDATA *)(local_38->Buffer + -0x20))->Buffer +
                              (int)GhidraSub(&(local_48), 0x0, 8) + -0x20), local_5c = p_Var7,
                   iVar2 + local_3c + (uint)bVar8 + (uint)((LPRGNDATA)0x7fffffff < local_38) != 0)))
                  ))) goto LAB_100573f1;
              p_Stack_54 = local_38;
            } while ((int)p_Var7 < local_6c.right);
          }
          local_3c = *(uint *)&GhidraSub(&(local_1c), 0x18, 8);
          local_38 = (LPRGNDATA)((int)local_3c >> 0x1f);
          iVar2 = (int)local_2c >> 0x1f;
          bVar8 = CARRY4((uint)local_2c,local_3c);
          local_2c = (HRGN)((int)local_2c + local_3c);
          pcVar4 = local_38->Buffer + (uint)bVar8 + iVar2 + -0x20;
          if ((((0 < (int)pcVar4) || ((-1 < (int)pcVar4 && (0x7fffffff < local_2c)))) ||
              ((int)pcVar4 < -1)) ||
             ((((char *)0x7fffffff < pcVar4 && (local_2c < 0x80000000)) ||
              (iVar2 = (int)local_28 >> 0x1f, bVar8 = CARRY4((uint)local_28,local_3c),
              local_28 = (LPRGNDATA)(local_28->Buffer + (local_3c - 0x20)),
              DStack_58 = (DWORD)local_2c,
              local_38->Buffer +
              (uint)((LPRGNDATA)0x7fffffff < local_28) + (uint)bVar8 + iVar2 + -0x20 != (char *)0x0)
              ))) goto LAB_100573f1;
          p_Stack_50 = local_28;
        } while ((int)local_2c < local_6c.bottom);
      }
      local_40 = (RectT_ImagingEngine_IntegerTypes *)((int)local_40 + 1);
      local_44 = (RectT_ImagingEngine_IntegerTypes *)((int)GhidraSub(&(local_44), 0x0, 8) + 0x10);
      DStack_58 = (DWORD)local_2c;
    } while ((int)local_40 < (int)(local_14->rdh).nCount);
  }
  *param_3 = (RectT_ImagingEngine_IntegerTypes *)local_18;
  *param_4 = (int)local_20;
  BasePrivate__Delete(p_Var5);
  ExceptionList = local_10;
  return;
}
#endif
