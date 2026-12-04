// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::LargeMultiResImage
#include "../types.h"

// ==========================================================================
// ImagingEngine::LargeMultiResImage::LargeMultiResImage
// Address: 180067ed8   Size: 188 bytes
// Mangled: ??0LargeMultiResImage@ImagingEngine@@QEAA@PEBXIIW4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine::LargeMultiResImage::LargeMultiResImage(void const *
   __ptr64,unsigned int,unsigned int,enum API::IImageBuffer::PixelFormat) __ptr64 */

LargeMultiResImage * __thiscall
ImagingEngine::LargeMultiResImage::LargeMultiResImage
          (LargeMultiResImage *this,void *param_1,uint param_2,uint param_3,PixelFormat param_4)

{
  undefined1 in_stack_ffffffffffffffd8;
  void *local_18;
  undefined8 local_10;
  
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable_;
  ImageInfoCached::ImageInfoCached((ImageInfoCached *)&this->field_0x10,param_2,param_3,param_4);
  this->field_0x30 = 0;
  ATL::CCriticalSection::CCriticalSection((CCriticalSection *)&this->field_0x38);
  this->field_0x80 = 0;
  *(undefined4 *)&this->field_0x68 = 0;
  this->field_0x70 = 0;
  *(undefined4 *)&this->field_0x78 = 0;
  Init(this,param_2,param_3,param_4,(bool)in_stack_ffffffffffffffd8);
  local_10 = 0;
  local_18 = param_1;
  TransferBitsToMemoryCache
            (this,(BitSource *)&local_18,param_2,param_3,(IProgressCallbackNative *)0x0);
  return this;
}

// ==========================================================================
// ImagingEngine::LargeMultiResImage::LargeMultiResImage
// Address: 180067f9c   Size: 104 bytes
// Mangled: ??0LargeMultiResImage@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::LargeMultiResImage::LargeMultiResImage(void) __ptr64 */

LargeMultiResImage * __thiscall
ImagingEngine::LargeMultiResImage::LargeMultiResImage(LargeMultiResImage *this)

{
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable_;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)((longlong)&this->field_0x10 + 4) = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((longlong)&this->field_0x18 + 4) = 0x80;
  *(undefined4 *)&this->field_0x20 = 0x80;
  *(undefined4 *)((longlong)&this->field_0x20 + 4) = 7;
  *(undefined4 *)&this->field_0x28 = 4;
  this->field_0x30 = 0;
  ATL::CCriticalSection::CCriticalSection((CCriticalSection *)&this->field_0x38);
  this->field_0x80 = 0;
  *(undefined4 *)&this->field_0x68 = 0;
  this->field_0x70 = 0;
  *(undefined4 *)&this->field_0x78 = 0;
  return this;
}

// ==========================================================================
// ImagingEngine::LargeMultiResImage::~LargeMultiResImage
// Address: 180068060   Size: 69 bytes
// Mangled: ??1LargeMultiResImage@ImagingEngine@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ImagingEngine::LargeMultiResImage::~LargeMultiResImage(void) __ptr64 */

void __thiscall ImagingEngine::LargeMultiResImage::~LargeMultiResImage(LargeMultiResImage *this)

{
  Base::PtrArray<ImagingEngine::PixelARGB8>::~PtrArray<ImagingEngine::PixelARGB8>
            ((PtrArray<ImagingEngine::PixelARGB8> *)&this->field_0x80);
  DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x38);
  if ((RefCountBaseMultiThreaded *)this->field_0x30 != (RefCountBaseMultiThreaded *)0x0) {
    Base::RefCountBaseMultiThreaded::BaseRelease((RefCountBaseMultiThreaded *)this->field_0x30);
    this->field_0x30 = 0;
  }
  *(undefined ***)this->pad_0x0 = &Base::RefCountBase::_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::LargeMultiResImage::`vector_deleting_destructor'
// Address: 1800680f0   Size: 52 bytes
// Mangled: ??_ELargeMultiResImage@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine::LargeMultiResImage::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::LargeMultiResImage::_vector_deleting_destructor_
          (LargeMultiResImage *this,uint param_1)

{
  ~LargeMultiResImage(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x88);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::LargeMultiResImage::GetBits
// Address: 1800682d4   Size: 693 bytes
// Mangled: ?GetBits@LargeMultiResImage@ImagingEngine@@QEAAXPEAXIIAEBUtagRECT@@I1W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::LargeMultiResImage::GetBits(void * __ptr64,unsigned
   int,unsigned int,struct tagRECT const & __ptr64,unsigned int,struct tagRECT const & __ptr64,enum
   API::IImageBuffer::PixelFormat) __ptr64 */

void __thiscall
ImagingEngine::LargeMultiResImage::GetBits
          (LargeMultiResImage *this,void *param_1,uint param_2,uint param_3,tagRECT *param_4,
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
  undefined1 local_78 [8];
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
  this_00 = (int *)&this->field_0x10;
  uVar2 = ImageLevelInfo::GetLevelCount((ImageLevelInfo *)this_00);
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
  local_b0.bottom = (uint)(*(int *)((longlong)&this->field_0x10 + 4) + -1 + iVar8) >> (bVar5 & 0x1f)
  ;
  if (local_b0.bottom == 0) {
    local_b0.bottom = 1;
  }
  RectT<ImagingEngine::IntegerTypes>::Intersect
            ((RectT<ImagingEngine::IntegerTypes> *)&local_88,&local_b0);
  TileIterator::TileIterator((TileIterator *)local_78,this,&local_88,param_5);
  local_a0 = (MemoryMappedFilePointer *)0x0;
  iVar8 = *(int *)&this->field_0x28;
  iVar1 = *(int *)(&DAT_18019c4f0 + (longlong)(int)param_7 * 4);
  uVar2 = iVar8 * *(int *)((longlong)&this->field_0x18 + 4);
  cVar6 = local_54;
  iVar11 = local_6c;
  iVar7 = local_70;
  do {
    if (cVar6 != '\0') {
      Base::PtrRef<ImagingEngine::MemoryManager>::~PtrRef<ImagingEngine::MemoryManager>
                ((PtrRef<ImagingEngine::MemoryManager> *)&local_a0);
      return;
    }
    local_50.left = iVar7 * *(int *)((longlong)local_78 + 0x1c);
    local_50.top = iVar11 * *(int *)((longlong)local_78 + 0x20);
    local_90 = iVar7 + 1;
    local_50.right = local_90 * *(int *)((longlong)local_78 + 0x1c);
    local_8c = iVar11 + 1;
    local_50.bottom = local_8c * *(int *)((longlong)local_78 + 0x20);
    ImageSkeleton::GetTile
              (*(ImageSkeleton **)((longlong)local_78 + 0x30),(TileRef *)&local_70,&local_a0,false);
    lVar9 = local_a0->field_0x10;
    RectT<ImagingEngine::IntegerTypes>::Intersect(&local_b0,&local_50);
    uVar10 = local_b0.top;
    _Src = (void *)((ulonglong)
                    (((uint)local_b0.left % *(uint *)((longlong)&this->field_0x18 + 4)) * iVar8) +
                   lVar9 + (ulonglong)(((uint)local_b0.top % *(uint *)&this->field_0x20) * uVar2));
    _Dst = (void *)((longlong)param_1 +
                   (ulonglong)((local_b0.top - param_4->top) * param_3) +
                   (ulonglong)(uint)((local_b0.left - param_4->left) * iVar1));
    iVar3 = RectT<ImagingEngine::IntegerTypes>::Width
                      ((RectT<ImagingEngine::IntegerTypes> *)&local_b0);
    uVar4 = iVar3 * iVar1;
    iVar3 = RectT<ImagingEngine::IntegerTypes>::Width
                      ((RectT<ImagingEngine::IntegerTypes> *)&local_b0);
    local_98 = iVar3 * iVar8;
    local_40 = (void *)(((ulonglong)param_2 - (ulonglong)uVar4) + (longlong)param_1);
    local_94 = *(PixelFormat *)&this->field_0x18;
    if ((int)uVar10 < local_b0.bottom) {
      do {
        if (local_40 < _Dst) break;
        if (param_7 == local_94) {
          memcpy(_Dst,_Src,(ulonglong)local_98);
        }
        else {
          ConvertPixelRun(*(PixelFormat *)&this->field_0x18,param_7,_Src,(uint)lVar9,_Dst,uVar4);
        }
        _Src = (void *)((longlong)_Src + (ulonglong)uVar2);
        _Dst = (void *)((longlong)_Dst + (ulonglong)param_3);
        uVar10 = uVar10 + 1;
      } while ((int)uVar10 < local_b0.bottom);
      iVar11 = local_6c;
      iVar7 = local_70;
    }
    if ((iVar7 == local_5c + -1) && (iVar11 == local_58 + -1)) {
      cVar6 = '\x01';
    }
    else {
      iVar7 = local_90;
      if (local_90 == local_5c) {
        local_6c = local_8c;
        iVar11 = local_8c;
        iVar7 = local_64;
      }
      cVar6 = '\0';
      local_70 = iVar7;
    }
    local_54 = cVar6;
    Base::PtrRef<ImagingEngine::MemoryManager>::~PtrRef<ImagingEngine::MemoryManager>
              ((PtrRef<ImagingEngine::MemoryManager> *)&local_a0);
  } while( true );
}

// ==========================================================================
// ImagingEngine::LargeMultiResImage::Init
// Address: 180068590   Size: 226 bytes
// Mangled: ?Init@LargeMultiResImage@ImagingEngine@@AEAAXIIW4PixelFormat@IImageBuffer@API@@_N@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::LargeMultiResImage::Init(unsigned int,unsigned int,enum
   API::IImageBuffer::PixelFormat,bool) __ptr64 */

void __thiscall
ImagingEngine::LargeMultiResImage::Init
          (LargeMultiResImage *this,uint param_1,uint param_2,PixelFormat param_3,bool param_4)

{
  undefined8 *puVar1;
  ImageInfoCached local_40;
  
  *(undefined2 *)&this->field_0x60 = 0x100;
  ImageInfoCached::ImageInfoCached(&local_40,param_1,param_2,param_3);
  *(undefined4 *)&this->field_0x10 = local_40.pad_0x0._0_4_;
  *(undefined4 *)((longlong)&this->field_0x10 + 4) = local_40.pad_0x0._4_4_;
  *(undefined4 *)&this->field_0x18 = (undefined4)local_40.field_0x8;
  *(undefined4 *)((longlong)&this->field_0x18 + 4) = local_40.field_0x8._4_4_;
  this->field_0x20 = local_40.field_0x10;
  *(undefined4 *)&this->field_0x28 = (undefined4)local_40.field_0x18;
  puVar1 = BasePrivate::New(0x68,true);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)0x0;
  }
  else {
    ATL::CCriticalSection::CCriticalSection((CCriticalSection *)(puVar1 + 2));
    *(undefined4 *)(puVar1 + 1) = 0;
    *puVar1 = &ImageSkeleton::_vftable_;
    ImageInfoCached::ImageInfoCached((ImageInfoCached *)(puVar1 + 7),param_1,param_2,param_3);
    puVar1[0xb] = (ImageTileCache *)0x0;
    ImageTileCache::Create(param_1,param_2,param_3,(ImageTileCache **)(puVar1 + 0xb));
  }
  if (puVar1 != (undefined8 *)0x0) {
    LOCK();
    *(int *)(puVar1 + 1) = *(int *)(puVar1 + 1) + 1;
    UNLOCK();
  }
  if ((RefCountBaseMultiThreaded *)this->field_0x30 != (RefCountBaseMultiThreaded *)0x0) {
    Base::RefCountBaseMultiThreaded::BaseRelease((RefCountBaseMultiThreaded *)this->field_0x30);
  }
  this->field_0x30 = puVar1;
  return;
}

// ==========================================================================
// ImagingEngine::LargeMultiResImage::InterpolateTiles
// Address: 18006867c   Size: 103 bytes
// Mangled: ?InterpolateTiles@LargeMultiResImage@ImagingEngine@@AEAAXIII@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::LargeMultiResImage::InterpolateTiles(unsigned int,unsigned
   int,unsigned int) __ptr64 */

void __thiscall
ImagingEngine::LargeMultiResImage::InterpolateTiles
          (LargeMultiResImage *this,uint param_1,uint param_2,uint param_3)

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
    local_18 = param_3;
    do {
      local_28 = (MemoryMappedFilePointer *)0x0;
      local_20 = uVar1;
      ImageSkeleton::GetTile((ImageSkeleton *)this->field_0x30,(TileRef *)&local_20,&local_28,false)
      ;
      Base::PtrRef<ImagingEngine::MemoryManager>::~PtrRef<ImagingEngine::MemoryManager>
                ((PtrRef<ImagingEngine::MemoryManager> *)&local_28);
      uVar1 = uVar1 + 1;
    } while (uVar1 < uVar2);
  }
  return;
}

// ==========================================================================
// ImagingEngine::LargeMultiResImage::LoadColorProfile
// Address: 1800686ec   Size: 1418 bytes
// Mangled: ?LoadColorProfile@LargeMultiResImage@ImagingEngine@@AEAAXPEAUIWICBitmapFrameDecode@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::LargeMultiResImage::LoadColorProfile(struct
   IWICBitmapFrameDecode * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::LargeMultiResImage::LoadColorProfile
          (LargeMultiResImage *this,IWICBitmapFrameDecode *param_1)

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
  undefined1 auStackY_2b8 [32];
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
  *(undefined4 *)&this->field_0x68 = 0;
  this->field_0x70 = 0;
  *(undefined4 *)&this->field_0x78 = 0;
  local_250 = this;
  if ((void *)this->field_0x80 != (void *)0x0) {
    BasePrivate::Delete((void *)this->field_0x80);
    this->field_0x80 = 0;
  }
  if (param_1 == (IWICBitmapFrameDecode *)0x0) {
    return;
  }
  local_278 = (longlong *)0x0;
  local_270[0] = 0;
  iVar4 = (**(code **)(*(longlong *)param_1 + 0x48))(param_1,0,0,local_270);
  if (iVar4 == 0) {
    if (local_270[0] == 0) {
      if ((*(int *)&this->field_0x18 - 1U & 0xfffffffd) == 0) {
        local_250 = (LargeMultiResImage *)&DAT_52006300730077;
        uStack_248 = 0x63002e00420047;
        local_280 = (longlong *)0x70006d0064;
        puVar5 = BasePrivate::New(0x18,true);
        puVar8 = (undefined8 *)this->field_0x80;
        if (puVar8 != puVar5) {
          if (puVar8 != (undefined8 *)0x0) {
            BasePrivate::Delete(puVar8);
          }
          this->field_0x80 = puVar5;
          puVar8 = puVar5;
        }
        *puVar8 = local_250;
        puVar8[1] = uStack_248;
        puVar8[2] = local_280;
        this->field_0x70 = this->field_0x80;
        *(undefined4 *)&this->field_0x78 = 0x18;
        *(undefined4 *)&this->field_0x68 = 1;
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
        Base::Throw(iVar4);
      }
      local_268 = local_278;
      iVar4 = (**(code **)(*(longlong *)param_1 + 0x48))(param_1,1,&local_268,local_270);
      if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar4);
      }
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)&local_280);
    }
  }
  if (local_278 == (longlong *)0x0) goto LAB_180068c60;
  local_268 = (longlong *)((ulonglong)local_268 & 0xffffffff00000000);
  iVar4 = (**(code **)(*local_278 + 0x30))(local_278,&local_268);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar4);
  }
  if ((int)local_268 == 0) goto LAB_180068c60;
  bVar1 = false;
  bVar2 = false;
  if ((int)local_268 == 2) {
    local_288[0] = 0;
    iVar4 = (**(code **)(*local_278 + 0x40))(local_278,local_288);
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar4);
    }
    if (local_288[0] == 1) {
      local_260._0_2_ = L's';
      local_260._2_2_ = L'R';
      local_260._4_2_ = L'G';
      local_260._6_2_ = L'B';
      builtin_wcsncpy(awStack_258,L" Col",4);
      builtin_wcsncpy(local_230,L"or Space Profile",0x10);
      local_280 = (longlong *)0x4d00430049002e;
      pwVar6 = BasePrivate::New(0x3a,true);
      pwVar9 = (wchar_t *)this->field_0x80;
      if (pwVar9 != pwVar6) {
        if (pwVar9 != (wchar_t *)0x0) {
          BasePrivate::Delete(pwVar9);
        }
        this->field_0x80 = pwVar6;
        pwVar9 = pwVar6;
      }
      *(longlong *)pwVar9 = local_260;
      *(wchar_t (*) [4])(pwVar9 + 4) = awStack_258;
      *(undefined8 *)(pwVar9 + 8) = local_230._0_8_;
      *(undefined8 *)(pwVar9 + 0xc) = local_230._8_8_;
      *(undefined8 *)(pwVar9 + 0x10) = local_230._16_8_;
      *(undefined8 *)(pwVar9 + 0x14) = local_230._24_8_;
      *(longlong **)(pwVar9 + 0x18) = local_280;
      pwVar9[0x1c] = L'\0';
      this->field_0x70 = this->field_0x80;
      *(undefined4 *)&this->field_0x78 = 0x3a;
      *(undefined4 *)&this->field_0x68 = 1;
      bVar1 = true;
    }
    if (local_288[0] == 2) {
      builtin_wcsncpy(local_48,L"AdobeRGB1998.icc",0x11);
      Base::String::String((String *)&local_280,(ushort *)local_48);
      ColorProfile::EnsureColorDirectory((String *)&local_260);
      lVar3 = local_260;
      iVar4 = _o__waccess(local_260,0);
      if (iVar4 == 0) {
        pwVar6 = BasePrivate::New(0x22,true);
        pwVar9 = (wchar_t *)this->field_0x80;
        if (pwVar9 != pwVar6) {
          if (pwVar9 != (wchar_t *)0x0) {
            BasePrivate::Delete(pwVar9);
          }
          this->field_0x80 = pwVar6;
          pwVar9 = pwVar6;
        }
        *(undefined8 *)pwVar9 = local_48._0_8_;
        *(undefined8 *)(pwVar9 + 4) = local_48._8_8_;
        *(undefined8 *)(pwVar9 + 8) = local_48._16_8_;
        *(undefined8 *)(pwVar9 + 0xc) = local_48._24_8_;
        pwVar9[0x10] = local_48[0x10];
        this->field_0x70 = this->field_0x80;
        *(undefined4 *)&this->field_0x78 = 0x22;
        *(undefined4 *)&this->field_0x68 = 1;
        bVar1 = true;
        bVar2 = true;
      }
      ATL::CStringData::Release((CStringData *)(lVar3 + -0x18));
      ATL::CStringData::Release((CStringData *)(local_280 + -3));
    }
    if (!bVar1) goto LAB_180068b2d;
  }
  else {
LAB_180068b2d:
    local_288[0] = 0;
    iVar4 = (**(code **)(*local_278 + 0x38))(local_278,0,0,local_288);
    if (iVar4 != 0) {
      local_288[0] = 0;
    }
    if (local_288[0] != 0) {
      local_280 = (longlong *)((ulonglong)local_280 & 0xffffffff00000000);
      pvVar7 = BasePrivate::New((ulonglong)local_288[0],true);
      pvVar10 = (void *)this->field_0x80;
      if (pvVar10 != pvVar7) {
        if (pvVar10 != (void *)0x0) {
          BasePrivate::Delete(pvVar10);
        }
        this->field_0x80 = pvVar7;
        pvVar10 = pvVar7;
      }
      iVar4 = (**(code **)(*local_278 + 0x38))(local_278,local_288[0],pvVar10,&local_280);
      if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar4);
      }
      *(undefined4 *)&this->field_0x68 = 2;
      this->field_0x70 = this->field_0x80;
      *(undefined4 *)&this->field_0x78 = local_280._0_4_;
      bVar2 = true;
    }
  }
  if (bVar2) {
    ColorProfile::ColorProfile(&local_208);
    ColorProfile::LoadColorProfile(&local_208,(tagPROFILE *)&this->field_0x68,false);
    if (local_208.field_0x130._4_4_ != 0x52474220) {
      *(undefined4 *)&this->field_0x68 = 0;
      this->field_0x70 = 0;
      *(undefined4 *)&this->field_0x78 = 0;
      if ((void *)this->field_0x80 != (void *)0x0) {
        BasePrivate::Delete((void *)this->field_0x80);
        this->field_0x80 = 0;
      }
    }
    ColorProfile::~ColorProfile(&local_208);
  }
LAB_180068c60:
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&local_278);
  return;
}

// ==========================================================================
// ImagingEngine::LargeMultiResImage::LoadFromBitmapSource
// Address: 180068c9c   Size: 490 bytes
// Mangled: ?LoadFromBitmapSource@LargeMultiResImage@ImagingEngine@@QEAAXPEAUIWICBitmapSource@@PEAUIWICBitmapFrameDecode@@PEAUIProgressCallbackNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine::LargeMultiResImage::LoadFromBitmapSource(struct
   IWICBitmapSource * __ptr64,struct IWICBitmapFrameDecode * __ptr64,struct
   ImagingEngine::IProgressCallbackNative * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::LargeMultiResImage::LoadFromBitmapSource
          (LargeMultiResImage *this,IWICBitmapSource *param_1,IWICBitmapFrameDecode *param_2,
          IProgressCallbackNative *param_3)

{
  bool bVar1;
  int iVar2;
  PixelFormat PVar3;
  longlong lVar4;
  undefined1 auStackY_b8 [32];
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
    Base::Throw(iVar2);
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
  PVar3 = WindowsCodecHelpers::GetEnginePixelFormatSupportedFromWICPixelFormat(&local_40);
  WindowsCodecHelpers::GetWICPixelFormatFromEnginePixelFormat(&local_50,PVar3);
  local_70 = (IWICBitmapSource *)0x0;
  lVar4 = local_50._0_8_ - local_40._0_8_;
  if (lVar4 == 0) {
    lVar4 = (longlong)local_50.Data4 - (longlong)local_40.Data4;
  }
  if (lVar4 != 0) {
    local_68 = (longlong *)0x0;
    CoCreateInstance((IID *)&CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                     (IID *)&_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,&local_68);
    iVar2 = (**(code **)(*local_68 + 0x50))(local_68,&local_70);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    in_stack_ffffffffffffff68 = 0;
    iVar2 = (**(code **)(*(longlong *)local_70 + 0x40))(local_70,param_1,&local_50,0);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_68);
    local_60 = local_70;
    if (local_70 != (IWICBitmapSource *)0x0) goto LAB_180068ddc;
  }
  local_60 = param_1;
LAB_180068ddc:
  local_68 = (longlong *)0x0;
  local_74 = 0;
  local_78 = 0;
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1,&local_74,&local_78);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  PVar3 = WindowsCodecHelpers::GetEnginePixelFormatSupportedFromWICPixelFormat(&local_50);
  Init(this,local_74,local_78,PVar3,(bool)in_stack_ffffffffffffff68);
  PixelFormatInfo::PixelFormatInfo(local_58,&local_40);
  bVar1 = PixelFormatInfo::SupportsAlpha(local_58);
  *(bool *)((longlong)&this->field_0x60 + 1) = bVar1;
  TransferBitsToMemoryCache
            (this,(BitSource *)&local_68,*(uint *)&this->field_0x10,
             *(uint *)((longlong)&this->field_0x10 + 4),param_3);
  LoadColorProfile(this,param_2);
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)local_58);
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&local_70);
  return;
}

// ==========================================================================
// ImagingEngine::LargeMultiResImage::LoadFromFile
// Address: 180068ea8   Size: 464 bytes
// Mangled: ?LoadFromFile@LargeMultiResImage@ImagingEngine@@QEAAXPEBGPEAUIProgressCallbackNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::LargeMultiResImage::LoadFromFile(unsigned short const *
   __ptr64,struct ImagingEngine::IProgressCallbackNative * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::LargeMultiResImage::LoadFromFile
          (LargeMultiResImage *this,ushort *param_1,IProgressCallbackNative *param_2)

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
    Base::Throw(HVar3);
  }
  iVar4 = (**(code **)(*(longlong *)local_30 + 0x18))
                    (local_30,param_1,0,0x80000000,(ulonglong)ppv & 0xffffffff00000000,&local_40);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar4);
  }
  local_res20[0] = 0;
  iVar4 = (**(code **)(*(longlong *)local_40 + 0x60))(local_40,local_res20);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar4);
  }
  local_38 = (IWICBitmapSource *)0x0;
  iVar4 = (**(code **)(*(longlong *)local_40 + 0x68))(local_40,0,&local_38);
  pIVar1 = local_30;
  pIVar6 = local_38;
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar4);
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
      (**(code **)(*(longlong *)local_28[0] + 0x10))();
      pIVar6 = local_48;
    }
    if (lVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar5);
    }
  }
  else {
    local_48 = pIVar6;
    (**(code **)(*(longlong *)pIVar6 + 8))(pIVar6);
  }
  LoadFromBitmapSource(this,pIVar6,(IWICBitmapFrameDecode *)local_38,param_2);
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&local_48);
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&local_38);
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&local_40);
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&local_30);
  return;
}

// ==========================================================================
// ImagingEngine::LargeMultiResImage::TransferBitsToMemoryCache
// Address: 1800690a0   Size: 1171 bytes
// Mangled: ?TransferBitsToMemoryCache@LargeMultiResImage@ImagingEngine@@AEAAXPEBVBitSource@2@IIPEAUIProgressCallbackNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine::LargeMultiResImage::TransferBitsToMemoryCache(class
   ImagingEngine::BitSource const * __ptr64,unsigned int,unsigned int,struct
   ImagingEngine::IProgressCallbackNative * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::LargeMultiResImage::TransferBitsToMemoryCache
          (LargeMultiResImage *this,BitSource *param_1,uint param_2,uint param_3,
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
  RectT<ImagingEngine::IntegerTypes> *pRVar17;
  RectT<ImagingEngine::IntegerTypes> *pRVar18;
  uchar *_Dst;
  uint uVar19;
  LPCRITICAL_SECTION lpCriticalSection;
  RectT<ImagingEngine::IntegerTypes> *_Src;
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
  RectT<ImagingEngine::IntegerTypes> local_80;
  CachedBitmapSource *local_70;
  LPCRITICAL_SECTION local_60;
  undefined1 local_58;
  
  uVar10 = *(uint *)((longlong)&this->field_0x18 + 4);
  uVar4 = (ulonglong)((param_2 - 1) + uVar10) / (ulonglong)uVar10;
  uVar8 = (uint)uVar4;
  uVar16 = *(uint *)&this->field_0x20;
  uVar5 = (ulonglong)((param_3 - 1) + uVar16) / (ulonglong)uVar16;
  uVar9 = (uint)uVar5;
  local_b0 = uVar16 * uVar10 * *(int *)&this->field_0x28;
  local_a0 = (CachedBitmapSource *)0x0;
  local_70 = (CachedBitmapSource *)0x0;
  if (*(longlong *)(param_1 + 8) != 0) {
    local_98 = BasePrivate::New(0x48,true);
    pCVar14 = (CachedBitmapSource *)0x0;
    if (local_98 != (CachedBitmapSource *)0x0) {
      pCVar14 = (CachedBitmapSource *)
                CachedBitmapSource::CachedBitmapSource
                          (local_98,*(IWICBitmapSource **)(param_1 + 8),
                           (ImageLevelInfo *)&this->field_0x10);
    }
    local_70 = (CachedBitmapSource *)0x0;
    if (pCVar14 != (CachedBitmapSource *)0x0) {
      local_70 = pCVar14;
    }
  }
  iVar1 = *(int *)&this->field_0x28;
  local_ac = *(int *)&this->field_0x10 * iVar1;
  pRVar17 = (RectT<ImagingEngine::IntegerTypes> *)(ulonglong)local_ac;
  local_a8 = iVar1 * *(int *)((longlong)&this->field_0x18 + 4);
  local_a4 = *(int *)&this->field_0x10 * *(int *)((longlong)&this->field_0x10 + 4);
  pRVar18 = (RectT<ImagingEngine::IntegerTypes> *)0x0;
  uVar10 = 0;
  pCVar14 = local_70;
  local_a0 = local_70;
  do {
    uVar16 = (uint)pRVar17;
    uVar20 = (uint)pRVar18;
    if (uVar9 <= uVar20) {
      *(undefined1 *)(this->field_0x30 + 0x60) = *(undefined1 *)&this->field_0x60;
LAB_180069518:
      if (pCVar14 != (CachedBitmapSource *)0x0) {
        CachedBitmapSource::_scalar_deleting_destructor_(pCVar14,uVar16);
      }
      return;
    }
    pRVar17 = (RectT<ImagingEngine::IntegerTypes> *)(uVar10 / uVar5);
    if ((param_4 != (IProgressCallbackNative *)0x0) &&
       (cVar6 = (**(code **)(*(longlong *)param_4 + 0x20))(param_4), cVar6 == '\0')) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eafffe);
    }
    bVar26 = false;
    uVar19 = *(uint *)&this->field_0x20;
    if (uVar20 == uVar9 - 1) {
      pRVar17 = (RectT<ImagingEngine::IntegerTypes> *)
                ((ulonglong)*(uint *)((longlong)&this->field_0x10 + 4) % (ulonglong)uVar19);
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
      lVar3 = this->field_0x30;
      lpCriticalSection = (LPCRITICAL_SECTION)(-(ulonglong)(lVar3 != 0) & lVar3 + 0x10U);
      local_90 = uVar22;
      local_8c = uVar20;
      local_60 = lpCriticalSection;
      EnterCriticalSection(lpCriticalSection);
      local_58 = 1;
      ImageTileCache::GetNewTile(*(ImageTileCache **)(lVar3 + 0x58),(TileRef *)&local_90,&local_b8);
      LeaveCriticalSection(lpCriticalSection);
      local_58 = 0;
      _Dst_00 = (uchar *)local_b8->field_0x10;
      uVar13 = *(uint *)((longlong)&this->field_0x18 + 4);
      if (uVar22 == uVar8 - 1) {
        uVar16 = *(uint *)&this->field_0x10 % uVar13;
        if (uVar16 != 0) {
          bVar26 = true;
          uVar13 = uVar16;
        }
      }
      if (bVar26) {
        memset(_Dst_00,0,(ulonglong)local_b0);
      }
      iVar2 = *(int *)((longlong)&this->field_0x18 + 4);
      iVar11 = iVar2 * uVar22;
      iVar15 = *(int *)&this->field_0x20 * uVar20;
      if (*(longlong *)(param_1 + 8) == 0) {
        pRVar17 = (RectT<ImagingEngine::IntegerTypes> *)(ulonglong)local_ac;
        _Src = (RectT<ImagingEngine::IntegerTypes> *)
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
            _Src = (RectT<ImagingEngine::IntegerTypes> *)(_Src->pad_0x0 + uVar23);
            _Dst = _Dst + uVar24;
            uVar25 = uVar25 - 1;
          } while (uVar25 != 0);
          pCVar14 = local_a0;
        }
      }
      else {
        uVar16 = iVar2 * iVar1;
        local_80.field_0x8._0_4_ = iVar11 + uVar13;
        local_80.field_0x8._4_4_ = iVar15 + uVar19;
        pRVar17 = &local_80;
        local_80.pad_0x0._0_4_ = iVar11;
        local_80.pad_0x0._4_4_ = iVar15;
        CachedBitmapSource::CopyPixels
                  (pCVar14,pRVar17,_Dst_00,*(int *)&this->field_0x20 * uVar16,uVar16);
      }
      uVar16 = (uint)pRVar17;
      if (((*(char *)((longlong)&this->field_0x60 + 1) == '\0') ||
          (*(char *)&this->field_0x60 != '\0')) || (iVar2 = *(int *)&this->field_0x28, iVar2 == 1))
      goto LAB_180069457;
      if (iVar2 == 4) {
        pRVar17 = (RectT<ImagingEngine::IntegerTypes> *)
                  (ulonglong)(*(int *)((longlong)&this->field_0x18 + 4) - uVar13);
        for (uVar16 = 0; uVar16 < uVar19; uVar16 = uVar16 + 1) {
          for (uVar12 = 0; uVar12 < uVar13; uVar12 = uVar12 + 1) {
            if (_Dst_00[3] != 0xff) goto LAB_18006944c;
            _Dst_00 = _Dst_00 + 4;
          }
          _Dst_00 = _Dst_00 + (longlong)pRVar17 * 4;
        }
      }
      else if (iVar2 == 8) {
        pRVar17 = (RectT<ImagingEngine::IntegerTypes> *)
                  (ulonglong)(*(int *)((longlong)&this->field_0x18 + 4) - uVar13);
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
          Base::PtrRef<ImagingEngine::MemoryManager>::~PtrRef<ImagingEngine::MemoryManager>
                    ((PtrRef<ImagingEngine::MemoryManager> *)&local_b8);
          goto LAB_180069518;
        }
        pRVar17 = (RectT<ImagingEngine::IntegerTypes> *)
                  (ulonglong)(*(int *)((longlong)&this->field_0x18 + 4) - uVar13);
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
      uVar13 = ImageLevelInfo::GetLevelCount((ImageLevelInfo *)&this->field_0x10);
      uVar16 = (uint)uVar21;
      uVar23 = uVar4;
      uVar19 = uVar9;
      if (uVar16 < uVar13) {
        do {
          uVar16 = (uint)uVar21;
          uVar22 = (uint)pRVar18;
          if (((byte)((byte)uVar21 & (byte)pRVar18) == 0) && (uVar22 != uVar19 - 1)) break;
          InterpolateTiles(this,uVar22,(uint)uVar23,uVar12);
          uVar23 = (ulonglong)((uint)uVar23 + 1 >> 1);
          uVar19 = uVar19 + 1 >> 1;
          uVar21 = 1;
          uVar12 = uVar12 + 1;
          uVar13 = ImageLevelInfo::GetLevelCount((ImageLevelInfo *)&this->field_0x10);
          uVar16 = (uint)uVar21;
          pRVar17 = pRVar18;
          pRVar18 = (RectT<ImagingEngine::IntegerTypes> *)(ulonglong)(uVar22 >> 1);
        } while (uVar12 < uVar13);
        uVar22 = uVar20;
      }
      uVar20 = uVar22;
    }
    pRVar18 = (RectT<ImagingEngine::IntegerTypes> *)(ulonglong)(uVar20 + uVar16);
    uVar10 = uVar10 + 100;
  } while( true );
LAB_18006944c:
  uVar7 = 1;
LAB_180069453:
  *(undefined1 *)&this->field_0x60 = uVar7;
LAB_180069457:
  Base::PtrRef<ImagingEngine::MemoryManager>::~PtrRef<ImagingEngine::MemoryManager>
            ((PtrRef<ImagingEngine::MemoryManager> *)&local_b8);
  uVar22 = uVar22 + 1;
  goto LAB_1800691df;
}

