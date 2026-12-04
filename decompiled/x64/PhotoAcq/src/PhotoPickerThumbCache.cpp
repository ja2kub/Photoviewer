// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerThumbCache
#include "../types.h"

// ==========================================================================
// PhotoPickerThumbCache::~PhotoPickerThumbCache
// Address: 18003c278   Size: 121 bytes
// Mangled: ??1PhotoPickerThumbCache@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoPickerThumbCache::~PhotoPickerThumbCache(void) __ptr64 */

void __thiscall PhotoPickerThumbCache::~PhotoPickerThumbCache(PhotoPickerThumbCache *this)

{
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&this->field_0x160);
  VideoSprocketRenderer::~VideoSprocketRenderer((VideoSprocketRenderer *)&this->field_0x120);
  this->field_0x100 = &Gdiplus::Bitmap::_vftable_;
  GdipDisposeImage(this->field_0x108);
  Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
            ((Ptr<UserInputStringWindow> *)&this->field_0xd8);
  Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
            ((Ptr<UserInputStringWindow> *)&this->field_0xd0);
  ATL::
  CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
  ::RemoveAll((CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
               *)&this->field_0x78);
  ATL::
  CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
  ::RemoveAll((CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
               *)&this->field_0x30);
  ATL::
  CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
  ::RemoveAll((CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
               *)this);
  return;
}

// ==========================================================================
// PhotoPickerThumbCache::`scalar_deleting_destructor'
// Address: 18003c51c   Size: 36 bytes
// Mangled: ??_GPhotoPickerThumbCache@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl PhotoPickerThumbCache::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall
PhotoPickerThumbCache::_scalar_deleting_destructor_(PhotoPickerThumbCache *this,uint param_1)

{
  ~PhotoPickerThumbCache(this);
  operator_delete__(this,0x168);
  return this;
}

// ==========================================================================
// PhotoPickerThumbCache::PhotoPickerThumbCache
// Address: 180051184   Size: 206 bytes
// Mangled: ??0PhotoPickerThumbCache@@QEAA@PEAUIPhotoPickerClientCallback@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl PhotoPickerThumbCache::PhotoPickerThumbCache(struct IPhotoPickerClientCallback *
   __ptr64) __ptr64 */

PhotoPickerThumbCache * __thiscall
PhotoPickerThumbCache::PhotoPickerThumbCache
          (PhotoPickerThumbCache *this,IPhotoPickerClientCallback *param_1)

{
  IPhotoPickerClientCallback *pIVar1;
  int in_R8D;
  float fVar2;
  float fVar3;
  float fVar4;
  uint in_stack_fffffffffffffff0;
  
  *(undefined8 *)this->pad_0x0 = 0;
  this->field_0x8 = 0;
  this->field_0x10 = 0;
  this->field_0x18 = 0;
  this->field_0x20 = 0;
  *(undefined4 *)&this->field_0x28 = 10;
  fVar4 = 2.25;
  fVar2 = 0.25;
  fVar3 = 0.75;
  pIVar1 = param_1;
  ATL::CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::
  CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
            ((CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
              *)&this->field_0x30,(uint)param_1,0.75,0.25,2.25,in_stack_fffffffffffffff0);
  ATL::CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::
  CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
            ((CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
              *)&this->field_0x78,(uint)pIVar1,fVar3,fVar2,fVar4,in_stack_fffffffffffffff0);
  this->field_0xc0 = 0;
  this->field_0xc8 = 0;
  this->field_0xd0 = 0;
  this->field_0xd8 = 0;
  UIBase::StackThumbnailPainter::StackThumbnailPainter
            ((StackThumbnailPainter *)&this->field_0xe0,(int)pIVar1);
  VideoSprocketRenderer::VideoSprocketRenderer
            ((VideoSprocketRenderer *)&this->field_0x120,(int *)pIVar1,in_R8D);
  this->field_0x160 = param_1;
  if (param_1 != (IPhotoPickerClientCallback *)0x0) {
    (**(code **)(*(longlong *)param_1 + 8))(param_1);
  }
  return this;
}

// ==========================================================================
// PhotoPickerThumbCache::CacheBitmap
// Address: 18005125c   Size: 215 bytes
// Mangled: ?CacheBitmap@PhotoPickerThumbCache@@AEAAPEAU__POSITION@@PEAV?$Ptr@VBitmap@Gdiplus@@@Base@@K_N@Z
// ==========================================================================
/* private: struct __POSITION * __ptr64 __cdecl PhotoPickerThumbCache::CacheBitmap(class
   Base::Ptr<class Gdiplus::Bitmap> * __ptr64,unsigned long,bool) __ptr64 */

__POSITION * __thiscall
PhotoPickerThumbCache::CacheBitmap
          (PhotoPickerThumbCache *this,Ptr<Gdiplus::Bitmap> *param_1,ulong param_2,bool param_3)

{
  Image *this_00;
  uint uVar1;
  uint uVar2;
  __POSITION *p_Var3;
  __uint64 _Var4;
  ulong uVar5;
  undefined4 in_register_00000084;
  undefined8 local_18;
  ulong local_10;
  undefined1 local_c;
  
  this_00 = *(Image **)param_1;
  if (this_00 == (Image *)0x0) {
    p_Var3 = (__POSITION *)0x0;
  }
  else {
    local_18 = 0;
    local_10 = 0;
    local_c = 0;
    *(undefined8 *)param_1 = 0;
    uVar5 = param_2;
    Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)&local_18,(Bitmap *)this_00);
    local_10 = param_2;
    local_c = param_3;
    p_Var3 = (__POSITION *)
             ATL::
             CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
             ::NewNode((CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
                        *)this,(CacheEntry *)&local_18,(CNode *)CONCAT44(in_register_00000084,uVar5)
                       ,*(CNode **)this->pad_0x0);
    if (*(longlong *)this->pad_0x0 == 0) {
      this->field_0x8 = p_Var3;
    }
    else {
      *(__POSITION **)(*(longlong *)this->pad_0x0 + 8) = p_Var3;
    }
    *(__POSITION **)this->pad_0x0 = p_Var3;
    uVar1 = Gdiplus::Image::GetWidth(this_00);
    uVar2 = Gdiplus::Image::GetHeight(this_00);
    this->field_0xc8 = this->field_0xc8 + (ulonglong)(uVar1 * uVar2);
    _Var4 = GetMaxPixelsInCache(this);
    if (_Var4 < (ulonglong)this->field_0xc8) {
      ExpireOldBitmaps(this);
    }
    Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
              ((Ptr<UserInputStringWindow> *)&local_18);
  }
  return p_Var3;
}

// ==========================================================================
// PhotoPickerThumbCache::CacheItem
// Address: 18005133c   Size: 64 bytes
// Mangled: ?CacheItem@PhotoPickerThumbCache@@AEAAXKPEAV?$Ptr@VBitmap@Gdiplus@@@Base@@@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerThumbCache::CacheItem(unsigned long,class Base::Ptr<class
   Gdiplus::Bitmap> * __ptr64) __ptr64 */

void __thiscall
PhotoPickerThumbCache::CacheItem
          (PhotoPickerThumbCache *this,ulong param_1,Ptr<Gdiplus::Bitmap> *param_2)

{
  __POSITION *local_res8;
  
  local_res8 = CacheBitmap(this,param_2,param_1,false);
  ATL::
  CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
  ::SetAt((CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
           *)&this->field_0x30,param_1,&local_res8);
  return;
}

// ==========================================================================
// PhotoPickerThumbCache::ExpireOldBitmaps
// Address: 180051384   Size: 206 bytes
// Mangled: ?ExpireOldBitmaps@PhotoPickerThumbCache@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoPickerThumbCache::ExpireOldBitmaps(void) __ptr64 */

void __thiscall PhotoPickerThumbCache::ExpireOldBitmaps(PhotoPickerThumbCache *this)

{
  undefined8 *puVar1;
  __POSITION *p_Var2;
  Image *this_00;
  uint uVar3;
  uint uVar4;
  __uint64 _Var5;
  CacheEntry *pCVar6;
  longlong lVar7;
  PhotoPickerThumbCache *this_01;
  
  while( true ) {
    if ((ulonglong)this->field_0x10 < 2) {
      return;
    }
    puVar1 = &this->field_0xc8;
    this_01 = this;
    _Var5 = GetMaxPixelsInCache(this);
    if ((ulonglong)*puVar1 <= _Var5) break;
    p_Var2 = (__POSITION *)this->field_0x8;
    pCVar6 = ATL::
             CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
             ::GetAt((CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
                      *)this_01,p_Var2);
    ATL::
    CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
    ::RemoveKey((CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
                 *)(this->pad_0x38 +
                   ((ulonglong)(-(uint)(pCVar6[0xc] != (CacheEntry)0x0) & 0x48) - 8)),
                *(ulong *)(pCVar6 + 8));
    this_00 = *(Image **)pCVar6;
    uVar3 = Gdiplus::Image::GetWidth(this_00);
    uVar4 = Gdiplus::Image::GetHeight(this_00);
    if ((ulonglong)*puVar1 < (ulonglong)(uVar4 * uVar3)) {
      lVar7 = 0;
    }
    else {
      lVar7 = *puVar1 - (ulonglong)(uVar4 * uVar3);
    }
    *puVar1 = lVar7;
    ATL::
    CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
    ::RemoveAt((CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
                *)this,p_Var2);
  }
  return;
}

// ==========================================================================
// PhotoPickerThumbCache::GetMaxPixelsInCache
// Address: 180051480   Size: 191 bytes
// Mangled: ?GetMaxPixelsInCache@PhotoPickerThumbCache@@AEAA_KXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: unsigned __int64 __cdecl PhotoPickerThumbCache::GetMaxPixelsInCache(void) __ptr64 */

__uint64 __thiscall PhotoPickerThumbCache::GetMaxPixelsInCache(PhotoPickerThumbCache *this)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  BOOL BVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined1 auStack_98 [32];
  undefined8 *local_78;
  _MEMORYSTATUSEX local_58;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_98;
  puVar1 = &this->field_0xc0;
  if (*puVar1 == 0) {
    *puVar1 = 0x48000;
    local_78 = puVar1;
    memset(&local_58,0,0x40);
    local_58.dwLength = 0x40;
    BVar3 = GlobalMemoryStatusEx(&local_58);
    if (BVar3 == 0) {
      Base::ThrowLastError();
    }
    auVar2._8_8_ = 0;
    auVar2._0_8_ = local_58.ullTotalPhys * 0x28;
    lVar6 = SUB168(ZEXT816(0x47ae147ae147ae15) * auVar2,8);
    uVar5 = (local_58.ullTotalPhys * 0x28 - lVar6 >> 1) + lVar6 >> 8;
    uVar4 = *puVar1;
    if ((ulonglong)*puVar1 <= uVar5) {
      uVar4 = uVar5;
    }
    *puVar1 = uVar4;
  }
  return *puVar1;
}

// ==========================================================================
// PhotoPickerThumbCache::GetThumbnailForEvent
// Address: 18005154c   Size: 305 bytes
// Mangled: ?GetThumbnailForEvent@PhotoPickerThumbCache@@QEAAXK_NPEAPEAVBitmap@Gdiplus@@@Z
// ==========================================================================
/* public: void __cdecl PhotoPickerThumbCache::GetThumbnailForEvent(unsigned long,bool,class
   Gdiplus::Bitmap * __ptr64 * __ptr64) __ptr64 */

void __thiscall
PhotoPickerThumbCache::GetThumbnailForEvent
          (PhotoPickerThumbCache *this,ulong param_1,bool param_2,Bitmap **param_3)

{
  CNode *pCVar1;
  CacheEntry *pCVar2;
  Bitmap *pBVar3;
  CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
  *this_00;
  __POSITION *local_res8;
  uint local_res20 [2];
  Bitmap *local_48 [4];
  
  *param_3 = (Bitmap *)0x0;
  pBVar3 = (Bitmap *)0x0;
  local_res20[0] = 0;
  local_res8 = (__POSITION *)((ulonglong)local_res8 & 0xffffffff00000000);
  this_00 = (CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
             *)&this->field_0x78;
  pCVar1 = ATL::
           CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
           ::GetNode((CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
                      *)this_00,param_1,local_res20,(uint *)&local_res8,(CNode **)local_48);
  if (pCVar1 == (CNode *)0x0) {
    local_res20[0] = 0;
    local_res8 = (__POSITION *)((ulonglong)local_res8 & 0xffffffff00000000);
    GetFirstAndLastItemsInEvent
              ((IPhotoPickerClientCallback *)this->field_0x160,param_1,local_res20,
               (ulong *)&local_res8);
    local_48[0] = (Bitmap *)0x0;
    GetStackThumbnailBitmap
              (this,(StackThumbnailPainter *)&this->field_0xe0,local_res20[0],(ulong)local_res8,
               param_2,local_48);
    pBVar3 = local_48[0];
    local_res8 = CacheBitmap(this,(Ptr<Gdiplus::Bitmap> *)local_48,param_1,true);
    ATL::
    CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
    ::SetAt((CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
             *)&this->field_0x78,param_1,&local_res8);
    local_48[0] = (Bitmap *)0x0;
    Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
              ((Ptr<UserInputStringWindow> *)local_48);
  }
  else if (*(__POSITION **)(pCVar1 + 8) != (__POSITION *)0x0) {
    pCVar2 = ATL::
             CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
             ::GetAt(this_00,*(__POSITION **)(pCVar1 + 8));
    pBVar3 = *(Bitmap **)pCVar2;
  }
  if (pBVar3 != (Bitmap *)0x0) {
    pBVar3 = GdipUtil::CloneBitmap(pBVar3);
    *param_3 = pBVar3;
  }
  return;
}

// ==========================================================================
// PhotoPickerThumbCache::GetThumbnailForItem
// Address: 180051688   Size: 614 bytes
// Mangled: ?GetThumbnailForItem@PhotoPickerThumbCache@@QEAAXKW4RetrievalMode@1@PEAPEAVBitmap@Gdiplus@@PEAW4tagPHOTOPICKER_ITEM_TYPE@@PEA_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl PhotoPickerThumbCache::GetThumbnailForItem(unsigned long,enum
   PhotoPickerThumbCache::RetrievalMode,class Gdiplus::Bitmap * __ptr64 * __ptr64,enum
   tagPHOTOPICKER_ITEM_TYPE * __ptr64,bool * __ptr64) __ptr64 */

void __thiscall
PhotoPickerThumbCache::GetThumbnailForItem
          (PhotoPickerThumbCache *this,ulong param_1,RetrievalMode param_2,Bitmap **param_3,
          tagPHOTOPICKER_ITEM_TYPE *param_4,bool *param_5)

{
  PhotoPickerThumbCache *pPVar1;
  int iVar2;
  CNode *pCVar3;
  CacheEntry *pCVar4;
  Bitmap *pBVar5;
  CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
  *this_00;
  ulonglong uVar6;
  ushort *puVar7;
  Ptr<Gdiplus::Bitmap> *pPVar8;
  InterpolationMode IVar9;
  WTS_ALPHATYPE *pWVar10;
  PhotoPickerThumbCache *local_res8;
  ulong local_res10;
  undefined1 uVar11;
  CNode **ppCVar12;
  Bitmap **ppBVar13;
  tagPHOTOPICKER_ITEM_TYPE local_68;
  WTS_ALPHATYPE local_64;
  Bitmap *local_60;
  CNode *local_58;
  Bitmap *local_50;
  PhotoPickerThumbCache *local_48;
  
  *param_3 = (Bitmap *)0x0;
  *param_5 = false;
  pBVar5 = (Bitmap *)0x0;
  local_50 = (Bitmap *)0x0;
  *param_4 = 0;
  local_res8 = this;
  local_res10 = param_1;
  local_48 = this;
  (**(code **)(*(longlong *)this->field_0x160 + 0xe0))();
  this_00 = (CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
             *)&this->field_0x30;
  local_68 = 0;
  local_64 = 0;
  ppCVar12 = &local_58;
  pWVar10 = &local_64;
  pPVar8 = (Ptr<Gdiplus::Bitmap> *)&local_68;
  pCVar3 = ATL::
           CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
           ::GetNode((CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
                      *)this_00,param_1,(uint *)pPVar8,pWVar10,ppCVar12);
  uVar11 = SUB81(ppCVar12,0);
  IVar9 = (InterpolationMode)pWVar10;
  if (pCVar3 == (CNode *)0x0) {
    if (param_2 != 0) {
      local_68 = 0;
      iVar2 = (**(code **)(*(longlong *)this->field_0x160 + 0xe0))
                        ((longlong *)this->field_0x160,param_1,&local_68);
      if (iVar2 < 0) {
        local_68 = 0;
      }
      local_64 = 0;
      local_58 = (CNode *)0x0;
      pPVar8 = (Ptr<Gdiplus::Bitmap> *)(ulonglong)(param_2 == 1);
      uVar11 = SUB81(&local_64,0);
      IVar9 = (InterpolationMode)&local_58;
      iVar2 = (**(code **)(*(longlong *)this->field_0x160 + 0xf0))
                        ((longlong *)this->field_0x160,param_1);
      if (iVar2 < 0) {
        if (iVar2 != -0x7ffffff6) {
          local_res8 = (PhotoPickerThumbCache *)0x0;
          pPVar8 = (Ptr<Gdiplus::Bitmap> *)&local_res8;
          CacheItem(this,param_1,pPVar8);
          Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
                    ((Ptr<UserInputStringWindow> *)&local_res8);
        }
      }
      else {
        local_60 = (Bitmap *)0x0;
        ppBVar13 = &local_60;
        IVar9 = local_68;
        RenderThumbnail(this,(HBITMAP__ *)local_58,local_64,local_68,ppBVar13);
        pBVar5 = local_60;
        uVar11 = SUB81(ppBVar13,0);
        local_50 = local_60;
        pPVar8 = (Ptr<Gdiplus::Bitmap> *)&local_60;
        CacheItem(this,param_1,pPVar8);
        local_60 = (Bitmap *)0x0;
        Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
                  ((Ptr<UserInputStringWindow> *)&local_60);
      }
      GdiUtil::AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::
      ~AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser>
                ((AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)&local_58);
    }
  }
  else if (*(__POSITION **)(pCVar3 + 8) != (__POSITION *)0x0) {
    pCVar4 = ATL::
             CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
             ::GetAt(this_00,*(__POSITION **)(pCVar3 + 8));
    pBVar5 = *(Bitmap **)pCVar4;
  }
  pPVar1 = local_48;
  if (pBVar5 == (Bitmap *)0x0) {
    *param_5 = true;
    uVar6 = (ulonglong)(*param_4 == 2);
    if (*(longlong *)(local_48->pad_0x80 + uVar6 * 8 + 0x50) == 0) {
      puVar7 = (ushort *)(uVar6 + 0x46b);
      local_res8 = (PhotoPickerThumbCache *)
                   GdipUtil::GdiplusBitmapFromResourceEx(DAT_1800cebc0,puVar7,(ushort *)pPVar8);
      if (local_res8 != (PhotoPickerThumbCache *)0x0) {
        pBVar5 = MiscUtil::GetScaledBitmap
                           ((Bitmap *)local_res8,(int)puVar7,(int)pPVar8,IVar9,(bool)uVar11);
        Base::Ptr<Gdiplus::Bitmap>::Attach
                  ((Ptr<Gdiplus::Bitmap> *)(pPVar1->pad_0x80 + uVar6 * 8 + 0x50),pBVar5);
      }
      Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
                ((Ptr<UserInputStringWindow> *)&local_res8);
    }
    pBVar5 = *(Bitmap **)(pPVar1->pad_0x80 + uVar6 * 8 + 0x50);
    if (pBVar5 == (Bitmap *)0x0) {
      return;
    }
  }
  pBVar5 = GdipUtil::CloneBitmap(pBVar5);
  *param_3 = pBVar5;
  return;
}

// ==========================================================================
// PhotoPickerThumbCache::InvalidateCookie
// Address: 180051914   Size: 126 bytes
// Mangled: ?InvalidateCookie@PhotoPickerThumbCache@@AEAAXPEAV?$CAtlMap@KPEAU__POSITION@@V?$CElementTraits@K@ATL@@V?$CElementTraits@PEAU__POSITION@@@3@@ATL@@K@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerThumbCache::InvalidateCookie(class ATL::CAtlMap<unsigned
   long,struct __POSITION * __ptr64,class ATL::CElementTraits<unsigned long>,class
   ATL::CElementTraits<struct __POSITION * __ptr64> > * __ptr64,unsigned long) __ptr64 */

void __thiscall
PhotoPickerThumbCache::InvalidateCookie
          (PhotoPickerThumbCache *this,
          CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
          *param_1,ulong param_2)

{
  __POSITION *p_Var1;
  CNode *pCVar2;
  uint local_res20 [2];
  uint local_28 [2];
  CNode *local_20 [3];
  
  local_28[0] = 0;
  local_res20[0] = 0;
  pCVar2 = ATL::
           CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
           ::GetNode(param_1,param_2,local_28,local_res20,local_20);
  if (pCVar2 != (CNode *)0x0) {
    p_Var1 = *(__POSITION **)(pCVar2 + 8);
    ATL::
    CAtlMap<unsigned_long,__POSITION*___ptr64,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*___ptr64>_>
    ::RemoveKey(param_1,param_2);
    if (p_Var1 != (__POSITION *)0x0) {
      ATL::
      CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
      ::RemoveAt((CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
                  *)this,p_Var1);
    }
  }
  return;
}

// ==========================================================================
// PhotoPickerThumbCache::RenderThumbnail
// Address: 180051ab0   Size: 455 bytes
// Mangled: ?RenderThumbnail@PhotoPickerThumbCache@@QEAAXPEAUHBITMAP__@@W4WTS_ALPHATYPE@@W4tagPHOTOPICKER_ITEM_TYPE@@PEAPEAVBitmap@Gdiplus@@@Z
// ==========================================================================
/* public: void __cdecl PhotoPickerThumbCache::RenderThumbnail(struct HBITMAP__ * __ptr64,enum
   WTS_ALPHATYPE,enum tagPHOTOPICKER_ITEM_TYPE,class Gdiplus::Bitmap * __ptr64 * __ptr64) __ptr64 */

void __thiscall
PhotoPickerThumbCache::RenderThumbnail
          (PhotoPickerThumbCache *this,HBITMAP__ *param_1,WTS_ALPHATYPE param_2,
          tagPHOTOPICKER_ITEM_TYPE param_3,Bitmap **param_4)

{
  code *pcVar1;
  Bitmap **ppBVar2;
  Bitmap **ppBVar3;
  int iVar4;
  long lVar5;
  Bitmap *pBVar6;
  ConvertBitmapAlphaHandling CVar7;
  HPALETTE__ *pv;
  tagPHOTOPICKER_ITEM_TYPE tVar8;
  undefined1 in_stack_ffffffffffffff98;
  undefined7 in_stack_ffffffffffffff99;
  Bitmap *local_58;
  GdiException local_50;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  ppBVar2 = param_4;
  if (param_4 == (Bitmap **)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  *param_4 = (Bitmap *)0x0;
  if (param_1 == (HBITMAP__ *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fffa);
  }
  param_4 = (Bitmap **)0x0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  pv = (HPALETTE__ *)&local_38;
  CVar7 = 0x20;
  tVar8 = param_3;
  iVar4 = GetObjectW(param_1,0x20,pv);
  if (iVar4 == 0) {
    Base::ThrowLastError();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if ((local_28._2_2_ < 0x19) || (param_2 != 2)) {
    pBVar6 = (Bitmap *)GdipAlloc();
    local_58 = (Bitmap *)0x0;
    if (pBVar6 != (Bitmap *)0x0) {
      local_58 = (Bitmap *)Gdiplus::Bitmap::Bitmap(pBVar6,param_1,pv);
    }
    if (local_58 == (Bitmap *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8fff2);
    }
    iVar4 = *(int *)&local_58->field_0x10;
    *(undefined4 *)&local_58->field_0x10 = 0;
    if (iVar4 != 0) {
      Base::GdiException::GdiException(&local_50,iVar4);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_50,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    pBVar6 = MiscUtil::GetScaledBitmap(local_58,0,(int)pv,tVar8,(bool)in_stack_ffffffffffffff98);
    Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)&param_4,pBVar6);
    Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
              ((Ptr<UserInputStringWindow> *)&local_58);
  }
  else {
    lVar5 = MiscUtil::ConvertBitmap
                      (param_1,CVar7,(int)pv,(Bitmap **)&param_4,
                       (tagSIZE *)CONCAT71(in_stack_ffffffffffffff99,in_stack_ffffffffffffff98));
    if (lVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar5);
    }
  }
  ppBVar3 = param_4;
  if (param_4 == (Bitmap **)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fff2);
  }
  iVar4 = *(int *)(param_4 + 2);
  *(undefined4 *)(param_4 + 2) = 0;
  if (iVar4 != 0) {
    Base::GdiException::GdiException(&local_50,iVar4);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_50,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  if (param_3 == 2) {
    VideoSprocketRenderer::Render((VideoSprocketRenderer *)&this->field_0x120,(Bitmap *)param_4);
    iVar4 = *(int *)(ppBVar3 + 2);
    *(undefined4 *)(ppBVar3 + 2) = 0;
    if (iVar4 != 0) {
      Base::GdiException::GdiException(&local_50,iVar4);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_50,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
  }
  param_4 = (Bitmap **)0x0;
  *ppBVar2 = (Bitmap *)ppBVar3;
  Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
            ((Ptr<UserInputStringWindow> *)&param_4);
  return;
}

