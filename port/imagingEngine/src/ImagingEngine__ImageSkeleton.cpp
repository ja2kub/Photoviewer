// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImageSkeleton
#include "../compat.h"

// ==========================================================================
// ImagingEngine__ImageSkeleton__GhidraQ_vector_deleting_destructor
// Address: 100b1130   Size: 98 bytes
// Mangled: ??_EImageSkeleton@ImagingEngine@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ImagingEngine__ImageSkeleton__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__ImageSkeleton___vector_deleting_destructor_(ImageSkeleton *self,uint param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  CNodeVariable *this_00;
  undefined4 uVar4;
  
  puVar3 = *(undefined4 **)(self->pad_0x38 + 4);
  if (puVar3 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar3 + 1;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      uVar4 = 1;
      this_00 = *(CNodeVariable **)*puVar3;
      D3DXShader_CNodeVariable_Print(this_00);
      ((code)this_00)(uVar4);
    }
    *(undefined4 *)(self->pad_0x38 + 4) = 0;
  }
  *(undefined ***)self->pad_0x0 = &Base__RefCountBaseMultiThreaded___vftable_;
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x44);
  }
  return self;
}

// ==========================================================================
// GenerateTileFromMemoryChildren
// Address: 100b11a0   Size: 761 bytes
// Mangled: ?GenerateTileFromMemoryChildren@ImageSkeleton@ImagingEngine@@IAEXABVTileRef@2@PAXI@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine_ImageSkeleton_GenerateTileFromMemoryChildren(class
   TileRef const &,void *,unsigned int) */

void __thiscall
ImagingEngine_ImageSkeleton_GenerateTileFromMemoryChildren
          (ImageSkeleton *self,TileRef *param_1,void *param_2,uint param_3)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  CNodeVariable *pCVar4;
  bool bVar5;
  TileRef *pTVar6;
  uint uVar7;
  float *pfVar8;
  ImageLevelInfo *unaff_EDI;
  undefined4 uVar9;
  int local_34;
  int local_30;
  int local_2c;
  MemoryMappedFilePointer *local_28;
  MemoryMappedFilePointer *local_24;
  MemoryMappedFilePointer *local_20;
  MemoryMappedFilePointer *local_1c;
  float *local_18;
  float *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c18f5;
  local_10 = ExceptionList;
  pTVar6 = (TileRef *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_28 = (MemoryMappedFilePointer *)0x0;
  local_24 = (MemoryMappedFilePointer *)0x0;
  local_20 = (MemoryMappedFilePointer *)0x0;
  local_1c = (MemoryMappedFilePointer *)0x0;
  local_8 = 3;
  local_34 = *(int *)param_1 * 2;
  local_30 = *(int *)(param_1 + 4) * 2;
  local_2c = *(int *)(param_1 + 8) + -1;
  bVar5 = ImageLevelInfo__IsValidTileRef((ImageLevelInfo *)&self->field_0x20,(TileRef *)&local_34);
  if (bVar5) {
    GetTile(self,(TileRef *)&local_34,&local_28,false);
  }
  else {
    local_28 = (MemoryMappedFilePointer *)0x0;
  }
  local_34 = *(int *)param_1 * 2 + 1;
  local_30 = *(int *)(param_1 + 4) * 2;
  local_2c = *(int *)(param_1 + 8) + -1;
  bVar5 = ImageLevelInfo__IsValidTileRef((ImageLevelInfo *)&self->field_0x20,(TileRef *)&local_34);
  if (bVar5) {
    GetTile(self,(TileRef *)&local_34,&local_24,false);
  }
  else {
    local_24 = (MemoryMappedFilePointer *)0x0;
  }
  local_34 = *(int *)param_1 * 2;
  local_30 = *(int *)(param_1 + 4) * 2 + 1;
  local_2c = *(int *)(param_1 + 8) + -1;
  bVar5 = ImageLevelInfo__IsValidTileRef((ImageLevelInfo *)&self->field_0x20,(TileRef *)&local_34);
  if (bVar5) {
    GetTile(self,(TileRef *)&local_34,&local_20,false);
  }
  else {
    local_20 = (MemoryMappedFilePointer *)0x0;
  }
  local_34 = *(int *)param_1 * 2 + 1;
  local_30 = *(int *)(param_1 + 4) * 2 + 1;
  local_2c = *(int *)(param_1 + 8) + -1;
  bVar5 = ImageLevelInfo__IsValidTileRef((ImageLevelInfo *)&self->field_0x20,(TileRef *)&local_34);
  if (bVar5) {
    GetTile(self,(TileRef *)&local_34,&local_1c,false);
  }
  else {
    local_1c = (MemoryMappedFilePointer *)0x0;
  }
  local_18 = *(float **)((int)&GhidraSub(&(local_28), 0x8, 8) + 4);
  if (local_1c == (MemoryMappedFilePointer *)0x0) {
    local_14 = (float *)0x0;
  }
  else {
    local_14 = *(float **)&GhidraSub(&(local_1c), 0x8, 8);
  }
  if (local_20 == (MemoryMappedFilePointer *)0x0) {
    pfVar8 = (float *)0x0;
  }
  else {
    pfVar8 = *(float **)&local_20->field_0x8;
  }
  if (local_24 == (MemoryMappedFilePointer *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(uint *)&local_24->field_0x8;
  }
  pfVar2 = *(float **)&GhidraSub(&(local_28), 0x8, 8);
  iVar3 = *(int *)&self->field_0x28;
  if (iVar3 == 0) {
    if (*(char *)&self->field_0x40 == '\0') {
      InterpolateTileTemplate_unsigned_char_unsigned_long_0((uchar *)pfVar2,uVar7,(uchar *)pfVar8,(uchar *)local_14,(uchar *)local_18,
                 (uchar *)param_1,(uint)&self->field_0x20,pTVar6,unaff_EDI);
    }
    else {
      InterpolateTileTemplate_unsigned_char_unsigned_long_1((uchar *)pfVar2,uVar7,(uchar *)pfVar8,(uchar *)local_14,(uchar *)local_18,
                 (uchar *)param_1,(uint)&self->field_0x20,pTVar6,unaff_EDI);
    }
  }
  else if (iVar3 == 2) {
    if (*(char *)&self->field_0x40 == '\0') {
      InterpolateTileTemplate_unsigned_short_unsigned_long_0((ushort *)pfVar2,uVar7,(ushort *)pfVar8,(ushort *)local_14,(ushort *)local_18,
                 (ushort *)param_1,(uint)&self->field_0x20,pTVar6,unaff_EDI);
    }
    else {
      InterpolateTileTemplate_unsigned_short_unsigned_long_1((ushort *)pfVar2,uVar7,(ushort *)pfVar8,(ushort *)local_14,(ushort *)local_18,
                 (ushort *)param_1,(uint)&self->field_0x20,pTVar6,unaff_EDI);
    }
  }
  else if (iVar3 == 3) {
    if (*(char *)&self->field_0x40 == '\0') {
      InterpolateTileTemplate
                (pfVar2,uVar7,pfVar8,local_14,local_18,(float *)param_1,(uint)&self->field_0x20,
                 pTVar6,unaff_EDI);
    }
    else {
      InterpolateTileTemplate
                (pfVar2,uVar7,pfVar8,local_14,local_18,(float *)param_1,(uint)&self->field_0x20,
                 pTVar6,unaff_EDI);
    }
  }
  if (local_1c != (MemoryMappedFilePointer *)0x0) {
    LOCK();
    piVar1 = (int *)(GhidraSub(&(local_1c), 0x0, 8) + 4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if ((iVar3 == 1) && (local_1c != (MemoryMappedFilePointer *)0x0)) {
      uVar9 = 1;
      pCVar4 = (CNodeVariable *)**(undefined4 **)GhidraSub(&(local_1c), 0x0, 8);
      D3DXShader_CNodeVariable_Print(pCVar4);
      ((code)pCVar4)(uVar9);
    }
    local_1c = (MemoryMappedFilePointer *)0x0;
  }
  if (local_20 != (MemoryMappedFilePointer *)0x0) {
    LOCK();
    piVar1 = (int *)(local_20->pad_0x0 + 4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if ((iVar3 == 1) && (local_20 != (MemoryMappedFilePointer *)0x0)) {
      uVar9 = 1;
      pCVar4 = (CNodeVariable *)**(undefined4 **)local_20->pad_0x0;
      D3DXShader_CNodeVariable_Print(pCVar4);
      ((code)pCVar4)(uVar9);
    }
    local_20 = (MemoryMappedFilePointer *)0x0;
  }
  if (local_24 != (MemoryMappedFilePointer *)0x0) {
    LOCK();
    piVar1 = (int *)(local_24->pad_0x0 + 4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if ((iVar3 == 1) && (local_24 != (MemoryMappedFilePointer *)0x0)) {
      uVar9 = 1;
      pCVar4 = (CNodeVariable *)**(undefined4 **)local_24->pad_0x0;
      D3DXShader_CNodeVariable_Print(pCVar4);
      ((code)pCVar4)(uVar9);
    }
    local_24 = (MemoryMappedFilePointer *)0x0;
  }
  if (local_28 != (MemoryMappedFilePointer *)0x0) {
    LOCK();
    piVar1 = (int *)(GhidraSub(&(local_28), 0x0, 8) + 4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if ((iVar3 == 1) && (local_28 != (MemoryMappedFilePointer *)0x0)) {
      uVar9 = 1;
      pCVar4 = (CNodeVariable *)**(undefined4 **)GhidraSub(&(local_28), 0x0, 8);
      D3DXShader_CNodeVariable_Print(pCVar4);
      ((code)pCVar4)(uVar9);
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// GenerateTileSectionFromChildren
// Address: 100b14a0   Size: 969 bytes
// Mangled: ?GenerateTileSectionFromChildren@ImageSkeleton@ImagingEngine@@AAEXABVTileRef@2@U?$RectT@UIntegerTypes@ImagingEngine@@@2@PAXI@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine_ImageSkeleton_GenerateTileSectionFromChildren(class
   TileRef const &,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes>,void *,unsigned int) */

void __thiscall
ImagingEngine_ImageSkeleton_GenerateTileSectionFromChildren
          (ImageSkeleton *self,TileRef *param_1,RectT_ImagingEngine_IntegerTypes param_2,
          void *param_3,uint param_4)

{
  RectT_ImagingEngine_IntegerTypes RVar1;
  RectT_ImagingEngine_IntegerTypes RVar2;
  RectT_ImagingEngine_IntegerTypes RVar3;
  RectT_ImagingEngine_IntegerTypes RVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  tagPOINT local_3c;
  tagPOINT local_34;
  int local_2c;
  int local_28;
  int local_24;
  void *local_20;
  ImageSkeleton *local_1c;
  RectT_ImagingEngine_IntegerTypes local_18;
  
  local_20 = param_3;
  iVar7 = (int)GhidraSub(&(param_2.field_0x8), 4, 4) >> 0x1f;
  iVar8 = (int)GhidraSub(&(param_2.pad_0x0), 4, 4) >> 0x1f;
  uVar6 = GhidraSub(&(param_2.field_0x8), 4, 4) - GhidraSub(&(param_2.pad_0x0), 4, 4);
  uVar11 = (iVar7 - iVar8) - (uint)(GhidraSub(&(param_2.field_0x8), 4, 4) < (uint)GhidraSub(&(param_2.pad_0x0), 4, 4));
  local_1c = self;
  if ((-2 < (int)uVar11) &&
     ((((uVar11 < 0x80000000 || (0x7fffffff < uVar6)) && ((int)uVar11 < 1)) &&
      (((int)uVar11 < 0 || (uVar6 < 0x80000000)))))) {
    iVar9 = (int)(uint)param_2.field_0x8 >> 0x1f;
    iVar10 = (int)GhidraSub(&(param_2.pad_0x0), 0, 4) >> 0x1f;
    uVar11 = (uint)param_2.field_0x8 - GhidraSub(&(param_2.pad_0x0), 0, 4);
    uVar12 = (iVar9 - iVar10) - (uint)((uint)param_2.field_0x8 < (uint)GhidraSub(&(param_2.pad_0x0), 0, 4));
    if ((-2 < (int)uVar12) &&
       (((uVar12 < 0x80000000 || (0x7fffffff < uVar11)) &&
        (((int)uVar12 < 1 && (((int)uVar12 < 0 || (uVar11 < 0x80000000)))))))) {
      local_34.x = GhidraSub(&(param_2.pad_0x0), 0, 4);
      local_34.y = GhidraSub(&(param_2.pad_0x0), 4, 4);
      local_3c.y = (int)uVar6 >> 1;
      local_3c.x = (int)uVar11 >> 1;
      puVar5 = (undefined4 *)
               RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes
                         (&local_18,&local_34,(tagSIZE *)&local_3c);
      local_2c = *(int *)param_1 * 2;
      local_28 = *(int *)(param_1 + 4) * 2;
      local_24 = *(int *)(param_1 + 8) + -1;
      GhidraSub(&(RVar1.pad_0x0), 4, 4) = param_4;
      GhidraSub(&(RVar1.pad_0x0), 0, 4) = local_20;
      GhidraSub(&(RVar1.field_0x8), 0, 4) = *puVar5;
      GhidraSub(&(RVar1.field_0x8), 4, 4) = puVar5[1];
      GenerateTileSection(local_1c,(TileRef *)&local_2c,RVar1,(void *)puVar5[2],puVar5[3]);
      uVar11 = GhidraSub(&(param_2.field_0x8), 4, 4) - GhidraSub(&(param_2.pad_0x0), 4, 4);
      uVar6 = (iVar7 - iVar8) - (uint)(GhidraSub(&(param_2.field_0x8), 4, 4) < (uint)GhidraSub(&(param_2.pad_0x0), 4, 4));
      if ((-2 < (int)uVar6) &&
         ((((uVar6 < 0x80000000 || (0x7fffffff < uVar11)) && ((int)uVar6 < 1)) &&
          (((int)uVar6 < 0 || (uVar11 < 0x80000000)))))) {
        uVar6 = (uint)param_2.field_0x8 - GhidraSub(&(param_2.pad_0x0), 0, 4);
        uVar12 = (iVar9 - iVar10) - (uint)((uint)param_2.field_0x8 < (uint)GhidraSub(&(param_2.pad_0x0), 0, 4));
        if ((((-2 < (int)uVar12) && ((uVar12 < 0x80000000 || (0x7fffffff < uVar6)))) &&
            ((int)uVar12 < 1)) && (((int)uVar12 < 0 || (uVar6 < 0x80000000)))) {
          local_34.x = (int)uVar6 >> 1;
          local_3c.x = GhidraSub(&(param_2.pad_0x0), 0, 4) + local_34.x;
          local_3c.y = GhidraSub(&(param_2.pad_0x0), 4, 4);
          local_34.y = (int)uVar11 >> 1;
          puVar5 = (undefined4 *)
                   RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes
                             (&local_18,&local_3c,(tagSIZE *)&local_34);
          local_2c = *(int *)param_1 * 2 + 1;
          local_28 = *(int *)(param_1 + 4) * 2;
          local_24 = *(int *)(param_1 + 8) + -1;
          GhidraSub(&(RVar2.pad_0x0), 4, 4) = param_4;
          GhidraSub(&(RVar2.pad_0x0), 0, 4) = local_20;
          GhidraSub(&(RVar2.field_0x8), 0, 4) = *puVar5;
          GhidraSub(&(RVar2.field_0x8), 4, 4) = puVar5[1];
          GenerateTileSection(local_1c,(TileRef *)&local_2c,RVar2,(void *)puVar5[2],puVar5[3]);
          uVar11 = GhidraSub(&(param_2.field_0x8), 4, 4) - GhidraSub(&(param_2.pad_0x0), 4, 4);
          uVar6 = (iVar7 - iVar8) - (uint)(GhidraSub(&(param_2.field_0x8), 4, 4) < (uint)GhidraSub(&(param_2.pad_0x0), 4, 4));
          if (((-2 < (int)uVar6) &&
              (((uVar6 < 0x80000000 || (0x7fffffff < uVar11)) && ((int)uVar6 < 1)))) &&
             (((int)uVar6 < 0 || (uVar11 < 0x80000000)))) {
            uVar6 = (uint)param_2.field_0x8 - GhidraSub(&(param_2.pad_0x0), 0, 4);
            uVar12 = (iVar9 - iVar10) -
                     (uint)((uint)param_2.field_0x8 < (uint)GhidraSub(&(param_2.pad_0x0), 0, 4));
            if ((-2 < (int)uVar12) &&
               (((uVar12 < 0x80000000 || (0x7fffffff < uVar6)) &&
                (((int)uVar12 < 1 && (((int)uVar12 < 0 || (uVar6 < 0x80000000)))))))) {
              local_3c.x = GhidraSub(&(param_2.pad_0x0), 0, 4);
              local_34.y = (int)uVar11 >> 1;
              local_3c.y = GhidraSub(&(param_2.pad_0x0), 4, 4) + local_34.y;
              local_34.x = (int)uVar6 >> 1;
              puVar5 = (undefined4 *)
                       RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes
                                 (&local_18,&local_3c,(tagSIZE *)&local_34);
              local_2c = *(int *)param_1 * 2;
              local_28 = *(int *)(param_1 + 4) * 2 + 1;
              local_24 = *(int *)(param_1 + 8) + -1;
              GhidraSub(&(RVar3.pad_0x0), 4, 4) = param_4;
              GhidraSub(&(RVar3.pad_0x0), 0, 4) = local_20;
              GhidraSub(&(RVar3.field_0x8), 0, 4) = *puVar5;
              GhidraSub(&(RVar3.field_0x8), 4, 4) = puVar5[1];
              GenerateTileSection(local_1c,(TileRef *)&local_2c,RVar3,(void *)puVar5[2],puVar5[3]);
              uVar11 = GhidraSub(&(param_2.field_0x8), 4, 4) - GhidraSub(&(param_2.pad_0x0), 4, 4);
              uVar6 = (iVar7 - iVar8) -
                      (uint)(GhidraSub(&(param_2.field_0x8), 4, 4) < (uint)GhidraSub(&(param_2.pad_0x0), 4, 4));
              if ((-2 < (int)uVar6) &&
                 ((((uVar6 < 0x80000000 || (0x7fffffff < uVar11)) && ((int)uVar6 < 1)) &&
                  (((int)uVar6 < 0 || (uVar11 < 0x80000000)))))) {
                uVar6 = (uint)param_2.field_0x8 - GhidraSub(&(param_2.pad_0x0), 0, 4);
                uVar12 = (iVar9 - iVar10) -
                         (uint)((uint)param_2.field_0x8 < (uint)GhidraSub(&(param_2.pad_0x0), 0, 4));
                if (((-2 < (int)uVar12) && ((uVar12 < 0x80000000 || (0x7fffffff < uVar6)))) &&
                   (((int)uVar12 < 1 && (((int)uVar12 < 0 || (uVar6 < 0x80000000)))))) {
                  local_34.x = (int)uVar6 >> 1;
                  local_3c.x = GhidraSub(&(param_2.pad_0x0), 0, 4) + local_34.x;
                  local_34.y = (int)uVar11 >> 1;
                  local_3c.y = GhidraSub(&(param_2.pad_0x0), 4, 4) + local_34.y;
                  puVar5 = (undefined4 *)
                           RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes
                                     (&local_18,&local_3c,(tagSIZE *)&local_34);
                  local_2c = *(int *)param_1 * 2 + 1;
                  local_28 = *(int *)(param_1 + 4) * 2 + 1;
                  local_24 = *(int *)(param_1 + 8) + -1;
                  GhidraSub(&(RVar4.pad_0x0), 4, 4) = param_4;
                  GhidraSub(&(RVar4.pad_0x0), 0, 4) = local_20;
                  GhidraSub(&(RVar4.field_0x8), 0, 4) = *puVar5;
                  GhidraSub(&(RVar4.field_0x8), 4, 4) = puVar5[1];
                  GenerateTileSection(local_1c,(TileRef *)&local_2c,RVar4,(void *)puVar5[2],
                                      puVar5[3]);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base_SafeIntOnOverflow();
}

// ==========================================================================
// CanTileBeInterpolatedFrom
// Address: 100b1870   Size: 116 bytes
// Mangled: ?CanTileBeInterpolatedFrom@ImageSkeleton@ImagingEngine@@AAE_NABVTileRef@2@@Z
// ==========================================================================
/* private: bool __thiscall ImagingEngine_ImageSkeleton_CanTileBeInterpolatedFrom(class
   TileRef const &) */

bool __thiscall
ImagingEngine_ImageSkeleton_CanTileBeInterpolatedFrom(ImageSkeleton *self,TileRef *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  
  bVar3 = ImageLevelInfo__IsValidTileRef((ImageLevelInfo *)&self->field_0x20,param_1);
  if (bVar3) {
    iVar1 = *(int *)(self->pad_0x38 + 4);
    bVar6 = (byte)*(uint *)(param_1 + 8);
    iVar2 = *(int *)(iVar1 + 0x2c);
    uVar4 = ((((uint)(*(int *)((ImageLevelInfo *)(iVar1 + 8))->pad_0x0 + (1 << (bVar6 & 0x1f)) + -1)
              >> (bVar6 & 0x1f)) - 1) + *(int *)(iVar1 + 0x14)) / *(uint *)(iVar1 + 0x14);
    if (uVar4 == 0) {
      uVar4 = 1;
    }
    uVar5 = ImageLevelInfo__GetOffsetFromLevel((ImageLevelInfo *)(iVar1 + 8),*(uint *)(param_1 + 8))
    ;
    if (*(char *)(uVar5 + uVar4 * *(int *)(param_1 + 4) + *(int *)param_1 + iVar2) == '\0') {
      return false;
    }
  }
  return true;
}

// ==========================================================================
// GetSkipLevelDistanceNeeded
// Address: 100b18f0   Size: 339 bytes
// Mangled: ?GetSkipLevelDistanceNeeded@ImageSkeleton@ImagingEngine@@AAEIABVTileRef@2@@Z
// ==========================================================================
/* private: unsigned int __thiscall ImagingEngine_ImageSkeleton_GetSkipLevelDistanceNeeded(class
   TileRef const &) */

uint __thiscall
ImagingEngine_ImageSkeleton_GetSkipLevelDistanceNeeded(ImageSkeleton *self,TileRef *param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  bVar1 = CanTileBeInterpolatedFrom(self,param_1);
  if (bVar1) {
    return 0;
  }
  local_10 = *(int *)param_1 * 2;
  local_c = *(int *)(param_1 + 4) * 2;
  local_8 = *(int *)(param_1 + 8) + -1;
  uVar2 = GetSkipLevelDistanceNeeded(self,(TileRef *)&local_10);
  local_10 = *(int *)param_1 * 2;
  local_c = *(int *)(param_1 + 4) * 2 + 1;
  local_8 = *(int *)(param_1 + 8) + -1;
  uVar3 = GetSkipLevelDistanceNeeded(self,(TileRef *)&local_10);
  if (uVar2 <= uVar3) {
    local_1c = *(int *)param_1 * 2;
    local_18 = *(int *)(param_1 + 4) * 2 + 1;
    local_14 = *(int *)(param_1 + 8) + -1;
    uVar2 = GetSkipLevelDistanceNeeded(self,(TileRef *)&local_1c);
  }
  local_1c = *(int *)param_1 * 2 + 1;
  local_18 = *(int *)(param_1 + 4) * 2;
  local_14 = *(int *)(param_1 + 8) + -1;
  uVar3 = GetSkipLevelDistanceNeeded(self,(TileRef *)&local_1c);
  if (uVar2 <= uVar3) {
    local_10 = *(int *)param_1 * 2 + 1;
    local_c = *(int *)(param_1 + 4) * 2;
    local_8 = *(int *)(param_1 + 8) + -1;
    uVar2 = GetSkipLevelDistanceNeeded(self,(TileRef *)&local_10);
  }
  local_1c = *(int *)param_1 * 2 + 1;
  local_18 = *(int *)(param_1 + 4) * 2 + 1;
  local_14 = *(int *)(param_1 + 8) + -1;
  uVar3 = GetSkipLevelDistanceNeeded(self,(TileRef *)&local_1c);
  if (uVar2 <= uVar3) {
    local_10 = *(int *)param_1 * 2 + 1;
    local_c = *(int *)(param_1 + 4) * 2 + 1;
    local_8 = *(int *)(param_1 + 8) + -1;
    uVar2 = GetSkipLevelDistanceNeeded(self,(TileRef *)&local_10);
  }
  return uVar2 + 1;
}

// ==========================================================================
// AssureTileInMemory
// Address: 100b1a50   Size: 228 bytes
// Mangled: ?AssureTileInMemory@ImageSkeleton@ImagingEngine@@AAEXABVTileRef@2@_N@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine_ImageSkeleton_AssureTileInMemory(class
   TileRef const &,bool) */

void ImagingEngine_ImageSkeleton_AssureTileInMemory(ImageSkeleton *self,TileRef *param_1,bool param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  CNodeVariable *this_00;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  undefined4 uVar9;
  MemoryMappedFilePointer *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c192d;
  local_10 = ExceptionList;
  uVar5 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  bVar4 = ImageLevelInfo__IsValidTileRef((ImageLevelInfo *)&self->field_0x20,param_1);
  if (bVar4) {
    iVar2 = *(int *)(self->pad_0x38 + 4);
    iVar3 = *(int *)(iVar2 + 0x2c);
    bVar8 = (byte)*(uint *)(param_1 + 8);
    uVar6 = ((((uint)((1 << (bVar8 & 0x1f)) + -1 + *(int *)((ImageLevelInfo *)(iVar2 + 8))->pad_0x0)
              >> (bVar8 & 0x1f)) - 1) + *(int *)(iVar2 + 0x14)) / *(uint *)(iVar2 + 0x14);
    if (uVar6 == 0) {
      uVar6 = 1;
    }
    uVar7 = ImageLevelInfo__GetOffsetFromLevel((ImageLevelInfo *)(iVar2 + 8),*(uint *)(param_1 + 8))
    ;
    if (*(char *)(iVar3 + uVar6 * *(int *)(param_1 + 4) + uVar7 + *(int *)param_1) == '\0') {
      local_14 = (MemoryMappedFilePointer *)0x0;
      local_8 = 0;
      GetTile(self,param_1,&local_14,param_2);
      if (local_14 != (MemoryMappedFilePointer *)0x0) {
        LOCK();
        piVar1 = (int *)(GhidraSub(&(local_14), 0x0, 8) + 4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if ((iVar2 == 1) && (local_14 != (MemoryMappedFilePointer *)0x0)) {
          uVar9 = 1;
          this_00 = (CNodeVariable *)**(undefined4 **)GhidraSub(&(local_14), 0x0, 8);
          D3DXShader_CNodeVariable_Print(this_00);
          ((code)this_00)(uVar9,uVar5);
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImageSkeleton__GetTile
// Address: 100b1b40   Size: 987 bytes
// Mangled: ?GetTile@ImageSkeleton@ImagingEngine@@QAEXABVTileRef@2@PAPAVMemoryMappedFilePointer@2@_N@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_ImageSkeleton_GetTile(class TileRef const
   &,class MemoryMappedFilePointer * *,bool) */

void __thiscall
ImagingEngine_ImageSkeleton_GetTile
          (ImageSkeleton *self,TileRef *param_1,MemoryMappedFilePointer **param_2,bool param_3)

{
  int iVar1;
  ImageTileCache *this_00;
  CNodeVariable *pCVar2;
  RectT_ImagingEngine_IntegerTypes RVar3;
  bool bVar4;
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  int *piVar8;
  MemoryMappedFilePointer *pMVar9;
  undefined4 uVar10;
  uint local_38;
  MemoryMappedFilePointer *local_34;
  int local_30;
  undefined8 *local_2c;
  ImageTileCache *local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined8 *puStack_1c;
  int iStack_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c197d;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  lpCriticalSection = (LPCRITICAL_SECTION)&self->field_0x8;
  if (self == (ImageSkeleton *)0x0) {
    lpCriticalSection = (LPCRITICAL_SECTION)0x0;
  }
  EnterCriticalSection(lpCriticalSection);
  GhidraSub(&(local_8), 0, 1) = 0;
  GhidraSub(&(local_8), 1, 3) = 0;
  this_00 = *(ImageTileCache **)(self->pad_0x38 + 4);
  iStack_18 = *(int *)(param_1 + 4);
  local_28 = *(ImageTileCache **)(param_1 + 8);
  uVar5 = ((((uint)((1 << ((byte)local_28 & 0x1f)) + -1 + *(int *)&this_00->field_0x8) >>
            ((byte)local_28 & 0x1f)) - 1) + *(int *)((int)&this_00->field_0x10 + 4)) /
          *(uint *)((int)&this_00->field_0x10 + 4);
  if (uVar5 == 0) {
    uVar5 = 1;
  }
  local_34 = *(MemoryMappedFilePointer **)param_1;
  uVar6 = ImageLevelInfo__GetOffsetFromLevel((ImageLevelInfo *)&this_00->field_0x8,(uint)local_28);
  if (local_34->pad_0x0[*(int *)((int)&this_00->field_0x28 + 4) + uVar5 * iStack_18 + uVar6] != '\0'
     ) {
    ImageTileCache__GetTileBase(this_00,param_1,param_2,SUB41(this_00,0));
    goto LAB_100b1ef5;
  }
  switch(*(undefined4 *)&self->field_0x28) {
  case 0:
    local_38 = 7;
    break;
  default:
    local_38 = 6;
  }
  uVar5 = GetSkipLevelDistanceNeeded(self,param_1);
  if ((param_3) || (local_38 < uVar5)) {
LAB_100b1d65:
    local_28 = (ImageTileCache *)(*(int *)(param_1 + 8) + -1);
    local_2c = (undefined8 *)(*(int *)(param_1 + 4) * 2);
    local_30 = *(int *)param_1 * 2;
    AssureTileInMemory(self,(TileRef *)&local_30,param_3);
    local_28 = (ImageTileCache *)(*(int *)(param_1 + 8) + -1);
    local_2c = (undefined8 *)(*(int *)(param_1 + 4) * 2 + 1);
    local_30 = *(int *)param_1 * 2;
    AssureTileInMemory(self,(TileRef *)&local_30,param_3);
    local_2c = (undefined8 *)(*(int *)(param_1 + 4) * 2);
    local_30 = *(int *)param_1 * 2 + 1;
    local_28 = (ImageTileCache *)(*(int *)(param_1 + 8) + -1);
    AssureTileInMemory(self,(TileRef *)&local_30,param_3);
    local_28 = (ImageTileCache *)(*(int *)(param_1 + 8) + -1);
    local_2c = (undefined8 *)(*(int *)(param_1 + 4) * 2 + 1);
    local_30 = *(int *)param_1 * 2 + 1;
    AssureTileInMemory(self,(TileRef *)&local_30,param_3);
    puStack_1c = &self->field_0x8;
    EnterCriticalSection((LPCRITICAL_SECTION)puStack_1c);
    iStack_18 = CONCAT31(GhidraSub(&(iStack_18), 1, 3),1);
    GhidraSub(&(local_8), 0, 1) = 1;
    local_28 = *(ImageTileCache **)(self->pad_0x38 + 4);
    bVar7 = (byte)*(uint *)(param_1 + 8);
    uVar5 = ((((uint)((1 << (bVar7 & 0x1f)) + -1 + *(int *)&GhidraSub(&(local_28), 0x8, 8)) >> (bVar7 & 0x1f))
             - 1) + *(int *)((int)&GhidraSub(&(local_28), 0x10, 8) + 4)) /
            *(uint *)((int)&GhidraSub(&(local_28), 0x10, 8) + 4);
    if (uVar5 == 0) {
      uVar5 = 1;
    }
    uVar6 = ImageLevelInfo__GetOffsetFromLevel
                      ((ImageLevelInfo *)&GhidraSub(&(local_28), 0x8, 8),*(uint *)(param_1 + 8));
    if (*(char *)(*(int *)((int)&GhidraSub(&(local_28), 0x28, 8) + 4) +
                 uVar5 * *(int *)(param_1 + 4) + uVar6 + *(int *)param_1) == '\0') {
      local_34 = (MemoryMappedFilePointer *)0x0;
      GhidraSub(&(local_8), 0, 1) = 2;
      ImageTileCache__GetNewTile(local_28,param_1,&local_34);
      pMVar9 = local_34;
      GenerateTileFromMemoryChildren
                (self,param_1,*(void **)&local_34->field_0x8,
                 *(uint *)((int)&local_34->field_0x8 + 4));
      goto LAB_100b1ea1;
    }
    ImageTileCache__GetTileBase(local_28,param_1,param_2,SUB41(local_28,0));
  }
  else {
    local_28 = (ImageTileCache *)((int)&local_28[-1].field_0x48 + 7);
    local_2c = (undefined8 *)(iStack_18 * 2);
    local_30 = (int)local_34 * 2;
    bVar4 = CanTileBeInterpolatedFrom(self,(TileRef *)&local_30);
    if (bVar4) {
      local_2c = (undefined8 *)(iStack_18 * 2 + 1);
      local_30 = *(int *)param_1 * 2;
      local_28 = (ImageTileCache *)(*(int *)(param_1 + 8) + -1);
      bVar4 = CanTileBeInterpolatedFrom(self,(TileRef *)&local_30);
      if (bVar4) {
        local_30 = (int)local_34 * 2 + 1;
        local_2c = (undefined8 *)(*(int *)(param_1 + 4) * 2);
        local_28 = (ImageTileCache *)(*(int *)(param_1 + 8) + -1);
        bVar4 = CanTileBeInterpolatedFrom(self,(TileRef *)&local_30);
        if (bVar4) {
          local_30 = *(int *)param_1 * 2 + 1;
          local_2c = (undefined8 *)(*(int *)(param_1 + 4) * 2 + 1);
          local_28 = (ImageTileCache *)(*(int *)(param_1 + 8) + -1);
          bVar4 = CanTileBeInterpolatedFrom(self,(TileRef *)&local_30);
          if (bVar4) goto LAB_100b1d65;
        }
      }
    }
    puStack_1c = *(undefined8 **)((int)&self->field_0x28 + 4);
    iStack_18 = *(int *)&self->field_0x30;
    local_2c = &self->field_0x8;
    local_24 = 0;
    uStack_20 = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)local_2c);
    local_28 = (ImageTileCache *)CONCAT31(GhidraSub(&(local_28), 1, 3),1);
    local_34 = (MemoryMappedFilePointer *)0x0;
    GhidraSub(&(local_8), 0, 1) = 4;
    ImageTileCache__GetNewTile(*(ImageTileCache **)(self->pad_0x38 + 4),param_1,&local_34);
    pMVar9 = local_34;
    GhidraSub(&(RVar3.pad_0x0), 4, 4) = uStack_20;
    GhidraSub(&(RVar3.pad_0x0), 0, 4) = local_24;
    GhidraSub(&(RVar3.field_0x8), 0, 4) = puStack_1c;
    GhidraSub(&(RVar3.field_0x8), 4, 4) = iStack_18;
    GenerateTileSectionFromChildren
              (self,param_1,RVar3,*(void **)&local_34->field_0x8,
               *(uint *)((int)&local_34->field_0x8 + 4));
LAB_100b1ea1:
    piVar8 = (int *)(pMVar9->pad_0x0 + 4);
    LOCK();
    *piVar8 = *piVar8 + 1;
    UNLOCK();
    *param_2 = pMVar9;
    LOCK();
    *piVar8 = *piVar8 + 1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      uVar10 = 1;
      pCVar2 = (CNodeVariable *)**(undefined4 **)pMVar9->pad_0x0;
      D3DXShader_CNodeVariable_Print(pCVar2);
      ((code)pCVar2)(uVar10);
    }
    piVar8 = (int *)(pMVar9->pad_0x0 + 4);
    LOCK();
    iVar1 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      uVar10 = 1;
      pCVar2 = (CNodeVariable *)**(undefined4 **)pMVar9->pad_0x0;
      D3DXShader_CNodeVariable_Print(pCVar2);
      ((code)pCVar2)(uVar10);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&self->field_0x8);
LAB_100b1ef5:
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// GenerateTileSection
// Address: 100b1f40   Size: 370 bytes
// Mangled: ?GenerateTileSection@ImageSkeleton@ImagingEngine@@AAEXABVTileRef@2@U?$RectT@UIntegerTypes@ImagingEngine@@@2@PAXI@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine_ImageSkeleton_GenerateTileSection(class
   TileRef const &,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes>,void *,unsigned int) */

void __thiscall
ImagingEngine_ImageSkeleton_GenerateTileSection
          (ImageSkeleton *self,TileRef *param_1,RectT_ImagingEngine_IntegerTypes param_2,
          void *param_3,uint param_4)

{
  int *piVar1;
  ImageTileCache *this_00;
  int iVar2;
  float *pfVar3;
  CNodeVariable *this_01;
  RectT_ImagingEngine_IntegerTypes RVar4;
  MemoryMappedFilePointer *pMVar5;
  MemoryMappedFilePointer *pMVar6;
  bool bVar7;
  TileRef *pTVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  ImageLevelInfo *unaff_EDI;
  undefined4 uVar12;
  MemoryMappedFilePointer *local_28;
  void *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101c19bd;
  local_1c = ExceptionList;
  pTVar8 = (TileRef *)(___security_cookie ^ (int)register0x00000010 - 0x10U);
  ExceptionList = &local_1c;
  local_28 = (MemoryMappedFilePointer *)param_1;
  local_24 = (void *)GhidraSub(&(param_2.pad_0x0), 0, 4);
  bVar7 = ImageLevelInfo__IsValidTileRef((ImageLevelInfo *)&self->field_0x20,param_1);
  if (bVar7) {
    this_00 = *(ImageTileCache **)(self->pad_0x38 + 4);
    bVar11 = (byte)*(uint *)(param_1 + 8);
    uVar9 = ((((uint)((1 << (bVar11 & 0x1f)) + -1 + *(int *)&this_00->field_0x8) >> (bVar11 & 0x1f))
             - 1) + *(int *)((int)&this_00->field_0x10 + 4)) /
            *(uint *)((int)&this_00->field_0x10 + 4);
    if (uVar9 == 0) {
      uVar9 = 1;
    }
    uVar10 = ImageLevelInfo__GetOffsetFromLevel
                       ((ImageLevelInfo *)&this_00->field_0x8,*(uint *)(param_1 + 8));
    pMVar5 = local_28;
    if (*(char *)(*(int *)((int)&this_00->field_0x28 + 4) +
                 uVar9 * *(int *)(GhidraSub(&(local_28), 0x0, 8) + 4) + uVar10 + *(int *)GhidraSub(&(local_28), 0x0, 8)) ==
        '\0') {
      GhidraSub(&(RVar4.pad_0x0), 4, 4) = GhidraSub(&(param_2.field_0x8), 4, 4);
      GhidraSub(&(RVar4.pad_0x0), 0, 4) = (undefined4)param_2.field_0x8;
      GhidraSub(&(RVar4.field_0x8), 0, 4) = param_3;
      GhidraSub(&(RVar4.field_0x8), 4, 4) = param_4;
      GenerateTileSectionFromChildren(self,(TileRef *)local_28,RVar4,local_24,GhidraSub(&(param_2.pad_0x0), 4, 4))
      ;
    }
    else {
      local_28 = (MemoryMappedFilePointer *)0x0;
      local_14 = 0;
      ImageTileCache__GetTileBase(this_00,(TileRef *)pMVar5,&local_28,SUB41(this_00,0));
      pMVar6 = local_28;
      iVar2 = *(int *)&self->field_0x28;
      pfVar3 = *(float **)&GhidraSub(&(local_28), 0x8, 8);
      if (iVar2 == 0) {
        InterpolateRectFromChild
                  ((uchar *)pfVar3,(uint)self,(uchar *)&param_2.field_0x8,(uint)pMVar5,
                   (RectT_ImagingEngine_IntegerTypes *)&self->field_0x20,pTVar8,unaff_EDI);
      }
      else if (iVar2 == 2) {
        InterpolateRectFromChild
                  ((ushort *)pfVar3,(uint)self,(ushort *)&param_2.field_0x8,(uint)pMVar5,
                   (RectT_ImagingEngine_IntegerTypes *)&self->field_0x20,pTVar8,unaff_EDI);
      }
      else if (iVar2 == 3) {
        InterpolateRectFromChild
                  (pfVar3,(uint)self,(float *)&param_2.field_0x8,(uint)pMVar5,
                   (RectT_ImagingEngine_IntegerTypes *)&self->field_0x20,pTVar8,unaff_EDI);
      }
      LOCK();
      piVar1 = (int *)(pMVar6->pad_0x0 + 4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        uVar12 = 1;
        this_01 = (CNodeVariable *)**(undefined4 **)pMVar6->pad_0x0;
        D3DXShader_CNodeVariable_Print(this_01);
        ((code)this_01)(uVar12);
      }
    }
  }
  ExceptionList = local_1c;
  return;
}

