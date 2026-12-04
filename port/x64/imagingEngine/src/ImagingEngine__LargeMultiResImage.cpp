// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__LargeMultiResImage
#include "../types.h"

// ==========================================================================
// ImagingEngine__LargeMultiResImage__LargeMultiResImage
// Address: 180067ed8   Size: 188 bytes
// Mangled: ??0LargeMultiResImage@ImagingEngine@@QEAA@PEBXIIW4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine__LargeMultiResImage__LargeMultiResImage(void const *
   __ptr64,unsigned int,unsigned int,enum API__IImageBuffer__PixelFormat) __ptr64 */

LargeMultiResImage * __thiscall
ImagingEngine__LargeMultiResImage__LargeMultiResImage
          (LargeMultiResImage *self,void *param_1,uint param_2,uint param_3,PixelFormat param_4)

{
  undefined1 in_stack_ffffffffffffffd8;
  void *local_18;
  undefined8 local_10;
  
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined ***)self->pad_0x0 = &ImagingEngine_LargeMultiResImage___vftable_;
  ImageInfoCached__ImageInfoCached((ImageInfoCached *)&self->field_0x10,param_2,param_3,param_4);
  self->field_0x30 = 0;
  ATL__CCriticalSection__CCriticalSection((CCriticalSection *)&self->field_0x38);
  self->field_0x80 = 0;
  *(undefined4 *)&self->field_0x68 = 0;
  self->field_0x70 = 0;
  *(undefined4 *)&self->field_0x78 = 0;
  ImagingEngine__LargeMultiResImage__Init(self,param_2,param_3,param_4,(bool)in_stack_ffffffffffffffd8);
  local_10 = 0;
  local_18 = param_1;
  TransferBitsToMemoryCache
            (self,(BitSource *)&local_18,param_2,param_3,(IProgressCallbackNative *)0x0);
  return self;
}

// ==========================================================================
// ImagingEngine__LargeMultiResImage__LargeMultiResImage
// Address: 180067f9c   Size: 104 bytes
// Mangled: ??0LargeMultiResImage@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__LargeMultiResImage__LargeMultiResImage(void) __ptr64 */

LargeMultiResImage * __thiscall
ImagingEngine__LargeMultiResImage__LargeMultiResImage(LargeMultiResImage *self)

{
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined ***)self->pad_0x0 = &ImagingEngine_LargeMultiResImage___vftable_;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)((longlong)&self->field_0x10 + 4) = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  *(undefined4 *)((longlong)&self->field_0x18 + 4) = 0x80;
  *(undefined4 *)&self->field_0x20 = 0x80;
  *(undefined4 *)((longlong)&self->field_0x20 + 4) = 7;
  *(undefined4 *)&self->field_0x28 = 4;
  self->field_0x30 = 0;
  ATL__CCriticalSection__CCriticalSection((CCriticalSection *)&self->field_0x38);
  self->field_0x80 = 0;
  *(undefined4 *)&self->field_0x68 = 0;
  self->field_0x70 = 0;
  *(undefined4 *)&self->field_0x78 = 0;
  return self;
}

// ==========================================================================
// ImagingEngine__LargeMultiResImage__dtor_LargeMultiResImage
// Address: 180068060   Size: 69 bytes
// Mangled: ??1LargeMultiResImage@ImagingEngine@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ImagingEngine__LargeMultiResImage__dtor_LargeMultiResImage(void) __ptr64 */

void __thiscall ImagingEngine__LargeMultiResImage__dtor_LargeMultiResImage(LargeMultiResImage *self)

{
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x80);
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x38);
  if ((RefCountBaseMultiThreaded *)self->field_0x30 != (RefCountBaseMultiThreaded *)0x0) {
    Base__RefCountBaseMultiThreaded__BaseRelease((RefCountBaseMultiThreaded *)self->field_0x30);
    self->field_0x30 = 0;
  }
  *(undefined ***)self->pad_0x0 = &Base__RefCountBase___vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__LargeMultiResImage::GhidraQ_vector_deleting_destructor
// Address: 1800680f0   Size: 52 bytes
// Mangled: ??_ELargeMultiResImage@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine__LargeMultiResImage::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__LargeMultiResImage___vector_deleting_destructor_
          (LargeMultiResImage *self,uint param_1)

{
  LargeMultiResImage__dtor_LargeMultiResImage(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x88);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__LargeMultiResImage__GetBits
// Address: 1800682d4   Size: 693 bytes
// Mangled: ?GetBits@LargeMultiResImage@ImagingEngine@@QEAAXPEAXIIAEBUtagRECT@@I1W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__LargeMultiResImage__GetBits(void * __ptr64,unsigned
   int,unsigned int,struct tagRECT const & __ptr64,unsigned int,struct tagRECT const & __ptr64,enum
   API__IImageBuffer__PixelFormat) __ptr64 */

void __thiscall
ImagingEngine__LargeMultiResImage__GetBits
          (LargeMultiResImage *self,void *param_1,uint param_2,uint param_3,tagRECT *param_4,
          uint param_5,tagRECT *param_6,PixelFormat param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  int *this_00;
  char cVar6;
  void *_Dst;
  int iVar7;
  int iVar8;
  longlong lVar9;
  uint uVar10;
  void *_Src;
  int iVar11;
  tagRECT local_b0;
  MemoryMappedFilePointer *local_a0;
  uint local_98;
  PixelFormat local_94;
  int local_90;
  int local_8c;
  tagRECT local_88;
  undefined8 local_78;
  int local_70;
  int local_6c;
  int local_64;
  int local_5c;
  int local_58;
  char local_54;
  tagRECT local_50;
  void *local_40;
  
  local_88.left = param_6->left + param_4->left;
  local_88.top = param_6->top + param_4->top;
  local_88.right = param_6->right + param_4->left;
  local_88.bottom = param_6->bottom + param_4->top;
  this_00 = (int *)&self->field_0x10;
  uVar2 = ImageLevelInfo__GetLevelCount((ImageLevelInfo *)this_00);
  if (uVar2 <= param_5) {
    param_5 = uVar2 - 1;
  }
  local_b0.top = 0;
  local_b0.left = 0;
  bVar5 = (byte)param_5;
  iVar8 = 1 << (bVar5 & 0x1f);
  local_b0.right = (uint)(*this_00 + -1 + iVar8) >> (bVar5 & 0x1f);
  if (local_b0.right == 0) {
    local_b0.right = 1;
  }
  local_b0.bottom = (uint)(*(int *)((longlong)&self->field_0x10 + 4) + -1 + iVar8) >> (bVar5 & 0x1f)
  ;
  if (local_b0.bottom == 0) {
    local_b0.bottom = 1;
  }
  ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect
            ((RectT__ImagingEngine_IntegerTypes *)&local_88,&local_b0);
  TileIterator iter;
  ImagingEngine__TileIterator__TileIterator(&iter,self,&local_88,param_5);
  local_a0 = (MemoryMappedFilePointer *)0x0;
  iVar8 = *(int *)&self->field_0x28;
  iVar1 = *(int *)(&DAT_18019c4f0 + (longlong)(int)param_7 * 4);
  uVar2 = iVar8 * *(int *)((longlong)&self->field_0x18 + 4);
  cVar6 = *(char *)((longlong)&iter.field_0x20 + 4);
  iVar11 = *(int *)((longlong)&iter.field_0x8 + 4);
  iVar7 = *(int *)&iter.field_0x8;
  do {
    if (cVar6 != '\0') {
      Base__PtrRef__ImagingEngine_MemoryManager__dtor_PtrRef__ImagingEngine_MemoryManager
                ((PtrRef__ImagingEngine_MemoryManager *)&local_a0);
      return;
    }
    LargeMultiResImage *iterImg = *(LargeMultiResImage **)iter.pad_0x0;
    local_50.left = iVar7 * *(int *)((longlong)iterImg + 0x1c);
    local_50.top = iVar11 * *(int *)((longlong)iterImg + 0x20);
    local_90 = iVar7 + 1;
    local_50.right = local_90 * *(int *)((longlong)iterImg + 0x1c);
    local_8c = iVar11 + 1;
    local_50.bottom = local_8c * *(int *)((longlong)iterImg + 0x20);
    ImageSkeleton__GetTile
              (*(ImageSkeleton **)((longlong)iterImg + 0x30),(TileRef *)&iter.field_0x8,&local_a0,false);
    lVar9 = local_a0->field_0x10;
    local_b0 = local_88;
    ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect((RectT__ImagingEngine_IntegerTypes *)&local_b0,&local_50);
    uVar10 = local_b0.top;
    _Src = (void *)((ulonglong)
                    (((uint)local_b0.left % *(uint *)((longlong)&self->field_0x18 + 4)) * iVar8) +
                   lVar9 + (ulonglong)(((uint)local_b0.top % *(uint *)&self->field_0x20) * uVar2));
    _Dst = (void *)((longlong)param_1 +
                   (ulonglong)((local_b0.top - param_4->top) * param_3) +
                   (ulonglong)(uint)((local_b0.left - param_4->left) * iVar1));
    iVar3 = RectT__ImagingEngine_IntegerTypes__Width
                      ((RectT__ImagingEngine_IntegerTypes *)&local_b0);
    uVar4 = iVar3 * iVar1;
    iVar3 = RectT__ImagingEngine_IntegerTypes__Width
                      ((RectT__ImagingEngine_IntegerTypes *)&local_b0);
    local_98 = iVar3 * iVar8;
    local_40 = (void *)(((ulonglong)param_2 - (ulonglong)uVar4) + (longlong)param_1);
    local_94 = *(PixelFormat *)&self->field_0x18;
    if ((int)uVar10 < local_b0.bottom) {
      do {
        if (local_40 < _Dst) break;
        if (param_7 == local_94) {
          memcpy(_Dst,_Src,(ulonglong)local_98);
        }
        else {
          ImagingEngine__ConvertPixelRun(*(PixelFormat *)&self->field_0x18,param_7,_Src,local_98,_Dst,uVar4);
        }
        _Src = (void *)((longlong)_Src + (ulonglong)uVar2);
        _Dst = (void *)((longlong)_Dst + (ulonglong)param_3);
        uVar10 = uVar10 + 1;
      } while ((int)uVar10 < local_b0.bottom);
      iVar11 = *(int *)((longlong)&iter.field_0x8 + 4);
      iVar7 = *(int *)&iter.field_0x8;
    }
    int iterEndX = *(int *)((longlong)&iter.field_0x18 + 4);
    int iterEndY = *(int *)&iter.field_0x20;
    int iterStartX = *(int *)((longlong)&iter.field_0x10 + 4);
    if ((iVar7 == iterEndX + -1) && (iVar11 == iterEndY + -1)) {
      cVar6 = '\x01';
    }
    else {
      iVar7 = local_90;
      if (local_90 == iterEndX) {
        *(int *)((longlong)&iter.field_0x8 + 4) = local_8c;
        iVar11 = local_8c;
        iVar7 = iterStartX;
      }
      cVar6 = '\0';
      *(int *)&iter.field_0x8 = iVar7;
    }
    *(char *)((longlong)&iter.field_0x20 + 4) = cVar6;
    Base__PtrRef__ImagingEngine_MemoryManager__dtor_PtrRef__ImagingEngine_MemoryManager
              ((PtrRef__ImagingEngine_MemoryManager *)&local_a0);
  } while( true );
}

// ==========================================================================
// ImagingEngine__LargeMultiResImage__Init
// Address: 180068590   Size: 226 bytes
// Mangled: ?Init@LargeMultiResImage@ImagingEngine@@AEAAXIIW4PixelFormat@IImageBuffer@API@@_N@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine__LargeMultiResImage__Init(unsigned int,unsigned int,enum
   API__IImageBuffer__PixelFormat,bool) __ptr64 */

void __thiscall
ImagingEngine__LargeMultiResImage__Init
          (LargeMultiResImage *self,uint param_1,uint param_2,PixelFormat param_3,bool param_4)

{
  undefined8 *puVar1;
  ImageInfoCached local_40;
  
  *(undefined2 *)&self->field_0x60 = 0x100;
  ImageInfoCached__ImageInfoCached(&local_40,param_1,param_2,param_3);
  *(undefined4 *)&self->field_0x10 = GhidraSub((void *)&(local_40.pad_0x0), 0, 4);
  *(undefined4 *)((longlong)&self->field_0x10 + 4) = GhidraSub((void *)&(local_40.pad_0x0), 4, 4);
  *(undefined4 *)&self->field_0x18 = (undefined4)local_40.field_0x8;
  *(undefined4 *)((longlong)&self->field_0x18 + 4) = GhidraSub((void *)&(local_40.field_0x8), 4, 4);
  self->field_0x20 = local_40.field_0x10;
  *(undefined4 *)&self->field_0x28 = (undefined4)local_40.field_0x18;
  puVar1 = BasePrivate__New(0x68,true);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)0x0;
  }
  else {
    ATL__CCriticalSection__CCriticalSection((CCriticalSection *)(puVar1 + 2));
    *(undefined4 *)(puVar1 + 1) = 0;
    *puVar1 = &ImageSkeleton___vftable_;
    ImageInfoCached__ImageInfoCached((ImageInfoCached *)(puVar1 + 7),param_1,param_2,param_3);
    puVar1[0xb] = (ImageTileCache *)0x0;
    ImageTileCache__Create(param_1,param_2,param_3,(ImageTileCache **)(puVar1 + 0xb));
  }
  if (puVar1 != (undefined8 *)0x0) {
    LOCK();
    *(int *)(puVar1 + 1) = *(int *)(puVar1 + 1) + 1;
    UNLOCK();
  }
  if ((RefCountBaseMultiThreaded *)self->field_0x30 != (RefCountBaseMultiThreaded *)0x0) {
    Base__RefCountBaseMultiThreaded__BaseRelease((RefCountBaseMultiThreaded *)self->field_0x30);
  }
  self->field_0x30 = puVar1;
  return;
}

// ==========================================================================
// ImagingEngine__LargeMultiResImage__InterpolateTiles
// Address: 18006867c   Size: 103 bytes
// Mangled: ?InterpolateTiles@LargeMultiResImage@ImagingEngine@@AEAAXIII@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine__LargeMultiResImage__InterpolateTiles(unsigned int,unsigned
   int,unsigned int) __ptr64 */

void __thiscall
ImagingEngine__LargeMultiResImage__InterpolateTiles
          (LargeMultiResImage *self,uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  MemoryMappedFilePointer *local_28;
  uint local_20;
  uint local_1c;
  uint local_18;
  
  local_1c = param_1 >> 1;
  uVar1 = 0;
  uVar2 = param_2 + 1 >> 1;
  if (uVar2 != 0) {
    do {
      local_28 = (MemoryMappedFilePointer *)0x0;
      uint tileRef[3] = { uVar1, param_1 >> 1, param_3 };
      ImageSkeleton__GetTile((ImageSkeleton *)self->field_0x30,(TileRef *)tileRef,&local_28,false)
      ;
      Base__PtrRef__ImagingEngine_MemoryManager__dtor_PtrRef__ImagingEngine_MemoryManager
                ((PtrRef__ImagingEngine_MemoryManager *)&local_28);
      uVar1 = uVar1 + 1;
    } while (uVar1 < uVar2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__LargeMultiResImage__LoadColorProfile
// Address: 1800686ec   Size: 1418 bytes
// Mangled: ?LoadColorProfile@LargeMultiResImage@ImagingEngine@@AEAAXPEAUIWICBitmapFrameDecode@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine__LargeMultiResImage__LoadColorProfile(struct
   IWICBitmapFrameDecode * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__LargeMultiResImage__LoadColorProfile
          (LargeMultiResImage *self,IWICBitmapFrameDecode *param_1)

{
  bool bVar1;
  bool bVar2;
  longlong lVar3;
  int iVar4;
  undefined8 *puVar5;
  wchar_t *pwVar6;
  void *pvVar7;
  undefined8 *puVar8;
  wchar_t *pwVar9;
  void *pvVar10;
  undefined1 auStackY_2b8[32];
  uint local_288 [2];
  longlong *local_280;
  longlong *local_278;
  int local_270 [2];
  longlong *local_268;
  longlong local_260;
  wchar_t awStack_258 [4];
  LargeMultiResImage *local_250;
  undefined8 uStack_248;
  wchar_t local_230 [20];
  ColorProfile local_208;
  wchar_t local_48 [20];
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStackY_2b8;
  *(undefined4 *)&self->field_0x68 = 0;
  self->field_0x70 = 0;
  *(undefined4 *)&self->field_0x78 = 0;
  local_250 = self;
  if ((void *)self->field_0x80 != (void *)0x0) {
    BasePrivate__Delete((void *)self->field_0x80);
    self->field_0x80 = 0;
  }
  if (param_1 == (IWICBitmapFrameDecode *)0x0) {
    return;
  }
  local_278 = (longlong *)0x0;
  local_270[0] = 0;
  iVar4 = (**(code **)(*(longlong *)param_1 + 0x48))(param_1,0,(void *)0,local_270);
  if (iVar4 == 0) {
    if (local_270[0] == 0) {
      if ((*(int *)&self->field_0x18 - 1U & 0xfffffffd) == 0) {
        puVar5 = BasePrivate__New(0x18,true);
        puVar8 = (undefined8 *)self->field_0x80;
        if (puVar8 != puVar5) {
          if (puVar8 != (undefined8 *)0x0) {
            BasePrivate__Delete(puVar8);
          }
          self->field_0x80 = puVar5;
          puVar8 = puVar5;
        }
        memcpy(puVar8, L"wscRGB.cdmp", 0x18);
        self->field_0x70 = self->field_0x80;
        *(undefined4 *)&self->field_0x78 = 0x18;
        *(undefined4 *)&self->field_0x68 = 1;
        goto LAB_180068c60;
      }
    }
    else {
      local_280 = (longlong *)0x0;
      CoCreateInstance((IID *)&CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                       (IID *)&_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,&local_280);
      iVar4 = (**(code **)(*local_280 + 0x78))(local_280,&local_278);
      if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar4);
      }
      local_268 = local_278;
      iVar4 = (**(code **)(*(longlong *)param_1 + 0x48))(param_1,1,&local_268,local_270);
      if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar4);
      }
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)&local_280);
    }
  }
  if (local_278 == (longlong *)0x0) goto LAB_180068c60;
  local_268 = (longlong *)((ulonglong)local_268 & 0xffffffff00000000);
  iVar4 = (**(code **)(*local_278 + 0x30))(local_278,&local_268);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  if ((int)local_268 == 0) goto LAB_180068c60;
  bVar1 = false;
  bVar2 = false;
  if ((int)local_268 == 2) {
    local_288[0] = 0;
    iVar4 = (**(code **)(*local_278 + 0x40))(local_278,local_288);
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar4);
    }
    if (local_288[0] == 1) {
      pwVar6 = BasePrivate__New(0x3a,true);
      pwVar9 = (wchar_t *)self->field_0x80;
      if (pwVar9 != pwVar6) {
        if (pwVar9 != (wchar_t *)0x0) {
          BasePrivate__Delete(pwVar9);
        }
        self->field_0x80 = pwVar6;
        pwVar9 = pwVar6;
      }
      memcpy(pwVar9, L"sRGB Color Space Profile.ICM", 0x3a);
      self->field_0x70 = self->field_0x80;
      *(undefined4 *)&self->field_0x78 = 0x3a;
      *(undefined4 *)&self->field_0x68 = 1;
      bVar1 = true;
    }
    if (local_288[0] == 2) {
      memcpy(local_48, L"AdobeRGB1998.icc", 0x22);
      Base__String__String((String *)&local_280,(ushort *)local_48);
      extern String *ImagingEngine__ColorProfile_EnsureColorDirectory2(String *out, const String *in);
      ImagingEngine__ColorProfile_EnsureColorDirectory2((String *)&local_260, (const String *)&local_280);
      lVar3 = local_260;
      iVar4 = _o__waccess(local_260,0);
      if (iVar4 == 0) {
        pwVar6 = BasePrivate__New(0x22,true);
        pwVar9 = (wchar_t *)self->field_0x80;
        if (pwVar9 != pwVar6) {
          if (pwVar9 != (wchar_t *)0x0) {
            BasePrivate__Delete(pwVar9);
          }
          self->field_0x80 = pwVar6;
          pwVar9 = pwVar6;
        }
        *(undefined8 *)pwVar9 = GhidraSub((void *)&(local_48), 0, 8);
        *(undefined8 *)(pwVar9 + 4) = GhidraSub((void *)&(local_48), 8, 8);
        *(undefined8 *)(pwVar9 + 8) = GhidraSub((void *)&(local_48), 16, 8);
        *(undefined8 *)(pwVar9 + 0xc) = GhidraSub((void *)&(local_48), 24, 8);
        pwVar9[0x10] = local_48[0x10];
        self->field_0x70 = self->field_0x80;
        *(undefined4 *)&self->field_0x78 = 0x22;
        *(undefined4 *)&self->field_0x68 = 1;
        bVar1 = true;
        bVar2 = true;
      }
      ATL__CStringData__Release((CStringData *)(lVar3 + -0x18));
      ATL__CStringData__Release((CStringData *)(local_280 + -3));
    }
    if (!bVar1) goto LAB_180068b2d;
  }
  else {
LAB_180068b2d:
    local_288[0] = 0;
    iVar4 = (**(code **)(*local_278 + 0x38))(local_278,0,(void *)0,local_288);
    if (iVar4 != 0) {
      local_288[0] = 0;
    }
    if (local_288[0] != 0) {
      local_280 = (longlong *)((ulonglong)local_280 & 0xffffffff00000000);
      pvVar7 = BasePrivate__New((ulonglong)local_288[0],true);
      pvVar10 = (void *)self->field_0x80;
      if (pvVar10 != pvVar7) {
        if (pvVar10 != (void *)0x0) {
          BasePrivate__Delete(pvVar10);
        }
        self->field_0x80 = pvVar7;
        pvVar10 = pvVar7;
      }
      iVar4 = (**(code **)(*local_278 + 0x38))(local_278,local_288[0],pvVar10,&local_280);
      if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar4);
      }
      *(undefined4 *)&self->field_0x68 = 2;
      self->field_0x70 = self->field_0x80;
      *(undefined4 *)&self->field_0x78 = GhidraSub((void *)&(local_280), 0, 4);
      bVar2 = true;
    }
  }
  if (bVar2) {
    ColorProfile__ColorProfile(&local_208);
    bool profileOk = true;
    try {
      ImagingEngine__ColorProfile__LoadColorProfile(&local_208,(tagPROFILE *)&self->field_0x68,false);
    } catch (...) {
      profileOk = false;
    }
    if (!profileOk || GhidraSub((void *)&(local_208.field_0x130), 4, 4) != 0x52474220) {
      *(undefined4 *)&self->field_0x68 = 0;
      self->field_0x70 = 0;
      *(undefined4 *)&self->field_0x78 = 0;
      if ((void *)self->field_0x80 != (void *)0x0) {
        BasePrivate__Delete((void *)self->field_0x80);
        self->field_0x80 = 0;
      }
    }
    ColorProfile__dtor_ColorProfile(&local_208);
  }
LAB_180068c60:
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&local_278);
  return;
}

// ==========================================================================
// ImagingEngine__LargeMultiResImage__LoadFromBitmapSource
// Address: 180068c9c   Size: 490 bytes
// Mangled: ?LoadFromBitmapSource@LargeMultiResImage@ImagingEngine@@QEAAXPEAUIWICBitmapSource@@PEAUIWICBitmapFrameDecode@@PEAUIProgressCallbackNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine__LargeMultiResImage__LoadFromBitmapSource(struct
   IWICBitmapSource * __ptr64,struct IWICBitmapFrameDecode * __ptr64,struct
   ImagingEngine__IProgressCallbackNative * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__LargeMultiResImage__LoadFromBitmapSource
          (LargeMultiResImage *self,IWICBitmapSource *param_1,IWICBitmapFrameDecode *param_2,
          IProgressCallbackNative *param_3)

{
  bool bVar1;
  int iVar2;
  PixelFormat PVar3;
  longlong lVar4;
  undefined1 auStackY_b8[32];
  undefined1 in_stack_ffffffffffffff68;
  uint local_78;
  uint local_74;
  IWICBitmapSource *local_70;
  longlong *local_68;
  IWICBitmapSource *local_60;
  PixelFormatInfo local_58 [8];
  _GUID local_50;
  _GUID local_40;
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStackY_b8;
  local_40.Data1 = 0;
  local_40.Data2 = 0;
  local_40.Data3 = 0;
  local_40.Data4[0] = '\0';
  local_40.Data4[1] = '\0';
  local_40.Data4[2] = '\0';
  local_40.Data4[3] = '\0';
  local_40.Data4[4] = '\0';
  local_40.Data4[5] = '\0';
  local_40.Data4[6] = '\0';
  local_40.Data4[7] = '\0';
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x20))(param_1,&local_40);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  local_50.Data1 = 0;
  local_50.Data2 = 0;
  local_50.Data3 = 0;
  local_50.Data4[0] = '\0';
  local_50.Data4[1] = '\0';
  local_50.Data4[2] = '\0';
  local_50.Data4[3] = '\0';
  local_50.Data4[4] = '\0';
  local_50.Data4[5] = '\0';
  local_50.Data4[6] = '\0';
  local_50.Data4[7] = '\0';
  PVar3 = WindowsCodecHelpers__GetEnginePixelFormatSupportedFromWICPixelFormat(&local_40);
  WindowsCodecHelpers__GetWICPixelFormatFromEnginePixelFormat(&local_50,PVar3);
  local_70 = (IWICBitmapSource *)0x0;
  local_68 = (longlong *)0x0;
  bool pixelFmtInit = false;
  struct LoadFromBitmapSourceGuard {
    longlong **pFactory;
    PixelFormatInfo *pFmtInfo;
    bool *pFmtInit;
    IWICBitmapSource **pConv;
    ~LoadFromBitmapSourceGuard() {
      if (*pFactory != (longlong *)0x0) {
        ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory(
            (CComPtrBase__IWICImagingFactory *)pFactory);
      }
      if (*pFmtInit) {
        ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory(
            (CComPtrBase__IWICImagingFactory *)pFmtInfo);
      }
      if (*pConv != (IWICBitmapSource *)0x0) {
        ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory(
            (CComPtrBase__IWICImagingFactory *)pConv);
      }
    }
  } lfbGuard{ &local_68, local_58, &pixelFmtInit, &local_70 };
  if (memcmp(&local_50, &local_40, 16) != 0) {
    local_68 = (longlong *)0x0;
    CoCreateInstance((IID *)&CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                     (IID *)&_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,&local_68);
    iVar2 = (**(code **)(*local_68 + 0x50))(local_68,&local_70);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    iVar2 = ((long (*)(void *, void *, void *, int, void *, double, int))(void *)(*(longlong *)(*(longlong *)local_70 + 0x40)))(
              local_70, param_1, &local_50, 0, (void *)0, 0.0, 0);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_68);
    local_68 = (longlong *)0x0;
    local_60 = local_70;
    if (local_70 != (IWICBitmapSource *)0x0) goto LAB_180068ddc;
  }
  local_60 = param_1;
LAB_180068ddc:
  void *bitSrc[2] = { (void *)0, (void *)local_60 };
  local_74 = 0;
  local_78 = 0;
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1,&local_74,&local_78);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  PVar3 = WindowsCodecHelpers__GetEnginePixelFormatSupportedFromWICPixelFormat(&local_50);
  ImagingEngine__LargeMultiResImage__Init(self,local_74,local_78,PVar3,false);
  PixelFormatInfo__PixelFormatInfo(local_58,&local_40);
  pixelFmtInit = true;
  bVar1 = PixelFormatInfo__SupportsAlpha(local_58);
  *(bool *)((longlong)&self->field_0x60 + 1) = bVar1;
  TransferBitsToMemoryCache
            (self,(BitSource *)bitSrc,*(uint *)&self->field_0x10,
             *(uint *)((longlong)&self->field_0x10 + 4),param_3);
  ImagingEngine__LargeMultiResImage__LoadColorProfile(self,param_2);
  return;
}

// ==========================================================================
// ImagingEngine__LargeMultiResImage__LoadFromFile
// Address: 180068ea8   Size: 464 bytes
// Mangled: ?LoadFromFile@LargeMultiResImage@ImagingEngine@@QEAAXPEBGPEAUIProgressCallbackNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__LargeMultiResImage__LoadFromFile(unsigned short const *
   __ptr64,struct ImagingEngine__IProgressCallbackNative * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__LargeMultiResImage__LoadFromFile
          (LargeMultiResImage *self,ushort *param_1,IProgressCallbackNative *param_2)

{
  IWICImagingFactory *pIVar1;
  bool bVar2;
  HRESULT HVar3;
  int iVar4;
  long lVar5;
  IWICBitmapSource *pIVar6;
  undefined4 local_res20 [2];
  IWICImagingFactory **ppv;
  IWICBitmapSource *local_48;
  IWICBitmapDecoder *local_40;
  IWICBitmapSource *local_38;
  IWICImagingFactory *local_30;
  IWICMetadataQueryReader *local_28 [2];
  
  local_30 = (IWICImagingFactory *)0x0;
  local_40 = (IWICBitmapDecoder *)0x0;
  ppv = &local_30;
  HVar3 = CoCreateInstance((IID *)&CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                           (IID *)&_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,ppv);
  if (HVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(HVar3);
  }
  iVar4 = (**(code **)(*(longlong *)local_30 + 0x18))
                    (local_30,param_1,0,0x80000000,(ulonglong)ppv & 0xffffffff00000000,&local_40);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  local_res20[0] = 0;
  iVar4 = (**(code **)(*(longlong *)local_40 + 0x60))(local_40,local_res20);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  local_38 = (IWICBitmapSource *)0x0;
  iVar4 = (**(code **)(*(longlong *)local_40 + 0x68))(local_40,0,&local_38);
  pIVar1 = local_30;
  pIVar6 = local_38;
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  local_48 = (IWICBitmapSource *)0x0;
  lVar5 = 0;
  bVar2 = WICIsOrientationSupported(local_40);
  if (bVar2) {
    local_28[0] = (IWICMetadataQueryReader *)0x0;
    iVar4 = (**(code **)(*(longlong *)pIVar6 + 0x40))(pIVar6,local_28);
    if (iVar4 < 0) {
      local_48 = pIVar6;
      (**(code **)(*(longlong *)pIVar6 + 8))(pIVar6);
    }
    else {
      lVar5 = WICCreateCachedOrientedBitmapSource(pIVar1,pIVar6,local_28[0],&local_48);
      (**(code **)(*(longlong *)local_28[0] + 0x10))(local_28[0]);
      pIVar6 = local_48;
    }
    if (lVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar5);
    }
  }
  else {
    local_48 = pIVar6;
    (**(code **)(*(longlong *)pIVar6 + 8))(pIVar6);
  }
  ImagingEngine__LargeMultiResImage__LoadFromBitmapSource(self,pIVar6,(IWICBitmapFrameDecode *)local_38,param_2);
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&local_48);
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&local_38);
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&local_40);
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&local_30);
  return;
}

// ==========================================================================
// ImagingEngine__LargeMultiResImage__TransferBitsToMemoryCache
// Address: 1800690a0   Size: 1171 bytes
// Mangled: ?TransferBitsToMemoryCache@LargeMultiResImage@ImagingEngine@@AEAAXPEBVBitSource@2@IIPEAUIProgressCallbackNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine__LargeMultiResImage__TransferBitsToMemoryCache(class
   ImagingEngine__BitSource const * __ptr64,unsigned int,unsigned int,struct
   ImagingEngine__IProgressCallbackNative * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__LargeMultiResImage__TransferBitsToMemoryCache
          (LargeMultiResImage *self,BitSource *param_1,uint param_2,uint param_3,
          IProgressCallbackNative *param_4)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  char cVar6;
  undefined1 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  CachedBitmapSource *pCVar14;
  int iVar15;
  uint uVar16;
  RectT__ImagingEngine_IntegerTypes *pRVar17;
  RectT__ImagingEngine_IntegerTypes *pRVar18;
  uchar *_Dst;
  uint uVar19;
  LPCRITICAL_SECTION lpCriticalSection;
  RectT__ImagingEngine_IntegerTypes *_Src;
  uchar *_Dst_00;
  uint uVar20;
  undefined8 uVar21;
  uint uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  bool bVar26;
  MemoryMappedFilePointer *local_b8;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  CachedBitmapSource *local_a0;
  CachedBitmapSource *local_98;
  uint local_90;
  uint local_8c;
  undefined4 local_88;
  RectT__ImagingEngine_IntegerTypes local_80;
  CachedBitmapSource *local_70;
  LPCRITICAL_SECTION local_60;
  undefined1 local_58;
  
  uVar10 = *(uint *)((longlong)&self->field_0x18 + 4);
  uVar4 = (ulonglong)((param_2 - 1) + uVar10) / (ulonglong)uVar10;
  uVar8 = (uint)uVar4;
  uVar16 = *(uint *)&self->field_0x20;
  uVar5 = (ulonglong)((param_3 - 1) + uVar16) / (ulonglong)uVar16;
  uVar9 = (uint)uVar5;
  local_b0 = uVar16 * uVar10 * *(int *)&self->field_0x28;
  local_a0 = (CachedBitmapSource *)0x0;
  local_70 = (CachedBitmapSource *)0x0;
  local_b8 = (MemoryMappedFilePointer *)0x0;
  local_60 = (LPCRITICAL_SECTION)0x0;
  local_58 = 0;
  struct TransferBitsGuard {
    CachedBitmapSource **pCbs;
    MemoryMappedFilePointer **pTile;
    LPCRITICAL_SECTION *pCs;
    undefined1 *pLocked;
    ~TransferBitsGuard() {
      if (*pLocked && *pCs) {
        LeaveCriticalSection(*pCs);
        *pLocked = 0;
      }
      if (*pTile != (MemoryMappedFilePointer *)0x0) {
        Base__PtrRef__ImagingEngine_MemoryManager__dtor_PtrRef__ImagingEngine_MemoryManager(
            (PtrRef__ImagingEngine_MemoryManager *)pTile);
        *pTile = (MemoryMappedFilePointer *)0x0;
      }
      if (*pCbs != (CachedBitmapSource *)0x0) {
        CachedBitmapSource___scalar_deleting_destructor_(*pCbs, 1);
        *pCbs = (CachedBitmapSource *)0x0;
      }
    }
  } tbGuard{ &local_70, &local_b8, &local_60, &local_58 };
  if (*(longlong *)(param_1 + 8) != 0) {
    local_98 = BasePrivate__New(0x48,true);
    pCVar14 = (CachedBitmapSource *)0x0;
    if (local_98 != (CachedBitmapSource *)0x0) {
      pCVar14 = (CachedBitmapSource *)
                CachedBitmapSource__CachedBitmapSource
                          (local_98,*(IWICBitmapSource **)(param_1 + 8),
                           (ImageLevelInfo *)&self->field_0x10);
    }
    local_70 = (CachedBitmapSource *)0x0;
    if (pCVar14 != (CachedBitmapSource *)0x0) {
      local_70 = pCVar14;
    }
  }
  iVar1 = *(int *)&self->field_0x28;
  local_ac = *(int *)&self->field_0x10 * iVar1;
  pRVar17 = (RectT__ImagingEngine_IntegerTypes *)(ulonglong)local_ac;
  local_a8 = iVar1 * *(int *)((longlong)&self->field_0x18 + 4);
  local_a4 = *(int *)&self->field_0x10 * *(int *)((longlong)&self->field_0x10 + 4);
  pRVar18 = (RectT__ImagingEngine_IntegerTypes *)0x0;
  uVar10 = 0;
  pCVar14 = local_70;
  local_a0 = local_70;
  do {
    uVar16 = (uint)pRVar17;
    uVar20 = (uint)pRVar18;
    if (uVar9 <= uVar20) {
      *(undefined1 *)(self->field_0x30 + 0x60) = *(undefined1 *)&self->field_0x60;
LAB_180069518:
      return;
    }
    pRVar17 = (RectT__ImagingEngine_IntegerTypes *)(uVar10 / uVar5);
    if ((param_4 != (IProgressCallbackNative *)0x0) &&
       (cVar6 = (**(code **)(*(longlong *)param_4 + 0x20))(param_4), cVar6 == '\0')) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eafffe);
    }
    bVar26 = false;
    uVar19 = *(uint *)&self->field_0x20;
    if (uVar20 == uVar9 - 1) {
      pRVar17 = (RectT__ImagingEngine_IntegerTypes *)
                ((ulonglong)*(uint *)((longlong)&self->field_0x10 + 4) % (ulonglong)uVar19);
      bVar26 = (uint)pRVar17 != 0;
      if (bVar26) {
        uVar19 = (uint)pRVar17;
      }
    }
    uVar22 = 0;
LAB_1800691df:
    uVar21 = 1;
    uVar16 = 1;
    if (uVar22 < uVar8) {
      local_88 = 0;
      local_b8 = (MemoryMappedFilePointer *)0x0;
      lVar3 = self->field_0x30;
      lpCriticalSection = (LPCRITICAL_SECTION)(-(ulonglong)(lVar3 != 0) & lVar3 + 0x10U);
      uint tileRef[3] = { uVar22, uVar20, 0 };
      local_60 = lpCriticalSection;
      EnterCriticalSection(lpCriticalSection);
      local_58 = 1;
      ImageTileCache__GetNewTile(*(ImageTileCache **)(lVar3 + 0x58),(TileRef *)tileRef,&local_b8);
      LeaveCriticalSection(lpCriticalSection);
      local_58 = 0;
      _Dst_00 = (uchar *)local_b8->field_0x10;
      uVar13 = *(uint *)((longlong)&self->field_0x18 + 4);
      if (uVar22 == uVar8 - 1) {
        uVar16 = *(uint *)&self->field_0x10 % uVar13;
        if (uVar16 != 0) {
          bVar26 = true;
          uVar13 = uVar16;
        }
      }
      if (bVar26) {
        memset(_Dst_00,0,(ulonglong)local_b0);
      }
      iVar2 = *(int *)((longlong)&self->field_0x18 + 4);
      iVar11 = iVar2 * uVar22;
      iVar15 = *(int *)&self->field_0x20 * uVar20;
      if (*(longlong *)(param_1 + 8) == 0) {
        pRVar17 = (RectT__ImagingEngine_IntegerTypes *)(ulonglong)local_ac;
        _Src = (RectT__ImagingEngine_IntegerTypes *)
               ((ulonglong)(iVar15 * local_ac) + (ulonglong)(uint)(iVar11 * iVar1) +
               *(longlong *)param_1);
        if (uVar19 != 0) {
          uVar23 = (ulonglong)local_ac;
          uVar24 = (ulonglong)local_a8;
          uVar25 = (ulonglong)uVar19;
          _Dst = _Dst_00;
          do {
            pRVar17 = _Src;
            memcpy(_Dst,_Src,(ulonglong)(uVar13 * iVar1));
            _Src = (RectT__ImagingEngine_IntegerTypes *)(_Src->pad_0x0 + uVar23);
            _Dst = _Dst + uVar24;
            uVar25 = uVar25 - 1;
          } while (uVar25 != 0);
          pCVar14 = local_a0;
        }
      }
      else {
        uVar16 = iVar2 * iVar1;
        GhidraSub((void *)&(local_80.field_0x8), 0, 4) = iVar11 + uVar13;
        GhidraSub((void *)&(local_80.field_0x8), 4, 4) = iVar15 + uVar19;
        pRVar17 = &local_80;
        GhidraSub((void *)&(local_80.pad_0x0), 0, 4) = iVar11;
        GhidraSub((void *)&(local_80.pad_0x0), 4, 4) = iVar15;
        CachedBitmapSource__CopyPixels
                  (pCVar14,pRVar17,_Dst_00,*(int *)&self->field_0x20 * uVar16,uVar16);
      }
      uVar16 = (uint)pRVar17;
      if (((*(char *)((longlong)&self->field_0x60 + 1) == '\0') ||
          (*(char *)&self->field_0x60 != '\0')) || (iVar2 = *(int *)&self->field_0x28, iVar2 == 1))
      goto LAB_180069457;
      if (iVar2 == 4) {
        pRVar17 = (RectT__ImagingEngine_IntegerTypes *)
                  (ulonglong)(*(int *)((longlong)&self->field_0x18 + 4) - uVar13);
        for (uVar16 = 0; uVar16 < uVar19; uVar16 = uVar16 + 1) {
          for (uVar12 = 0; uVar12 < uVar13; uVar12 = uVar12 + 1) {
            if (_Dst_00[3] != 0xff) goto LAB_18006944c;
            _Dst_00 = _Dst_00 + 4;
          }
          _Dst_00 = _Dst_00 + (longlong)pRVar17 * 4;
        }
      }
      else if (iVar2 == 8) {
        pRVar17 = (RectT__ImagingEngine_IntegerTypes *)
                  (ulonglong)(*(int *)((longlong)&self->field_0x18 + 4) - uVar13);
        for (uVar16 = 0; uVar16 < uVar19; uVar16 = uVar16 + 1) {
          for (uVar12 = 0; uVar12 < uVar13; uVar12 = uVar12 + 1) {
            if (*(short *)(_Dst_00 + 6) != -1) goto LAB_18006944c;
            _Dst_00 = _Dst_00 + 8;
          }
          _Dst_00 = _Dst_00 + (longlong)pRVar17 * 8;
        }
      }
      else {
        if (iVar2 != 0x10) {
          Base__PtrRef__ImagingEngine_MemoryManager__dtor_PtrRef__ImagingEngine_MemoryManager
                    ((PtrRef__ImagingEngine_MemoryManager *)&local_b8);
          goto LAB_180069518;
        }
        pRVar17 = (RectT__ImagingEngine_IntegerTypes *)
                  (ulonglong)(*(int *)((longlong)&self->field_0x18 + 4) - uVar13);
        for (uVar16 = 0; uVar16 < uVar19; uVar16 = uVar16 + 1) {
          for (uVar12 = 0; uVar12 < uVar13; uVar12 = uVar12 + 1) {
            if (*(float *)(_Dst_00 + 0xc) != 1.0) goto LAB_18006944c;
            _Dst_00 = _Dst_00 + 0x10;
          }
          _Dst_00 = _Dst_00 + (longlong)pRVar17 * 0x10;
        }
      }
      uVar7 = 0;
      goto LAB_180069453;
    }
    if (0x27fffff < local_a4) {
      uVar12 = 1;
      uVar22 = uVar20;
      uVar13 = ImageLevelInfo__GetLevelCount((ImageLevelInfo *)&self->field_0x10);
      uVar16 = (uint)uVar21;
      uVar23 = uVar4;
      uVar19 = uVar9;
      if (uVar16 < uVar13) {
        do {
          uVar16 = (uint)uVar21;
          uVar22 = (uint)pRVar18;
          if (((byte)((byte)uVar21 & (byte)pRVar18) == 0) && (uVar22 != uVar19 - 1)) break;
          InterpolateTiles(self,uVar22,(uint)uVar23,uVar12);
          uVar23 = (ulonglong)((uint)uVar23 + 1 >> 1);
          uVar19 = uVar19 + 1 >> 1;
          uVar21 = 1;
          uVar12 = uVar12 + 1;
          uVar13 = ImageLevelInfo__GetLevelCount((ImageLevelInfo *)&self->field_0x10);
          uVar16 = (uint)uVar21;
          pRVar17 = pRVar18;
          pRVar18 = (RectT__ImagingEngine_IntegerTypes *)(ulonglong)(uVar22 >> 1);
        } while (uVar12 < uVar13);
        uVar22 = uVar20;
      }
      uVar20 = uVar22;
    }
    pRVar18 = (RectT__ImagingEngine_IntegerTypes *)(ulonglong)(uVar20 + uVar16);
    uVar10 = uVar10 + 100;
  } while( true );
LAB_18006944c:
  uVar7 = 1;
LAB_180069453:
  *(undefined1 *)&self->field_0x60 = uVar7;
LAB_180069457:
  Base__PtrRef__ImagingEngine_MemoryManager__dtor_PtrRef__ImagingEngine_MemoryManager
            ((PtrRef__ImagingEngine_MemoryManager *)&local_b8);
  uVar22 = uVar22 + 1;
  goto LAB_1800691df;
}

