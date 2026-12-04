// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__TileGrid
#include "../types.h"

// ==========================================================================
// ImagingEngine__TileGrid::GhidraQ_scalar_deleting_destructor
// Address: 180016f34   Size: 36 bytes
// Mangled: ??_GTileGrid@ImagingEngine@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ImagingEngine__TileGrid::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall ImagingEngine__TileGrid___scalar_deleting_destructor_(TileGrid *self,uint param_1)

{
  Base__PtrArray__ImagingEngine_Tile__Release((PtrArray__ImagingEngine_Tile *)self);
  operator_delete__(self,0x20);
  return self;
}

// ==========================================================================
// ImagingEngine__TileGrid__ConvertRegionToGridRects
// Address: 18001b308   Size: 534 bytes
// Mangled: ?ConvertRegionToGridRects@TileGrid@ImagingEngine@@QEBAXAEBVRegion@2@AEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@PEAPEAU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAH@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__TileGrid__ConvertRegionToGridRects(class
   ImagingEngine__Region const & __ptr64,struct ImagingEngine__PointT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> * __ptr64 * __ptr64,int * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__TileGrid__ConvertRegionToGridRects
          (TileGrid *self,Region *param_1,PointT__ImagingEngine_IntegerTypes *param_2,
          RectT__ImagingEngine_IntegerTypes **param_3,int *param_4)

{
  undefined1 (*pauVar1) [8];
  int iVar2;
  undefined1 auVar3[16];
  undefined8 uVar4;
  LONG LVar5;
  int iVar6;
  int iVar7;
  __uint64 _Var8;
  undefined8 *puVar9;
  RectT__ImagingEngine_IntegerTypes *pRVar10;
  int iVar11;
  longlong lVar12;
  int iVar13;
  int iVar14;
  RectT__ImagingEngine_IntegerTypes *pRVar15;
  int local_res10;
  longlong local_90;
  RectT__ImagingEngine_IntegerTypes *local_88;
  RectT__ImagingEngine_IntegerTypes *local_80;
  RectT__ImagingEngine_IntegerTypes *local_78;
  tagRECT local_70;
  RectT__ImagingEngine_IntegerTypes local_60;
  tagRECT local_50;
  
  RegionRects__RegionRects((RegionRects *)&local_90,(HRGN__ *)param_1->field_0x8,(int)param_2);
  iVar13 = 0;
  iVar14 = 0;
  iVar11 = 0;
  if (0 < *(int *)(local_90 + 8)) {
    do {
      pRVar10 = (RectT__ImagingEngine_IntegerTypes *)(((longlong)iVar11 + 2) * 0x10 + local_90);
      iVar6 = RectT__ImagingEngine_IntegerTypes__Width(pRVar10);
      iVar2 = *(int *)((longlong)&self[1].field_0x8 + 4);
      iVar7 = RectT__ImagingEngine_IntegerTypes__Height(pRVar10);
      iVar14 = iVar14 + ((iVar7 + -1 + *(int *)((longlong)&self[1].field_0x8 + 4)) /
                         *(int *)((longlong)&self[1].field_0x8 + 4) + 1) *
                        ((iVar2 + -1 + iVar6) / iVar2 + 1);
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)(local_90 + 8));
  }
  _Var8 = (ulonglong)(longlong)iVar14 * 0x10;
  pRVar10 = BasePrivate__New(_Var8,true);
  local_80 = pRVar10;
  if (pRVar10 == (RectT__ImagingEngine_IntegerTypes *)0x0) {
    pRVar10 = (RectT__ImagingEngine_IntegerTypes *)0x0;
    local_88 = (RectT__ImagingEngine_IntegerTypes *)0x0;
  }
  else {
    local_88 = pRVar10;
    _vector_constructor_iterator_(pRVar10,0x10,(longlong)iVar14,ImagingEngine__PixelABGR16__PixelABGR16);
  }
  local_res10 = 0;
  local_78 = pRVar10;
  if (0 < *(int *)(local_90 + 8)) {
    lVar12 = 0;
    local_80 = (RectT__ImagingEngine_IntegerTypes *)0x20;
    do {
      pRVar15 = local_80;
      memcpy(&local_60, (void *)((longlong)local_80->pad_0x0 + local_90), 16);
      RectT__ImagingEngine_IntegerTypes__OffsetRect
                (&local_60,*(int *)param_2,*(int *)((char *)param_2 + 4));
      GetTileRect(self,(RectT__ImagingEngine_IntegerTypes *)&local_70,
                  (PointT__ImagingEngine_IntegerTypes *)&local_60);
      LVar5 = local_70.left;
      iVar11 = (int)GhidraSub((void *)&(local_60.field_0x8), 4, 4);
      if (local_70.top < iVar11) {
        iVar14 = (int)local_60.field_0x8;
        do {
          RectT__ImagingEngine_IntegerTypes__MoveToX
                    ((RectT__ImagingEngine_IntegerTypes *)&local_70,LVar5);
          if (local_70.left < iVar14) {
            pRVar10 = pRVar10 + lVar12;
            iVar14 = (int)local_60.field_0x8;
            do {
              local_50 = local_70;
              ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect((RectT__ImagingEngine_IntegerTypes *)&local_50,(tagRECT *)&local_60);
              puVar9 = (undefined8 *)&local_50;
              uVar4 = puVar9[1];
              *(undefined8 *)pRVar10->pad_0x0 = *puVar9;
              pRVar10->field_0x8 = uVar4;
              iVar13 = iVar13 + 1;
              lVar12 = lVar12 + 1;
              pRVar10 = pRVar10 + 1;
              RectT__ImagingEngine_IntegerTypes__OffsetRectX
                        ((RectT__ImagingEngine_IntegerTypes *)&local_70,
                         *(int *)((longlong)&self[1].field_0x8 + 4));
            } while (local_70.left < iVar14);
            pRVar10 = local_88;
            iVar14 = (int)local_60.field_0x8;
          }
          RectT__ImagingEngine_IntegerTypes__OffsetRectY
                    ((RectT__ImagingEngine_IntegerTypes *)&local_70,
                     *(int *)((longlong)&self[1].field_0x8 + 4));
        } while (local_70.top < iVar11);
        pRVar15 = local_80;
      }
      local_res10 = local_res10 + 1;
      local_80 = pRVar15 + 1;
    } while (local_res10 < *(int *)(local_90 + 8));
  }
  *param_3 = pRVar10;
  *param_4 = iVar13;
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&local_90);
  return;
}

// ==========================================================================
// ImagingEngine__TileGrid__CopyBuffers
// Address: 18001b614   Size: 702 bytes
// Mangled: ?CopyBuffers@TileGrid@ImagingEngine@@QEAAXQEBUImageBufferForDisplay@2@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@_N@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__TileGrid__CopyBuffers(struct
   ImagingEngine__ImageBufferForDisplay const * __ptr64 const,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,bool) __ptr64 */

void __thiscall
ImagingEngine__TileGrid__CopyBuffers
          (TileGrid *self,ImageBufferForDisplay *param_1,int param_2,
          RectT__ImagingEngine_IntegerTypes *param_3,bool param_4)

{
  int iVar1;
  undefined1 auVar2[16];
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  __uint64 _Var8;
  Tile *pTVar9;
  RectT__ImagingEngine_IntegerTypes *pRVar10;
  TileGrid *this_00;
  uint uVar11;
  ImageBufferForDisplay *pIVar12;
  ulonglong uVar13;
  longlong *plVar14;
  Tile *this_01;
  longlong lVar15;
  int local_res8;
  int local_resc;
  ImageBufferForDisplay *local_res10;
  uint local_res18;
  undefined8 local_res20;
  RectT__ImagingEngine_IntegerTypes local_a8;
  Tile *local_98;
  Tile *local_90;
  RectT__ImagingEngine_IntegerTypes local_88;
  RectT__ImagingEngine_IntegerTypes local_78;
  tagRECT local_68;
  tagRECT local_58;
  
  int *r88 = (int *)&local_88;
  lVar15 = (longlong)param_2;
  r88[0] = *(int *)param_3->pad_0x0;
  r88[1] = *(int *)(param_3->pad_0x0 + 4);
  r88[2] = *(int *)&param_3->field_0x8;
  r88[3] = *(int *)((longlong)&param_3->field_0x8 + 4);
  this_00 = self;
  local_res10 = param_1;
  local_res18 = param_2;
  local_res20 = param_3;
  r88[0] = ImagingEngine__TileGrid__GetGridCoordinate(self,r88[0]);
  r88[1] = ImagingEngine__TileGrid__GetGridCoordinate(this_00,r88[1]);
  iVar5 = *(int *)((longlong)&this_00[1].field_0x8 + 4);
  iVar4 = ImagingEngine__TileGrid__GetGridCoordinate(this_00,r88[2]);
  iVar4 = iVar4 + iVar5;
  r88[2] = iVar4;
  r88[3] = ImagingEngine__TileGrid__GetGridCoordinate(this_00,r88[3]) + iVar5;
  tagPOINT maxPt = { iVar4 - 1, r88[3] - 1 };
  iVar5 = ImagingEngine__TileGrid__GetIndex(self,&local_88,(PointT__ImagingEngine_IntegerTypes *)&maxPt);
  uVar13 = (longlong)iVar5 + 1;
  _Var8 = uVar13 * 0x28 + 8;
  uVar11 = 1;
  local_res8 = iVar5 + 1;
  local_90 = (Tile *)uVar13;
  {
    void *pAlloc = BasePrivate__New(_Var8,true);
    if (pAlloc == (void *)0x0) {
      this_01 = (Tile *)0x0;
      local_98 = (Tile *)0x0;
    }
    else {
      *(ulonglong *)pAlloc = uVar13;
      this_01 = (Tile *)((char *)pAlloc + 8);
      uVar11 = 0x28;
      local_98 = this_01;
      _eh_vector_constructor_iterator_
                (this_01,0x28,uVar13,ImagingEngine__Tile__Tile,ImagingEngine__ImageBufferForDisplay__dtor_ImageBufferForDisplay);
    }
  }
  iVar5 = iVar5 + 1;
  local_90 = this_01;
  if (param_4) {
    if (0 < param_2) {
      plVar14 = &param_1->field_0x8;
      do {
        memcpy(&(local_a8.pad_0x0), (void *)(*(longlong *)(*plVar14 + 8) + 0xc), 8);
        local_a8.field_0x8 = *(undefined8 *)(*(longlong *)(*plVar14 + 8) + 0x14);
        iVar5 = GetIndex(self,&local_88,(PointT__ImagingEngine_IntegerTypes *)&local_a8);
        pRVar10 = &local_a8;
        Tile__Preprocess(this_01 + iVar5,pRVar10);
        uVar11 = (uint)pRVar10;
        plVar14 = plVar14 + 2;
        lVar15 = lVar15 + -1;
      } while (lVar15 != 0);
    }
    uVar3 = r88[0];
    iVar5 = local_res8;
    iVar4 = 0;
    if (0 < local_res8) {
      do {
        iVar1 = *(int *)((longlong)&self[1].field_0x8 + 4);
        tagSIZE tileSz = { iVar1, iVar1 };
        tagPOINT tilePt;
        iVar6 = RectT__ImagingEngine_IntegerTypes__Width(&local_88);
        tilePt.y = iVar1 * (iVar4 / (iVar6 / iVar1)) + r88[1];
        tilePt.x = iVar1 * (iVar4 % (iVar6 / iVar1)) + uVar3;
        RectT__ImagingEngine_IntegerTypes__RectT__ImagingEngine_IntegerTypes
                  (&local_78,&tilePt,&tileSz);
        pRVar10 = &local_78;
        pTVar9 = ImagingEngine__TileGrid__FindTile(self,pRVar10);
        uVar11 = (uint)pRVar10;
        if ((pTVar9 != (Tile *)0x0) && (pTVar9->field_0x8 != 0)) {
          lVar15 = *(longlong *)(pTVar9->field_0x8 + 8);
          memcpy(&local_68, (void *)(lVar15 + 0xc), 16);
          local_58 = local_68;
          ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect((RectT__ImagingEngine_IntegerTypes *)&local_58,(tagRECT *)&local_78);
          pRVar10 = (RectT__ImagingEngine_IntegerTypes *)&local_58;
          Tile__Preprocess(this_01,pRVar10);
          Tile__Copy(this_01,(ImageBufferForDisplay *)pTVar9);
          uVar11 = (uint)pTVar9;
        }
        iVar4 = iVar4 + 1;
        this_01 = this_01 + 1;
      } while (iVar4 < iVar5);
      this_01 = local_98;
      param_1 = local_res10;
      param_2 = local_res18;
    }
    iVar5 = local_res8;
  }
  if (0 < param_2) {
    plVar14 = &param_1->field_0x8;
    uVar7 = (ulonglong)(uint)param_2;
    do {
      memcpy(&local_68, (void *)(*(longlong *)(*plVar14 + 8) + 0xc), 16);
      iVar4 = ImagingEngine__TileGrid__GetIndex(self,&local_88,(PointT__ImagingEngine_IntegerTypes *)&local_68);
      pIVar12 = param_1;
      Tile__Copy(this_01 + iVar4,param_1);
      uVar11 = (uint)pIVar12;
      param_1 = param_1 + 1;
      plVar14 = plVar14 + 2;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  local_90 = (Tile *)0x0;
  pTVar9 = *(Tile **)self->pad_0x0;
  if (pTVar9 != this_01) {
    if (pTVar9 != (Tile *)0x0) {
      Tile___vector_deleting_destructor_(pTVar9,uVar11);
    }
    *(Tile **)self->pad_0x0 = this_01;
  }
  *(int *)&self->field_0x8 = iVar5;
  memcpy((char *)&self->field_0x8 + 4, &local_88, 16);
  Base__PtrArray__ImagingEngine_Tile__Release((PtrArray__ImagingEngine_Tile *)&local_90);
  return;
}

// ==========================================================================
// ImagingEngine__TileGrid__FindTile
// Address: 18001b8dc   Size: 63 bytes
// Mangled: ?FindTile@TileGrid@ImagingEngine@@AEBAPEAVTile@2@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* private: class ImagingEngine__Tile * __ptr64 __cdecl ImagingEngine__TileGrid__FindTile(struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64)const __ptr64 */

Tile * __thiscall
ImagingEngine__TileGrid__FindTile(TileGrid *self,RectT__ImagingEngine_IntegerTypes *param_1)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  Tile *pTVar4;
  
  bVar2 = RectT__ImagingEngine_IntegerTypes__Contains
                    ((RectT__ImagingEngine_IntegerTypes *)((longlong)&self->field_0x8 + 4),
                     (tagRECT *)param_1);
  pTVar4 = (Tile *)0x0;
  if (bVar2) {
    lVar1 = *(longlong *)self->pad_0x0;
    iVar3 = GetIndex(self,(RectT__ImagingEngine_IntegerTypes *)((longlong)&self->field_0x8 + 4),
                     (PointT__ImagingEngine_IntegerTypes *)param_1);
    pTVar4 = (Tile *)(lVar1 + (longlong)iVar3 * 0x28);
  }
  return pTVar4;
}

// ==========================================================================
// ImagingEngine__TileGrid__GetGridCoordinate
// Address: 18001b924   Size: 40 bytes
// Mangled: ?GetGridCoordinate@TileGrid@ImagingEngine@@AEBAHH@Z
// ==========================================================================
/* private: int __cdecl ImagingEngine__TileGrid__GetGridCoordinate(int)const __ptr64 */

int __thiscall ImagingEngine__TileGrid__GetGridCoordinate(TileGrid *self,int param_1)

{
  int iVar1;
  
  if (param_1 < 0) {
    iVar1 = ((param_1 + 1) - (param_1 + 1) % *(int *)((longlong)&self[1].field_0x8 + 4)) -
            *(int *)((longlong)&self[1].field_0x8 + 4);
  }
  else {
    iVar1 = param_1 - param_1 % *(int *)((longlong)&self[1].field_0x8 + 4);
  }
  return iVar1;
}

// ==========================================================================
// ImagingEngine__TileGrid__GetIndex
// Address: 18001b954   Size: 79 bytes
// Mangled: ?GetIndex@TileGrid@ImagingEngine@@AEBAHAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@AEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* private: int __cdecl ImagingEngine__TileGrid__GetIndex(struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__PointT<struct
   ImagingEngine__IntegerTypes> const & __ptr64)const __ptr64 */

int __thiscall
ImagingEngine__TileGrid__GetIndex
          (TileGrid *self,RectT__ImagingEngine_IntegerTypes *param_1,
          PointT__ImagingEngine_IntegerTypes *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = *(int *)param_2;
  iVar2 = *(int *)param_1->pad_0x0;
  iVar3 = *(int *)((longlong)&self[1].field_0x8 + 4);
  iVar4 = *(int *)((char *)param_2 + 4);
  iVar5 = *(int *)(param_1->pad_0x0 + 4);
  iVar6 = *(int *)((longlong)&self[1].field_0x8 + 4);
  iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_1);
  return (iVar7 * ((iVar4 - iVar5) / iVar6)) / *(int *)((longlong)&self[1].field_0x8 + 4) +
         (iVar1 - iVar2) / iVar3;
}

// ==========================================================================
// ImagingEngine__TileGrid__GetTileRect
// Address: 18001b9ac   Size: 75 bytes
// Mangled: ?GetTileRect@TileGrid@ImagingEngine@@QEBA?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@AEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes __cdecl
   ImagingEngine__TileGrid__GetTileRect(struct ImagingEngine__PointT<struct
   ImagingEngine__IntegerTypes> const & __ptr64)const __ptr64 */

RectT__ImagingEngine_IntegerTypes * __thiscall
ImagingEngine__TileGrid__GetTileRect
          (TileGrid *self,RectT__ImagingEngine_IntegerTypes *__return_storage_ptr__,
          PointT__ImagingEngine_IntegerTypes *param_1)

{
  tagSIZE tileSz;
  tagPOINT pt;
  
  tileSz.cx = *(LONG *)((longlong)&self[1].field_0x8 + 4);
  tileSz.cy = tileSz.cx;
  pt.x = ImagingEngine__TileGrid__GetGridCoordinate(self,*(int *)param_1);
  pt.y = ImagingEngine__TileGrid__GetGridCoordinate(self,*(int *)((char *)param_1 + 4));
  RectT__ImagingEngine_IntegerTypes__RectT__ImagingEngine_IntegerTypes
            (__return_storage_ptr__,&pt,&tileSz);
  return __return_storage_ptr__;
}

