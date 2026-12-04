typedef unsigned char   undefined;

typedef unsigned char    bool;
typedef unsigned char    byte;
typedef unsigned int    dword;
float10
typedef unsigned long long    GUID;
typedef pointer32 ImageBaseOffset32;

typedef long long    int64_t;
typedef long long    longlong;
typedef unsigned char    uchar;
typedef unsigned int    uint;
typedef unsigned long long    uint64_t;
typedef unsigned long    ulong;
typedef unsigned long long    ulonglong;
typedef unsigned char    undefined1;
typedef unsigned short    undefined2;
typedef unsigned int    undefined4;
typedef unsigned long long    undefined8;
typedef unsigned short    ushort;
typedef unsigned short    wchar16;
typedef short    wchar_t;
typedef unsigned short    word;
typedef int __ehstate_t;

typedef struct __lc_time_data __lc_time_data, *P__lc_time_data;

struct __lc_time_data {
    char *wday_abbr[7];
    char *wday[7];
    char *month_abbr[12];
    char *month[12];
    char *ampm[2];
    char *ww_sdatefmt;
    char *ww_ldatefmt;
    char *ww_timefmt;
    int ww_caltype;
    int refcount;
    wchar_t *_W_wday_abbr[7];
    wchar_t *_W_wday[7];
    wchar_t *_W_month_abbr[12];
    wchar_t *_W_month[12];
    wchar_t *_W_ampm[2];
    wchar_t *_W_ww_sdatefmt;
    wchar_t *_W_ww_ldatefmt;
    wchar_t *_W_ww_timefmt;
    wchar_t *_W_ww_locale_name;
};

typedef union __m128 __m128, *P__m128;

union __m128 {
};

typedef union __m128i __m128i, *P__m128i;

union __m128i {
};

typedef struct __POSITION __POSITION, *P__POSITION;

struct __POSITION { /* PlaceHolder Structure */
};

typedef struct __type_info_node __type_info_node, *P__type_info_node;

struct __type_info_node { /* PlaceHolder Structure */
};

typedef uint64_t __uint64;

typedef struct _ATL_BASE_MODULE70 _ATL_BASE_MODULE70, *P_ATL_BASE_MODULE70;

struct _ATL_BASE_MODULE70 { /* PlaceHolder Structure */
};

typedef struct _ATL_WIN_MODULE70 _ATL_WIN_MODULE70, *P_ATL_WIN_MODULE70;

struct _ATL_WIN_MODULE70 { /* PlaceHolder Structure */
};

typedef struct _ATL_WNDCLASSINFOW _ATL_WNDCLASSINFOW, *P_ATL_WNDCLASSINFOW;

struct _ATL_WNDCLASSINFOW { /* PlaceHolder Structure */
};

typedef struct _CONTEXT _CONTEXT, *P_CONTEXT;

typedef ulong DWORD;

typedef struct _FLOATING_SAVE_AREA _FLOATING_SAVE_AREA, *P_FLOATING_SAVE_AREA;

typedef struct _FLOATING_SAVE_AREA FLOATING_SAVE_AREA;

typedef uchar BYTE;

struct _CONTEXT {
    DWORD ContextFlags;
    DWORD Dr0;
    DWORD Dr1;
    DWORD Dr2;
    DWORD Dr3;
    DWORD Dr6;
    DWORD Dr7;
    FLOATING_SAVE_AREA FloatSave;
    DWORD SegGs;
    DWORD SegFs;
    DWORD SegEs;
    DWORD SegDs;
    DWORD Edi;
    DWORD Esi;
    DWORD Ebx;
    DWORD Edx;
    DWORD Ecx;
    DWORD Eax;
    DWORD Ebp;
    DWORD Eip;
    DWORD SegCs;
    DWORD EFlags;
    DWORD Esp;
    DWORD SegSs;
    BYTE ExtendedRegisters[512];
};

struct _FLOATING_SAVE_AREA {
    DWORD ControlWord;
    DWORD StatusWord;
    DWORD TagWord;
    DWORD ErrorOffset;
    DWORD ErrorSelector;
    DWORD DataOffset;
    DWORD DataSelector;
    BYTE RegisterArea[80];
    DWORD Cr0NpxState;
};

typedef struct _D3DBOX _D3DBOX, *P_D3DBOX;

struct _D3DBOX { /* PlaceHolder Structure */
};

typedef struct _D3DCAPS9 _D3DCAPS9, *P_D3DCAPS9;

struct _D3DCAPS9 { /* PlaceHolder Structure */
};

typedef enum _D3DFORMAT {
} _D3DFORMAT;

typedef struct _D3DGAMMARAMP _D3DGAMMARAMP, *P_D3DGAMMARAMP;

struct _D3DGAMMARAMP { /* PlaceHolder Structure */
};

typedef struct _D3DLIGHT9 _D3DLIGHT9, *P_D3DLIGHT9;

struct _D3DLIGHT9 { /* PlaceHolder Structure */
};

typedef struct _D3DLOCKED_RECT _D3DLOCKED_RECT, *P_D3DLOCKED_RECT;

struct _D3DLOCKED_RECT { /* PlaceHolder Structure */
};

typedef struct _D3DMATERIAL9 _D3DMATERIAL9, *P_D3DMATERIAL9;

struct _D3DMATERIAL9 { /* PlaceHolder Structure */
};

typedef struct _D3DMATRIX _D3DMATRIX, *P_D3DMATRIX;

struct _D3DMATRIX { /* PlaceHolder Structure */
};

typedef enum _D3DMULTISAMPLE_TYPE {
} _D3DMULTISAMPLE_TYPE;

typedef enum _D3DPOOL {
} _D3DPOOL;

typedef enum _D3DPRIMITIVETYPE {
} _D3DPRIMITIVETYPE;

typedef struct _D3DRECT _D3DRECT, *P_D3DRECT;

struct _D3DRECT { /* PlaceHolder Structure */
};

typedef enum _D3DRENDERSTATETYPE {
} _D3DRENDERSTATETYPE;

typedef enum _D3DRESOURCETYPE {
} _D3DRESOURCETYPE;

typedef enum _D3DSAMPLERSTATETYPE {
} _D3DSAMPLERSTATETYPE;

typedef enum _D3DSTATEBLOCKTYPE {
} _D3DSTATEBLOCKTYPE;

typedef struct _D3DSURFACE_DESC _D3DSURFACE_DESC, *P_D3DSURFACE_DESC;

struct _D3DSURFACE_DESC { /* PlaceHolder Structure */
};

typedef enum _D3DTEXTUREFILTERTYPE {
} _D3DTEXTUREFILTERTYPE;

typedef enum _D3DTEXTURESTAGESTATETYPE {
} _D3DTEXTURESTAGESTATETYPE;

typedef enum _D3DTRANSFORMSTATETYPE {
} _D3DTRANSFORMSTATETYPE;

typedef struct _D3DVERTEXELEMENT9 _D3DVERTEXELEMENT9, *P_D3DVERTEXELEMENT9;

struct _D3DVERTEXELEMENT9 { /* PlaceHolder Structure */
};

typedef struct _D3DVIEWPORT9 _D3DVIEWPORT9, *P_D3DVIEWPORT9;

struct _D3DVIEWPORT9 { /* PlaceHolder Structure */
};

typedef enum _D3DX_CPU_OPTIMIZATION {
} _D3DX_CPU_OPTIMIZATION;

typedef enum _D3DXCOMPONENT_TYPE {
} _D3DXCOMPONENT_TYPE;

typedef struct _D3DXCONSTANT_DESC _D3DXCONSTANT_DESC, *P_D3DXCONSTANT_DESC;

struct _D3DXCONSTANT_DESC { /* PlaceHolder Structure */
};

typedef struct _D3DXCONSTANTTABLE_DESC _D3DXCONSTANTTABLE_DESC, *P_D3DXCONSTANTTABLE_DESC;

struct _D3DXCONSTANTTABLE_DESC { /* PlaceHolder Structure */
};

typedef struct _D3DXCP_DATA _D3DXCP_DATA, *P_D3DXCP_DATA;

struct _D3DXCP_DATA { /* PlaceHolder Structure */
};

typedef enum _D3DXDECL_TYPE {
} _D3DXDECL_TYPE;

typedef struct _D3DXEFFECT_DESC _D3DXEFFECT_DESC, *P_D3DXEFFECT_DESC;

struct _D3DXEFFECT_DESC { /* PlaceHolder Structure */
};

typedef enum _D3DXEXPR_OP {
} _D3DXEXPR_OP;

typedef struct _D3DXFUNCTION_DESC _D3DXFUNCTION_DESC, *P_D3DXFUNCTION_DESC;

struct _D3DXFUNCTION_DESC { /* PlaceHolder Structure */
};

typedef enum _D3DXINCLUDE_TYPE {
} _D3DXINCLUDE_TYPE;

typedef struct _D3DXMACRO _D3DXMACRO, *P_D3DXMACRO;

struct _D3DXMACRO { /* PlaceHolder Structure */
};

typedef struct _D3DXPARAMETER_DESC _D3DXPARAMETER_DESC, *P_D3DXPARAMETER_DESC;

struct _D3DXPARAMETER_DESC { /* PlaceHolder Structure */
};

typedef enum _D3DXPARAMETER_TYPE {
} _D3DXPARAMETER_TYPE;

typedef struct _D3DXPASS_DESC _D3DXPASS_DESC, *P_D3DXPASS_DESC;

struct _D3DXPASS_DESC { /* PlaceHolder Structure */
};

typedef struct _D3DXRANGE _D3DXRANGE, *P_D3DXRANGE;

struct _D3DXRANGE { /* PlaceHolder Structure */
};

typedef struct _D3DXRTS_DESC _D3DXRTS_DESC, *P_D3DXRTS_DESC;

struct _D3DXRTS_DESC { /* PlaceHolder Structure */
};

typedef enum _D3DXSCOPE_TYPE {
} _D3DXSCOPE_TYPE;

typedef struct _D3DXSHADER_CONSTANTINFO _D3DXSHADER_CONSTANTINFO, *P_D3DXSHADER_CONSTANTINFO;

struct _D3DXSHADER_CONSTANTINFO { /* PlaceHolder Structure */
};

typedef struct _D3DXSHADER_CONSTANTTABLE _D3DXSHADER_CONSTANTTABLE, *P_D3DXSHADER_CONSTANTTABLE;

struct _D3DXSHADER_CONSTANTTABLE { /* PlaceHolder Structure */
};

typedef struct _D3DXSHADER_TYPEINFO _D3DXSHADER_TYPEINFO, *P_D3DXSHADER_TYPEINFO;

struct _D3DXSHADER_TYPEINFO { /* PlaceHolder Structure */
};

typedef struct _D3DXTECHNIQUE_DESC _D3DXTECHNIQUE_DESC, *P_D3DXTECHNIQUE_DESC;

struct _D3DXTECHNIQUE_DESC { /* PlaceHolder Structure */
};

typedef enum _D3DXTYPE_TEMPLATE {
} _D3DXTYPE_TEMPLATE;

typedef struct _D3DXVALUE _D3DXVALUE, *P_D3DXVALUE;

struct _D3DXVALUE { /* PlaceHolder Structure */
};

typedef enum _D3DXVALUE_TYPE {
} _D3DXVALUE_TYPE;

typedef struct _devicemodeW _devicemodeW, *P_devicemodeW;

typedef wchar_t WCHAR;

typedef ushort WORD;

typedef union _union_660 _union_660, *P_union_660;

typedef union _union_663 _union_663, *P_union_663;

typedef struct _struct_661 _struct_661, *P_struct_661;

typedef struct _struct_662 _struct_662, *P_struct_662;

typedef struct _POINTL _POINTL, *P_POINTL;

typedef struct _POINTL POINTL;

typedef long LONG;

union _union_663 {
    DWORD dmDisplayFlags;
    DWORD dmNup;
};

struct _struct_661 {
    short dmOrientation;
    short dmPaperSize;
    short dmPaperLength;
    short dmPaperWidth;
    short dmScale;
    short dmCopies;
    short dmDefaultSource;
    short dmPrintQuality;
};

struct _struct_662 {
    POINTL dmPosition;
    DWORD dmDisplayOrientation;
    DWORD dmDisplayFixedOutput;
};

struct _POINTL {
    LONG x;
    LONG y;
};

union _union_660 {
    struct _struct_661 field0;
    struct _struct_662 field1;
};

struct _devicemodeW {
    WCHAR dmDeviceName[32];
    WORD dmSpecVersion;
    WORD dmDriverVersion;
    WORD dmSize;
    WORD dmDriverExtra;
    DWORD dmFields;
    union _union_660 field6_0x4c;
    short dmColor;
    short dmDuplex;
    short dmYResolution;
    short dmTTOption;
    short dmCollate;
    WCHAR dmFormName[32];
    WORD dmLogPixels;
    DWORD dmBitsPerPel;
    DWORD dmPelsWidth;
    DWORD dmPelsHeight;
    union _union_663 field17_0xb4;
    DWORD dmDisplayFrequency;
    DWORD dmICMMethod;
    DWORD dmICMIntent;
    DWORD dmMediaType;
    DWORD dmDitherType;
    DWORD dmReserved1;
    DWORD dmReserved2;
    DWORD dmPanningWidth;
    DWORD dmPanningHeight;
};

typedef struct _EXCEPTION_POINTERS _EXCEPTION_POINTERS, *P_EXCEPTION_POINTERS;

typedef struct _EXCEPTION_RECORD _EXCEPTION_RECORD, *P_EXCEPTION_RECORD;

typedef struct _EXCEPTION_RECORD EXCEPTION_RECORD;

typedef EXCEPTION_RECORD *PEXCEPTION_RECORD;

typedef struct _CONTEXT CONTEXT;

typedef CONTEXT *PCONTEXT;

typedef void *PVOID;

typedef ulong ULONG_PTR;

struct _EXCEPTION_POINTERS {
    PEXCEPTION_RECORD ExceptionRecord;
    PCONTEXT ContextRecord;
};

struct _EXCEPTION_RECORD {
    DWORD ExceptionCode;
    DWORD ExceptionFlags;
    struct _EXCEPTION_RECORD *ExceptionRecord;
    PVOID ExceptionAddress;
    DWORD NumberParameters;
    ULONG_PTR ExceptionInformation[15];
};

typedef struct _FILETIME _FILETIME, *P_FILETIME;

struct _FILETIME {
    DWORD dwLowDateTime;
    DWORD dwHighDateTime;
};

typedef struct _GUID _GUID, *P_GUID;

struct _GUID {
    ulong Data1;
    ushort Data2;
    ushort Data3;
    uchar Data4[8];
};

typedef union _LARGE_INTEGER _LARGE_INTEGER, *P_LARGE_INTEGER;

typedef struct _struct_19 _struct_19, *P_struct_19;

typedef struct _struct_20 _struct_20, *P_struct_20;

typedef double LONGLONG;

struct _struct_19 {
    DWORD LowPart;
    LONG HighPart;
};

struct _struct_20 {
    DWORD LowPart;
    LONG HighPart;
};

union _LARGE_INTEGER {
    struct _struct_19 s;
    struct _struct_20 u;
    LONGLONG QuadPart;
};

typedef struct _LIST_ENTRY _LIST_ENTRY, *P_LIST_ENTRY;

struct _LIST_ENTRY {
    struct _LIST_ENTRY *Flink;
    struct _LIST_ENTRY *Blink;
};

typedef struct localeinfo_struct localeinfo_struct, *Plocaleinfo_struct;

typedef struct localeinfo_struct *_locale_t;

typedef struct threadlocaleinfostruct threadlocaleinfostruct, *Pthreadlocaleinfostruct;

typedef struct threadlocaleinfostruct *pthreadlocinfo;

typedef struct threadmbcinfostruct threadmbcinfostruct, *Pthreadmbcinfostruct;

typedef struct threadmbcinfostruct *pthreadmbcinfo;

typedef struct localerefcount localerefcount, *Plocalerefcount;

typedef struct localerefcount locrefcount;

typedef struct lconv lconv, *Plconv;

struct localeinfo_struct {
    pthreadlocinfo locinfo;
    pthreadmbcinfo mbcinfo;
};

struct threadlocaleinfostruct {
    int refcount;
    uint lc_codepage;
    uint lc_collate_cp;
    uint lc_time_cp;
    locrefcount lc_category[6];
    int lc_clike;
    int mb_cur_max;
    int *lconv_intl_refcount;
    int *lconv_num_refcount;
    int *lconv_mon_refcount;
    struct lconv *lconv;
    int *ctype1_refcount;
    ushort *ctype1;
    ushort *pctype;
    uchar *pclmap;
    uchar *pcumap;
    struct __lc_time_data *lc_time_curr;
    wchar_t *locale_name[6];
};

struct threadmbcinfostruct {
    int refcount;
    int mbcodepage;
    int ismbcodepage;
    ushort mbulinfo[6];
    uchar mbctype[257];
    uchar mbcasemap[256];
    wchar_t *mblocalename;
};

struct localerefcount {
    char *locale;
    wchar_t *wlocale;
    int *refcount;
    int *wrefcount;
};

struct lconv {
    char *decimal_point;
    char *thousands_sep;
    char *grouping;
    char *int_curr_symbol;
    char *currency_symbol;
    char *mon_decimal_point;
    char *mon_thousands_sep;
    char *mon_grouping;
    char *positive_sign;
    char *negative_sign;
    char int_frac_digits;
    char frac_digits;
    char p_cs_precedes;
    char p_sep_by_space;
    char n_cs_precedes;
    char n_sep_by_space;
    char p_sign_posn;
    char n_sign_posn;
    wchar_t *_W_decimal_point;
    wchar_t *_W_thousands_sep;
    wchar_t *_W_int_curr_symbol;
    wchar_t *_W_currency_symbol;
    wchar_t *_W_mon_decimal_point;
    wchar_t *_W_mon_thousands_sep;
    wchar_t *_W_positive_sign;
    wchar_t *_W_negative_sign;
};

typedef int (*_onexit_t)(void);

typedef struct _RGNDATA _RGNDATA, *P_RGNDATA;

typedef struct _RGNDATAHEADER _RGNDATAHEADER, *P_RGNDATAHEADER;

typedef struct _RGNDATAHEADER RGNDATAHEADER;

typedef struct tagRECT tagRECT, *PtagRECT;

typedef struct tagRECT RECT;

struct _RGNDATA {
    RGNDATAHEADER rdh;
    char Buffer[1];
};

struct _RGNDATAHEADER {
    DWORD dwSize;
    DWORD iType;
    DWORD nCount;
    DWORD nRgnSize;
    RECT rcBound;
};

struct tagRECT {
    LONG left;
    LONG top;
    LONG right;
    LONG bottom;
};

typedef struct _RTL_CRITICAL_SECTION _RTL_CRITICAL_SECTION, *P_RTL_CRITICAL_SECTION;

typedef struct _RTL_CRITICAL_SECTION_DEBUG _RTL_CRITICAL_SECTION_DEBUG, *P_RTL_CRITICAL_SECTION_DEBUG;

typedef struct _RTL_CRITICAL_SECTION_DEBUG *PRTL_CRITICAL_SECTION_DEBUG;

typedef void *HANDLE;

typedef struct _LIST_ENTRY LIST_ENTRY;

struct _RTL_CRITICAL_SECTION {
    PRTL_CRITICAL_SECTION_DEBUG DebugInfo;
    LONG LockCount;
    LONG RecursionCount;
    HANDLE OwningThread;
    HANDLE LockSemaphore;
    ULONG_PTR SpinCount;
};

struct _RTL_CRITICAL_SECTION_DEBUG {
    WORD Type;
    WORD CreatorBackTraceIndex;
    struct _RTL_CRITICAL_SECTION *CriticalSection;
    LIST_ENTRY ProcessLocksList;
    DWORD EntryCount;
    DWORD ContentionCount;
    DWORD Flags;
    WORD CreatorBackTraceIndexHigh;
    WORD SpareWORD;
};

typedef struct _s__RTTIBaseClassDescriptor _s__RTTIBaseClassDescriptor, *P_s__RTTIBaseClassDescriptor;

typedef struct TypeDescriptor TypeDescriptor, *PTypeDescriptor;

typedef struct PMD PMD, *PPMD;

typedef struct _s__RTTIClassHierarchyDescriptor _s__RTTIClassHierarchyDescriptor, *P_s__RTTIClassHierarchyDescriptor;

typedef struct _s__RTTIClassHierarchyDescriptor RTTIClassHierarchyDescriptor;

typedef int ptrdiff_t;

typedef struct _s__RTTIBaseClassDescriptor RTTIBaseClassDescriptor;

struct PMD {
    ptrdiff_t mdisp;
    ptrdiff_t pdisp;
    ptrdiff_t vdisp;
};

struct TypeDescriptor {
    void *pVFTable;
    void *spare;
    char name[0];
};

struct _s__RTTIClassHierarchyDescriptor {
    dword signature;
    dword attributes; /* bit flags */
    dword numBaseClasses; /* number of base classes (i.e. rtti1Count) */
    RTTIBaseClassDescriptor **pBaseClassArray; /* ref to BaseClassArray (RTTI 2) */
};

struct _s__RTTIBaseClassDescriptor {
    struct TypeDescriptor *pTypeDescriptor; /* ref to TypeDescriptor (RTTI 0) for class */
    dword numContainedBases; /* count of extended classes in BaseClassArray (RTTI 2) */
    struct PMD where; /* member displacement structure */
    dword attributes; /* bit flags */
    RTTIClassHierarchyDescriptor *pClassHierarchyDescriptor; /* ref to ClassHierarchyDescriptor (RTTI 3) for class */
};

typedef struct _s__RTTICompleteObjectLocator _s__RTTICompleteObjectLocator, *P_s__RTTICompleteObjectLocator;

struct _s__RTTICompleteObjectLocator {
    dword signature;
    dword offset; /* offset of vbtable within class */
    dword cdOffset; /* constructor displacement offset */
    struct TypeDescriptor *pTypeDescriptor; /* ref to TypeDescriptor (RTTI 0) for class */
    RTTIClassHierarchyDescriptor *pClassDescriptor; /* ref to ClassHierarchyDescriptor (RTTI 3) */
};

typedef struct _s_CatchableType _s_CatchableType, *P_s_CatchableType;


/* WARNING! conflicting data type names: /ehdata.h/TypeDescriptor - /TypeDescriptor */

typedef void (*PMFN)(void *);

struct PMD {
    ptrdiff_t mdisp;
    ptrdiff_t pdisp;
    ptrdiff_t vdisp;
};

struct _s_CatchableType {
    uint properties;
    struct TypeDescriptor *pType;
    struct PMD thisDisplacement;
    int sizeOrOffset;
    PMFN copyFunction;
};

typedef struct _s_CatchableTypeArray _s_CatchableTypeArray, *P_s_CatchableTypeArray;

typedef struct _s_CatchableType CatchableType;

struct _s_CatchableTypeArray {
    int nCatchableTypes;
    CatchableType *arrayOfCatchableTypes[0];
};

typedef struct _s_ESTypeList _s_ESTypeList, *P_s_ESTypeList;

typedef struct _s_HandlerType _s_HandlerType, *P_s_HandlerType;

typedef struct _s_HandlerType HandlerType;

struct _s_ESTypeList {
    int nCount;
    HandlerType *pTypeArray;
};

struct _s_HandlerType {
    uint adjectives;
    struct TypeDescriptor *pType;
    ptrdiff_t dispCatchObj;
    void *addressOfHandler;
};

typedef struct _s_FuncInfo _s_FuncInfo, *P_s_FuncInfo;

typedef struct _s_UnwindMapEntry _s_UnwindMapEntry, *P_s_UnwindMapEntry;

typedef struct _s_UnwindMapEntry UnwindMapEntry;

typedef struct _s_TryBlockMapEntry _s_TryBlockMapEntry, *P_s_TryBlockMapEntry;

typedef struct _s_TryBlockMapEntry TryBlockMapEntry;

typedef struct _s_ESTypeList ESTypeList;

struct _s_FuncInfo {
    uint magicNumber_and_bbtFlags;
    __ehstate_t maxState;
    UnwindMapEntry *pUnwindMap;
    uint nTryBlocks;
    TryBlockMapEntry *pTryBlockMap;
    uint nIPMapEntries;
    void *pIPToStateMap;
    ESTypeList *pESTypeList;
    int EHFlags;
};

struct _s_UnwindMapEntry {
    __ehstate_t toState;
    void (*action)(void);
};

struct _s_TryBlockMapEntry {
    __ehstate_t tryLow;
    __ehstate_t tryHigh;
    __ehstate_t catchHigh;
    int nCatches;
    HandlerType *pHandlerArray;
};

typedef struct _s_ThrowInfo _s_ThrowInfo, *P_s_ThrowInfo;

typedef struct _s_CatchableTypeArray CatchableTypeArray;

struct _s_ThrowInfo {
    uint attributes;
    PMFN pmfnUnwind;
    int (*pForwardCompat)(void);
    CatchableTypeArray *pCatchableTypeArray;
};

typedef struct _SECURITY_ATTRIBUTES _SECURITY_ATTRIBUTES, *P_SECURITY_ATTRIBUTES;

typedef void *LPVOID;

typedef int BOOL;

struct _SECURITY_ATTRIBUTES {
    DWORD nLength;
    LPVOID lpSecurityDescriptor;
    BOOL bInheritHandle;
};

typedef struct _SINGLE_LIST_ENTRY _SINGLE_LIST_ENTRY, *P_SINGLE_LIST_ENTRY;

struct _SINGLE_LIST_ENTRY {
    struct _SINGLE_LIST_ENTRY *Next;
};

typedef union _SLIST_HEADER _SLIST_HEADER, *P_SLIST_HEADER;

typedef double ULONGLONG;

typedef struct _struct_299 _struct_299, *P_struct_299;

typedef struct _SINGLE_LIST_ENTRY SINGLE_LIST_ENTRY;

struct _struct_299 {
    SINGLE_LIST_ENTRY Next;
    WORD Depth;
    WORD Sequence;
};

union _SLIST_HEADER {
    ULONGLONG Alignment;
    struct _struct_299 s;
};

typedef struct _struct_531 _struct_531, *P_struct_531;

struct _struct_531 {
    WORD wProcessorArchitecture;
    WORD wReserved;
};

typedef struct _SYSTEM_INFO _SYSTEM_INFO, *P_SYSTEM_INFO;

typedef union _union_530 _union_530, *P_union_530;

typedef ULONG_PTR DWORD_PTR;

struct _struct_531 {
    WORD wProcessorArchitecture;
    WORD wReserved;
};

union _union_530 {
    DWORD dwOemId;
    struct _struct_531 s;
};

struct _SYSTEM_INFO {
    union _union_530 u;
    DWORD dwPageSize;
    LPVOID lpMinimumApplicationAddress;
    LPVOID lpMaximumApplicationAddress;
    DWORD_PTR dwActiveProcessorMask;
    DWORD dwNumberOfProcessors;
    DWORD dwProcessorType;
    DWORD dwAllocationGranularity;
    WORD wProcessorLevel;
    WORD wProcessorRevision;
};

typedef struct _SYSTEMTIME _SYSTEMTIME, *P_SYSTEMTIME;

struct _SYSTEMTIME {
    WORD wYear;
    WORD wMonth;
    WORD wDayOfWeek;
    WORD wDay;
    WORD wHour;
    WORD wMinute;
    WORD wSecond;
    WORD wMilliseconds;
};

typedef DWORD ACCESS_MASK;

typedef struct AdaptToComObject<ImagingEngine::BlendEffectToCom> AdaptToComObject<ImagingEngine::BlendEffectToCom>, *PAdaptToComObject<ImagingEngine::BlendEffectToCom>;

typedef struct AdaptToComObject<ImagingEngine::BlendEffectToCom>_vtbl AdaptToComObject<ImagingEngine::BlendEffectToCom>_vtbl, *PAdaptToComObject<ImagingEngine::BlendEffectToCom>_vtbl;

struct AdaptToComObject<ImagingEngine::BlendEffectToCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::BlendEffectToCom>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct AdaptToComObject<ImagingEngine::BlendEffectToCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetOpacity;
    void *GetMode;
    void *SetBlendMode;
    void *GetEyesCount;
    void *SetAlphaMode;
    void *GetAlphaMode;
    void *TreatMaskAlphaZeroAsTransparent;
    void *IsMaskAlphaZeroTransparent;
};

typedef struct AdaptToComObject<ImagingEngine::BufferSourceToCom> AdaptToComObject<ImagingEngine::BufferSourceToCom>, *PAdaptToComObject<ImagingEngine::BufferSourceToCom>;

typedef struct AdaptToComObject<ImagingEngine::BufferSourceToCom>_vtbl AdaptToComObject<ImagingEngine::BufferSourceToCom>_vtbl, *PAdaptToComObject<ImagingEngine::BufferSourceToCom>_vtbl;

struct AdaptToComObject<ImagingEngine::BufferSourceToCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::BufferSourceToCom>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct AdaptToComObject<ImagingEngine::BufferSourceToCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputBuffer;
    void *CreateBuffer;
    void *CreateBufferFromCache;
    void *GetMaxImageBufferSize;
    void *IsFormatSupportedInHardware;
    void *GetInputBounds;
    void *_scalar_deleting_destructor_;
};

typedef struct AdaptToComObject<ImagingEngine::BufferViewToCom> AdaptToComObject<ImagingEngine::BufferViewToCom>, *PAdaptToComObject<ImagingEngine::BufferViewToCom>;

struct AdaptToComObject<ImagingEngine::BufferViewToCom> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct AdaptToComObject<ImagingEngine::ChannelMixerEffectCom> AdaptToComObject<ImagingEngine::ChannelMixerEffectCom>, *PAdaptToComObject<ImagingEngine::ChannelMixerEffectCom>;

typedef struct AdaptToComObject<ImagingEngine::ChannelMixerEffectCom>_vtbl AdaptToComObject<ImagingEngine::ChannelMixerEffectCom>_vtbl, *PAdaptToComObject<ImagingEngine::ChannelMixerEffectCom>_vtbl;

struct AdaptToComObject<ImagingEngine::ChannelMixerEffectCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::ChannelMixerEffectCom>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct AdaptToComObject<ImagingEngine::ChannelMixerEffectCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetMatrix;
    void *GetMatrix;
};

typedef struct AdaptToComObject<ImagingEngine::CollectionLayerCom> AdaptToComObject<ImagingEngine::CollectionLayerCom>, *PAdaptToComObject<ImagingEngine::CollectionLayerCom>;

struct AdaptToComObject<ImagingEngine::CollectionLayerCom> { /* PlaceHolder Structure */
};

typedef struct AdaptToComObject<ImagingEngine::ColorExposureEffectCom> AdaptToComObject<ImagingEngine::ColorExposureEffectCom>, *PAdaptToComObject<ImagingEngine::ColorExposureEffectCom>;

typedef struct AdaptToComObject<ImagingEngine::ColorExposureEffectCom>_vtbl AdaptToComObject<ImagingEngine::ColorExposureEffectCom>_vtbl, *PAdaptToComObject<ImagingEngine::ColorExposureEffectCom>_vtbl;

struct AdaptToComObject<ImagingEngine::ColorExposureEffectCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::ColorExposureEffectCom>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct AdaptToComObject<ImagingEngine::ColorExposureEffectCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
};

typedef struct AdaptToComObject<ImagingEngine::ColorFillEffectToCom> AdaptToComObject<ImagingEngine::ColorFillEffectToCom>, *PAdaptToComObject<ImagingEngine::ColorFillEffectToCom>;

typedef struct AdaptToComObject<ImagingEngine::ColorFillEffectToCom>_vtbl AdaptToComObject<ImagingEngine::ColorFillEffectToCom>_vtbl, *PAdaptToComObject<ImagingEngine::ColorFillEffectToCom>_vtbl;

struct AdaptToComObject<ImagingEngine::ColorFillEffectToCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::ColorFillEffectToCom>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct AdaptToComObject<ImagingEngine::ColorFillEffectToCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetFillColor;
    void *GetFillColor;
    void *SetColorProfile;
};

typedef struct AdaptToComObject<ImagingEngine::ColorManagementEffectToCom> AdaptToComObject<ImagingEngine::ColorManagementEffectToCom>, *PAdaptToComObject<ImagingEngine::ColorManagementEffectToCom>;

typedef struct AdaptToComObject<ImagingEngine::ColorManagementEffectToCom>_vtbl AdaptToComObject<ImagingEngine::ColorManagementEffectToCom>_vtbl, *PAdaptToComObject<ImagingEngine::ColorManagementEffectToCom>_vtbl;

struct AdaptToComObject<ImagingEngine::ColorManagementEffectToCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::ColorManagementEffectToCom>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct AdaptToComObject<ImagingEngine::ColorManagementEffectToCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetDestinationColorProfile;
    void *GetDestinationColorProfile;
    void *SetSourceColorProfile;
    void *GetSourceColorProfile;
    void *SetColorManagementConversionMode;
    void *GetColorManagementConversionMode;
};

typedef struct AdaptToComObject<ImagingEngine::ColorTemperatureEffectCom> AdaptToComObject<ImagingEngine::ColorTemperatureEffectCom>, *PAdaptToComObject<ImagingEngine::ColorTemperatureEffectCom>;

typedef struct AdaptToComObject<ImagingEngine::ColorTemperatureEffectCom>_vtbl AdaptToComObject<ImagingEngine::ColorTemperatureEffectCom>_vtbl, *PAdaptToComObject<ImagingEngine::ColorTemperatureEffectCom>_vtbl;

struct AdaptToComObject<ImagingEngine::ColorTemperatureEffectCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::ColorTemperatureEffectCom>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct AdaptToComObject<ImagingEngine::ColorTemperatureEffectCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *GetPointCount;
    void *GetCurve;
    void *SetCameraSettingsColorTemperature;
    void *SetSceneColorTemperature;
    void *SetCameraSettingsGreenTint;
    void *SetSceneGreenTint;
    void *GetAlphaMode;
    void *GetEyesCount;
    void *GetSceneGreenTint;
    void *GetCameraSettingsGreenTint;
    void *AdjustSceneTemperatureAndTint;
    void *CalculateSceneTemperatureAndTint;
};

typedef struct AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom> AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom>, *PAdaptToComObject<ImagingEngine::ColorTemperatureLayerCom>;

struct AdaptToComObject<ImagingEngine::ColorTemperatureLayerCom> { /* PlaceHolder Structure */
};

typedef struct AdaptToComObject<ImagingEngine::ContrastEffectCom> AdaptToComObject<ImagingEngine::ContrastEffectCom>, *PAdaptToComObject<ImagingEngine::ContrastEffectCom>;

typedef struct AdaptToComObject<ImagingEngine::ContrastEffectCom>_vtbl AdaptToComObject<ImagingEngine::ContrastEffectCom>_vtbl, *PAdaptToComObject<ImagingEngine::ContrastEffectCom>_vtbl;

struct AdaptToComObject<ImagingEngine::ContrastEffectCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::ContrastEffectCom>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct AdaptToComObject<ImagingEngine::ContrastEffectCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *GetPointCount;
    void *GetCurve;
    void *SetContrast;
    void *GetContrast;
};

typedef struct AdaptToComObject<ImagingEngine::CropEffectToCom> AdaptToComObject<ImagingEngine::CropEffectToCom>, *PAdaptToComObject<ImagingEngine::CropEffectToCom>;

typedef struct AdaptToComObject<ImagingEngine::CropEffectToCom>_vtbl AdaptToComObject<ImagingEngine::CropEffectToCom>_vtbl, *PAdaptToComObject<ImagingEngine::CropEffectToCom>_vtbl;

struct AdaptToComObject<ImagingEngine::CropEffectToCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::CropEffectToCom>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct AdaptToComObject<ImagingEngine::CropEffectToCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetMode;
    void *GetMode;
    void *SetCropRect;
    void *GetCropRect;
};

typedef struct AdaptToComObject<ImagingEngine::CropUIEffectToCom> AdaptToComObject<ImagingEngine::CropUIEffectToCom>, *PAdaptToComObject<ImagingEngine::CropUIEffectToCom>;

struct AdaptToComObject<ImagingEngine::CropUIEffectToCom> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct AdaptToComObject<ImagingEngine::CurveEffectCom> AdaptToComObject<ImagingEngine::CurveEffectCom>, *PAdaptToComObject<ImagingEngine::CurveEffectCom>;

typedef struct AdaptToComObject<ImagingEngine::CurveEffectCom>_vtbl AdaptToComObject<ImagingEngine::CurveEffectCom>_vtbl, *PAdaptToComObject<ImagingEngine::CurveEffectCom>_vtbl;

struct AdaptToComObject<ImagingEngine::CurveEffectCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::CurveEffectCom>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct AdaptToComObject<ImagingEngine::CurveEffectCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *GetPointCount;
    void *GetCurve;
    void *InsertPoint;
    void *FindPoint;
    void *SetCurve;
    void *SetEqualDistanceCurvePoints;
    void *SetPoint;
    void *GetPoint;
    void *RemovePoints;
};

typedef struct AdaptToComObject<ImagingEngine::EffectLayerCom> AdaptToComObject<ImagingEngine::EffectLayerCom>, *PAdaptToComObject<ImagingEngine::EffectLayerCom>;

struct AdaptToComObject<ImagingEngine::EffectLayerCom> { /* PlaceHolder Structure */
};

typedef struct AdaptToComObject<ImagingEngine::EffectToCom> AdaptToComObject<ImagingEngine::EffectToCom>, *PAdaptToComObject<ImagingEngine::EffectToCom>;

struct AdaptToComObject<ImagingEngine::EffectToCom> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct AdaptToComObject<ImagingEngine::EngineCom> AdaptToComObject<ImagingEngine::EngineCom>, *PAdaptToComObject<ImagingEngine::EngineCom>;

struct AdaptToComObject<ImagingEngine::EngineCom> { /* PlaceHolder Structure */
};

typedef struct AdaptToComObject<ImagingEngine::ExposureEffectCom> AdaptToComObject<ImagingEngine::ExposureEffectCom>, *PAdaptToComObject<ImagingEngine::ExposureEffectCom>;

typedef struct AdaptToComObject<ImagingEngine::ExposureEffectCom>_vtbl AdaptToComObject<ImagingEngine::ExposureEffectCom>_vtbl, *PAdaptToComObject<ImagingEngine::ExposureEffectCom>_vtbl;

struct AdaptToComObject<ImagingEngine::ExposureEffectCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::ExposureEffectCom>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct AdaptToComObject<ImagingEngine::ExposureEffectCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *GetPointCount;
    void *GetCurve;
    void *SetBlackWhitePoints;
    void *GetBlackWhitePoints;
    void *ConvertExposureValueToWhitePoint;
    void *ConvertWhitePointToExposureValue;
};

typedef struct AdaptToComObject<ImagingEngine::ExposureLayerCom> AdaptToComObject<ImagingEngine::ExposureLayerCom>, *PAdaptToComObject<ImagingEngine::ExposureLayerCom>;

struct AdaptToComObject<ImagingEngine::ExposureLayerCom> { /* PlaceHolder Structure */
};

typedef struct AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom> AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>, *PAdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>;

typedef struct AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>_vtbl AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>_vtbl, *PAdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>_vtbl;

struct AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct AdaptToComObject<ImagingEngine::GaussianBlurEffectToCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetRadius;
    void *GetMode;
};

typedef struct AdaptToComObject<ImagingEngine::HistogramToCom> AdaptToComObject<ImagingEngine::HistogramToCom>, *PAdaptToComObject<ImagingEngine::HistogramToCom>;

typedef struct AdaptToComObject<ImagingEngine::HistogramToCom>_vtbl AdaptToComObject<ImagingEngine::HistogramToCom>_vtbl, *PAdaptToComObject<ImagingEngine::HistogramToCom>_vtbl;

struct AdaptToComObject<ImagingEngine::HistogramToCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::HistogramToCom>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct AdaptToComObject<ImagingEngine::HistogramToCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *Calculate;
    void *_vector_deleting_destructor_;
};

typedef struct AdaptToComObject<ImagingEngine::ImageBufferCom> AdaptToComObject<ImagingEngine::ImageBufferCom>, *PAdaptToComObject<ImagingEngine::ImageBufferCom>;

typedef struct AdaptToComObject<ImagingEngine::ImageBufferCom>_vtbl AdaptToComObject<ImagingEngine::ImageBufferCom>_vtbl, *PAdaptToComObject<ImagingEngine::ImageBufferCom>_vtbl;

struct AdaptToComObject<ImagingEngine::ImageBufferCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::ImageBufferCom>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct AdaptToComObject<ImagingEngine::ImageBufferCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetRenderedRect;
    void *GetSize;
    void *GetPixelFormat;
    void *GetImageCache;
    void *Clear;
    void *Copy;
    void *PartialCopy;
    void *Clone;
    void *ConvertTo;
    void *GetSystemImageReader;
    void *GetSystemImageWriter;
    void *_vector_deleting_destructor_;
};

typedef struct AdaptToComObject<ImagingEngine::ImageCacheCom> AdaptToComObject<ImagingEngine::ImageCacheCom>, *PAdaptToComObject<ImagingEngine::ImageCacheCom>;

typedef struct AdaptToComObject<ImagingEngine::ImageCacheCom>_vtbl AdaptToComObject<ImagingEngine::ImageCacheCom>_vtbl, *PAdaptToComObject<ImagingEngine::ImageCacheCom>_vtbl;

struct AdaptToComObject<ImagingEngine::ImageCacheCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::ImageCacheCom>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct AdaptToComObject<ImagingEngine::ImageCacheCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *_vector_deleting_destructor_;
};

typedef struct AdaptToComObject<ImagingEngine::ImageEffectToCom> AdaptToComObject<ImagingEngine::ImageEffectToCom>, *PAdaptToComObject<ImagingEngine::ImageEffectToCom>;

struct AdaptToComObject<ImagingEngine::ImageEffectToCom> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct AdaptToComObject<ImagingEngine::ImageLayerCom> AdaptToComObject<ImagingEngine::ImageLayerCom>, *PAdaptToComObject<ImagingEngine::ImageLayerCom>;

struct AdaptToComObject<ImagingEngine::ImageLayerCom> { /* PlaceHolder Structure */
};

typedef struct AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>, *PAdaptToComObject<ImagingEngine::MouseClickUIEffectCom>;

struct AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>, *PAdaptToComObject<ImagingEngine::MouseDragUIEffectCom>;

typedef struct AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>_vtbl AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>_vtbl, *PAdaptToComObject<ImagingEngine::MouseDragUIEffectCom>_vtbl;

struct AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[24];
    undefined8 field_0x30;
};

struct AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *ForwardMessage;
    void *SetEffectNodeInstanceId;
    void *GetEffectNodeInstanceId;
    void *SetUnhandledMouseCursor;
    void *GetUnhandledMouseCursor;
    void *Advise;
    void *Unadvise;
    void *SetMouseCursor;
    void *GetMouseCursor;
    void *SetRect;
    void *GetRect;
    void *SetStrokeColor;
    void *GetStrokeColor;
    void *SetFillColor;
    void *GetFillColor;
};

typedef struct AdaptToComObject<ImagingEngine::MultiCurveLayerCom> AdaptToComObject<ImagingEngine::MultiCurveLayerCom>, *PAdaptToComObject<ImagingEngine::MultiCurveLayerCom>;

struct AdaptToComObject<ImagingEngine::MultiCurveLayerCom> { /* PlaceHolder Structure */
};

typedef struct AdaptToComObject<ImagingEngine::NodeToCom> AdaptToComObject<ImagingEngine::NodeToCom>, *PAdaptToComObject<ImagingEngine::NodeToCom>;

typedef struct AdaptToComObject<ImagingEngine::NodeToCom>_vtbl AdaptToComObject<ImagingEngine::NodeToCom>_vtbl, *PAdaptToComObject<ImagingEngine::NodeToCom>_vtbl;

struct AdaptToComObject<ImagingEngine::NodeToCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::NodeToCom>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct AdaptToComObject<ImagingEngine::NodeToCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *GetInput;
    void *SetInput;
    void *GetEffect;
    void *GetBounds;
    void *Advise;
    void *Unadvise;
    void *GetInstanceId;
    void *SetUIInfoEnabled;
    void *GetUIInfoEnabled;
    void *_scalar_deleting_destructor_;
};

typedef struct AdaptToComObject<ImagingEngine::NoOpEffectToCom> AdaptToComObject<ImagingEngine::NoOpEffectToCom>, *PAdaptToComObject<ImagingEngine::NoOpEffectToCom>;

typedef struct AdaptToComObject<ImagingEngine::NoOpEffectToCom>_vtbl AdaptToComObject<ImagingEngine::NoOpEffectToCom>_vtbl, *PAdaptToComObject<ImagingEngine::NoOpEffectToCom>_vtbl;

struct AdaptToComObject<ImagingEngine::NoOpEffectToCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::NoOpEffectToCom>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct AdaptToComObject<ImagingEngine::NoOpEffectToCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
};

typedef struct AdaptToComObject<ImagingEngine::RedEyeFixEffectCom> AdaptToComObject<ImagingEngine::RedEyeFixEffectCom>, *PAdaptToComObject<ImagingEngine::RedEyeFixEffectCom>;

typedef struct AdaptToComObject<ImagingEngine::RedEyeFixEffectCom>_vtbl AdaptToComObject<ImagingEngine::RedEyeFixEffectCom>_vtbl, *PAdaptToComObject<ImagingEngine::RedEyeFixEffectCom>_vtbl;

struct AdaptToComObject<ImagingEngine::RedEyeFixEffectCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::RedEyeFixEffectCom>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct AdaptToComObject<ImagingEngine::RedEyeFixEffectCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetMatrix;
    void *GetMatrix;
};

typedef struct AdaptToComObject<ImagingEngine::RedEyeLayerCom> AdaptToComObject<ImagingEngine::RedEyeLayerCom>, *PAdaptToComObject<ImagingEngine::RedEyeLayerCom>;

typedef struct AdaptToComObject<ImagingEngine::RedEyeLayerCom>_vtbl AdaptToComObject<ImagingEngine::RedEyeLayerCom>_vtbl, *PAdaptToComObject<ImagingEngine::RedEyeLayerCom>_vtbl;

struct AdaptToComObject<ImagingEngine::RedEyeLayerCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::RedEyeLayerCom>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

struct AdaptToComObject<ImagingEngine::RedEyeLayerCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputNode;
    void *SetInputNode;
    void *GetOutputNode;
    void *GetBlendNode;
    void *SetBlendNode;
    void *CreateDefaultBlendNode;
    void *GetMaskNode;
    void *SetMaskNode;
    void *GetMaskTransformEffect;
    void *GetTransformEffect;
    void *GetVisible;
    void *SetVisible;
    void *Advise;
    void *Unadvise;
    void *GetEffectNode;
    void *SetEffectNode;
    void *PrepareAnalysis;
    void *Analyze;
    void *SetEyesData;
    void *AppendEyesData;
    void *RemoveLastEyesData;
    void *GetEyesCount;
    void *GetEyesData;
    void *FindClosestEye;
    void *GetUIInfoNodeInstanceId;
};

typedef struct AdaptToComObject<ImagingEngine::RedEyeMaskEffectCom> AdaptToComObject<ImagingEngine::RedEyeMaskEffectCom>, *PAdaptToComObject<ImagingEngine::RedEyeMaskEffectCom>;

typedef struct AdaptToComObject<ImagingEngine::RedEyeMaskEffectCom>_vtbl AdaptToComObject<ImagingEngine::RedEyeMaskEffectCom>_vtbl, *PAdaptToComObject<ImagingEngine::RedEyeMaskEffectCom>_vtbl;

struct AdaptToComObject<ImagingEngine::RedEyeMaskEffectCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::RedEyeMaskEffectCom>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct AdaptToComObject<ImagingEngine::RedEyeMaskEffectCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetEyesData;
    void *AppendEyesData;
    void *RemoveLastEyesData;
    void *GetEyesCount;
    void *GetEyesData;
    void *FindClosestEye;
};

typedef struct AdaptToComObject<ImagingEngine::SaturationEffectToCom> AdaptToComObject<ImagingEngine::SaturationEffectToCom>, *PAdaptToComObject<ImagingEngine::SaturationEffectToCom>;

typedef struct AdaptToComObject<ImagingEngine::SaturationEffectToCom>_vtbl AdaptToComObject<ImagingEngine::SaturationEffectToCom>_vtbl, *PAdaptToComObject<ImagingEngine::SaturationEffectToCom>_vtbl;

struct AdaptToComObject<ImagingEngine::SaturationEffectToCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::SaturationEffectToCom>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct AdaptToComObject<ImagingEngine::SaturationEffectToCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetSaturationAmount;
    void *GetSaturationAmount;
};

typedef struct AdaptToComObject<ImagingEngine::SaveViewToCom> AdaptToComObject<ImagingEngine::SaveViewToCom>, *PAdaptToComObject<ImagingEngine::SaveViewToCom>;

typedef struct AdaptToComObject<ImagingEngine::SaveViewToCom>_vtbl AdaptToComObject<ImagingEngine::SaveViewToCom>_vtbl, *PAdaptToComObject<ImagingEngine::SaveViewToCom>_vtbl;

struct AdaptToComObject<ImagingEngine::SaveViewToCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::SaveViewToCom>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct AdaptToComObject<ImagingEngine::SaveViewToCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetEffectGraph;
    void *SetEffectGraph;
    void *GetBackgroundGraph;
    void *SetBackgroundGraph;
    void *GetRenderQuality;
    void *SetRenderQuality;
    void *GetSoftwareRenderOnly;
    void *SetSoftwareRenderOnly;
    void *GetRenderFormatPreferences;
    void *SetRenderFormatPreferences;
    void *GetBounds;
    void *HitTest;
    void *Save;
    void *SetCreateThumbnail;
    void *GetCreateThumbnail;
    void *SetProgressCallback;
    void *_vector_deleting_destructor_;
};

typedef struct AdaptToComObject<ImagingEngine::ShaderCom> AdaptToComObject<ImagingEngine::ShaderCom>, *PAdaptToComObject<ImagingEngine::ShaderCom>;

typedef struct AdaptToComObject<ImagingEngine::ShaderCom>_vtbl AdaptToComObject<ImagingEngine::ShaderCom>_vtbl, *PAdaptToComObject<ImagingEngine::ShaderCom>_vtbl;

struct AdaptToComObject<ImagingEngine::ShaderCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::ShaderCom>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct AdaptToComObject<ImagingEngine::ShaderCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *LoadFromBuffer;
    void *SetTechnique;
    void *Render;
    void *CreateVertexBuffer;
    void *GetBool;
    void *SetBool;
    void *GetInt;
    void *SetInt;
    void *GetFloat;
    void *SetFloat;
    void *GetVector;
    void *SetColor;
    void *GetColor;
    void *SetColor_0x40;
    void *GetMatrix;
    void *SetMatrix;
    void *SetIntArray;
    void *GetIntArray;
    void *SetBoolArray;
    void *GetBoolArray;
    void *SetFloatArray;
    void *GetFloatArray;
    void *SetColorArray;
    void *GetVectorArray;
    void *SetColorArray_0x6c;
    void *GetVectorArray_0x70;
    void *SetMatrixArray;
    void *GetMatrixArray;
    void *SetValue;
    void *GetValue;
    void *_vector_deleting_destructor_;
};

typedef struct AdaptToComObject<ImagingEngine::SystemImageReaderCom> AdaptToComObject<ImagingEngine::SystemImageReaderCom>, *PAdaptToComObject<ImagingEngine::SystemImageReaderCom>;

typedef struct AdaptToComObject<ImagingEngine::SystemImageReaderCom>_vtbl AdaptToComObject<ImagingEngine::SystemImageReaderCom>_vtbl, *PAdaptToComObject<ImagingEngine::SystemImageReaderCom>_vtbl;

struct AdaptToComObject<ImagingEngine::SystemImageReaderCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::SystemImageReaderCom>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct AdaptToComObject<ImagingEngine::SystemImageReaderCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetPixelDataInfo;
    void *_vector_deleting_destructor_;
};

typedef struct AdaptToComObject<ImagingEngine::TransformEffectToCom> AdaptToComObject<ImagingEngine::TransformEffectToCom>, *PAdaptToComObject<ImagingEngine::TransformEffectToCom>;

typedef struct AdaptToComObject<ImagingEngine::TransformEffectToCom>_vtbl AdaptToComObject<ImagingEngine::TransformEffectToCom>_vtbl, *PAdaptToComObject<ImagingEngine::TransformEffectToCom>_vtbl;

struct AdaptToComObject<ImagingEngine::TransformEffectToCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::TransformEffectToCom>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct AdaptToComObject<ImagingEngine::TransformEffectToCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetTransform;
    void *GetMatrix;
    void *SetLocallyAppliedTransform;
    void *GetLocallyAppliedTransform;
    void *SetInterpolationMode;
    void *GetInterpolationMode;
};

typedef struct AdaptToComObject<ImagingEngine::UIDisplayViewToCom> AdaptToComObject<ImagingEngine::UIDisplayViewToCom>, *PAdaptToComObject<ImagingEngine::UIDisplayViewToCom>;

struct AdaptToComObject<ImagingEngine::UIDisplayViewToCom> { /* PlaceHolder Structure */
};

typedef struct AdaptToComObject<ImagingEngine::UIInfoCollectionToCom> AdaptToComObject<ImagingEngine::UIInfoCollectionToCom>, *PAdaptToComObject<ImagingEngine::UIInfoCollectionToCom>;

typedef struct AdaptToComObject<ImagingEngine::UIInfoCollectionToCom>_vtbl AdaptToComObject<ImagingEngine::UIInfoCollectionToCom>_vtbl, *PAdaptToComObject<ImagingEngine::UIInfoCollectionToCom>_vtbl;

struct AdaptToComObject<ImagingEngine::UIInfoCollectionToCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::UIInfoCollectionToCom>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct AdaptToComObject<ImagingEngine::UIInfoCollectionToCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetUIInfo;
    void *SetUIInfo;
    void *RemoveUIInfo;
    void *_scalar_deleting_destructor_;
};

typedef struct AdaptToComObject<ImagingEngine::UnsharpMaskLayerCom> AdaptToComObject<ImagingEngine::UnsharpMaskLayerCom>, *PAdaptToComObject<ImagingEngine::UnsharpMaskLayerCom>;

struct AdaptToComObject<ImagingEngine::UnsharpMaskLayerCom> { /* PlaceHolder Structure */
};

typedef struct AdaptToComObject<ImagingEngine::VertexBufferCom> AdaptToComObject<ImagingEngine::VertexBufferCom>, *PAdaptToComObject<ImagingEngine::VertexBufferCom>;

typedef struct AdaptToComObject<ImagingEngine::VertexBufferCom>_vtbl AdaptToComObject<ImagingEngine::VertexBufferCom>_vtbl, *PAdaptToComObject<ImagingEngine::VertexBufferCom>_vtbl;

struct AdaptToComObject<ImagingEngine::VertexBufferCom> { /* PlaceHolder Structure */
    struct AdaptToComObject<ImagingEngine::VertexBufferCom>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct AdaptToComObject<ImagingEngine::VertexBufferCom>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *SetVertexData;
    void *_vector_deleting_destructor_;
};

typedef struct AdaptToNativeObject<ImagingEngine::EffectToNative> AdaptToNativeObject<ImagingEngine::EffectToNative>, *PAdaptToNativeObject<ImagingEngine::EffectToNative>;

struct AdaptToNativeObject<ImagingEngine::EffectToNative> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct AdaptToNativeObject<ImagingEngine::HitTestToNative> AdaptToNativeObject<ImagingEngine::HitTestToNative>, *PAdaptToNativeObject<ImagingEngine::HitTestToNative>;

struct AdaptToNativeObject<ImagingEngine::HitTestToNative> { /* PlaceHolder Structure */
};

typedef struct AdaptToNativeObject<ImagingEngine::LayerToNative> AdaptToNativeObject<ImagingEngine::LayerToNative>, *PAdaptToNativeObject<ImagingEngine::LayerToNative>;

struct AdaptToNativeObject<ImagingEngine::LayerToNative> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative> AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative>, *PAdaptToNativeObject<ImagingEngine::ProgressCallbackToNative>;

struct AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative> { /* PlaceHolder Structure */
};

typedef struct AdaptToNativeObject<ImagingEngine::ViewCallbackToNative> AdaptToNativeObject<ImagingEngine::ViewCallbackToNative>, *PAdaptToNativeObject<ImagingEngine::ViewCallbackToNative>;

struct AdaptToNativeObject<ImagingEngine::ViewCallbackToNative> { /* PlaceHolder Structure */
};

typedef struct AdviseImpl<API::IEffectEventReceiver> AdviseImpl<API::IEffectEventReceiver>, *PAdviseImpl<API::IEffectEventReceiver>;

struct AdviseImpl<API::IEffectEventReceiver> { /* PlaceHolder Structure */
};

typedef struct AdviseImpl<API::ILayerEventReceiver> AdviseImpl<API::ILayerEventReceiver>, *PAdviseImpl<API::ILayerEventReceiver>;

struct AdviseImpl<API::ILayerEventReceiver> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct AdviseImpl<API::IMouseClickEventReceiver> AdviseImpl<API::IMouseClickEventReceiver>, *PAdviseImpl<API::IMouseClickEventReceiver>;

struct AdviseImpl<API::IMouseClickEventReceiver> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct AdviseImpl<ImagingEngine::INodeEventReceiver> AdviseImpl<ImagingEngine::INodeEventReceiver>, *PAdviseImpl<ImagingEngine::INodeEventReceiver>;

struct AdviseImpl<ImagingEngine::INodeEventReceiver> { /* PlaceHolder Structure */
};

typedef enum align_val_t {
} align_val_t;

typedef struct ApplyCurveEffect ApplyCurveEffect, *PApplyCurveEffect;

typedef struct ApplyCurveEffect_vtbl ApplyCurveEffect_vtbl, *PApplyCurveEffect_vtbl;

struct ApplyCurveEffect { /* PlaceHolder Structure */
    struct ApplyCurveEffect_vtbl *vftable;
};

struct ApplyCurveEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *EndDisplay;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *EndDisplay_0x30;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_scalar_deleting_destructor_;
};

typedef enum Aspect {
} Aspect;

typedef struct AtlModuleRegisterWndClassInfoParamW AtlModuleRegisterWndClassInfoParamW, *PAtlModuleRegisterWndClassInfoParamW;

struct AtlModuleRegisterWndClassInfoParamW { /* PlaceHolder Structure */
};

typedef struct ATLSTRINGRESOURCEIMAGE ATLSTRINGRESOURCEIMAGE, *PATLSTRINGRESOURCEIMAGE;

struct ATLSTRINGRESOURCEIMAGE { /* PlaceHolder Structure */
};

typedef WORD ATOM;

typedef struct AutoGDIObject<HDC__*,0,GdiUtil::DeleteDCReleaser> AutoGDIObject<HDC__*,0,GdiUtil::DeleteDCReleaser>, *PAutoGDIObject<HDC__*,0,GdiUtil::DeleteDCReleaser>;

struct AutoGDIObject<HDC__*,0,GdiUtil::DeleteDCReleaser> { /* PlaceHolder Structure */
};

typedef struct AutoImageCacheLock AutoImageCacheLock, *PAutoImageCacheLock;

struct AutoImageCacheLock { /* PlaceHolder Structure */
};

typedef struct AutoNeutralPointExtractor AutoNeutralPointExtractor, *PAutoNeutralPointExtractor;

typedef struct AutoNeutralPointExtractor_vtbl AutoNeutralPointExtractor_vtbl, *PAutoNeutralPointExtractor_vtbl;

struct AutoNeutralPointExtractor { /* PlaceHolder Structure */
    struct AutoNeutralPointExtractor_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

struct AutoNeutralPointExtractor_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *Reset;
    void *ProcessBuffer;
    void *_vector_deleting_destructor_;
};

typedef struct AutoNodeThreadControl AutoNodeThreadControl, *PAutoNodeThreadControl;

struct AutoNodeThreadControl { /* PlaceHolder Structure */
};

typedef struct AutoSetFPURoundingModeForConvertChannel AutoSetFPURoundingModeForConvertChannel, *PAutoSetFPURoundingModeForConvertChannel;

struct AutoSetFPURoundingModeForConvertChannel { /* PlaceHolder Structure */
};

typedef struct bad_alloc bad_alloc, *Pbad_alloc;

struct bad_alloc { /* PlaceHolder Class Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct bad_array_new_length bad_array_new_length, *Pbad_array_new_length;

struct bad_array_new_length { /* PlaceHolder Class Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct BeginEndPaint BeginEndPaint, *PBeginEndPaint;

struct BeginEndPaint { /* PlaceHolder Structure */
};

typedef struct tagBITMAPINFO tagBITMAPINFO, *PtagBITMAPINFO;

typedef struct tagBITMAPINFO BITMAPINFO;

typedef struct tagBITMAPINFOHEADER tagBITMAPINFOHEADER, *PtagBITMAPINFOHEADER;

typedef struct tagBITMAPINFOHEADER BITMAPINFOHEADER;

typedef struct tagRGBQUAD tagRGBQUAD, *PtagRGBQUAD;

typedef struct tagRGBQUAD RGBQUAD;

struct tagBITMAPINFO {
    BITMAPINFOHEADER bmiHeader;
    RGBQUAD bmiColors[1];
};

struct tagBITMAPINFOHEADER {
    DWORD biSize;
    LONG biWidth;
    LONG biHeight;
    WORD biPlanes;
    WORD biBitCount;
    DWORD biCompression;
    DWORD biSizeImage;
    LONG biXPelsPerMeter;
    LONG biYPelsPerMeter;
    DWORD biClrUsed;
    DWORD biClrImportant;
};

struct tagRGBQUAD {
    BYTE rgbBlue;
    BYTE rgbGreen;
    BYTE rgbRed;
    BYTE rgbReserved;
};

typedef struct BitSource BitSource, *PBitSource;

struct BitSource { /* PlaceHolder Structure */
};

typedef struct BlendEffect BlendEffect, *PBlendEffect;

typedef struct BlendEffect_vtbl BlendEffect_vtbl, *PBlendEffect_vtbl;

struct BlendEffect { /* PlaceHolder Structure */
    struct BlendEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
};

struct BlendEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *CreateEffectInstance_ImagingEngine__BlendEffect_API__IBlendEffec;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_vector_deleting_destructor_;
};

typedef struct BlendEffectToCom BlendEffectToCom, *PBlendEffectToCom;

typedef struct BlendEffectToCom_vtbl BlendEffectToCom_vtbl, *PBlendEffectToCom_vtbl;

struct BlendEffectToCom { /* PlaceHolder Structure */
    struct BlendEffectToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct BlendEffectToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetOpacity;
    void *GetMode;
    void *SetBlendMode;
    void *GetEyesCount;
    void *SetAlphaMode;
    void *GetAlphaMode;
    void *TreatMaskAlphaZeroAsTransparent;
    void *IsMaskAlphaZeroTransparent;
};

typedef struct BlendModeNameMap BlendModeNameMap, *PBlendModeNameMap;

struct BlendModeNameMap { /* PlaceHolder Structure */
};

typedef enum BoundsType {
} BoundsType;

typedef struct BridgeEffect BridgeEffect, *PBridgeEffect;

typedef struct BridgeEffect_vtbl BridgeEffect_vtbl, *PBridgeEffect_vtbl;

struct BridgeEffect { /* PlaceHolder Structure */
    struct BridgeEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined field13_0x10;
    undefined field14_0x11;
    undefined field15_0x12;
    undefined field16_0x13;
    undefined field17_0x14;
    undefined field18_0x15;
    undefined field19_0x16;
    undefined field20_0x17;
    undefined field21_0x18;
    undefined field22_0x19;
    undefined field23_0x1a;
    undefined field24_0x1b;
    undefined field25_0x1c;
    undefined field26_0x1d;
    undefined field27_0x1e;
    undefined field28_0x1f;
    undefined field29_0x20;
    undefined field30_0x21;
    undefined field31_0x22;
    undefined field32_0x23;
    undefined field33_0x24;
    undefined field34_0x25;
    undefined field35_0x26;
    undefined field36_0x27;
    undefined field37_0x28;
    undefined field38_0x29;
    undefined field39_0x2a;
    undefined field40_0x2b;
    undefined field41_0x2c;
    undefined field42_0x2d;
    undefined field43_0x2e;
    undefined field44_0x2f;
    undefined field45_0x30;
    undefined field46_0x31;
    undefined field47_0x32;
    undefined field48_0x33;
    undefined field49_0x34;
    undefined field50_0x35;
    undefined field51_0x36;
    undefined field52_0x37;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
};

struct BridgeEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay;
    void *HardwareRender;
    void *SoftwareRender;
    void *EndDisplay_0x3c;
    void *Print;
    void *_vector_deleting_destructor_;
};

typedef struct BroadcastWrapper BroadcastWrapper, *PBroadcastWrapper;

struct BroadcastWrapper { /* PlaceHolder Structure */
};

typedef WCHAR OLECHAR;

typedef OLECHAR *BSTR;

typedef struct BufferSource BufferSource, *PBufferSource;

typedef struct BufferSource_vtbl BufferSource_vtbl, *PBufferSource_vtbl;

struct BufferSource { /* PlaceHolder Structure */
    struct BufferSource_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
};

struct BufferSource_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputBuffer;
    void *_scalar_deleting_destructor_;
};

typedef struct BufferSourceToCom BufferSourceToCom, *PBufferSourceToCom;

typedef struct BufferSourceToCom_vtbl BufferSourceToCom_vtbl, *PBufferSourceToCom_vtbl;

struct BufferSourceToCom { /* PlaceHolder Structure */
    struct BufferSourceToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct BufferSourceToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputBuffer;
    void *CreateBuffer;
    void *CreateBufferFromCache;
    void *GetMaxImageBufferSize;
    void *IsFormatSupportedInHardware;
    void *GetInputBounds;
    void *_scalar_deleting_destructor_;
};

typedef struct BufferView BufferView, *PBufferView;

struct BufferView { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[216];
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined1 pad_0xf8[64];
    undefined8 field_0x138;
};

typedef struct BufferViewCallback BufferViewCallback, *PBufferViewCallback;

typedef struct BufferViewCallback_vtbl BufferViewCallback_vtbl, *PBufferViewCallback_vtbl;

struct BufferViewCallback { /* PlaceHolder Structure */
    struct BufferViewCallback_vtbl *vftable;
};

struct BufferViewCallback_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *DoesModifyContext;
    void *ProcessBuffer;
    void *_scalar_deleting_destructor_;
};

typedef struct BufferViewToCom BufferViewToCom, *PBufferViewToCom;

struct BufferViewToCom { /* PlaceHolder Structure */
};

typedef struct BuildGraphIterationControl BuildGraphIterationControl, *PBuildGraphIterationControl;

struct BuildGraphIterationControl { /* PlaceHolder Structure */
};

typedef struct C30Program C30Program, *PC30Program;

typedef struct C30Program_vtbl C30Program_vtbl, *PC30Program_vtbl;

struct C30Program { /* PlaceHolder Structure */
    struct C30Program_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[8];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined1 pad_0x50[8];
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined1 pad_0x90[56];
    undefined8 field_0xc8;
    undefined1 pad_0xd0[48];
    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined1 pad_0x110[24];
    undefined8 field_0x128;
    undefined1 pad_0x130[40];
    undefined8 field_0x158;
    undefined1 pad_0x160[112];
    undefined8 field_0x1d0;
    undefined1 pad_0x1d8[24];
    undefined8 field_0x1f0;
};

struct C30Program_vtbl {
    void *_vector_deleting_destructor_;
    void *IndexSemantic;
    void *GenerateCode;
    void *InitCaps;
    void *Translate;
    void *Reschedule;
    void *Constrain;
    void *GetArgumentName;
    void *ViolatesPortConstraints;
    void *EmitInstructions;
    void *PatternMatch;
    void *ValidateOutput;
    void *GetPriority;
    void *ShowCursor;
    void *EmitVersion;
    void *EmitDEF;
    void *EmitDEFi;
    void *EmitDCL;
    void *EmitObjectDCL;
    void *FindObjectDims;
    void *MakeSemantic;
    void *SemanticType;
    void *SemanticIndex;
    void *CoIssue;
    void *EmitSize;
    void *EmitDest;
    void *EmitSrc;
    void *DestRegister;
    void *DestMask;
    void *SrcRegister;
    void *SrcSwizzle;
    void *PredRegister;
    void *TempRegister;
    void *FindOutput;
    void *FindInput;
    void *CalcNumExtraSymbolTableEntries;
    void *AddExtraSymbolTableEntries;
    void *AddUserOffsetInfo;
    void *PropCentroid;
    void *ConstrainPortsArgumentTest;
    void *ValidateArguments;
};

typedef struct CachedBitmapSource CachedBitmapSource, *PCachedBitmapSource;

struct CachedBitmapSource { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[24];
    undefined8 field_0x30;
    undefined8 field_0x38;
};

typedef struct CallbackObject<ImagingEngine::AutoNeutralPointExtractor> CallbackObject<ImagingEngine::AutoNeutralPointExtractor>, *PCallbackObject<ImagingEngine::AutoNeutralPointExtractor>;

struct CallbackObject<ImagingEngine::AutoNeutralPointExtractor> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[40];
    undefined8 field_0x38;
};

typedef struct CallbackObject<ImagingEngine::BufferViewCallback> CallbackObject<ImagingEngine::BufferViewCallback>, *PCallbackObject<ImagingEngine::BufferViewCallback>;

struct CallbackObject<ImagingEngine::BufferViewCallback> { /* PlaceHolder Structure */
};

typedef struct CallbackObject<ImagingEngine::DisplayCallback> CallbackObject<ImagingEngine::DisplayCallback>, *PCallbackObject<ImagingEngine::DisplayCallback>;

struct CallbackObject<ImagingEngine::DisplayCallback> { /* PlaceHolder Structure */
    undefined1 pad_0x0[32];
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct CallbackObject<ImagingEngine::Histogram::HistogramCallback> CallbackObject<ImagingEngine::Histogram::HistogramCallback>, *PCallbackObject<ImagingEngine::Histogram::HistogramCallback>;

struct CallbackObject<ImagingEngine::Histogram::HistogramCallback> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CallbackObject<ImagingEngine::RenderBridgeBufferCallback> CallbackObject<ImagingEngine::RenderBridgeBufferCallback>, *PCallbackObject<ImagingEngine::RenderBridgeBufferCallback>;

struct CallbackObject<ImagingEngine::RenderBridgeBufferCallback> { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
};

typedef struct CallbackObject<ImagingEngine::ViewCallback> CallbackObject<ImagingEngine::ViewCallback>, *PCallbackObject<ImagingEngine::ViewCallback>;

struct CallbackObject<ImagingEngine::ViewCallback> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[48];
    undefined8 field_0x40;
};

typedef struct CAlloc CAlloc, *PCAlloc;

struct CAlloc { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CArgument CArgument, *PCArgument;

struct CArgument { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
};

typedef struct CAssembler CAssembler, *PCAssembler;

struct CAssembler { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[16];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
};

typedef struct CAssignment CAssignment, *PCAssignment;

struct CAssignment { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
};

typedef struct CAssignmentInfo CAssignmentInfo, *PCAssignmentInfo;

struct CAssignmentInfo { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
};

typedef struct CAtlArray<API::IEffectEventReceiver*,ATL::CElementTraits<API::IEffectEventReceiver*>_> CAtlArray<API::IEffectEventReceiver*,ATL::CElementTraits<API::IEffectEventReceiver*>_>, *PCAtlArray<API::IEffectEventReceiver*,ATL::CElementTraits<API::IEffectEventReceiver*>_>;

struct CAtlArray<API::IEffectEventReceiver*,ATL::CElementTraits<API::IEffectEventReceiver*>_> { /* PlaceHolder Structure */
};

typedef struct CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_> CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>, *PCAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>;

struct CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_> CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>, *PCAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>;

struct CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_> CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>, *PCAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>;

struct CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_> CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_>, *PCAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_>;

struct CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_> CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>, *PCAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>;

struct CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_> CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>, *PCAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_>;

struct CAtlArray<ImagingEngine::Curves::CubicSpline::CubicSplinePoint,ATL::CElementTraits<ImagingEngine::Curves::CubicSpline::CubicSplinePoint>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_> CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>, *PCAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_>;

struct CAtlArray<ImagingEngine::DisplayColorManagementEffect::MonitorMap,ATL::CElementTraits<ImagingEngine::DisplayColorManagementEffect::MonitorMap>_> { /* PlaceHolder Structure */
};

typedef struct CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_> CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>, *PCAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>;

struct CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_> CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>, *PCAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>;

struct CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray<ImagingEngine::MemoryHandle*,ATL::CElementTraits<ImagingEngine::MemoryHandle*>_> CAtlArray<ImagingEngine::MemoryHandle*,ATL::CElementTraits<ImagingEngine::MemoryHandle*>_>, *PCAtlArray<ImagingEngine::MemoryHandle*,ATL::CElementTraits<ImagingEngine::MemoryHandle*>_>;

struct CAtlArray<ImagingEngine::MemoryHandle*,ATL::CElementTraits<ImagingEngine::MemoryHandle*>_> { /* PlaceHolder Structure */
};

typedef struct CAtlArray<ImagingEngine::MonitorInfo::Monitor,ATL::CElementTraits<ImagingEngine::MonitorInfo::Monitor>_> CAtlArray<ImagingEngine::MonitorInfo::Monitor,ATL::CElementTraits<ImagingEngine::MonitorInfo::Monitor>_>, *PCAtlArray<ImagingEngine::MonitorInfo::Monitor,ATL::CElementTraits<ImagingEngine::MonitorInfo::Monitor>_>;

struct CAtlArray<ImagingEngine::MonitorInfo::Monitor,ATL::CElementTraits<ImagingEngine::MonitorInfo::Monitor>_> { /* PlaceHolder Structure */
};

typedef struct CAtlArray<ImagingEngine::Node*,ATL::CElementTraits<ImagingEngine::Node*>_> CAtlArray<ImagingEngine::Node*,ATL::CElementTraits<ImagingEngine::Node*>_>, *PCAtlArray<ImagingEngine::Node*,ATL::CElementTraits<ImagingEngine::Node*>_>;

struct CAtlArray<ImagingEngine::Node*,ATL::CElementTraits<ImagingEngine::Node*>_> { /* PlaceHolder Structure */
};

typedef struct CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_> CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>, *PCAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>;

struct CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>,ATL::CElementTraits<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>_> CAtlArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>,ATL::CElementTraits<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>_>, *PCAtlArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>,ATL::CElementTraits<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>_>;

struct CAtlArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>,ATL::CElementTraits<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>_> { /* PlaceHolder Structure */
};

typedef struct CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>, *PCAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>;

struct CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> { /* PlaceHolder Structure */
};

typedef struct CAtlBaseModule CAtlBaseModule, *PCAtlBaseModule;

struct CAtlBaseModule { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
    undefined1 pad_0x20[16];
    undefined8 field_0x30;
};

typedef struct CAtlException CAtlException, *PCAtlException;

struct CAtlException { /* PlaceHolder Class Structure */
};

typedef struct CAtlList<double,ATL::CElementTraits<double>_> CAtlList<double,ATL::CElementTraits<double>_>, *PCAtlList<double,ATL::CElementTraits<double>_>;

struct CAtlList<double,ATL::CElementTraits<double>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_> CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>, *PCAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>;

struct CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_> CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>, *PCAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>;

struct CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct CAtlStringMgr CAtlStringMgr, *PCAtlStringMgr;

struct CAtlStringMgr { /* PlaceHolder Structure */
};

typedef struct CAtlWinModule CAtlWinModule, *PCAtlWinModule;

struct CAtlWinModule { /* PlaceHolder Structure */
};

typedef struct CBaseProgram CBaseProgram, *PCBaseProgram;

struct CBaseProgram { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

typedef struct CBitmapT<1> CBitmapT<1>, *PCBitmapT<1>;

struct CBitmapT<1> { /* PlaceHolder Structure */
};

typedef struct CBlt CBlt, *PCBlt;

struct CBlt { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CBuffer CBuffer, *PCBuffer;

typedef struct CBuffer_vtbl CBuffer_vtbl, *PCBuffer_vtbl;

struct CBuffer { /* PlaceHolder Structure */
    struct CBuffer_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct CBuffer_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetBufferSize;
    void *GetBufferPointer;
    void *_vector_deleting_destructor_;
    void *Init;
    void *Set;
};

typedef struct CClientDC CClientDC, *PCClientDC;

struct CClientDC { /* PlaceHolder Structure */
};

typedef struct CCodec CCodec, *PCCodec;

typedef struct CCodec_vtbl CCodec_vtbl, *PCCodec_vtbl;

struct CCodec { /* PlaceHolder Structure */
    struct CCodec_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
};

struct CCodec_vtbl {
    void *_scalar_deleting_destructor_;
    void *GetGammaRamp;
    void *GetGammaRamp_0x8;
    void *QuantizeColorKey;
};

typedef struct CCodec_A16B16G16R16 CCodec_A16B16G16R16, *PCCodec_A16B16G16R16;

typedef struct CCodec_A16B16G16R16_vtbl CCodec_A16B16G16R16_vtbl, *PCCodec_A16B16G16R16_vtbl;

struct CCodec_A16B16G16R16 { /* PlaceHolder Structure */
    struct CCodec_A16B16G16R16_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_A16B16G16R16_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_A16B16G16R16F CCodec_A16B16G16R16F, *PCCodec_A16B16G16R16F;

typedef struct CCodec_A16B16G16R16F_vtbl CCodec_A16B16G16R16F_vtbl, *PCCodec_A16B16G16R16F_vtbl;

struct CCodec_A16B16G16R16F { /* PlaceHolder Structure */
    struct CCodec_A16B16G16R16F_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_A16B16G16R16F_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_A1R5G5B5 CCodec_A1R5G5B5, *PCCodec_A1R5G5B5;

typedef struct CCodec_A1R5G5B5_vtbl CCodec_A1R5G5B5_vtbl, *PCCodec_A1R5G5B5_vtbl;

struct CCodec_A1R5G5B5 { /* PlaceHolder Structure */
    struct CCodec_A1R5G5B5_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_A1R5G5B5_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_A2B10G10R10 CCodec_A2B10G10R10, *PCCodec_A2B10G10R10;

typedef struct CCodec_A2B10G10R10_vtbl CCodec_A2B10G10R10_vtbl, *PCCodec_A2B10G10R10_vtbl;

struct CCodec_A2B10G10R10 { /* PlaceHolder Structure */
    struct CCodec_A2B10G10R10_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_A2B10G10R10_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_A2R10G10B10 CCodec_A2R10G10B10, *PCCodec_A2R10G10B10;

typedef struct CCodec_A2R10G10B10_vtbl CCodec_A2R10G10B10_vtbl, *PCCodec_A2R10G10B10_vtbl;

struct CCodec_A2R10G10B10 { /* PlaceHolder Structure */
    struct CCodec_A2R10G10B10_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_A2R10G10B10_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_A2W10V10U10 CCodec_A2W10V10U10, *PCCodec_A2W10V10U10;

typedef struct CCodec_A2W10V10U10_vtbl CCodec_A2W10V10U10_vtbl, *PCCodec_A2W10V10U10_vtbl;

struct CCodec_A2W10V10U10 { /* PlaceHolder Structure */
    struct CCodec_A2W10V10U10_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_A2W10V10U10_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_A32B32G32R32F CCodec_A32B32G32R32F, *PCCodec_A32B32G32R32F;

typedef struct CCodec_A32B32G32R32F_vtbl CCodec_A32B32G32R32F_vtbl, *PCCodec_A32B32G32R32F_vtbl;

struct CCodec_A32B32G32R32F { /* PlaceHolder Structure */
    struct CCodec_A32B32G32R32F_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_A32B32G32R32F_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_A4L4 CCodec_A4L4, *PCCodec_A4L4;

typedef struct CCodec_A4L4_vtbl CCodec_A4L4_vtbl, *PCCodec_A4L4_vtbl;

struct CCodec_A4L4 { /* PlaceHolder Structure */
    struct CCodec_A4L4_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_A4L4_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_A4R4G4B4 CCodec_A4R4G4B4, *PCCodec_A4R4G4B4;

typedef struct CCodec_A4R4G4B4_vtbl CCodec_A4R4G4B4_vtbl, *PCCodec_A4R4G4B4_vtbl;

struct CCodec_A4R4G4B4 { /* PlaceHolder Structure */
    struct CCodec_A4R4G4B4_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_A4R4G4B4_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_A8 CCodec_A8, *PCCodec_A8;

typedef struct CCodec_A8_vtbl CCodec_A8_vtbl, *PCCodec_A8_vtbl;

struct CCodec_A8 { /* PlaceHolder Structure */
    struct CCodec_A8_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_A8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_A8B8G8R8 CCodec_A8B8G8R8, *PCCodec_A8B8G8R8;

typedef struct CCodec_A8B8G8R8_vtbl CCodec_A8B8G8R8_vtbl, *PCCodec_A8B8G8R8_vtbl;

struct CCodec_A8B8G8R8 { /* PlaceHolder Structure */
    struct CCodec_A8B8G8R8_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_A8B8G8R8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_A8L8 CCodec_A8L8, *PCCodec_A8L8;

typedef struct CCodec_A8L8_vtbl CCodec_A8L8_vtbl, *PCCodec_A8L8_vtbl;

struct CCodec_A8L8 { /* PlaceHolder Structure */
    struct CCodec_A8L8_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_A8L8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_A8P8 CCodec_A8P8, *PCCodec_A8P8;

typedef struct CCodec_A8P8_vtbl CCodec_A8P8_vtbl, *PCCodec_A8P8_vtbl;

struct CCodec_A8P8 { /* PlaceHolder Structure */
    struct CCodec_A8P8_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[16];
    undefined8 field_0x38;
    undefined1 pad_0x40[32];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_A8P8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_A8R3G3B2 CCodec_A8R3G3B2, *PCCodec_A8R3G3B2;

typedef struct CCodec_A8R3G3B2_vtbl CCodec_A8R3G3B2_vtbl, *PCCodec_A8R3G3B2_vtbl;

struct CCodec_A8R3G3B2 { /* PlaceHolder Structure */
    struct CCodec_A8R3G3B2_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_A8R3G3B2_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_A8R8G8B8 CCodec_A8R8G8B8, *PCCodec_A8R8G8B8;

typedef struct CCodec_A8R8G8B8_vtbl CCodec_A8R8G8B8_vtbl, *PCCodec_A8R8G8B8_vtbl;

struct CCodec_A8R8G8B8 { /* PlaceHolder Structure */
    struct CCodec_A8R8G8B8_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_A8R8G8B8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_CxV8U8 CCodec_CxV8U8, *PCCodec_CxV8U8;

typedef struct CCodec_CxV8U8_vtbl CCodec_CxV8U8_vtbl, *PCCodec_CxV8U8_vtbl;

struct CCodec_CxV8U8 { /* PlaceHolder Structure */
    struct CCodec_CxV8U8_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_CxV8U8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_D16_LOCKABLE CCodec_D16_LOCKABLE, *PCCodec_D16_LOCKABLE;

typedef struct CCodec_D16_LOCKABLE_vtbl CCodec_D16_LOCKABLE_vtbl, *PCCodec_D16_LOCKABLE_vtbl;

struct CCodec_D16_LOCKABLE { /* PlaceHolder Structure */
    struct CCodec_D16_LOCKABLE_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_D16_LOCKABLE_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_D32F_LOCKABLE CCodec_D32F_LOCKABLE, *PCCodec_D32F_LOCKABLE;

typedef struct CCodec_D32F_LOCKABLE_vtbl CCodec_D32F_LOCKABLE_vtbl, *PCCodec_D32F_LOCKABLE_vtbl;

struct CCodec_D32F_LOCKABLE { /* PlaceHolder Structure */
    struct CCodec_D32F_LOCKABLE_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_D32F_LOCKABLE_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_D3DX_A16L16 CCodec_D3DX_A16L16, *PCCodec_D3DX_A16L16;

typedef struct CCodec_D3DX_A16L16_vtbl CCodec_D3DX_A16L16_vtbl, *PCCodec_D3DX_A16L16_vtbl;

struct CCodec_D3DX_A16L16 { /* PlaceHolder Structure */
    struct CCodec_D3DX_A16L16_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_D3DX_A16L16_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_D3DX_R16G16B16 CCodec_D3DX_R16G16B16, *PCCodec_D3DX_R16G16B16;

typedef struct CCodec_D3DX_R16G16B16_vtbl CCodec_D3DX_R16G16B16_vtbl, *PCCodec_D3DX_R16G16B16_vtbl;

struct CCodec_D3DX_R16G16B16 { /* PlaceHolder Structure */
    struct CCodec_D3DX_R16G16B16_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_D3DX_R16G16B16_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_G16R16 CCodec_G16R16, *PCCodec_G16R16;

typedef struct CCodec_G16R16_vtbl CCodec_G16R16_vtbl, *PCCodec_G16R16_vtbl;

struct CCodec_G16R16 { /* PlaceHolder Structure */
    struct CCodec_G16R16_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_G16R16_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_G16R16F CCodec_G16R16F, *PCCodec_G16R16F;

typedef struct CCodec_G16R16F_vtbl CCodec_G16R16F_vtbl, *PCCodec_G16R16F_vtbl;

struct CCodec_G16R16F { /* PlaceHolder Structure */
    struct CCodec_G16R16F_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_G16R16F_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_G32R32F CCodec_G32R32F, *PCCodec_G32R32F;

typedef struct CCodec_G32R32F_vtbl CCodec_G32R32F_vtbl, *PCCodec_G32R32F_vtbl;

struct CCodec_G32R32F { /* PlaceHolder Structure */
    struct CCodec_G32R32F_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_G32R32F_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_L6V5U5 CCodec_L6V5U5, *PCCodec_L6V5U5;

typedef struct CCodec_L6V5U5_vtbl CCodec_L6V5U5_vtbl, *PCCodec_L6V5U5_vtbl;

struct CCodec_L6V5U5 { /* PlaceHolder Structure */
    struct CCodec_L6V5U5_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_L6V5U5_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_L8 CCodec_L8, *PCCodec_L8;

typedef struct CCodec_L8_vtbl CCodec_L8_vtbl, *PCCodec_L8_vtbl;

struct CCodec_L8 { /* PlaceHolder Structure */
    struct CCodec_L8_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_L8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_P8 CCodec_P8, *PCCodec_P8;

typedef struct CCodec_P8_vtbl CCodec_P8_vtbl, *PCCodec_P8_vtbl;

struct CCodec_P8 { /* PlaceHolder Structure */
    struct CCodec_P8_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[16];
    undefined8 field_0x38;
    undefined1 pad_0x40[32];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_P8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_Q16W16V16U16 CCodec_Q16W16V16U16, *PCCodec_Q16W16V16U16;

typedef struct CCodec_Q16W16V16U16_vtbl CCodec_Q16W16V16U16_vtbl, *PCCodec_Q16W16V16U16_vtbl;

struct CCodec_Q16W16V16U16 { /* PlaceHolder Structure */
    struct CCodec_Q16W16V16U16_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_Q16W16V16U16_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_Q8W8V8U8 CCodec_Q8W8V8U8, *PCCodec_Q8W8V8U8;

typedef struct CCodec_Q8W8V8U8_vtbl CCodec_Q8W8V8U8_vtbl, *PCCodec_Q8W8V8U8_vtbl;

struct CCodec_Q8W8V8U8 { /* PlaceHolder Structure */
    struct CCodec_Q8W8V8U8_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_Q8W8V8U8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_R16F CCodec_R16F, *PCCodec_R16F;

typedef struct CCodec_R16F_vtbl CCodec_R16F_vtbl, *PCCodec_R16F_vtbl;

struct CCodec_R16F { /* PlaceHolder Structure */
    struct CCodec_R16F_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_R16F_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_R3G3B2 CCodec_R3G3B2, *PCCodec_R3G3B2;

typedef struct CCodec_R3G3B2_vtbl CCodec_R3G3B2_vtbl, *PCCodec_R3G3B2_vtbl;

struct CCodec_R3G3B2 { /* PlaceHolder Structure */
    struct CCodec_R3G3B2_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_R3G3B2_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_R5G6B5 CCodec_R5G6B5, *PCCodec_R5G6B5;

typedef struct CCodec_R5G6B5_vtbl CCodec_R5G6B5_vtbl, *PCCodec_R5G6B5_vtbl;

struct CCodec_R5G6B5 { /* PlaceHolder Structure */
    struct CCodec_R5G6B5_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_R5G6B5_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_R8G8B8 CCodec_R8G8B8, *PCCodec_R8G8B8;

typedef struct CCodec_R8G8B8_vtbl CCodec_R8G8B8_vtbl, *PCCodec_R8G8B8_vtbl;

struct CCodec_R8G8B8 { /* PlaceHolder Structure */
    struct CCodec_R8G8B8_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_R8G8B8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
    void *c_D3DXVec2Transform;
    void *c_D3DXVec3Transform;
    void *c_D3DXVec4Transform;
    void *c_D3DXMatrixMultiply;
    void *c_D3DXMatrixMultiplyTranspose;
    void *c_D3DXVec2TransformNormal;
    void *c_D3DXVec3TransformNormal;
    void *c_D3DXVec3Normalize;
    void *c_D3DXQuaternionNormalize;
    void *c_D3DXVec2TransformCoord;
    void *c_D3DXVec3TransformCoord;
    void *c_D3DXMatrixDeterminant;
    void *c_D3DXMatrixDecompose;
    void *c_D3DXPlaneFromPointNormal;
    void *c_D3DXPlaneFromPoints;
    void *c_D3DXVec3Project;
    void *c_D3DXVec3Unproject;
    void *c_D3DXVec4Cross;
    void *c_D3DXVec2Hermite;
    void *c_D3DXMatrixInverse;
    void *c_D3DXQuaternionMultiply;
    void *c_D3DXQuaternionNormalize_0x64;
    void *c_D3DXPlaneNormalize;
    void *c_D3DXPlaneIntersectLine;
    void *c_D3DXQuaternionToAxisAngle;
    void *c_D3DXQuaternionRotationMatrix;
    void *c_D3DXQuaternionRotationYawPitchRoll;
    void *c_D3DXMatrixTranslation;
    void *c_D3DXMatrixShadow;
    void *c_D3DXMatrixReflect;
    void *c_D3DXQuaternionRotationAxis;
    void *c_D3DXMatrixRotationX;
    void *c_D3DXMatrixRotationY;
    void *c_D3DXMatrixRotationZ;
    void *c_D3DXMatrixScaling;
    void *c_D3DXVec4Transform_0x9c;
    void *c_D3DXQuaternionSlerp;
    void *c_D3DXQuaternionBaryCentric;
    void *c_D3DXMatrixTranspose;
    void *c_D3DXMatrixRotationQuaternion;
    void *c_D3DXMatrixTransformation;
    void *c_D3DXMatrixRotationYawPitchRoll;
    void *c_D3DXMatrixAffineTransformation;
    void *c_D3DXMatrixRotationAxis;
    void *c_D3DXQuaternionSquad;
    void *c_D3DXQuaternionInverse;
    void *c_D3DXQuaternionSquadSetup;
    void *c_D3DXVec2Normalize;
    void *c_D3DXVec2CatmullRom;
    void *c_D3DXVec2BaryCentric;
    void *c_D3DXVec3Hermite;
    void *c_D3DXVec3CatmullRom;
    void *c_D3DXVec3BaryCentric;
    void *c_D3DXVec4Hermite;
    void *c_D3DXVec4CatmullRom;
    void *c_D3DXVec4BaryCentric;
    void *c_D3DXQuaternionLn;
    void *c_D3DXQuaternionExp;
    void *c_D3DXFloat32To16Array;
    void *c_D3DXFloat16To32Array;
    void *c_D3DXVec2TransformArray;
    void *c_D3DXVec2TransformCoordArray;
    void *c_D3DXVec2TransformNormalArray;
    void *c_D3DXVec3TransformArray;
    void *c_D3DXVec3TransformCoordArray;
    void *c_D3DXVec3TransformNormalArray;
    void *c_D3DXPlaneTransformArray;
    void *c_D3DXVec3ProjectArray;
    void *c_D3DXVec3UnprojectArray;
    void *c_D3DXPlaneTransformArray_0x124;
    void *c_D3DXPSGPUpdateSkinnedMesh;
    void *c_D3DXPSGPTessellateNPatch;
    void *c_D3DXMatrixTransformation2D;
    void *c_D3DXMatrixAffineTransformation2D;
};

typedef struct CCodec_V16U16 CCodec_V16U16, *PCCodec_V16U16;

typedef struct CCodec_V16U16_vtbl CCodec_V16U16_vtbl, *PCCodec_V16U16_vtbl;

struct CCodec_V16U16 { /* PlaceHolder Structure */
    struct CCodec_V16U16_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_V16U16_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_V8U8 CCodec_V8U8, *PCCodec_V8U8;

typedef struct CCodec_V8U8_vtbl CCodec_V8U8_vtbl, *PCCodec_V8U8_vtbl;

struct CCodec_V8U8 { /* PlaceHolder Structure */
    struct CCodec_V8U8_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_V8U8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_X1R5G5B5 CCodec_X1R5G5B5, *PCCodec_X1R5G5B5;

typedef struct CCodec_X1R5G5B5_vtbl CCodec_X1R5G5B5_vtbl, *PCCodec_X1R5G5B5_vtbl;

struct CCodec_X1R5G5B5 { /* PlaceHolder Structure */
    struct CCodec_X1R5G5B5_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_X1R5G5B5_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_X4R4G4B4 CCodec_X4R4G4B4, *PCCodec_X4R4G4B4;

typedef struct CCodec_X4R4G4B4_vtbl CCodec_X4R4G4B4_vtbl, *PCCodec_X4R4G4B4_vtbl;

struct CCodec_X4R4G4B4 { /* PlaceHolder Structure */
    struct CCodec_X4R4G4B4_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_X4R4G4B4_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_X8B8G8R8 CCodec_X8B8G8R8, *PCCodec_X8B8G8R8;

typedef struct CCodec_X8B8G8R8_vtbl CCodec_X8B8G8R8_vtbl, *PCCodec_X8B8G8R8_vtbl;

struct CCodec_X8B8G8R8 { /* PlaceHolder Structure */
    struct CCodec_X8B8G8R8_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_X8B8G8R8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_X8L8V8U8 CCodec_X8L8V8U8, *PCCodec_X8L8V8U8;

typedef struct CCodec_X8L8V8U8_vtbl CCodec_X8L8V8U8_vtbl, *PCCodec_X8L8V8U8_vtbl;

struct CCodec_X8L8V8U8 { /* PlaceHolder Structure */
    struct CCodec_X8L8V8U8_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_X8L8V8U8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodec_X8R8G8B8 CCodec_X8R8G8B8, *PCCodec_X8R8G8B8;

typedef struct CCodec_X8R8G8B8_vtbl CCodec_X8R8G8B8_vtbl, *PCCodec_X8R8G8B8_vtbl;

struct CCodec_X8R8G8B8 { /* PlaceHolder Structure */
    struct CCodec_X8R8G8B8_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[56];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct CCodec_X8R8G8B8_vtbl {
    void *_scalar_deleting_destructor_;
    void *Decode;
    void *Encode;
    void *QuantizeColorKey;
};

typedef struct CCodecDXT CCodecDXT, *PCCodecDXT;

struct CCodecDXT { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined1 pad_0x38[8];
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined1 pad_0x58[8];
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined1 pad_0x70[16];
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined8 field_0xe0;
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined8 field_0xf8;
};

typedef struct CCodecYUV CCodecYUV, *PCCodecYUV;

struct CCodecYUV { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[24];
    undefined8 field_0x40;
    undefined1 pad_0x48[24];
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined1 pad_0x70[16];
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
};

typedef struct CComCriticalSection CComCriticalSection, *PCComCriticalSection;

struct CComCriticalSection { /* PlaceHolder Structure */
};

typedef struct CCommentBlock CCommentBlock, *PCCommentBlock;

struct CCommentBlock { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CCompiler CCompiler, *PCCompiler;

struct CCompiler { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
};

typedef struct CComPtr<API::IBufferSource> CComPtr<API::IBufferSource>, *PCComPtr<API::IBufferSource>;

struct CComPtr<API::IBufferSource> { /* PlaceHolder Structure */
};

typedef struct CComPtr<API::IEffect> CComPtr<API::IEffect>, *PCComPtr<API::IEffect>;

struct CComPtr<API::IEffect> { /* PlaceHolder Structure */
};

typedef struct CComPtr<API::IHitTest> CComPtr<API::IHitTest>, *PCComPtr<API::IHitTest>;

struct CComPtr<API::IHitTest> { /* PlaceHolder Structure */
};

typedef struct CComPtr<API::IImageBuffer> CComPtr<API::IImageBuffer>, *PCComPtr<API::IImageBuffer>;

struct CComPtr<API::IImageBuffer> { /* PlaceHolder Structure */
};

typedef struct CComPtr<API::ILayer> CComPtr<API::ILayer>, *PCComPtr<API::ILayer>;

struct CComPtr<API::ILayer> { /* PlaceHolder Structure */
};

typedef struct CComPtr<API::INode> CComPtr<API::INode>, *PCComPtr<API::INode>;

struct CComPtr<API::INode> { /* PlaceHolder Structure */
};

typedef struct CComPtr<API::IShader> CComPtr<API::IShader>, *PCComPtr<API::IShader>;

struct CComPtr<API::IShader> { /* PlaceHolder Structure */
};

typedef struct CComPtr<API::ITransformEffect> CComPtr<API::ITransformEffect>, *PCComPtr<API::ITransformEffect>;

struct CComPtr<API::ITransformEffect> { /* PlaceHolder Structure */
};

typedef struct CComPtr<ID3DXRenderToSurface> CComPtr<ID3DXRenderToSurface>, *PCComPtr<ID3DXRenderToSurface>;

struct CComPtr<ID3DXRenderToSurface> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IDirect3D9> CComPtr<IDirect3D9>, *PCComPtr<IDirect3D9>;

struct CComPtr<IDirect3D9> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IDirect3DDevice9> CComPtr<IDirect3DDevice9>, *PCComPtr<IDirect3DDevice9>;

struct CComPtr<IDirect3DDevice9> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IDirect3DQuery9> CComPtr<IDirect3DQuery9>, *PCComPtr<IDirect3DQuery9>;

struct CComPtr<IDirect3DQuery9> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IDirect3DSurface9> CComPtr<IDirect3DSurface9>, *PCComPtr<IDirect3DSurface9>;

struct CComPtr<IDirect3DSurface9> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IDirect3DTexture9> CComPtr<IDirect3DTexture9>, *PCComPtr<IDirect3DTexture9>;

struct CComPtr<IDirect3DTexture9> { /* PlaceHolder Structure */
};

typedef struct CComPtr<ImagingEngine::UIInfoCollection> CComPtr<ImagingEngine::UIInfoCollection>, *PCComPtr<ImagingEngine::UIInfoCollection>;

struct CComPtr<ImagingEngine::UIInfoCollection> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICBitmap> CComPtr<IWICBitmap>, *PCComPtr<IWICBitmap>;

struct CComPtr<IWICBitmap> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICBitmapDecoder> CComPtr<IWICBitmapDecoder>, *PCComPtr<IWICBitmapDecoder>;

struct CComPtr<IWICBitmapDecoder> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICBitmapFrameDecode> CComPtr<IWICBitmapFrameDecode>, *PCComPtr<IWICBitmapFrameDecode>;

struct CComPtr<IWICBitmapFrameDecode> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICBitmapSource> CComPtr<IWICBitmapSource>, *PCComPtr<IWICBitmapSource>;

struct CComPtr<IWICBitmapSource> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICColorContext> CComPtr<IWICColorContext>, *PCComPtr<IWICColorContext>;

struct CComPtr<IWICColorContext> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICComponentInfo> CComPtr<IWICComponentInfo>, *PCComPtr<IWICComponentInfo>;

struct CComPtr<IWICComponentInfo> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICFormatConverter> CComPtr<IWICFormatConverter>, *PCComPtr<IWICFormatConverter>;

struct CComPtr<IWICFormatConverter> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICImagingFactory> CComPtr<IWICImagingFactory>, *PCComPtr<IWICImagingFactory>;

struct CComPtr<IWICImagingFactory> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICPixelFormatInfo> CComPtr<IWICPixelFormatInfo>, *PCComPtr<IWICPixelFormatInfo>;

struct CComPtr<IWICPixelFormatInfo> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<API::IEffect> CComPtrBase<API::IEffect>, *PCComPtrBase<API::IEffect>;

struct CComPtrBase<API::IEffect> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IWICPixelFormatInfo,&struct___s_GUID_const__GUID_e8eda601_3d48_431a_ab44_69059be88bbe> CComQIPtr<IWICPixelFormatInfo,&struct___s_GUID_const__GUID_e8eda601_3d48_431a_ab44_69059be88bbe>, *PCComQIPtr<IWICPixelFormatInfo,&struct___s_GUID_const__GUID_e8eda601_3d48_431a_ab44_69059be88bbe>;

struct CComQIPtr<IWICPixelFormatInfo,&struct___s_GUID_const__GUID_e8eda601_3d48_431a_ab44_69059be88bbe> { /* PlaceHolder Structure */
};

typedef struct CConstant CConstant, *PCConstant;

struct CConstant { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
};

typedef struct CConstantTable CConstantTable, *PCConstantTable;

typedef struct CConstantTable_vtbl CConstantTable_vtbl, *PCConstantTable_vtbl;

struct CConstantTable { /* PlaceHolder Structure */
    struct CConstantTable_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct CConstantTable_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetBufferPointer;
    void *GetBufferSize;
    void *GetDesc;
    void *GetConstantDesc;
    void *GetSamplerIndex;
    void *GetConstant;
    void *GetConstantByName;
    void *GetConstantElement;
    void *SetDefaults;
    void *SetValue;
    void *SetBool;
    void *SetBoolArray;
    void *SetInt;
    void *SetIntArray;
    void *SetFloat;
    void *SetFloatArray;
    void *SetVector;
    void *SetVectorArray;
    void *SetMatrix;
    void *SetMatrixArray;
    void *SetMatrixPointerArray;
    void *SetMatrixTranspose;
    void *SetMatrixTransposeArray;
    void *SetMatrixTransposePointerArray;
};

typedef struct CCriticalSection CCriticalSection, *PCCriticalSection;

struct CCriticalSection { /* PlaceHolder Structure */
};

typedef struct CCritSecLock CCritSecLock, *PCCritSecLock;

struct CCritSecLock { /* PlaceHolder Structure */
};

typedef struct CD3DXNEW CD3DXNEW, *PCD3DXNEW;

struct CD3DXNEW { /* PlaceHolder Structure */
};

typedef struct CD3DXRefObject CD3DXRefObject, *PCD3DXRefObject;

struct CD3DXRefObject { /* PlaceHolder Structure */
};

typedef struct CD3DXSetCall CD3DXSetCall, *PCD3DXSetCall;

struct CD3DXSetCall { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct CD3DXVariable CD3DXVariable, *PCD3DXVariable;

struct CD3DXVariable { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[32];
    undefined8 field_0x30;
    undefined1 pad_0x38[16];
    undefined8 field_0x48;
};

typedef struct CD3DXVariableShare CD3DXVariableShare, *PCD3DXVariableShare;

struct CD3DXVariableShare { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CData CData, *PCData;

struct CData { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct CDCT<1> CDCT<1>, *PCDCT<1>;

struct CDCT<1> { /* PlaceHolder Structure */
};

typedef struct CDynamicStdCallThunk2 CDynamicStdCallThunk2, *PCDynamicStdCallThunk2;

struct CDynamicStdCallThunk2 { /* PlaceHolder Structure */
};

typedef struct CEffect CEffect, *PCEffect;

typedef struct CEffect_vtbl CEffect_vtbl, *PCEffect_vtbl;

struct CEffect { /* PlaceHolder Structure */
    struct CEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined1 pad_0x68[24];
    undefined8 field_0x80;
    undefined1 pad_0x88[16];
    undefined8 field_0x98;
    undefined1 pad_0xa0[24];
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined8 field_0xe0;
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined1 pad_0x100[24];
    undefined8 field_0x118;
    undefined8 field_0x120;
    undefined8 field_0x128;
    undefined8 field_0x130;
    undefined8 field_0x138;
    undefined8 field_0x140;
    undefined8 field_0x148;
    undefined8 field_0x150;
};

struct CEffect_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetDesc;
    void *GetParameterDesc;
    void *GetTechniqueDesc;
    void *GetPassDesc;
    void *CreateStateBlock;
    void *GetParameter;
    void *GetParameterByName;
    void *GetParameterBySemantic;
    void *GetParameterElement;
    void *GetTechnique;
    void *GetTechniqueByName;
    void *GetPass;
    void *GetPassByName;
    void *ShowCursor;
    void *ShowCursor_0x44;
    void *GetAnnotation;
    void *GetAnnotationByName;
    void *SetValue;
    void *GetValue;
    void *SetBool;
    void *GetBool;
    void *SetBoolArray;
    void *GetBoolArray;
    void *SetInt;
    void *GetInt;
    void *SetIntArray;
    void *GetIntArray;
    void *SetFloat;
    void *GetFloat;
    void *SetFloatArray;
    void *GetFloatArray;
    void *SetVector;
    void *GetVector;
    void *SetVectorArray;
    void *GetVectorArray;
    void *SetMatrix;
    void *GetMatrix;
    void *SetMatrixArray;
    void *GetMatrixArray;
    void *SetMatrixPointerArray;
    void *GetMatrixPointerArray;
    void *SetMatrixTranspose;
    void *GetMatrixTranspose;
    void *SetMatrixTransposeArray;
    void *GetMatrixTransposeArray;
    void *SetMatrixTransposePointerArray;
    void *GetMatrixTransposePointerArray;
    void *SetString;
    void *GetString;
    void *SetTexture;
    void *GetTexture;
    void *GetPixelShader;
    void *GetVertexShader;
    void *SetArrayRange;
    void *GetPool;
    void *SetTechnique;
    void *GetCurrentTechnique;
    void *ValidateTechnique;
    void *FindNextValidTechnique;
    void *IsParameterUsed;
    void *Begin;
    void *BeginPass;
    void *CommitChanges;
    void *EndPass;
    void *End;
    void *GetDevice;
    void *OnLostDevice;
    void *GetPriority;
    void *SetStateManager;
    void *GetStateManager;
    void *BeginParameterBlock;
    void *EndParameterBlock;
    void *ApplyParameterBlock;
    void *SetNPatchMode;
    void *CloneEffect;
    void *SetRawValue;
};

typedef struct CEffectCompiler CEffectCompiler, *PCEffectCompiler;

typedef struct CEffectCompiler_vtbl CEffectCompiler_vtbl, *PCEffectCompiler_vtbl;

struct CEffectCompiler { /* PlaceHolder Structure */
    struct CEffectCompiler_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
    undefined1 pad_0x30[656];
    undefined8 field_0x2c0;
    undefined8 field_0x2c8;
    undefined1 pad_0x2d0[72];
    undefined8 field_0x318;
    undefined8 field_0x320;
    undefined8 field_0x328;
    undefined8 field_0x330;
    undefined8 field_0x338;
    undefined8 field_0x340;
    undefined8 field_0x348;
    undefined8 field_0x350;
};

struct CEffectCompiler_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetDesc;
    void *GetParameterDesc;
    void *GetTechniqueDesc;
    void *GetPassDesc;
    void *GetFunctionDesc;
    void *GetParameter;
    void *GetParameterByName;
    void *GetParameterBySemantic;
    void *GetParameterElement;
    void *GetTechnique;
    void *GetTechniqueByName;
    void *GetPass;
    void *GetPassByName;
    void *GetFunction;
    void *GetFunctionByName;
    void *GetAnnotation;
    void *GetAnnotationByName;
    void *SetValue;
    void *GetValue;
    void *SetBool;
    void *GetBool;
    void *SetBoolArray;
    void *GetBoolArray;
    void *SetInt;
    void *GetInt;
    void *SetIntArray;
    void *GetIntArray;
    void *SetFloat;
    void *GetFloat;
    void *SetFloatArray;
    void *GetFloatArray;
    void *SetVector;
    void *GetVector;
    void *SetVectorArray;
    void *GetVectorArray;
    void *SetMatrix;
    void *GetMatrix;
    void *SetMatrixArray;
    void *GetMatrixArray;
    void *SetMatrixPointerArray;
    void *GetMatrixPointerArray;
    void *SetMatrixTranspose;
    void *GetMatrixTranspose;
    void *SetMatrixTransposeArray;
    void *GetMatrixTransposeArray;
    void *SetMatrixTransposePointerArray;
    void *GetMatrixTransposePointerArray;
    void *SetString;
    void *GetString;
    void *SetTexture;
    void *SetTexture_0xd4;
    void *SetTexture_0xd8;
    void *SetTexture_0xdc;
    void *SetVertexShaderConstantB;
    void *SetLiteral;
    void *GetLiteral;
    void *CompileEffect;
    void *CompileShader;
};

typedef struct CEffectPool CEffectPool, *PCEffectPool;

struct CEffectPool { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

typedef struct CFile CFile, *PCFile;

struct CFile { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CFragmentConstants CFragmentConstants, *PCFragmentConstants;

struct CFragmentConstants { /* PlaceHolder Structure */
};

typedef struct CFragmentInfo CFragmentInfo, *PCFragmentInfo;

struct CFragmentInfo { /* PlaceHolder Structure */
    undefined1 pad_0x0[56];
    undefined8 field_0x38;
    undefined1 pad_0x40[48];
    undefined8 field_0x70;
    undefined1 pad_0x78[24];
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
};

typedef struct CFragmentRegisterAllocator CFragmentRegisterAllocator, *PCFragmentRegisterAllocator;

struct CFragmentRegisterAllocator { /* PlaceHolder Structure */
};

typedef struct CFunction CFunction, *PCFunction;

struct CFunction { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
};

typedef struct CFXLProgram CFXLProgram, *PCFXLProgram;

typedef struct CFXLProgram_vtbl CFXLProgram_vtbl, *PCFXLProgram_vtbl;

struct CFXLProgram { /* PlaceHolder Structure */
    struct CFXLProgram_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[8];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined1 pad_0x40[48];
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined1 pad_0x90[40];
    undefined8 field_0xb8;
    undefined1 pad_0xc0[8];
    undefined8 field_0xc8;
    undefined1 pad_0xd0[56];
    undefined8 field_0x108;
    undefined8 field_0x110;
    undefined1 pad_0x118[224];
    undefined8 field_0x1f8;
};

struct CFXLProgram_vtbl {
    void *_vector_deleting_destructor_;
    void *IndexSemantic;
    void *GenerateCode;
    void *InitCaps;
    void *Reschedule;
    void *Reschedule_0x14;
    void *Reschedule_0x18;
    void *GetArgumentName;
    void *ShowCursor;
    void *ValidateOutput;
    void *ValidateOutput_0x28;
    void *ValidateOutput_0x2c;
    void *GetPriority;
    void *ShowCursor_0x34;
    void *EmitSize;
    void *EmitDEF;
    void *EmitDEFi;
    void *ShowCursor_0x44;
    void *GetPriority_0x48;
    void *FindObjectDims;
    void *MakeSemantic;
    void *SemanticType;
    void *SemanticIndex;
    void *CoIssue;
    void *EmitSize_0x60;
    void *EmitDest;
    void *EmitSrc;
    void *DestRegister;
    void *DestMask;
    void *SrcRegister;
    void *SrcSwizzle;
    void *PredRegister;
    void *TempRegister;
    void *DrawPrimitive;
    void *FindInput;
    void *CalcNumExtraSymbolTableEntries;
    void *AddExtraSymbolTableEntries;
    void *AddUserOffsetInfo;
    void *PropCentroid;
    void *ShowCursor_0x9c;
    void *ValidateArguments;
};

typedef struct CHandle CHandle, *PCHandle;

struct CHandle { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef enum ChannelIndex {
} ChannelIndex;

typedef struct ChannelMixerEffect ChannelMixerEffect, *PChannelMixerEffect;

typedef struct ChannelMixerEffect_vtbl ChannelMixerEffect_vtbl, *PChannelMixerEffect_vtbl;

struct ChannelMixerEffect { /* PlaceHolder Structure */
    struct ChannelMixerEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
};

struct ChannelMixerEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_scalar_deleting_destructor_;
};

typedef struct ChannelMixerEffectCom ChannelMixerEffectCom, *PChannelMixerEffectCom;

struct ChannelMixerEffectCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef char CHAR;

typedef struct CIEXYZNumber CIEXYZNumber, *PCIEXYZNumber;

struct CIEXYZNumber { /* PlaceHolder Structure */
};

typedef struct CInstruction CInstruction, *PCInstruction;

struct CInstruction { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined1 pad_0x48[24];
    undefined8 field_0x60;
    undefined1 pad_0x68[8];
    undefined8 field_0x70;
};

typedef struct CLIENT_ID CLIENT_ID, *PCLIENT_ID;

struct CLIENT_ID {
    void *UniqueProcess;
    void *UniqueThread;
};

typedef struct CLockSurface CLockSurface, *PCLockSurface;

struct CLockSurface { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CLockVolume CLockVolume, *PCLockVolume;

struct CLockVolume { /* PlaceHolder Structure */
};

typedef struct CLoggableDevice CLoggableDevice, *PCLoggableDevice;

typedef struct CLoggableDevice_vtbl CLoggableDevice_vtbl, *PCLoggableDevice_vtbl;

struct CLoggableDevice { /* PlaceHolder Class Structure */
    struct CLoggableDevice_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct CLoggableDevice_vtbl {
    void *QueryInterface;
    void *GetPriority;
    void *GetPriority_0x8;
    void *EndScene;
    void *EndScene_0x10;
    void *EndScene_0x14;
    void *GetVertexDeclaration;
    void *GetVertexDeclaration_0x1c;
    void *CreateStateBlock;
    void *GetVertexDeclaration_0x24;
    void *DrawPrimitive;
    void *SetCursorPosition;
    void *ShowCursor;
    void *CreateStateBlock_0x34;
    void *CreateStateBlock_0x38;
    void *GetPriority_0x3c;
    void *GetVertexDeclaration_0x40;
    void *UpdateSurface;
    void *UpdateSurface_0x48;
    void *CreateStateBlock_0x4c;
    void *GetVertexDeclaration_0x50;
    void *SetCursorPosition_0x54;
    void *GetGammaRamp;
    void *CreateDepthStencilSurface;
    void *CreateVolumeTexture;
    void *CreateCubeTexture;
    void *Clear;
    void *Clear_0x6c;
    void *CreateDepthStencilSurface_0x70;
    void *CreateDepthStencilSurface_0x74;
    void *UpdateSurface_0x78;
    void *CreateStateBlock_0x7c;
    void *CreateStateBlock_0x80;
    void *CreateStateBlock_0x84;
    void *PresentEx;
    void *DrawPrimitive_0x8c;
    void *Clear_0x90;
    void *CreateStateBlock_0x94;
    void *CreateStateBlock_0x98;
    void *GetVertexDeclaration_0x9c;
    void *GetVertexDeclaration_0xa0;
    void *EndScene_0xa4;
    void *EndScene_0xa8;
    void *Clear_0xac;
    void *SetTransform;
    void *CreateStateBlock_0xb4;
    void *CreateStateBlock_0xb8;
    void *GetVertexDeclaration_0xbc;
    void *GetVertexDeclaration_0xc0;
    void *SetMaterial;
    void *GetVertexDeclaration_0xc8;
    void *SetLight;
    void *CreateStateBlock_0xd0;
    void *LightEnable;
    void *CreateStateBlock_0xd8;
    void *CreateStateBlock_0xdc;
    void *CreateStateBlock_0xe0;
    void *SetRenderState;
    void *CreateStateBlock_0xe8;
    void *CreateStateBlock_0xec;
    void *EndScene_0xf0;
    void *GetVertexDeclaration_0xf4;
    void *GetVertexDeclaration_0xf8;
    void *GetVertexDeclaration_0xfc;
    void *CreateStateBlock_0x100;
    void *SetTexture;
    void *DrawPrimitive_0x108;
    void *SetTextureStageState;
    void *DrawPrimitive_0x110;
    void *SetSamplerState;
    void *GetVertexDeclaration_0x118;
    void *CreateStateBlock_0x11c;
    void *CreateStateBlock_0x120;
    void *GetVertexDeclaration_0x124;
    void *GetVertexDeclaration_0x128;
    void *GetVertexDeclaration_0x12c;
    void *GetVertexDeclaration_0x130;
    void *GetVertexDeclaration_0x134;
    void *GetPriority_0x138;
    void *SetNPatchMode;
    void *GetNPatchMode;
    void *DrawPrimitive_0x144;
    void *Clear_0x148;
    void *UpdateSurface_0x14c;
    void *CreateDepthStencilSurface_0x150;
    void *Clear_0x154;
    void *CreateStateBlock_0x158;
    void *GetVertexDeclaration_0x15c;
    void *GetVertexDeclaration_0x160;
    void *SetFVF;
    void *GetVertexDeclaration_0x168;
    void *CreateStateBlock_0x16c;
    void *SetVertexShader;
    void *GetVertexDeclaration_0x174;
    void *SetVertexShaderConstantF;
    void *DrawPrimitive_0x17c;
    void *SetVertexShaderConstantI;
    void *DrawPrimitive_0x184;
    void *SetVertexShaderConstantB;
    void *DrawPrimitive_0x18c;
    void *UpdateSurface_0x190;
    void *UpdateSurface_0x194;
    void *CreateStateBlock_0x198;
    void *CreateStateBlock_0x19c;
    void *GetVertexDeclaration_0x1a0;
    void *GetVertexDeclaration_0x1a4;
    void *CreateStateBlock_0x1a8;
    void *SetPixelShader;
    void *GetVertexDeclaration_0x1b0;
    void *SetPixelShaderConstantF;
    void *DrawPrimitive_0x1b8;
    void *SetPixelShaderConstantI;
    void *DrawPrimitive_0x1c0;
    void *SetPixelShaderConstantB;
    void *DrawPrimitive_0x1c8;
    void *DrawPrimitive_0x1cc;
    void *DrawPrimitive_0x1d0;
    void *GetVertexDeclaration_0x1d4;
    void *CreateStateBlock_0x1d8;
    void *UpdateSurface_0x1dc;
    void *CreateDepthStencilSurface_0x1e0;
    void *PresentEx_0x1e4;
    void *GetVertexDeclaration_0x1e8;
    void *GetVertexDeclaration_0x1ec;
    void *GetVertexDeclaration_0x1f0;
    void *CreateStateBlock_0x1f4;
    void *GetVertexDeclaration_0x1f8;
    void *GetVertexDeclaration_0x1fc;
    void *GetVertexDeclaration_0x200;
    void *CreateVolumeTexture_0x204;
    void *CreateCubeTexture_0x208;
    void *CreateVolumeTexture_0x20c;
    void *CreateStateBlock_0x210;
    void *DrawPrimitive_0x214;
};

typedef struct CMatrix3X3 CMatrix3X3, *PCMatrix3X3;

struct CMatrix3X3 { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
};

typedef struct CNode CNode, *PCNode;

struct CNode { /* PlaceHolder Structure */
};

typedef struct CNodeArray CNodeArray, *PCNodeArray;

typedef struct CNodeArray_vtbl CNodeArray_vtbl, *PCNodeArray_vtbl;

struct CNodeArray { /* PlaceHolder Structure */
    struct CNodeArray_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
};

struct CNodeArray_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeAsmInstruction CNodeAsmInstruction, *PCNodeAsmInstruction;

typedef struct CNodeAsmInstruction_vtbl CNodeAsmInstruction_vtbl, *PCNodeAsmInstruction_vtbl;

struct CNodeAsmInstruction { /* PlaceHolder Structure */
    struct CNodeAsmInstruction_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[24];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
};

struct CNodeAsmInstruction_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeAsmRegister CNodeAsmRegister, *PCNodeAsmRegister;

typedef struct CNodeAsmRegister_vtbl CNodeAsmRegister_vtbl, *PCNodeAsmRegister_vtbl;

struct CNodeAsmRegister { /* PlaceHolder Structure */
    struct CNodeAsmRegister_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

struct CNodeAsmRegister_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeBuffer CNodeBuffer, *PCNodeBuffer;

typedef struct CNodeBuffer_vtbl CNodeBuffer_vtbl, *PCNodeBuffer_vtbl;

struct CNodeBuffer { /* PlaceHolder Structure */
    struct CNodeBuffer_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined1 pad_0x18[24];
    undefined8 field_0x30;
};

struct CNodeBuffer_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeDecl CNodeDecl, *PCNodeDecl;

typedef struct CNodeDecl_vtbl CNodeDecl_vtbl, *PCNodeDecl_vtbl;

struct CNodeDecl { /* PlaceHolder Structure */
    struct CNodeDecl_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

struct CNodeDecl_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeExpression CNodeExpression, *PCNodeExpression;

typedef struct CNodeExpression_vtbl CNodeExpression_vtbl, *PCNodeExpression_vtbl;

struct CNodeExpression { /* PlaceHolder Structure */
    struct CNodeExpression_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

struct CNodeExpression_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeFunction CNodeFunction, *PCNodeFunction;

typedef struct CNodeFunction_vtbl CNodeFunction_vtbl, *PCNodeFunction_vtbl;

struct CNodeFunction { /* PlaceHolder Structure */
    struct CNodeFunction_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

struct CNodeFunction_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeList CNodeList, *PCNodeList;

typedef struct CNodeList_vtbl CNodeList_vtbl, *PCNodeList_vtbl;

struct CNodeList { /* PlaceHolder Structure */
    struct CNodeList_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
};

struct CNodeList_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeProgram CNodeProgram, *PCNodeProgram;

typedef struct CNodeProgram_vtbl CNodeProgram_vtbl, *PCNodeProgram_vtbl;

struct CNodeProgram { /* PlaceHolder Structure */
    struct CNodeProgram_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct CNodeProgram_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeRegister CNodeRegister, *PCNodeRegister;

typedef struct CNodeRegister_vtbl CNodeRegister_vtbl, *PCNodeRegister_vtbl;

struct CNodeRegister { /* PlaceHolder Structure */
    struct CNodeRegister_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
};

struct CNodeRegister_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeScope CNodeScope, *PCNodeScope;

typedef struct CNodeScope_vtbl CNodeScope_vtbl, *PCNodeScope_vtbl;

struct CNodeScope { /* PlaceHolder Structure */
    struct CNodeScope_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

struct CNodeScope_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeState CNodeState, *PCNodeState;

typedef struct CNodeState_vtbl CNodeState_vtbl, *PCNodeState_vtbl;

struct CNodeState { /* PlaceHolder Structure */
    struct CNodeState_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct CNodeState_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeStatement CNodeStatement, *PCNodeStatement;

typedef struct CNodeStatement_vtbl CNodeStatement_vtbl, *PCNodeStatement_vtbl;

struct CNodeStatement { /* PlaceHolder Structure */
    struct CNodeStatement_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

struct CNodeStatement_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeToken CNodeToken, *PCNodeToken;

typedef struct CNodeToken_vtbl CNodeToken_vtbl, *PCNodeToken_vtbl;

struct CNodeToken { /* PlaceHolder Structure */
    struct CNodeToken_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
};

struct CNodeToken_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeTree CNodeTree, *PCNodeTree;

typedef struct CNodeTree_vtbl CNodeTree_vtbl, *PCNodeTree_vtbl;

struct CNodeTree { /* PlaceHolder Structure */
    struct CNodeTree_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
};

struct CNodeTree_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeType CNodeType, *PCNodeType;

typedef struct CNodeType_vtbl CNodeType_vtbl, *PCNodeType_vtbl;

struct CNodeType { /* PlaceHolder Structure */
    struct CNodeType_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

struct CNodeType_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeUsage CNodeUsage, *PCNodeUsage;

typedef struct CNodeUsage_vtbl CNodeUsage_vtbl, *PCNodeUsage_vtbl;

struct CNodeUsage { /* PlaceHolder Structure */
    struct CNodeUsage_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct CNodeUsage_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeValue CNodeValue, *PCNodeValue;

typedef struct CNodeValue_vtbl CNodeValue_vtbl, *PCNodeValue_vtbl;

struct CNodeValue { /* PlaceHolder Structure */
    struct CNodeValue_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

struct CNodeValue_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CNodeVariable CNodeVariable, *PCNodeVariable;

typedef struct CNodeVariable_vtbl CNodeVariable_vtbl, *PCNodeVariable_vtbl;

struct CNodeVariable { /* PlaceHolder Structure */
    struct CNodeVariable_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

struct CNodeVariable_vtbl {
    void *IsEqual;
    void *Copy;
    void *Print;
};

typedef struct CollectionLayer CollectionLayer, *PCollectionLayer;

struct CollectionLayer { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[40];
    undefined8 field_0x50;
    undefined1 pad_0x58[8];
    undefined8 field_0x60;
};

typedef struct CollectionLayerCom CollectionLayerCom, *PCollectionLayerCom;

struct CollectionLayerCom { /* PlaceHolder Structure */
};

typedef struct ColorConverter ColorConverter, *PColorConverter;

struct ColorConverter { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

typedef struct ColorExposureEffect ColorExposureEffect, *PColorExposureEffect;

typedef struct ColorExposureEffect_vtbl ColorExposureEffect_vtbl, *PColorExposureEffect_vtbl;

struct ColorExposureEffect { /* PlaceHolder Structure */
    struct ColorExposureEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
};

struct ColorExposureEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_scalar_deleting_destructor_;
};

typedef struct ColorExposureEffectCom ColorExposureEffectCom, *PColorExposureEffectCom;

typedef struct ColorExposureEffectCom_vtbl ColorExposureEffectCom_vtbl, *PColorExposureEffectCom_vtbl;

struct ColorExposureEffectCom { /* PlaceHolder Structure */
    struct ColorExposureEffectCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct ColorExposureEffectCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
};

typedef struct ColorExposureModel ColorExposureModel, *PColorExposureModel;

struct ColorExposureModel { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct ColorF ColorF, *PColorF;

struct ColorF { /* PlaceHolder Structure */
};

typedef struct ColorFillEffect ColorFillEffect, *PColorFillEffect;

typedef struct ColorFillEffect_vtbl ColorFillEffect_vtbl, *PColorFillEffect_vtbl;

struct ColorFillEffect { /* PlaceHolder Structure */
    struct ColorFillEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

struct ColorFillEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *CreateEffectInstance_ImagingEngine__ColorFillEffect_API__IColorF;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *EndDisplay;
    void *Print;
    void *_vector_deleting_destructor_;
};

typedef struct ColorFillEffectToCom ColorFillEffectToCom, *PColorFillEffectToCom;

typedef struct ColorFillEffectToCom_vtbl ColorFillEffectToCom_vtbl, *PColorFillEffectToCom_vtbl;

struct ColorFillEffectToCom { /* PlaceHolder Structure */
    struct ColorFillEffectToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct ColorFillEffectToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetFillColor;
    void *GetFillColor;
    void *SetColorProfile;
};

typedef struct ColorManagementEffect ColorManagementEffect, *PColorManagementEffect;

typedef struct ColorManagementEffect_vtbl ColorManagementEffect_vtbl, *PColorManagementEffect_vtbl;

struct ColorManagementEffect { /* PlaceHolder Structure */
    struct ColorManagementEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined1 pad_0x18[48];
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined1 pad_0x60[72];
    undefined8 field_0xa8;
    undefined1 pad_0xb0[64];
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined1 pad_0x100[128];
    undefined8 field_0x180;
    undefined1 pad_0x188[24];
    undefined8 field_0x1a0;
    undefined8 field_0x1a8;
    undefined8 field_0x1b0;
    undefined1 pad_0x1b8[312];
    undefined8 field_0x2f0;
    undefined1 pad_0x2f8[24];
    undefined8 field_0x310;
    undefined8 field_0x318;
    undefined8 field_0x320;
    undefined1 pad_0x328[168];
    undefined8 field_0x3d0;
    undefined8 field_0x3d8;
    undefined1 pad_0x3e0[128];
    undefined8 field_0x460;
    undefined1 pad_0x468[4104];
    undefined8 field_0x1470;
    undefined8 field_0x1478;
    undefined8 field_0x1480;
};

struct ColorManagementEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *_vector_deleting_destructor_;
};

typedef struct ColorManagementEffectToCom ColorManagementEffectToCom, *PColorManagementEffectToCom;

typedef struct ColorManagementEffectToCom_vtbl ColorManagementEffectToCom_vtbl, *PColorManagementEffectToCom_vtbl;

struct ColorManagementEffectToCom { /* PlaceHolder Structure */
    struct ColorManagementEffectToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct ColorManagementEffectToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetDestinationColorProfile;
    void *GetDestinationColorProfile;
    void *SetSourceColorProfile;
    void *GetSourceColorProfile;
    void *SetColorManagementConversionMode;
    void *GetColorManagementConversionMode;
};

typedef struct ColorProfile ColorProfile, *PColorProfile;

struct ColorProfile { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined8 field_0xe0;
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined1 pad_0x100[104];
    undefined8 field_0x168;
};

typedef struct ColorProfileManager ColorProfileManager, *PColorProfileManager;

struct ColorProfileManager { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct ColorProfileSRGB ColorProfileSRGB, *PColorProfileSRGB;

struct ColorProfileSRGB { /* PlaceHolder Structure */
};

typedef struct ColorTemperatureEffect ColorTemperatureEffect, *PColorTemperatureEffect;

typedef struct ColorTemperatureEffect_vtbl ColorTemperatureEffect_vtbl, *PColorTemperatureEffect_vtbl;

struct ColorTemperatureEffect { /* PlaceHolder Structure */
    struct ColorTemperatureEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

struct ColorTemperatureEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_scalar_deleting_destructor_;
};

typedef struct ColorTemperatureEffectCom ColorTemperatureEffectCom, *PColorTemperatureEffectCom;

typedef struct ColorTemperatureEffectCom_vtbl ColorTemperatureEffectCom_vtbl, *PColorTemperatureEffectCom_vtbl;

struct ColorTemperatureEffectCom { /* PlaceHolder Structure */
    struct ColorTemperatureEffectCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct ColorTemperatureEffectCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *GetPointCount;
    void *GetCurve;
    void *SetCameraSettingsColorTemperature;
    void *SetSceneColorTemperature;
    void *SetCameraSettingsGreenTint;
    void *SetSceneGreenTint;
    void *GetAlphaMode;
    void *GetEyesCount;
    void *GetSceneGreenTint;
    void *GetCameraSettingsGreenTint;
    void *AdjustSceneTemperatureAndTint;
    void *CalculateSceneTemperatureAndTint;
};

typedef struct ColorTemperatureLayer ColorTemperatureLayer, *PColorTemperatureLayer;

struct ColorTemperatureLayer { /* PlaceHolder Structure */
    undefined1 pad_0x0[88];
    undefined8 field_0x58;
};

typedef struct ColorTemperatureLayerCom ColorTemperatureLayerCom, *PColorTemperatureLayerCom;

struct ColorTemperatureLayerCom { /* PlaceHolder Structure */
};

typedef struct ContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect> ContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>, *PContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>;

typedef struct ContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>_vtbl ContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>_vtbl, *PContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>_vtbl;

struct ContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect> { /* PlaceHolder Structure */
    struct ContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>_vtbl *vftable;
};

struct ContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *EndDisplay;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay_0x30;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_vector_deleting_destructor_;
};

typedef struct ContainerEffect<ImagingEngine::ColorTemperatureEffect,ImagingEngine::ColorExposureEffect> ContainerEffect<ImagingEngine::ColorTemperatureEffect,ImagingEngine::ColorExposureEffect>, *PContainerEffect<ImagingEngine::ColorTemperatureEffect,ImagingEngine::ColorExposureEffect>;

typedef struct ContainerEffect<ImagingEngine::ColorTemperatureEffect,ImagingEngine::ColorExposureEffect>_vtbl ContainerEffect<ImagingEngine::ColorTemperatureEffect,ImagingEngine::ColorExposureEffect>_vtbl, *PContainerEffect<ImagingEngine::ColorTemperatureEffect,ImagingEngine::ColorExposureEffect>_vtbl;

struct ContainerEffect<ImagingEngine::ColorTemperatureEffect,ImagingEngine::ColorExposureEffect> { /* PlaceHolder Structure */
    struct ContainerEffect<ImagingEngine::ColorTemperatureEffect,ImagingEngine::ColorExposureEffect>_vtbl *vftable;
};

struct ContainerEffect<ImagingEngine::ColorTemperatureEffect,ImagingEngine::ColorExposureEffect>_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *EndDisplay;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay_0x30;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_vector_deleting_destructor_;
};

typedef struct ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect> ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>, *PContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>;

typedef struct ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>_vtbl ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>_vtbl, *PContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>_vtbl;

struct ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect> { /* PlaceHolder Structure */
    struct ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>_vtbl *vftable;
};

struct ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *EndDisplay;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay_0x30;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_vector_deleting_destructor_;
};

typedef struct ContainerEffect<ImagingEngine::ExposureEffect,ImagingEngine::ColorExposureEffect> ContainerEffect<ImagingEngine::ExposureEffect,ImagingEngine::ColorExposureEffect>, *PContainerEffect<ImagingEngine::ExposureEffect,ImagingEngine::ColorExposureEffect>;

typedef struct ContainerEffect<ImagingEngine::ExposureEffect,ImagingEngine::ColorExposureEffect>_vtbl ContainerEffect<ImagingEngine::ExposureEffect,ImagingEngine::ColorExposureEffect>_vtbl, *PContainerEffect<ImagingEngine::ExposureEffect,ImagingEngine::ColorExposureEffect>_vtbl;

struct ContainerEffect<ImagingEngine::ExposureEffect,ImagingEngine::ColorExposureEffect> { /* PlaceHolder Structure */
    struct ContainerEffect<ImagingEngine::ExposureEffect,ImagingEngine::ColorExposureEffect>_vtbl *vftable;
};

struct ContainerEffect<ImagingEngine::ExposureEffect,ImagingEngine::ColorExposureEffect>_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *EndDisplay;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay_0x30;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_vector_deleting_destructor_;
};

typedef struct ContrastEffect ContrastEffect, *PContrastEffect;

typedef struct ContrastEffect_vtbl ContrastEffect_vtbl, *PContrastEffect_vtbl;

struct ContrastEffect { /* PlaceHolder Structure */
    struct ContrastEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

struct ContrastEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_scalar_deleting_destructor_;
};

typedef struct ContrastEffectCom ContrastEffectCom, *PContrastEffectCom;

typedef struct ContrastEffectCom_vtbl ContrastEffectCom_vtbl, *PContrastEffectCom_vtbl;

struct ContrastEffectCom { /* PlaceHolder Structure */
    struct ContrastEffectCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct ContrastEffectCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *GetPointCount;
    void *GetCurve;
    void *SetContrast;
    void *GetContrast;
};

typedef struct ConvertBufferBitsToFormattedBits ConvertBufferBitsToFormattedBits, *PConvertBufferBitsToFormattedBits;

struct ConvertBufferBitsToFormattedBits { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

typedef struct CParse CParse, *PCParse;

struct CParse { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[24];
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
};

typedef struct CPass CPass, *PCPass;

struct CPass { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
};

typedef struct CPool CPool, *PCPool;

struct CPool { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

typedef struct CPPBlock CPPBlock, *PCPPBlock;

struct CPPBlock { /* PlaceHolder Structure */
};

typedef struct CPPConditional CPPConditional, *PCPPConditional;

struct CPPConditional { /* PlaceHolder Structure */
};

typedef struct CPPDefine CPPDefine, *PCPPDefine;

struct CPPDefine { /* PlaceHolder Structure */
};

typedef struct CPPInclude CPPInclude, *PCPPInclude;

struct CPPInclude { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
    undefined1 pad_0x20[16];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
};

typedef struct CPPPragmaDef CPPPragmaDef, *PCPPPragmaDef;

struct CPPPragmaDef { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
};

typedef struct CPreProcessor CPreProcessor, *PCPreProcessor;

struct CPreProcessor { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined1 pad_0x70[504];
    undefined8 field_0x268;
    undefined8 field_0x270;
    undefined8 field_0x278;
    undefined8 field_0x280;
    undefined8 field_0x288;
    undefined1 pad_0x290[8];
    undefined8 field_0x298;
    undefined8 field_0x2a0;
};

typedef struct CProgram CProgram, *PCProgram;

typedef struct CProgram_vtbl CProgram_vtbl, *PCProgram_vtbl;

struct CProgram { /* PlaceHolder Structure */
    struct CProgram_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined1 pad_0x40[48];
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined8 field_0xe0;
};

struct CProgram_vtbl {
    void *_vector_deleting_destructor_;
    void *GetVertexDeclaration;
    void *GenerateCode;
    void *InitCaps;
    void *Reschedule;
    void *Reschedule_0x14;
    void *Reschedule_0x18;
    void *GetArgumentName;
};

typedef struct CPSLegacyProgram CPSLegacyProgram, *PCPSLegacyProgram;

typedef struct CPSLegacyProgram_vtbl CPSLegacyProgram_vtbl, *PCPSLegacyProgram_vtbl;

struct CPSLegacyProgram { /* PlaceHolder Structure */
    struct CPSLegacyProgram_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[8];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined1 pad_0x40[8];
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined1 pad_0x58[24];
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined1 pad_0x90[56];
    undefined8 field_0xc8;
    undefined1 pad_0xd0[48];
    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined1 pad_0x110[232];
    undefined8 field_0x1f8;
    undefined1 pad_0x200[24];
    undefined8 field_0x218;
    undefined8 field_0x220;
    undefined1 pad_0x228[8];
    undefined8 field_0x230;
    undefined1 pad_0x238[128];
    undefined8 field_0x2b8;
    undefined8 field_0x2c0;
    undefined1 pad_0x2c8[320];
    undefined8 field_0x408;
    undefined1 pad_0x410[48];
    undefined8 field_0x440;
    undefined8 field_0x448;
    undefined8 field_0x450;
    undefined1 pad_0x458[40];
    undefined8 field_0x480;
};

struct CPSLegacyProgram_vtbl {
    void *_scalar_deleting_destructor_;
    void *IndexSemantic;
    void *GenerateCode;
    void *InitCaps;
    void *Translate;
    void *EmitSize;
    void *Reschedule;
    void *GetArgumentName;
    void *ViolatesPortConstraints;
    void *EmitInstructions;
    void *PatternMatch;
    void *ValidateOutput;
    void *GetPriority;
    void *ViolatesWriteLim;
    void *EmitVersion;
    void *EmitDEF;
    void *EmitDEFi;
    void *EmitDCL;
    void *GetPriority_0x48;
    void *FindObjectDims;
    void *MakeSemantic;
    void *SemanticType;
    void *SemanticIndex;
    void *CoIssue;
    void *EmitSize_0x60;
    void *EmitDest;
    void *EmitSrc;
    void *DestRegister;
    void *DestMask;
    void *SrcRegister;
    void *SrcSwizzle;
    void *PredRegister;
    void *TempRegister;
    void *FindOutput;
    void *FindInput;
    void *CalcNumExtraSymbolTableEntries;
    void *AddExtraSymbolTableEntries;
    void *AddUserOffsetInfo;
    void *PropCentroid;
    void *ShowCursor;
    void *ValidateArguments;
    void *ViolatesPortConstraintsCoIssue;
};

typedef struct CPSProgram CPSProgram, *PCPSProgram;

typedef struct CPSProgram_vtbl CPSProgram_vtbl, *PCPSProgram_vtbl;

struct CPSProgram { /* PlaceHolder Structure */
    struct CPSProgram_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[8];
    undefined8 field_0x28;
    undefined1 pad_0x30[8];
    undefined8 field_0x38;
    undefined1 pad_0x40[8];
    undefined8 field_0x48;
    undefined1 pad_0x50[16];
    undefined8 field_0x60;
    undefined1 pad_0x68[8];
    undefined8 field_0x70;
    undefined1 pad_0x78[8];
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined1 pad_0x90[56];
    undefined8 field_0xc8;
    undefined1 pad_0xd0[48];
    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined8 field_0x110;
    undefined8 field_0x118;
    undefined1 pad_0x120[8];
    undefined8 field_0x128;
    undefined1 pad_0x130[40];
    undefined8 field_0x158;
    undefined1 pad_0x160[112];
    undefined8 field_0x1d0;
    undefined1 pad_0x1d8[24];
    undefined8 field_0x1f0;
    undefined8 field_0x1f8;
    undefined1 pad_0x200[24];
    undefined8 field_0x218;
    undefined8 field_0x220;
};

struct CPSProgram_vtbl {
    void *_scalar_deleting_destructor_;
    void *IndexSemantic;
    void *GenerateCode;
    void *InitCaps;
    void *Translate;
    void *Reschedule;
    void *Constrain;
    void *GetArgumentName;
    void *ViolatesPortConstraints;
    void *EmitInstructions;
    void *PatternMatch;
    void *ValidateOutput;
    void *IsDPNoSwizzle;
    void *ViolatesWriteLim;
    void *EmitVersion;
    void *EmitDEF;
    void *EmitDEFi;
    void *EmitDCL;
    void *EmitObjectDCL;
    void *FindObjectDims;
    void *MakeSemantic;
    void *SemanticType;
    void *SemanticIndex;
    void *CoIssue;
    void *EmitSize;
    void *EmitDest;
    void *EmitSrc;
    void *DestRegister;
    void *DestMask;
    void *SrcRegister;
    void *SrcSwizzle;
    void *PredRegister;
    void *TempRegister;
    void *FindOutput;
    void *FindInput;
    void *CalcNumExtraSymbolTableEntries;
    void *AddExtraSymbolTableEntries;
    void *AddUserOffsetInfo;
    void *PropCentroid;
    void *ShowCursor;
    void *ValidateArguments;
};

typedef enum CreateDefaultBlendEffect {
} CreateDefaultBlendEffect;

typedef struct CRegisterEntryNode CRegisterEntryNode, *PCRegisterEntryNode;

struct CRegisterEntryNode { /* PlaceHolder Structure */
    undefined1 pad_0x0[32];
    undefined8 field_0x20;
};

typedef struct CRenderToSurface CRenderToSurface, *PCRenderToSurface;

typedef struct CRenderToSurface_vtbl CRenderToSurface_vtbl, *PCRenderToSurface_vtbl;

struct CRenderToSurface { /* PlaceHolder Structure */
    struct CRenderToSurface_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct CRenderToSurface_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetDevice;
    void *GetDesc;
    void *BeginScene;
    void *EndScene;
    void *OnLostDevice;
    void *GetPriority;
};

typedef struct CResource CResource, *PCResource;

struct CResource { /* PlaceHolder Structure */
};

typedef struct CropEffect CropEffect, *PCropEffect;

struct CropEffect { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct CropEffectToCom CropEffectToCom, *PCropEffectToCom;

typedef struct CropEffectToCom_vtbl CropEffectToCom_vtbl, *PCropEffectToCom_vtbl;

struct CropEffectToCom { /* PlaceHolder Structure */
    struct CropEffectToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct CropEffectToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetMode;
    void *GetMode;
    void *SetCropRect;
    void *GetCropRect;
};

typedef struct CropUIEffect CropUIEffect, *PCropUIEffect;

struct CropUIEffect { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[8];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined1 pad_0x78[8];
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined1 pad_0xb0[8];
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
};

typedef struct CropUIEffectToCom CropUIEffectToCom, *PCropUIEffectToCom;

struct CropUIEffectToCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CrossRenderCacheEntry CrossRenderCacheEntry, *PCrossRenderCacheEntry;

struct CrossRenderCacheEntry { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
    undefined8 field_0x30;
};

typedef struct CShaderProgram CShaderProgram, *PCShaderProgram;

typedef struct CShaderProgram_vtbl CShaderProgram_vtbl, *PCShaderProgram_vtbl;

struct CShaderProgram { /* PlaceHolder Structure */
    struct CShaderProgram_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[8];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined1 pad_0x48[8];
    undefined8 field_0x50;
    undefined1 pad_0x58[8];
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined1 pad_0x98[16];
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined1 pad_0xb8[16];
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined1 pad_0xd8[8];
    undefined8 field_0xe0;
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined8 field_0x100;
    undefined1 pad_0x108[8];
    undefined8 field_0x110;
    undefined8 field_0x118;
    undefined8 field_0x120;
    undefined8 field_0x128;
    undefined8 field_0x130;
    undefined8 field_0x138;
    undefined8 field_0x140;
    undefined8 field_0x148;
    undefined8 field_0x150;
    undefined8 field_0x158;
    undefined8 field_0x160;
    undefined1 pad_0x168[8];
    undefined8 field_0x170;
    undefined1 pad_0x178[16];
    undefined8 field_0x188;
    undefined8 field_0x190;
    undefined1 pad_0x198[24];
    undefined8 field_0x1b0;
    undefined1 pad_0x1b8[24];
    undefined8 field_0x1d0;
    undefined1 pad_0x1d8[24];
    undefined8 field_0x1f0;
};

struct CShaderProgram_vtbl {
    void *_vector_deleting_destructor_;
    void *IndexSemantic;
    void *GenerateCode;
    void *InitCaps;
    void *Reschedule;
    void *Reschedule_0x14;
    void *Reschedule_0x18;
    void *GetArgumentName;
    void *ShowCursor;
    void *ValidateOutput;
    void *ValidateOutput_0x28;
    void *ValidateOutput_0x2c;
    void *GetPriority;
    void *ShowCursor_0x34;
    void *EmitSize;
    void *EmitDEF;
    void *EmitDEFi;
    void *ShowCursor_0x44;
    void *GetPriority_0x48;
    void *FindObjectDims;
    void *MakeSemantic;
    void *SemanticType;
    void *SemanticIndex;
    void *CoIssue;
    void *EmitSize_0x60;
    void *EmitDest;
    void *EmitSrc;
    void *DestRegister;
    void *DestMask;
    void *SrcRegister;
    void *SrcSwizzle;
    void *PredRegister;
    void *TempRegister;
    void *DrawPrimitive;
    void *FindInput;
    void *CalcNumExtraSymbolTableEntries;
    void *AddExtraSymbolTableEntries;
    void *AddUserOffsetInfo;
    void *PropCentroid;
    void *ShowCursor_0x9c;
    void *ValidateArguments;
    void *pfn_0xa4;
};

typedef struct CSimpleArray<HINSTANCE__*,ATL::CSimpleArrayEqualHelper<HINSTANCE__*>_> CSimpleArray<HINSTANCE__*,ATL::CSimpleArrayEqualHelper<HINSTANCE__*>_>, *PCSimpleArray<HINSTANCE__*,ATL::CSimpleArrayEqualHelper<HINSTANCE__*>_>;

struct CSimpleArray<HINSTANCE__*,ATL::CSimpleArrayEqualHelper<HINSTANCE__*>_> { /* PlaceHolder Structure */
};

typedef struct CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>, *PCSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_>;

struct CSimpleArray<int,ATL::CSimpleArrayEqualHelper<int>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_> CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>, *PCSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>;

struct CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CSimpleStringT<unsigned_short,0> CSimpleStringT<unsigned_short,0>, *PCSimpleStringT<unsigned_short,0>;

struct CSimpleStringT<unsigned_short,0> { /* PlaceHolder Structure */
};

typedef struct CStateBlock CStateBlock, *PCStateBlock;

struct CStateBlock { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CStateCaptureDevice CStateCaptureDevice, *PCStateCaptureDevice;

typedef struct CStateCaptureDevice_vtbl CStateCaptureDevice_vtbl, *PCStateCaptureDevice_vtbl;

struct CStateCaptureDevice { /* PlaceHolder Class Structure */
    struct CStateCaptureDevice_vtbl *vftable;
};

struct CStateCaptureDevice_vtbl {
    void *QueryInterface;
    void *GetPriority;
    void *GetPriority_0x8;
    void *EndScene;
    void *EndScene_0x10;
    void *EndScene_0x14;
    void *GetVertexDeclaration;
    void *GetVertexDeclaration_0x1c;
    void *CreateStateBlock;
    void *GetVertexDeclaration_0x24;
    void *DrawPrimitive;
    void *SetCursorPosition;
    void *ShowCursor;
    void *CreateStateBlock_0x34;
    void *CreateStateBlock_0x38;
    void *GetPriority_0x3c;
    void *GetVertexDeclaration_0x40;
    void *UpdateSurface;
    void *UpdateSurface_0x48;
    void *CreateStateBlock_0x4c;
    void *GetVertexDeclaration_0x50;
    void *SetCursorPosition_0x54;
    void *GetGammaRamp;
    void *CreateDepthStencilSurface;
    void *CreateVolumeTexture;
    void *CreateCubeTexture;
    void *Clear;
    void *Clear_0x6c;
    void *CreateDepthStencilSurface_0x70;
    void *CreateDepthStencilSurface_0x74;
    void *UpdateSurface_0x78;
    void *CreateStateBlock_0x7c;
    void *CreateStateBlock_0x80;
    void *CreateStateBlock_0x84;
    void *PresentEx;
    void *DrawPrimitive_0x8c;
    void *Clear_0x90;
    void *CreateStateBlock_0x94;
    void *CreateStateBlock_0x98;
    void *GetVertexDeclaration_0x9c;
    void *GetVertexDeclaration_0xa0;
    void *EndScene_0xa4;
    void *EndScene_0xa8;
    void *Clear_0xac;
    void *SetTransform;
    void *CreateStateBlock_0xb4;
    void *CreateStateBlock_0xb8;
    void *GetVertexDeclaration_0xbc;
    void *GetVertexDeclaration_0xc0;
    void *SetMaterial;
    void *GetVertexDeclaration_0xc8;
    void *SetLight;
    void *CreateStateBlock_0xd0;
    void *LightEnable;
    void *CreateStateBlock_0xd8;
    void *CreateStateBlock_0xdc;
    void *CreateStateBlock_0xe0;
    void *SetRenderState;
    void *CreateStateBlock_0xe8;
    void *CreateStateBlock_0xec;
    void *EndScene_0xf0;
    void *GetVertexDeclaration_0xf4;
    void *GetVertexDeclaration_0xf8;
    void *GetVertexDeclaration_0xfc;
    void *CreateStateBlock_0x100;
    void *SetTexture;
    void *DrawPrimitive_0x108;
    void *SetTextureStageState;
    void *DrawPrimitive_0x110;
    void *SetVertexShaderConstantB;
    void *GetVertexDeclaration_0x118;
    void *CreateStateBlock_0x11c;
    void *CreateStateBlock_0x120;
    void *GetVertexDeclaration_0x124;
    void *GetVertexDeclaration_0x128;
    void *GetVertexDeclaration_0x12c;
    void *GetVertexDeclaration_0x130;
    void *GetVertexDeclaration_0x134;
    void *GetPriority_0x138;
    void *SetNPatchMode;
    void *GetNPatchMode;
    void *DrawPrimitive_0x144;
    void *Clear_0x148;
    void *UpdateSurface_0x14c;
    void *CreateDepthStencilSurface_0x150;
    void *Clear_0x154;
    void *CreateStateBlock_0x158;
    void *GetVertexDeclaration_0x15c;
    void *GetVertexDeclaration_0x160;
    void *SetFVF;
    void *GetVertexDeclaration_0x168;
    void *CreateStateBlock_0x16c;
    void *ShowCursor_0x170;
    void *GetVertexDeclaration_0x174;
    void *SetVertexShaderConstantB_0x178;
    void *DrawPrimitive_0x17c;
    void *SetVertexShaderConstantB_0x180;
    void *DrawPrimitive_0x184;
    void *SetVertexShaderConstantB_0x188;
    void *DrawPrimitive_0x18c;
    void *UpdateSurface_0x190;
    void *UpdateSurface_0x194;
    void *CreateStateBlock_0x198;
    void *CreateStateBlock_0x19c;
    void *GetVertexDeclaration_0x1a0;
    void *GetVertexDeclaration_0x1a4;
    void *CreateStateBlock_0x1a8;
    void *ShowCursor_0x1ac;
    void *GetVertexDeclaration_0x1b0;
    void *SetVertexShaderConstantB_0x1b4;
    void *DrawPrimitive_0x1b8;
    void *SetVertexShaderConstantB_0x1bc;
    void *DrawPrimitive_0x1c0;
    void *SetVertexShaderConstantB_0x1c4;
    void *DrawPrimitive_0x1c8;
    void *DrawPrimitive_0x1cc;
    void *DrawPrimitive_0x1d0;
    void *GetVertexDeclaration_0x1d4;
    void *CreateStateBlock_0x1d8;
    void *UpdateSurface_0x1dc;
    void *CreateDepthStencilSurface_0x1e0;
    void *PresentEx_0x1e4;
    void *GetVertexDeclaration_0x1e8;
    void *GetVertexDeclaration_0x1ec;
    void *GetVertexDeclaration_0x1f0;
    void *CreateStateBlock_0x1f4;
    void *GetVertexDeclaration_0x1f8;
    void *GetVertexDeclaration_0x1fc;
    void *GetVertexDeclaration_0x200;
    void *CreateVolumeTexture_0x204;
    void *CreateCubeTexture_0x208;
    void *CreateVolumeTexture_0x20c;
    void *CreateStateBlock_0x210;
    void *CreateStateBlock_0x214;
};

typedef struct CStringData CStringData, *PCStringData;

struct CStringData { /* PlaceHolder Structure */
};

typedef struct CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_> CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>, *PCStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>;

struct CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_> { /* PlaceHolder Structure */
};

typedef struct CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>, *PCStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>;

struct CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> { /* PlaceHolder Structure */
};

typedef struct CTechnique CTechnique, *PCTechnique;

struct CTechnique { /* PlaceHolder Structure */
    undefined1 pad_0x0[48];
    undefined8 field_0x30;
};

typedef struct CTErrors CTErrors, *PCTErrors;

struct CTErrors { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
};

typedef struct CTokenize CTokenize, *PCTokenize;

struct CTokenize { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined1 pad_0x20[8];
    undefined8 field_0x28;
    undefined8 field_0x30;
};

typedef struct CTransform CTransform, *PCTransform;

typedef struct CTransform_vtbl CTransform_vtbl, *PCTransform_vtbl;

struct CTransform { /* PlaceHolder Structure */
    struct CTransform_vtbl *vftable;
};

struct CTransform_vtbl {
    void *_scalar_deleting_destructor_;
    void *Apply;
};

typedef struct CTReorderInstructions CTReorderInstructions, *PCTReorderInstructions;

typedef struct CTReorderInstructions_vtbl CTReorderInstructions_vtbl, *PCTReorderInstructions_vtbl;

struct CTReorderInstructions { /* PlaceHolder Structure */
    struct CTReorderInstructions_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
};

struct CTReorderInstructions_vtbl {
    void *_scalar_deleting_destructor_;
    void *Apply;
    void *Apply_0x8;
};

typedef struct CubicSpline CubicSpline, *PCubicSpline;

struct CubicSpline { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
};

typedef struct CubicSplinePoint CubicSplinePoint, *PCubicSplinePoint;

struct CubicSplinePoint { /* PlaceHolder Structure */
};

typedef struct CurveEffect CurveEffect, *PCurveEffect;

typedef struct CurveEffect_vtbl CurveEffect_vtbl, *PCurveEffect_vtbl;

struct CurveEffect { /* PlaceHolder Structure */
    struct CurveEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined1 pad_0x18[56];
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined1 pad_0x68[16];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
};

struct CurveEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_scalar_deleting_destructor_;
};

typedef struct CurveEffectCom CurveEffectCom, *PCurveEffectCom;

typedef struct CurveEffectCom_vtbl CurveEffectCom_vtbl, *PCurveEffectCom_vtbl;

struct CurveEffectCom { /* PlaceHolder Structure */
    struct CurveEffectCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct CurveEffectCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *GetPointCount;
    void *GetCurve;
    void *InsertPoint;
    void *FindPoint;
    void *SetCurve;
    void *SetEqualDistanceCurvePoints;
    void *SetPoint;
    void *GetPoint;
    void *RemovePoints;
};

typedef struct CurveSourceEffect CurveSourceEffect, *PCurveSourceEffect;

typedef struct CurveSourceEffect_vtbl CurveSourceEffect_vtbl, *PCurveSourceEffect_vtbl;

struct CurveSourceEffect { /* PlaceHolder Structure */
    struct CurveSourceEffect_vtbl *vftable;
};

struct CurveSourceEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *EndDisplay;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay_0x30;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_vector_deleting_destructor_;
};

typedef struct CVariable CVariable, *PCVariable;

struct CVariable { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
};

typedef struct CVector3 CVector3, *PCVector3;

struct CVector3 { /* PlaceHolder Structure */
};

typedef struct CVSProgram CVSProgram, *PCVSProgram;

typedef struct CVSProgram_vtbl CVSProgram_vtbl, *PCVSProgram_vtbl;

struct CVSProgram { /* PlaceHolder Structure */
    struct CVSProgram_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[8];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined1 pad_0x48[16];
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined1 pad_0x78[8];
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined1 pad_0x90[56];
    undefined8 field_0xc8;
    undefined1 pad_0xd0[48];
    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined8 field_0x110;
    undefined8 field_0x118;
    undefined1 pad_0x120[24];
    undefined8 field_0x138;
    undefined1 pad_0x140[24];
    undefined8 field_0x158;
    undefined1 pad_0x160[112];
    undefined8 field_0x1d0;
    undefined1 pad_0x1d8[24];
    undefined8 field_0x1f0;
};

struct CVSProgram_vtbl {
    void *_vector_deleting_destructor_;
    void *IndexSemantic;
    void *GenerateCode;
    void *InitCaps;
    void *Translate;
    void *Reschedule;
    void *Constrain;
    void *GetArgumentName;
    void *ViolatesPortConstraints;
    void *EmitInstructions;
    void *PatternMatch;
    void *ValidateOutput;
    void *GetPriority;
    void *ViolatesWriteLim;
    void *EmitVersion;
    void *EmitDEF;
    void *EmitDEFi;
    void *EmitDCL;
    void *GetPriority_0x48;
    void *FindObjectDims;
    void *MakeSemantic;
    void *SemanticType;
    void *SemanticIndex;
    void *CoIssue;
    void *EmitSize;
    void *EmitDest;
    void *EmitSrc;
    void *DestRegister;
    void *DestMask;
    void *SrcRegister;
    void *SrcSwizzle;
    void *PredRegister;
    void *TempRegister;
    void *FindOutput;
    void *FindInput;
    void *CalcNumExtraSymbolTableEntries;
    void *AddExtraSymbolTableEntries;
    void *AddUserOffsetInfo;
    void *PropCentroid;
    void *ShowCursor;
    void *ValidateArguments;
};

typedef struct CWICWrapper CWICWrapper, *PCWICWrapper;

struct CWICWrapper { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
};

typedef struct CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>, *PCWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>;

struct CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> { /* PlaceHolder Structure */
};

typedef struct D3DX_BLT D3DX_BLT, *PD3DX_BLT;

struct D3DX_BLT { /* PlaceHolder Structure */
};

typedef struct D3DX_MATCHENTRY D3DX_MATCHENTRY, *PD3DX_MATCHENTRY;

struct D3DX_MATCHENTRY { /* PlaceHolder Structure */
};

typedef struct D3DX_SEMANTIC D3DX_SEMANTIC, *PD3DX_SEMANTIC;

struct D3DX_SEMANTIC { /* PlaceHolder Structure */
};

typedef struct D3DXCOLOR D3DXCOLOR, *PD3DXCOLOR;

struct D3DXCOLOR { /* PlaceHolder Structure */
};

typedef struct D3DXFASTTABLE D3DXFASTTABLE, *PD3DXFASTTABLE;

struct D3DXFASTTABLE { /* PlaceHolder Structure */
};

typedef struct D3DXFLOAT16 D3DXFLOAT16, *PD3DXFLOAT16;

struct D3DXFLOAT16 { /* PlaceHolder Structure */
};

typedef struct D3DXMATRIX D3DXMATRIX, *PD3DXMATRIX;

struct D3DXMATRIX { /* PlaceHolder Structure */
};

typedef struct D3DXPLANE D3DXPLANE, *PD3DXPLANE;

struct D3DXPLANE { /* PlaceHolder Structure */
};

typedef struct D3DXQUATERNION D3DXQUATERNION, *PD3DXQUATERNION;

struct D3DXQUATERNION { /* PlaceHolder Structure */
};

typedef struct D3DXTOKEN D3DXTOKEN, *PD3DXTOKEN;

struct D3DXTOKEN { /* PlaceHolder Structure */
};

typedef struct D3DXVECTOR2 D3DXVECTOR2, *PD3DXVECTOR2;

struct D3DXVECTOR2 { /* PlaceHolder Structure */
};

typedef struct D3DXVECTOR3 D3DXVECTOR3, *PD3DXVECTOR3;

struct D3DXVECTOR3 { /* PlaceHolder Structure */
};

typedef struct D3DXVECTOR4 D3DXVECTOR4, *PD3DXVECTOR4;

struct D3DXVECTOR4 { /* PlaceHolder Structure */
};

typedef enum DecrementOption {
} DecrementOption;

typedef struct Device Device, *PDevice;

typedef struct Device_vtbl Device_vtbl, *PDevice_vtbl;

struct Device { /* PlaceHolder Structure */
    struct Device_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined1 pad_0x10[24];
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined8 field_0x48;
};

struct Device_vtbl {
    void *_vector_deleting_destructor_;
    void *Print;
    void *EndDisplay;
    void *Display;
    void *EndDisplay_0x10;
    void *_IsolationAwarePrivatezltRgzbQhYRuNaQYRJ_4;
    void *pfn_0x18;
    void *_IsolationAwarePrivatezltRgzbQhYRuNaQYRn_4;
    void *pfn_0x20;
};

typedef struct DeviceInfo DeviceInfo, *PDeviceInfo;

struct DeviceInfo { /* PlaceHolder Structure */
};

typedef struct DeviceLock DeviceLock, *PDeviceLock;

struct DeviceLock { /* PlaceHolder Structure */
};

typedef struct _devicemodeW DEVMODEW;

typedef struct DisplayCallback DisplayCallback, *PDisplayCallback;

typedef struct DisplayCallback_vtbl DisplayCallback_vtbl, *PDisplayCallback_vtbl;

struct DisplayCallback { /* PlaceHolder Structure */
    struct DisplayCallback_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined field13_0x10;
    undefined field14_0x11;
    undefined field15_0x12;
    undefined field16_0x13;
    undefined field17_0x14;
    undefined field18_0x15;
    undefined field19_0x16;
    undefined field20_0x17;
    undefined field21_0x18;
    undefined field22_0x19;
    undefined field23_0x1a;
    undefined field24_0x1b;
    undefined field25_0x1c;
    undefined field26_0x1d;
    undefined field27_0x1e;
    undefined field28_0x1f;
    undefined8 field_0x20;
};

struct DisplayCallback_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *Reset;
    void *ProcessBuffer;
    void *_scalar_deleting_destructor_;
};

typedef struct DisplayColorManagementEffect DisplayColorManagementEffect, *PDisplayColorManagementEffect;

typedef struct DisplayColorManagementEffect_vtbl DisplayColorManagementEffect_vtbl, *PDisplayColorManagementEffect_vtbl;

struct DisplayColorManagementEffect { /* PlaceHolder Structure */
    struct DisplayColorManagementEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

struct DisplayColorManagementEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_scalar_deleting_destructor_;
};

typedef struct DisplayLock DisplayLock, *PDisplayLock;

struct DisplayLock { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
};

typedef struct DotNetPdbInfo DotNetPdbInfo, *PDotNetPdbInfo;

struct DotNetPdbInfo {
    char signature[4];
    GUID guid;
    dword age;
    char pdbpath[17];
};

typedef struct DrawUIElement DrawUIElement, *PDrawUIElement;

struct DrawUIElement { /* PlaceHolder Structure */
    undefined1 pad_0x0[32];
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
};

typedef struct DXEffect DXEffect, *PDXEffect;

struct DXEffect { /* PlaceHolder Structure */
};

typedef struct DXEffectBegin DXEffectBegin, *PDXEffectBegin;

struct DXEffectBegin { /* PlaceHolder Structure */
};

typedef struct DXEffectBeginPass DXEffectBeginPass, *PDXEffectBeginPass;

struct DXEffectBeginPass { /* PlaceHolder Structure */
};

typedef struct DXEffectCompilerMacro DXEffectCompilerMacro, *PDXEffectCompilerMacro;

struct DXEffectCompilerMacro { /* PlaceHolder Structure */
};

typedef struct DXVertexBuffer DXVertexBuffer, *PDXVertexBuffer;

struct DXVertexBuffer { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct Effect Effect, *PEffect;

typedef struct Effect_vtbl Effect_vtbl, *PEffect_vtbl;

struct Effect { /* PlaceHolder Structure */
    struct Effect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct Effect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *__o__purecall_0x14;
    void *EndDisplay;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay_0x30;
    void *HardwareRender;
    void *__o__purecall_0x38;
    void *EndDisplay_0x3c;
    void *Print;
    void *_scalar_deleting_destructor_;
};

typedef struct EffectGraphCopier EffectGraphCopier, *PEffectGraphCopier;

typedef struct EffectGraphCopier_vtbl EffectGraphCopier_vtbl, *PEffectGraphCopier_vtbl;

struct EffectGraphCopier { /* PlaceHolder Structure */
    struct EffectGraphCopier_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
};

struct EffectGraphCopier_vtbl {
    void *NodeCount;
    void *operator__;
    void *_scalar_deleting_destructor_;
};

typedef struct EffectInfo EffectInfo, *PEffectInfo;

struct EffectInfo { /* PlaceHolder Structure */
};

typedef struct EffectLayer EffectLayer, *PEffectLayer;

struct EffectLayer { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[32];
    undefined8 field_0x50;
};

typedef struct EffectLayerCom EffectLayerCom, *PEffectLayerCom;

struct EffectLayerCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct EffectMap EffectMap, *PEffectMap;

struct EffectMap { /* PlaceHolder Structure */
};

typedef struct EffectT<ImagingEngine::ApplyCurveEffect> EffectT<ImagingEngine::ApplyCurveEffect>, *PEffectT<ImagingEngine::ApplyCurveEffect>;

struct EffectT<ImagingEngine::ApplyCurveEffect> { /* PlaceHolder Structure */
};

typedef struct EffectT<ImagingEngine::ColorExposureEffect> EffectT<ImagingEngine::ColorExposureEffect>, *PEffectT<ImagingEngine::ColorExposureEffect>;

struct EffectT<ImagingEngine::ColorExposureEffect> { /* PlaceHolder Structure */
};

typedef struct EffectT<ImagingEngine::ColorTemperatureEffect> EffectT<ImagingEngine::ColorTemperatureEffect>, *PEffectT<ImagingEngine::ColorTemperatureEffect>;

struct EffectT<ImagingEngine::ColorTemperatureEffect> { /* PlaceHolder Structure */
};

typedef struct EffectT<ImagingEngine::ContrastEffect> EffectT<ImagingEngine::ContrastEffect>, *PEffectT<ImagingEngine::ContrastEffect>;

struct EffectT<ImagingEngine::ContrastEffect> { /* PlaceHolder Structure */
};

typedef struct EffectT<ImagingEngine::CurveEffect> EffectT<ImagingEngine::CurveEffect>, *PEffectT<ImagingEngine::CurveEffect>;

struct EffectT<ImagingEngine::CurveEffect> { /* PlaceHolder Structure */
};

typedef struct EffectT<ImagingEngine::CurveSourceEffect> EffectT<ImagingEngine::CurveSourceEffect>, *PEffectT<ImagingEngine::CurveSourceEffect>;

struct EffectT<ImagingEngine::CurveSourceEffect> { /* PlaceHolder Structure */
};

typedef struct EffectT<ImagingEngine::ExposureEffect> EffectT<ImagingEngine::ExposureEffect>, *PEffectT<ImagingEngine::ExposureEffect>;

struct EffectT<ImagingEngine::ExposureEffect> { /* PlaceHolder Structure */
};

typedef struct EffectToCom EffectToCom, *PEffectToCom;

struct EffectToCom { /* PlaceHolder Structure */
};

typedef struct EffectToNative EffectToNative, *PEffectToNative;

typedef struct EffectToNative_vtbl EffectToNative_vtbl, *PEffectToNative_vtbl;

struct EffectToNative { /* PlaceHolder Structure */
    struct EffectToNative_vtbl *vftable;
};

struct EffectToNative_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *_vector_deleting_destructor_;
    void *__o__purecall_0x48;
};

typedef struct Engine Engine, *PEngine;

typedef struct Engine_vtbl Engine_vtbl, *PEngine_vtbl;

struct Engine { /* PlaceHolder Structure */
    struct Engine_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[32];
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
};

struct Engine_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *_scalar_deleting_destructor_;
};

typedef struct EngineCom EngineCom, *PEngineCom;

struct EngineCom { /* PlaceHolder Structure */
};

typedef struct EngineFactory EngineFactory, *PEngineFactory;

typedef struct EngineFactory_vtbl EngineFactory_vtbl, *PEngineFactory_vtbl;

struct EngineFactory { /* PlaceHolder Structure */
    struct EngineFactory_vtbl *vftable;
};

struct EngineFactory_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *CreateInstance;
    void *LockServer;
    void *_vector_deleting_destructor_;
};

typedef struct EngineRefCounter EngineRefCounter, *PEngineRefCounter;

struct EngineRefCounter { /* PlaceHolder Structure */
};

typedef struct Exception Exception, *PException;

struct Exception { /* PlaceHolder Structure */
};

typedef struct exception exception, *Pexception;

struct exception { /* PlaceHolder Class Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct ExposureEffect ExposureEffect, *PExposureEffect;

typedef struct ExposureEffect_vtbl ExposureEffect_vtbl, *PExposureEffect_vtbl;

struct ExposureEffect { /* PlaceHolder Structure */
    struct ExposureEffect_vtbl *vftable;
};

struct ExposureEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_vector_deleting_destructor_;
};

typedef struct ExposureEffectCom ExposureEffectCom, *PExposureEffectCom;

typedef struct ExposureEffectCom_vtbl ExposureEffectCom_vtbl, *PExposureEffectCom_vtbl;

struct ExposureEffectCom { /* PlaceHolder Structure */
    struct ExposureEffectCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct ExposureEffectCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *GetPointCount;
    void *GetCurve;
    void *SetBlackWhitePoints;
    void *GetBlackWhitePoints;
    void *ConvertExposureValueToWhitePoint;
    void *ConvertWhitePointToExposureValue;
};

typedef struct ExposureLayer ExposureLayer, *PExposureLayer;

struct ExposureLayer { /* PlaceHolder Structure */
    undefined1 pad_0x0[88];
    undefined8 field_0x58;
};

typedef struct ExposureLayerCom ExposureLayerCom, *PExposureLayerCom;

struct ExposureLayerCom { /* PlaceHolder Structure */
};

typedef struct EyeData EyeData, *PEyeData;

struct EyeData { /* PlaceHolder Structure */
};

typedef struct EyeDataInternalNative EyeDataInternalNative, *PEyeDataInternalNative;

struct EyeDataInternalNative { /* PlaceHolder Structure */
};

typedef int (*FARPROC)(void);

typedef struct File File, *PFile;

typedef struct File_vtbl File_vtbl, *PFile_vtbl;

struct File { /* PlaceHolder Structure */
    struct File_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct File_vtbl {
    void *_vector_deleting_destructor_;
    void *SetPath;
    void *OpenImpl;
};

typedef struct FPUStateSaver FPUStateSaver, *PFPUStateSaver;

struct FPUStateSaver { /* PlaceHolder Structure */
};

typedef struct _s_FuncInfo FuncInfo;

typedef struct GaussianBlurEffect GaussianBlurEffect, *PGaussianBlurEffect;

typedef struct GaussianBlurEffect_vtbl GaussianBlurEffect_vtbl, *PGaussianBlurEffect_vtbl;

struct GaussianBlurEffect { /* PlaceHolder Structure */
    struct GaussianBlurEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
};

struct GaussianBlurEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *CreateEffectInstance_ImagingEngine__GaussianBlurEffect_API__IGau;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_vector_deleting_destructor_;
};

typedef struct GaussianBlurEffectToCom GaussianBlurEffectToCom, *PGaussianBlurEffectToCom;

typedef struct GaussianBlurEffectToCom_vtbl GaussianBlurEffectToCom_vtbl, *PGaussianBlurEffectToCom_vtbl;

struct GaussianBlurEffectToCom { /* PlaceHolder Structure */
    struct GaussianBlurEffectToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct GaussianBlurEffectToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetRadius;
    void *GetMode;
};

typedef struct GhostArea GhostArea, *PGhostArea;

typedef struct GhostArea_vtbl GhostArea_vtbl, *PGhostArea_vtbl;

struct GhostArea { /* PlaceHolder Structure */
    struct GhostArea_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined1 pad_0x58[8];
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
};

struct GhostArea_vtbl {
    void *DoesModifyContext;
    void *SetBoundingRect;
    void *GetBoundingRect;
    void *Draw;
    void *Copy;
    void *SetAnchor;
    void *GetAnchor;
    void *SetVisible;
    void *IsVisible;
    void *GetCursor;
    void *SetCursor;
    void *_vector_deleting_destructor_;
    void *SetFillColor;
    void *GetFillColor;
    void *SetStrokeColor;
    void *GetStrokeColor;
    void *SetStrokeThickness;
    void *GetStrokeThickness;
};

typedef struct GrabHandle GrabHandle, *PGrabHandle;

typedef struct GrabHandle_vtbl GrabHandle_vtbl, *PGrabHandle_vtbl;

struct GrabHandle { /* PlaceHolder Structure */
    struct GrabHandle_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined1 pad_0x58[8];
    undefined8 field_0x60;
};

struct GrabHandle_vtbl {
    void *IsHit;
    void *SetBoundingRect;
    void *GetBoundingRect;
    void *Draw;
    void *Copy;
    void *SetAnchor;
    void *GetAnchor;
    void *SetVisible;
    void *IsVisible;
    void *GetCursor;
    void *SetCursor;
    void *_scalar_deleting_destructor_;
    void *SetFillColor;
    void *GetFillColor;
    void *SetStrokeColor;
    void *GetStrokeColor;
    void *SetStrokeThickness;
    void *GetStrokeThickness;
};

typedef struct GuardCfgTableEntry GuardCfgTableEntry, *PGuardCfgTableEntry;

struct GuardCfgTableEntry {
    ImageBaseOffset32 Offset;
    byte Pad[1];
};


/* WARNING! conflicting data type names: /guiddef.h/GUID - /GUID */

typedef struct HardwareDevice HardwareDevice, *PHardwareDevice;

typedef struct HardwareDevice_vtbl HardwareDevice_vtbl, *PHardwareDevice_vtbl;

struct HardwareDevice { /* PlaceHolder Structure */
    struct HardwareDevice_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
    undefined1 pad_0x30[32];
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
};

struct HardwareDevice_vtbl {
    void *_vector_deleting_destructor_;
    void *InternalReset;
    void *StartDisplay;
    void *Display;
    void *EndDisplay;
};

typedef struct HardwareEffectT<ImagingEngine::CurveEffect> HardwareEffectT<ImagingEngine::CurveEffect>, *PHardwareEffectT<ImagingEngine::CurveEffect>;

struct HardwareEffectT<ImagingEngine::CurveEffect> { /* PlaceHolder Structure */
};

typedef struct HardwareEffectT<ImagingEngine::CurveSourceEffect> HardwareEffectT<ImagingEngine::CurveSourceEffect>, *PHardwareEffectT<ImagingEngine::CurveSourceEffect>;

struct HardwareEffectT<ImagingEngine::CurveSourceEffect> { /* PlaceHolder Structure */
};

typedef struct HBITMAP__ HBITMAP__, *PHBITMAP__;

typedef struct HBITMAP__ *HBITMAP;

struct HBITMAP__ {
    int unused;
};

typedef struct HBRUSH__ HBRUSH__, *PHBRUSH__;

typedef struct HBRUSH__ *HBRUSH;

struct HBRUSH__ {
    int unused;
};

typedef struct HICON__ HICON__, *PHICON__;

typedef struct HICON__ *HICON;

typedef HICON HCURSOR;

struct HICON__ {
    int unused;
};

typedef struct HDC__ HDC__, *PHDC__;

typedef struct HDC__ *HDC;

struct HDC__ {
    int unused;
};

typedef void *HGDIOBJ;

typedef HANDLE HGLOBAL;

typedef struct HINSTANCE__ HINSTANCE__, *PHINSTANCE__;

typedef struct HINSTANCE__ *HINSTANCE;

struct HINSTANCE__ {
    int unused;
};

typedef struct Histogram Histogram, *PHistogram;

typedef struct Histogram_vtbl Histogram_vtbl, *PHistogram_vtbl;

struct Histogram { /* PlaceHolder Structure */
    struct Histogram_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
};

struct Histogram_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *_scalar_deleting_destructor_;
};

typedef struct HistogramCallback HistogramCallback, *PHistogramCallback;

typedef struct HistogramCallback_vtbl HistogramCallback_vtbl, *PHistogramCallback_vtbl;

struct HistogramCallback { /* PlaceHolder Structure */
    struct HistogramCallback_vtbl *vftable;
};

struct HistogramCallback_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *Reset;
    void *ProcessBuffer;
    void *_scalar_deleting_destructor_;
};

typedef struct HistogramToCom HistogramToCom, *PHistogramToCom;

typedef struct HistogramToCom_vtbl HistogramToCom_vtbl, *PHistogramToCom_vtbl;

struct HistogramToCom { /* PlaceHolder Structure */
    struct HistogramToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct HistogramToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *Calculate;
    void *_vector_deleting_destructor_;
};

typedef struct HitTest HitTest, *PHitTest;

typedef struct HitTest_vtbl HitTest_vtbl, *PHitTest_vtbl;

struct HitTest { /* PlaceHolder Structure */
    struct HitTest_vtbl *vftable;
};

struct HitTest_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *IsHit;
    void *DoesModifyContext;
    void *_scalar_deleting_destructor_;
};

typedef struct HitTestIterationControl HitTestIterationControl, *PHitTestIterationControl;

struct HitTestIterationControl { /* PlaceHolder Structure */
};

typedef struct HitTestToCom HitTestToCom, *PHitTestToCom;

typedef struct HitTestToCom_vtbl HitTestToCom_vtbl, *PHitTestToCom_vtbl;

struct HitTestToCom { /* PlaceHolder Structure */
    struct HitTestToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct HitTestToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *IsHit;
    void *GetUIEffect;
    void *_vector_deleting_destructor_;
};

typedef struct HitTestToNative HitTestToNative, *PHitTestToNative;

typedef struct HitTestToNative_vtbl HitTestToNative_vtbl, *PHitTestToNative_vtbl;

struct HitTestToNative { /* PlaceHolder Structure */
    struct HitTestToNative_vtbl *vftable;
};

struct HitTestToNative_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *IsHit;
    void *GetUIEffect;
    void *_scalar_deleting_destructor_;
    void *__o__purecall_0x1c;
};

typedef struct HKEY__ HKEY__, *PHKEY__;

typedef struct HKEY__ *HKEY;

struct HKEY__ {
    int unused;
};

typedef struct HMENU__ HMENU__, *PHMENU__;

typedef struct HMENU__ *HMENU;

struct HMENU__ {
    int unused;
};

typedef HINSTANCE HMODULE;

typedef struct HMONITOR__ HMONITOR__, *PHMONITOR__;

typedef struct HMONITOR__ *HMONITOR;

struct HMONITOR__ {
    int unused;
};

typedef long HRESULT;

typedef struct HRGN__ HRGN__, *PHRGN__;

typedef struct HRGN__ *HRGN;

struct HRGN__ {
    int unused;
};

typedef struct HRSRC__ HRSRC__, *PHRSRC__;

typedef struct HRSRC__ *HRSRC;

struct HRSRC__ {
    int unused;
};

typedef struct HWND__ HWND__, *PHWND__;

typedef struct HWND__ *HWND;

struct HWND__ {
    int unused;
};

typedef struct IAtlStringMgr IAtlStringMgr, *PIAtlStringMgr;

struct IAtlStringMgr { /* PlaceHolder Structure */
};

typedef struct IBufferSource IBufferSource, *PIBufferSource;

struct IBufferSource { /* PlaceHolder Structure */
};

typedef struct IBufferView IBufferView, *PIBufferView;

struct IBufferView { /* PlaceHolder Structure */
};

typedef struct IcmXYZColorProfile IcmXYZColorProfile, *PIcmXYZColorProfile;

struct IcmXYZColorProfile { /* PlaceHolder Structure */
};

typedef struct ICollectionLayer ICollectionLayer, *PICollectionLayer;

struct ICollectionLayer { /* PlaceHolder Structure */
};

typedef struct IColorManagementEffect IColorManagementEffect, *PIColorManagementEffect;

struct IColorManagementEffect { /* PlaceHolder Structure */
};

typedef struct IColorTemperatureEffect IColorTemperatureEffect, *PIColorTemperatureEffect;

struct IColorTemperatureEffect { /* PlaceHolder Structure */
};

typedef struct IContrastEffect IContrastEffect, *PIContrastEffect;

struct IContrastEffect { /* PlaceHolder Structure */
};

typedef enum icTagSignature {
} icTagSignature;

typedef struct ID3DXBuffer ID3DXBuffer, *PID3DXBuffer;

struct ID3DXBuffer { /* PlaceHolder Structure */
};

typedef struct ID3DXConstantTable ID3DXConstantTable, *PID3DXConstantTable;

struct ID3DXConstantTable { /* PlaceHolder Structure */
};

typedef struct ID3DXEffect ID3DXEffect, *PID3DXEffect;

struct ID3DXEffect { /* PlaceHolder Structure */
};

typedef struct ID3DXEffectPool ID3DXEffectPool, *PID3DXEffectPool;

struct ID3DXEffectPool { /* PlaceHolder Structure */
};

typedef struct ID3DXEffectStateManager ID3DXEffectStateManager, *PID3DXEffectStateManager;

struct ID3DXEffectStateManager { /* PlaceHolder Structure */
};

typedef struct ID3DXInclude ID3DXInclude, *PID3DXInclude;

struct ID3DXInclude { /* PlaceHolder Structure */
};

typedef struct IDirect3D9 IDirect3D9, *PIDirect3D9;

struct IDirect3D9 { /* PlaceHolder Structure */
};

typedef struct IDirect3DBaseTexture9 IDirect3DBaseTexture9, *PIDirect3DBaseTexture9;

struct IDirect3DBaseTexture9 { /* PlaceHolder Structure */
};

typedef struct IDirect3DCubeTexture9 IDirect3DCubeTexture9, *PIDirect3DCubeTexture9;

struct IDirect3DCubeTexture9 { /* PlaceHolder Structure */
};

typedef struct IDirect3DDevice9 IDirect3DDevice9, *PIDirect3DDevice9;

struct IDirect3DDevice9 { /* PlaceHolder Structure */
};

typedef struct IDirect3DPixelShader9 IDirect3DPixelShader9, *PIDirect3DPixelShader9;

struct IDirect3DPixelShader9 { /* PlaceHolder Structure */
};

typedef struct IDirect3DStateBlock9 IDirect3DStateBlock9, *PIDirect3DStateBlock9;

struct IDirect3DStateBlock9 { /* PlaceHolder Structure */
};

typedef struct IDirect3DSurface9 IDirect3DSurface9, *PIDirect3DSurface9;

struct IDirect3DSurface9 { /* PlaceHolder Structure */
};

typedef struct IDirect3DTexture9 IDirect3DTexture9, *PIDirect3DTexture9;

struct IDirect3DTexture9 { /* PlaceHolder Structure */
};

typedef struct IDirect3DVertexDeclaration9 IDirect3DVertexDeclaration9, *PIDirect3DVertexDeclaration9;

struct IDirect3DVertexDeclaration9 { /* PlaceHolder Structure */
};

typedef struct IDirect3DVertexShader9 IDirect3DVertexShader9, *PIDirect3DVertexShader9;

struct IDirect3DVertexShader9 { /* PlaceHolder Structure */
};

typedef struct IDirect3DVolume9 IDirect3DVolume9, *PIDirect3DVolume9;

struct IDirect3DVolume9 { /* PlaceHolder Structure */
};

typedef struct IDirect3DVolumeTexture9 IDirect3DVolumeTexture9, *PIDirect3DVolumeTexture9;

struct IDirect3DVolumeTexture9 { /* PlaceHolder Structure */
};

typedef struct IDisplayView IDisplayView, *PIDisplayView;

struct IDisplayView { /* PlaceHolder Structure */
};

typedef struct IEffect IEffect, *PIEffect;

struct IEffect { /* PlaceHolder Structure */
};

typedef struct IEffectEventReceiver IEffectEventReceiver, *PIEffectEventReceiver;

struct IEffectEventReceiver { /* PlaceHolder Structure */
};

typedef struct IEffectLayer IEffectLayer, *PIEffectLayer;

struct IEffectLayer { /* PlaceHolder Structure */
};

typedef struct IEffectNative IEffectNative, *PIEffectNative;

struct IEffectNative { /* PlaceHolder Structure */
};

typedef struct IExposureEffect IExposureEffect, *PIExposureEffect;

struct IExposureEffect { /* PlaceHolder Structure */
};

typedef struct IHistogram IHistogram, *PIHistogram;

struct IHistogram { /* PlaceHolder Structure */
};

typedef GUID IID;

typedef struct IImageBuffer IImageBuffer, *PIImageBuffer;

struct IImageBuffer { /* PlaceHolder Structure */
};

typedef struct IImageCache IImageCache, *PIImageCache;

struct IImageCache { /* PlaceHolder Structure */
};

typedef struct IImageEffect IImageEffect, *PIImageEffect;

struct IImageEffect { /* PlaceHolder Structure */
};

typedef struct ILayer ILayer, *PILayer;

struct ILayer { /* PlaceHolder Structure */
};

typedef struct ILayerEventReceiver ILayerEventReceiver, *PILayerEventReceiver;

struct ILayerEventReceiver { /* PlaceHolder Structure */
};

typedef struct ILayerNative ILayerNative, *PILayerNative;

struct ILayerNative { /* PlaceHolder Structure */
};

typedef struct IMAGE_BASE_RELOCATION IMAGE_BASE_RELOCATION, *PIMAGE_BASE_RELOCATION;

struct IMAGE_BASE_RELOCATION {
    dword VirtualAddress;
    dword SizeOfBlock;
};

typedef struct IMAGE_DATA_DIRECTORY IMAGE_DATA_DIRECTORY, *PIMAGE_DATA_DIRECTORY;

struct IMAGE_DATA_DIRECTORY {
    ImageBaseOffset32 VirtualAddress;
    dword Size;
};

typedef struct IMAGE_DEBUG_DIRECTORY IMAGE_DEBUG_DIRECTORY, *PIMAGE_DEBUG_DIRECTORY;

struct IMAGE_DEBUG_DIRECTORY {
    dword Characteristics;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    dword Type;
    dword SizeOfData;
    dword AddressOfRawData;
    dword PointerToRawData;
};

typedef struct IMAGE_DIRECTORY_ENTRY_EXPORT IMAGE_DIRECTORY_ENTRY_EXPORT, *PIMAGE_DIRECTORY_ENTRY_EXPORT;

struct IMAGE_DIRECTORY_ENTRY_EXPORT {
    dword Characteristics;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    ImageBaseOffset32 Name;
    dword Base;
    dword NumberOfFunctions;
    dword NumberOfNames;
    ImageBaseOffset32 AddressOfFunctions;
    ImageBaseOffset32 AddressOfNames;
    ImageBaseOffset32 AddressOfNameOrdinals;
};

typedef struct IMAGE_DOS_HEADER IMAGE_DOS_HEADER, *PIMAGE_DOS_HEADER;

struct IMAGE_DOS_HEADER {
    char e_magic[2]; /* Magic number */
    word e_cblp; /* Bytes of last page */
    word e_cp; /* Pages in file */
    word e_crlc; /* Relocations */
    word e_cparhdr; /* Size of header in paragraphs */
    word e_minalloc; /* Minimum extra paragraphs needed */
    word e_maxalloc; /* Maximum extra paragraphs needed */
    word e_ss; /* Initial (relative) SS value */
    word e_sp; /* Initial SP value */
    word e_csum; /* Checksum */
    word e_ip; /* Initial IP value */
    word e_cs; /* Initial (relative) CS value */
    word e_lfarlc; /* File address of relocation table */
    word e_ovno; /* Overlay number */
    word e_res[4][4]; /* Reserved words */
    word e_oemid; /* OEM identifier (for e_oeminfo) */
    word e_oeminfo; /* OEM information; e_oemid specific */
    word e_res2[10][10]; /* Reserved words */
    dword e_lfanew; /* File address of new exe header */
    byte e_program[64]; /* Actual DOS program */
};

typedef struct IMAGE_FILE_HEADER IMAGE_FILE_HEADER, *PIMAGE_FILE_HEADER;

struct IMAGE_FILE_HEADER {
    word Machine; /* 332 */
    word NumberOfSections;
    dword TimeDateStamp;
    dword PointerToSymbolTable;
    dword NumberOfSymbols;
    word SizeOfOptionalHeader;
    word Characteristics;
};

typedef enum IMAGE_GUARD_FLAGS {
    IMAGE_GUARD_CF_INSTRUMENTED=256,
    IMAGE_GUARD_CFW_INSTRUMENTED=512,
    IMAGE_GUARD_CF_FUNCTION_TABLE_PRESENT=1024,
    IMAGE_GUARD_SECURITY_COOKIE_UNUSED=2048,
    IMAGE_GUARD_PROTECT_DELAYLOAD_IAT=4096,
    IMAGE_GUARD_DELAYLOAD_IAT_IN_ITS_OWN_SECTION=8192,
    IMAGE_GUARD_CF_EXPORT_SUPPRESSION_INFO_PRESENT=16384,
    IMAGE_GUARD_CF_ENABLE_EXPORT_SUPPRESSION=32768,
    IMAGE_GUARD_CF_LONGJUMP_TABLE_PRESENT=65536,
    IMAGE_GUARD_RF_INSTRUMENTED=131072,
    IMAGE_GUARD_RF_ENABLE=262144,
    IMAGE_GUARD_RF_STRICT=524288,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_1=268435456,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_2=536870912,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_4=1073741824,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_8=2147483648
} IMAGE_GUARD_FLAGS;

typedef struct IMAGE_LOAD_CONFIG_CODE_INTEGRITY IMAGE_LOAD_CONFIG_CODE_INTEGRITY, *PIMAGE_LOAD_CONFIG_CODE_INTEGRITY;

struct IMAGE_LOAD_CONFIG_CODE_INTEGRITY {
    word Flags;
    word Catalog;
    dword CatalogOffset;
    dword Reserved;
};

typedef struct IMAGE_LOAD_CONFIG_DIRECTORY32 IMAGE_LOAD_CONFIG_DIRECTORY32, *PIMAGE_LOAD_CONFIG_DIRECTORY32;

struct IMAGE_LOAD_CONFIG_CODE_INTEGRITY {
    word Flags;
    word Catalog;
    dword CatalogOffset;
    dword Reserved;
};

struct IMAGE_LOAD_CONFIG_DIRECTORY32 {
    dword Size;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    dword GlobalFlagsClear;
    dword GlobalFlagsSet;
    dword CriticalSectionDefaultTimeout;
    dword DeCommitFreeBlockThreshold;
    dword DeCommitTotalFreeThreshold;
    pointer32 LockPrefixTable;
    dword MaximumAllocationSize;
    dword VirtualMemoryThreshold;
    dword ProcessHeapFlags;
    dword ProcessAffinityMask;
    word CsdVersion;
    word DependentLoadFlags;
    pointer32 EditList;
    pointer32 SecurityCookie;
    pointer32 SEHandlerTable;
    dword SEHandlerCount;
    pointer32 GuardCFCCheckFunctionPointer;
    pointer32 GuardCFDispatchFunctionPointer;
    pointer32 GuardCFFunctionTable;
    dword GuardCFFunctionCount;
    enum IMAGE_GUARD_FLAGS GuardFlags;
    struct IMAGE_LOAD_CONFIG_CODE_INTEGRITY CodeIntegrity;
    pointer32 GuardAddressTakenIatEntryTable;
    dword GuardAddressTakenIatEntryCount;
    pointer32 GuardLongJumpTargetTable;
    dword GuardLongJumpTargetCount;
    pointer32 DynamicValueRelocTable;
    pointer32 CHPEMetadataPointer;
    pointer32 GuardRFFailureRoutine;
    pointer32 GuardRFFailureRoutineFunctionPointer;
    dword DynamicValueRelocTableOffset;
    word DynamicValueRelocTableSection;
    word Reserved2;
    pointer32 GuardRFVerifyStackPointerFunctionPointer;
    dword HotPatchTableOffset;
    dword Reserved3;
    pointer32 EnclaveConfigurationPointer;
    pointer32 VolatileMetadataPointer;
    pointer32 GuardEHContinuationTable;
    dword GuardEHContinuationCount;
    pointer32 GuardXFGCheckFunctionPointer;
    pointer32 GuardXFGDispatchFunctionPointer;
    pointer32 GuardXFGTableDispatchFunctionPointer;
    pointer32 CastGuardOsDeterminedFailureMode;
    pointer32 GuardMemcpyFunctionPointer;
};

typedef struct IMAGE_NT_HEADERS32 IMAGE_NT_HEADERS32, *PIMAGE_NT_HEADERS32;

typedef struct IMAGE_OPTIONAL_HEADER32 IMAGE_OPTIONAL_HEADER32, *PIMAGE_OPTIONAL_HEADER32;

struct IMAGE_FILE_HEADER {
    word Machine; /* 332 */
    word NumberOfSections;
    dword TimeDateStamp;
    dword PointerToSymbolTable;
    dword NumberOfSymbols;
    word SizeOfOptionalHeader;
    word Characteristics;
};

struct IMAGE_OPTIONAL_HEADER32 {
    word Magic;
    byte MajorLinkerVersion;
    byte MinorLinkerVersion;
    dword SizeOfCode;
    dword SizeOfInitializedData;
    dword SizeOfUninitializedData;
    ImageBaseOffset32 AddressOfEntryPoint;
    ImageBaseOffset32 BaseOfCode;
    ImageBaseOffset32 BaseOfData;
    pointer32 ImageBase;
    dword SectionAlignment;
    dword FileAlignment;
    word MajorOperatingSystemVersion;
    word MinorOperatingSystemVersion;
    word MajorImageVersion;
    word MinorImageVersion;
    word MajorSubsystemVersion;
    word MinorSubsystemVersion;
    dword Win32VersionValue;
    dword SizeOfImage;
    dword SizeOfHeaders;
    dword CheckSum;
    word Subsystem;
    word DllCharacteristics;
    dword SizeOfStackReserve;
    dword SizeOfStackCommit;
    dword SizeOfHeapReserve;
    dword SizeOfHeapCommit;
    dword LoaderFlags;
    dword NumberOfRvaAndSizes;
    struct IMAGE_DATA_DIRECTORY DataDirectory[16];
};

struct IMAGE_NT_HEADERS32 {
    char Signature[4];
    struct IMAGE_FILE_HEADER FileHeader;
    struct IMAGE_OPTIONAL_HEADER32 OptionalHeader;
};

typedef struct IMAGE_RESOURCE_DATA_ENTRY IMAGE_RESOURCE_DATA_ENTRY, *PIMAGE_RESOURCE_DATA_ENTRY;

struct IMAGE_RESOURCE_DATA_ENTRY {
    dword OffsetToData;
    dword Size;
    dword CodePage;
    dword Reserved;
};

typedef struct IMAGE_RESOURCE_DIRECTORY IMAGE_RESOURCE_DIRECTORY, *PIMAGE_RESOURCE_DIRECTORY;

struct IMAGE_RESOURCE_DIRECTORY {
    dword Characteristics;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    word NumberOfNamedEntries;
    word NumberOfIdEntries;
};

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY IMAGE_RESOURCE_DIRECTORY_ENTRY, *PIMAGE_RESOURCE_DIRECTORY_ENTRY;

typedef union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion;

typedef union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion;

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct;

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct;

struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct {
    dword NameOffset:31;
    dword NameIsString:1;
};

struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct {
    dword OffsetToDirectory:31;
    dword DataIsDirectory:1;
};

union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion {
    struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct;
    dword Name;
    word Id;
};

union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion {
    dword OffsetToData;
    struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct;
};

struct IMAGE_RESOURCE_DIRECTORY_ENTRY {
    union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion NameUnion;
    union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion DirectoryUnion;
};

typedef struct IMAGE_SECTION_HEADER IMAGE_SECTION_HEADER, *PIMAGE_SECTION_HEADER;

typedef union Misc Misc, *PMisc;

typedef enum SectionFlags {
    IMAGE_SCN_TYPE_NO_PAD=8,
    IMAGE_SCN_RESERVED_0001=16,
    IMAGE_SCN_CNT_CODE=32,
    IMAGE_SCN_CNT_INITIALIZED_DATA=64,
    IMAGE_SCN_CNT_UNINITIALIZED_DATA=128,
    IMAGE_SCN_LNK_OTHER=256,
    IMAGE_SCN_LNK_INFO=512,
    IMAGE_SCN_RESERVED_0040=1024,
    IMAGE_SCN_LNK_REMOVE=2048,
    IMAGE_SCN_LNK_COMDAT=4096,
    IMAGE_SCN_GPREL=32768,
    IMAGE_SCN_MEM_16BIT=131072,
    IMAGE_SCN_MEM_PURGEABLE=131072,
    IMAGE_SCN_MEM_LOCKED=262144,
    IMAGE_SCN_MEM_PRELOAD=524288,
    IMAGE_SCN_ALIGN_1BYTES=1048576,
    IMAGE_SCN_ALIGN_2BYTES=2097152,
    IMAGE_SCN_ALIGN_4BYTES=3145728,
    IMAGE_SCN_ALIGN_8BYTES=4194304,
    IMAGE_SCN_ALIGN_16BYTES=5242880,
    IMAGE_SCN_ALIGN_32BYTES=6291456,
    IMAGE_SCN_ALIGN_64BYTES=7340032,
    IMAGE_SCN_ALIGN_128BYTES=8388608,
    IMAGE_SCN_ALIGN_256BYTES=9437184,
    IMAGE_SCN_ALIGN_512BYTES=10485760,
    IMAGE_SCN_ALIGN_1024BYTES=11534336,
    IMAGE_SCN_ALIGN_2048BYTES=12582912,
    IMAGE_SCN_ALIGN_4096BYTES=13631488,
    IMAGE_SCN_ALIGN_8192BYTES=14680064,
    IMAGE_SCN_LNK_NRELOC_OVFL=16777216,
    IMAGE_SCN_MEM_DISCARDABLE=33554432,
    IMAGE_SCN_MEM_NOT_CACHED=67108864,
    IMAGE_SCN_MEM_NOT_PAGED=134217728,
    IMAGE_SCN_MEM_SHARED=268435456,
    IMAGE_SCN_MEM_EXECUTE=536870912,
    IMAGE_SCN_MEM_READ=1073741824,
    IMAGE_SCN_MEM_WRITE=2147483648
} SectionFlags;

union Misc {
    dword PhysicalAddress;
    dword VirtualSize;
};

struct IMAGE_SECTION_HEADER {
    char Name[8];
    union Misc Misc;
    ImageBaseOffset32 VirtualAddress;
    dword SizeOfRawData;
    dword PointerToRawData;
    dword PointerToRelocations;
    dword PointerToLinenumbers;
    word NumberOfRelocations;
    word NumberOfLinenumbers;
    enum SectionFlags Characteristics;
};

typedef struct IMAGE_THUNK_DATA32 IMAGE_THUNK_DATA32, *PIMAGE_THUNK_DATA32;

struct IMAGE_THUNK_DATA32 {
    dword StartAddressOfRawData;
    dword EndAddressOfRawData;
    dword AddressOfIndex;
    dword AddressOfCallBacks;
    dword SizeOfZeroFill;
    dword Characteristics;
};

typedef struct ImageAccessor ImageAccessor, *PImageAccessor;

struct ImageAccessor { /* PlaceHolder Structure */
};

typedef struct ImageBuffer ImageBuffer, *PImageBuffer;

typedef struct ImageBuffer_vtbl ImageBuffer_vtbl, *PImageBuffer_vtbl;

struct ImageBuffer { /* PlaceHolder Structure */
    struct ImageBuffer_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
};

struct ImageBuffer_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *_scalar_deleting_destructor_;
};

typedef struct ImageBufferCom ImageBufferCom, *PImageBufferCom;

typedef struct ImageBufferCom_vtbl ImageBufferCom_vtbl, *PImageBufferCom_vtbl;

struct ImageBufferCom { /* PlaceHolder Structure */
    struct ImageBufferCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct ImageBufferCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetRenderedRect;
    void *GetSize;
    void *GetPixelFormat;
    void *GetImageCache;
    void *Clear;
    void *Copy;
    void *PartialCopy;
    void *Clone;
    void *ConvertTo;
    void *GetSystemImageReader;
    void *GetSystemImageWriter;
    void *_vector_deleting_destructor_;
};

typedef struct ImageBufferForDisplay ImageBufferForDisplay, *PImageBufferForDisplay;

struct ImageBufferForDisplay { /* PlaceHolder Structure */
};

typedef struct ImageCache ImageCache, *PImageCache;

typedef struct ImageCache_vtbl ImageCache_vtbl, *PImageCache_vtbl;

struct ImageCache { /* PlaceHolder Structure */
    struct ImageCache_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

struct ImageCache_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *_scalar_deleting_destructor_;
};

typedef struct ImageCacheCom ImageCacheCom, *PImageCacheCom;

typedef struct ImageCacheCom_vtbl ImageCacheCom_vtbl, *PImageCacheCom_vtbl;

struct ImageCacheCom { /* PlaceHolder Structure */
    struct ImageCacheCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct ImageCacheCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *_vector_deleting_destructor_;
};

typedef struct ImageEffect ImageEffect, *PImageEffect;

struct ImageEffect { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct ImageEffectToCom ImageEffectToCom, *PImageEffectToCom;

struct ImageEffectToCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct ImageLayer ImageLayer, *PImageLayer;

struct ImageLayer { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[40];
    undefined8 field_0x50;
    undefined8 field_0x58;
};

typedef struct ImageLayerCom ImageLayerCom, *PImageLayerCom;

struct ImageLayerCom { /* PlaceHolder Structure */
};

typedef struct ImageLevelInfo ImageLevelInfo, *PImageLevelInfo;

struct ImageLevelInfo { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct ImageSkeleton ImageSkeleton, *PImageSkeleton;

struct ImageSkeleton { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined1 pad_0x38[8];
    undefined8 field_0x40;
};

typedef struct ImageTileCache ImageTileCache, *PImageTileCache;

struct ImageTileCache { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
};

typedef struct ImagingDevice ImagingDevice, *PImagingDevice;

struct ImagingDevice { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct ImagingEngine ImagingEngine, *PImagingEngine;

struct ImagingEngine { /* PlaceHolder Class Structure */
};

typedef struct IMouseClickEventReceiver IMouseClickEventReceiver, *PIMouseClickEventReceiver;

struct IMouseClickEventReceiver { /* PlaceHolder Structure */
};

typedef struct INode INode, *PINode;

struct INode { /* PlaceHolder Structure */
};

typedef struct INodeArray INodeArray, *PINodeArray;

struct INodeArray { /* PlaceHolder Structure */
};

typedef struct INodeEventReceiver INodeEventReceiver, *PINodeEventReceiver;

typedef struct INodeEventReceiver_vtbl INodeEventReceiver_vtbl, *PINodeEventReceiver_vtbl;

struct INodeEventReceiver { /* PlaceHolder Structure */
    struct INodeEventReceiver_vtbl *vftable;
};

struct INodeEventReceiver_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
};

typedef enum InstructionSet {
} InstructionSet;

typedef struct IProgressCallback IProgressCallback, *PIProgressCallback;

struct IProgressCallback { /* PlaceHolder Structure */
};

typedef struct IProgressCallbackNative IProgressCallbackNative, *PIProgressCallbackNative;

struct IProgressCallbackNative { /* PlaceHolder Structure */
};

typedef struct ISaveView ISaveView, *PISaveView;

struct ISaveView { /* PlaceHolder Structure */
};

typedef struct IShader IShader, *PIShader;

struct IShader { /* PlaceHolder Structure */
};

typedef struct ISystemImageReader ISystemImageReader, *PISystemImageReader;

struct ISystemImageReader { /* PlaceHolder Structure */
};

typedef struct ISystemImageWriter ISystemImageWriter, *PISystemImageWriter;

struct ISystemImageWriter { /* PlaceHolder Structure */
};

typedef struct ITransformEffect ITransformEffect, *PITransformEffect;

struct ITransformEffect { /* PlaceHolder Structure */
};

typedef struct IUIElement IUIElement, *PIUIElement;

struct IUIElement { /* PlaceHolder Structure */
};

typedef struct IUIInfoCollection IUIInfoCollection, *PIUIInfoCollection;

struct IUIInfoCollection { /* PlaceHolder Structure */
};

typedef struct IUIInfoCollectionNative IUIInfoCollectionNative, *PIUIInfoCollectionNative;

struct IUIInfoCollectionNative { /* PlaceHolder Structure */
};

typedef struct IUnknown IUnknown, *PIUnknown;

typedef struct IUnknownVtbl IUnknownVtbl, *PIUnknownVtbl;

struct IUnknown {
    struct IUnknownVtbl *lpVtbl;
};

struct IUnknownVtbl {
    HRESULT (*QueryInterface)(struct IUnknown *, IID *, void **);
    ULONG (*AddRef)(struct IUnknown *);
    ULONG (*Release)(struct IUnknown *);
};

typedef struct IVertexBuffer IVertexBuffer, *PIVertexBuffer;

struct IVertexBuffer { /* PlaceHolder Structure */
};

typedef struct IView IView, *PIView;

struct IView { /* PlaceHolder Structure */
};

typedef struct IViewCallback IViewCallback, *PIViewCallback;

struct IViewCallback { /* PlaceHolder Structure */
};

typedef struct IViewCallbackNative IViewCallbackNative, *PIViewCallbackNative;

struct IViewCallbackNative { /* PlaceHolder Structure */
};

typedef struct IWICBitmapDecoder IWICBitmapDecoder, *PIWICBitmapDecoder;

struct IWICBitmapDecoder { /* PlaceHolder Structure */
};

typedef struct IWICBitmapFrameDecode IWICBitmapFrameDecode, *PIWICBitmapFrameDecode;

struct IWICBitmapFrameDecode { /* PlaceHolder Structure */
};

typedef struct IWICBitmapFrameEncode IWICBitmapFrameEncode, *PIWICBitmapFrameEncode;

struct IWICBitmapFrameEncode { /* PlaceHolder Structure */
};

typedef struct IWICBitmapSource IWICBitmapSource, *PIWICBitmapSource;

struct IWICBitmapSource { /* PlaceHolder Structure */
};

typedef struct IWICFormatConverter IWICFormatConverter, *PIWICFormatConverter;

struct IWICFormatConverter { /* PlaceHolder Structure */
};

typedef struct IWICImagingFactory IWICImagingFactory, *PIWICImagingFactory;

struct IWICImagingFactory { /* PlaceHolder Structure */
};

typedef struct IWICMetadataQueryReader IWICMetadataQueryReader, *PIWICMetadataQueryReader;

struct IWICMetadataQueryReader { /* PlaceHolder Structure */
};

typedef union _LARGE_INTEGER LARGE_INTEGER;

typedef struct LargeMultiResImage LargeMultiResImage, *PLargeMultiResImage;

struct LargeMultiResImage { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[16];
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
};

typedef struct Layer Layer, *PLayer;

struct Layer { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
};

typedef struct LayerMap LayerMap, *PLayerMap;

struct LayerMap { /* PlaceHolder Structure */
};

typedef struct LayerToCom LayerToCom, *PLayerToCom;

typedef struct LayerToCom_vtbl LayerToCom_vtbl, *PLayerToCom_vtbl;

struct LayerToCom { /* PlaceHolder Structure */
    struct LayerToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct LayerToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputNode;
    void *SetInputNode;
    void *GetOutputNode;
    void *GetBlendNode;
    void *SetBlendNode;
    void *CreateDefaultBlendNode;
    void *GetMaskNode;
    void *SetMaskNode;
    void *GetMaskTransformEffect;
    void *GetTransformEffect;
    void *GetVisible;
    void *SetVisible;
    void *Advise;
    void *Unadvise;
    void *_vector_deleting_destructor_;
};

typedef struct LayerToNative LayerToNative, *PLayerToNative;

typedef struct LayerToNative_vtbl LayerToNative_vtbl, *PLayerToNative_vtbl;

struct LayerToNative { /* PlaceHolder Structure */
    struct LayerToNative_vtbl *vftable;
};

struct LayerToNative_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputNode;
    void *SetInputNode;
    void *GetOutputNode;
    void *GetBlendNode;
    void *SetBlendNode;
    void *CreateDefaultBlendNode;
    void *GetMaskNode;
    void *SetMaskNode;
    void *GetMaskTransformEffect;
    void *GetTransformEffect;
    void *IsVisible;
    void *SetVisible;
    void *Unadvise;
    void *Unadvise_0x44;
    void *_scalar_deleting_destructor_;
    void *__o__purecall_0x4c;
};

typedef DWORD LCID;

typedef struct LockableObject LockableObject, *PLockableObject;

struct LockableObject { /* PlaceHolder Structure */
};

typedef long LONG_PTR;

typedef LONG_PTR LPARAM;

typedef BOOL *LPBOOL;

typedef BYTE *LPBYTE;

typedef RECT *LPCRECT;

typedef struct _RTL_CRITICAL_SECTION *PRTL_CRITICAL_SECTION;

typedef PRTL_CRITICAL_SECTION LPCRITICAL_SECTION;

typedef CHAR *LPCSTR;

typedef void *LPCVOID;

typedef WCHAR *LPCWSTR;

typedef DWORD *LPDWORD;

typedef struct _FILETIME *LPFILETIME;

typedef struct tagMONITORINFO tagMONITORINFO, *PtagMONITORINFO;

typedef struct tagMONITORINFO *LPMONITORINFO;

struct tagMONITORINFO {
    DWORD cbSize;
    RECT rcMonitor;
    RECT rcWork;
    DWORD dwFlags;
};

typedef struct tagPAINTSTRUCT tagPAINTSTRUCT, *PtagPAINTSTRUCT;

typedef struct tagPAINTSTRUCT *LPPAINTSTRUCT;

struct tagPAINTSTRUCT {
    HDC hdc;
    BOOL fErase;
    RECT rcPaint;
    BOOL fRestore;
    BOOL fIncUpdate;
    BYTE rgbReserved[32];
};

typedef struct tagPOINT tagPOINT, *PtagPOINT;

typedef struct tagPOINT *LPPOINT;

struct tagPOINT {
    LONG x;
    LONG y;
};

typedef struct tagRECT *LPRECT;

typedef struct _RGNDATA *LPRGNDATA;

typedef struct _SECURITY_ATTRIBUTES *LPSECURITY_ATTRIBUTES;

typedef CHAR *LPSTR;

typedef struct _SYSTEM_INFO *LPSYSTEM_INFO;

typedef struct _SYSTEMTIME *LPSYSTEMTIME;

typedef LONG (*PTOP_LEVEL_EXCEPTION_FILTER)(struct _EXCEPTION_POINTERS *);

typedef PTOP_LEVEL_EXCEPTION_FILTER LPTOP_LEVEL_EXCEPTION_FILTER;

typedef struct IUnknown *LPUNKNOWN;

typedef struct tagWNDCLASSEXW tagWNDCLASSEXW, *PtagWNDCLASSEXW;

typedef struct tagWNDCLASSEXW *LPWNDCLASSEXW;

typedef uint UINT;

typedef LONG_PTR LRESULT;

typedef uint UINT_PTR;

typedef UINT_PTR WPARAM;

typedef LRESULT (*WNDPROC)(HWND, UINT, WPARAM, LPARAM);

struct tagWNDCLASSEXW {
    UINT cbSize;
    UINT style;
    WNDPROC lpfnWndProc;
    int cbClsExtra;
    int cbWndExtra;
    HINSTANCE hInstance;
    HICON hIcon;
    HCURSOR hCursor;
    HBRUSH hbrBackground;
    LPCWSTR lpszMenuName;
    LPCWSTR lpszClassName;
    HICON hIconSm;
};

typedef WCHAR *LPWSTR;

typedef LONG LSTATUS;

typedef struct LValue LValue, *PLValue;

struct LValue { /* PlaceHolder Structure */
};

typedef struct MapEntry MapEntry, *PMapEntry;

struct MapEntry { /* PlaceHolder Structure */
};

typedef struct Matrix Matrix, *PMatrix;

struct Matrix { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};


/* WARNING! conflicting data type names: /Demangler/API/Matrix - /Demangler/Matrix */

typedef struct MemoryBlock MemoryBlock, *PMemoryBlock;

struct MemoryBlock { /* PlaceHolder Structure */
};

typedef struct MemoryHandle MemoryHandle, *PMemoryHandle;

struct MemoryHandle { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct MemoryManager MemoryManager, *PMemoryManager;

typedef struct MemoryManager_vtbl MemoryManager_vtbl, *PMemoryManager_vtbl;

struct MemoryManager { /* PlaceHolder Structure */
    struct MemoryManager_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
    undefined8 field_0x28;
};

struct MemoryManager_vtbl {
    void *_scalar_deleting_destructor_;
    void *ReleaseUnlockedBlockSize;
    void *__o__purecall;
    void *__o__purecall_0xc;
    void *__o__purecall_0x10;
    void *Print;
    void *Lock;
    void *Unlock;
};

typedef struct MemoryMappedFilePointer MemoryMappedFilePointer, *PMemoryMappedFilePointer;

struct MemoryMappedFilePointer { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct MemoryMappedPointerInfo MemoryMappedPointerInfo, *PMemoryMappedPointerInfo;

struct MemoryMappedPointerInfo { /* PlaceHolder Structure */
};

typedef enum Mode {
} Mode;

typedef BOOL (*MONITORENUMPROC)(HMONITOR, HDC, LPRECT, LPARAM);

typedef struct MonitorInfo MonitorInfo, *PMonitorInfo;

struct MonitorInfo { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct MonitorMap MonitorMap, *PMonitorMap;

struct MonitorMap { /* PlaceHolder Structure */
};

typedef enum MouseClickType {
} MouseClickType;

typedef struct MouseClickUIEffect MouseClickUIEffect, *PMouseClickUIEffect;

struct MouseClickUIEffect { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[104];
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
};

typedef struct MouseClickUIEffectCom MouseClickUIEffectCom, *PMouseClickUIEffectCom;

struct MouseClickUIEffectCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct MouseDragUIEffect MouseDragUIEffect, *PMouseDragUIEffect;

struct MouseDragUIEffect { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[96];
    undefined8 field_0x88;
    undefined1 pad_0x90[16];
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
};

typedef struct MouseDragUIEffectCom MouseDragUIEffectCom, *PMouseDragUIEffectCom;

typedef struct MouseDragUIEffectCom_vtbl MouseDragUIEffectCom_vtbl, *PMouseDragUIEffectCom_vtbl;

struct MouseDragUIEffectCom { /* PlaceHolder Structure */
    struct MouseDragUIEffectCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[24];
    undefined8 field_0x30;
};

struct MouseDragUIEffectCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *ForwardMessage;
    void *SetEffectNodeInstanceId;
    void *GetEffectNodeInstanceId;
    void *SetUnhandledMouseCursor;
    void *GetUnhandledMouseCursor;
    void *Advise;
    void *Unadvise;
    void *SetMouseCursor;
    void *GetMouseCursor;
    void *SetRect;
    void *GetRect;
    void *SetStrokeColor;
    void *GetStrokeColor;
    void *SetFillColor;
    void *GetFillColor;
};

typedef struct MultiCurveLayer MultiCurveLayer, *PMultiCurveLayer;

struct MultiCurveLayer { /* PlaceHolder Structure */
    undefined1 pad_0x0[80];
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
};

typedef struct MultiCurveLayerCom MultiCurveLayerCom, *PMultiCurveLayerCom;

struct MultiCurveLayerCom { /* PlaceHolder Structure */
};

typedef struct MultiThreadedObject MultiThreadedObject, *PMultiThreadedObject;

typedef struct MultiThreadedObject_vtbl MultiThreadedObject_vtbl, *PMultiThreadedObject_vtbl;

struct MultiThreadedObject { /* PlaceHolder Structure */
    struct MultiThreadedObject_vtbl *vftable;
};

struct MultiThreadedObject_vtbl {
    void *_scalar_deleting_destructor_;
    void *Print;
    void *Print_0x8;
    void *Print_0xc;
    void *Print_0x10;
};

typedef enum NativeInterfaceId {
} NativeInterfaceId;

typedef struct NativeMapEntry NativeMapEntry, *PNativeMapEntry;

struct NativeMapEntry { /* PlaceHolder Structure */
};

typedef struct NativeObject<ImagingEngine::ApplyCurveEffect,Base::RefCountBase> NativeObject<ImagingEngine::ApplyCurveEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::ApplyCurveEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::ApplyCurveEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase> NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::BlendEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::BlendEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[128];
    undefined8 field_0x80;
    undefined8 field_0x88;
};

typedef struct NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase> NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::BridgeEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[120];
    undefined8 field_0x78;
    undefined8 field_0x80;
};

typedef struct NativeObject<ImagingEngine::BufferSource,Base::RefCountBase> NativeObject<ImagingEngine::BufferSource,Base::RefCountBase>, *PNativeObject<ImagingEngine::BufferSource,Base::RefCountBase>;

struct NativeObject<ImagingEngine::BufferSource,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
    undefined8 field_0x20;
};

typedef struct NativeObject<ImagingEngine::BufferView,Base::RefCountBase> NativeObject<ImagingEngine::BufferView,Base::RefCountBase>, *PNativeObject<ImagingEngine::BufferView,Base::RefCountBase>;

struct NativeObject<ImagingEngine::BufferView,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct NativeObject<ImagingEngine::ChannelMixerEffect,Base::RefCountBase> NativeObject<ImagingEngine::ChannelMixerEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::ChannelMixerEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::ChannelMixerEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[80];
    undefined8 field_0x50;
    undefined8 field_0x58;
};

typedef struct NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase> NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>, *PNativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>;

struct NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[80];
    undefined8 field_0x50;
};

typedef struct NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase> NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
};

typedef struct NativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase> NativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
};

typedef struct NativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase> NativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::ColorManagementEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[5264];
    undefined8 field_0x1490;
    undefined8 field_0x1498;
};

typedef struct NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase> NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
};

typedef struct NativeObject<ImagingEngine::ColorTemperatureLayer,Base::RefCountBase> NativeObject<ImagingEngine::ColorTemperatureLayer,Base::RefCountBase>, *PNativeObject<ImagingEngine::ColorTemperatureLayer,Base::RefCountBase>;

struct NativeObject<ImagingEngine::ColorTemperatureLayer,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[88];
    undefined8 field_0x58;
};

typedef struct NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase> NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct NativeObject<ImagingEngine::CropEffect,Base::RefCountBase> NativeObject<ImagingEngine::CropEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::CropEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::CropEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[32];
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::CropUIEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined1 pad_0x18[184];
    undefined8 field_0xd0;
    undefined8 field_0xd8;
};

typedef struct NativeObject<ImagingEngine::CurveEffect,Base::RefCountBase> NativeObject<ImagingEngine::CurveEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::CurveEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::CurveEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[200];
    undefined8 field_0xc8;
    undefined8 field_0xd0;
};

typedef struct NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase> NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::CurveSourceEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase> NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::DisplayColorManagementEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
    undefined8 field_0x30;
};

typedef struct NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase> NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>, *PNativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>;

struct NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[88];
    undefined8 field_0x58;
    undefined8 field_0x60;
};

typedef struct NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_> NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>, *PNativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_>;

struct NativeObject<ImagingEngine::Engine,Base::RefCountBaseSingleton<ImagingEngine::Engine>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[112];
    undefined8 field_0x70;
    undefined8 field_0x78;
};

typedef struct NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase> NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase> NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>, *PNativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase>;

struct NativeObject<ImagingEngine::ExposureLayer,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[88];
    undefined8 field_0x58;
};

typedef struct NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase> NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::GaussianBlurEffect,Base::RefCountBase> { /* PlaceHolder Structure */
};

typedef struct NativeObject<ImagingEngine::Histogram,Base::RefCountBase> NativeObject<ImagingEngine::Histogram,Base::RefCountBase>, *PNativeObject<ImagingEngine::Histogram,Base::RefCountBase>;

struct NativeObject<ImagingEngine::Histogram,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[120];
    undefined8 field_0x78;
    undefined8 field_0x80;
};

typedef struct NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase> NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>, *PNativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase>;

struct NativeObject<ImagingEngine::ImageBuffer,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
    undefined8 field_0x30;
};

typedef struct NativeObject<ImagingEngine::ImageCache,Base::RefCountBase> NativeObject<ImagingEngine::ImageCache,Base::RefCountBase>, *PNativeObject<ImagingEngine::ImageCache,Base::RefCountBase>;

struct NativeObject<ImagingEngine::ImageCache,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
    undefined8 field_0x30;
};

typedef struct NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[32];
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct NativeObject<ImagingEngine::ImageLayer,Base::RefCountBase> NativeObject<ImagingEngine::ImageLayer,Base::RefCountBase>, *PNativeObject<ImagingEngine::ImageLayer,Base::RefCountBase>;

struct NativeObject<ImagingEngine::ImageLayer,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[88];
    undefined8 field_0x58;
};

typedef struct NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase> { /* PlaceHolder Structure */
};

typedef struct NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase> NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase> { /* PlaceHolder Structure */
};

typedef struct NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase> NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>, *PNativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>;

struct NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase> { /* PlaceHolder Structure */
};

typedef struct NativeObject<ImagingEngine::Node,Base::RefCountBase> NativeObject<ImagingEngine::Node,Base::RefCountBase>, *PNativeObject<ImagingEngine::Node,Base::RefCountBase>;

struct NativeObject<ImagingEngine::Node,Base::RefCountBase> { /* PlaceHolder Structure */
};

typedef struct NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase> NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase> { /* PlaceHolder Structure */
};

typedef struct NativeObject<ImagingEngine::RedEyeFixEffect,Base::RefCountBase> NativeObject<ImagingEngine::RedEyeFixEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::RedEyeFixEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::RedEyeFixEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[80];
    undefined8 field_0x50;
    undefined8 field_0x58;
};

typedef struct NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase> NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>, *PNativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase>;

struct NativeObject<ImagingEngine::RedEyeLayer,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[96];
    undefined8 field_0x60;
    undefined8 field_0x68;
};

typedef struct NativeObject<ImagingEngine::RedEyeMaskEffect,Base::RefCountBase> NativeObject<ImagingEngine::RedEyeMaskEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::RedEyeMaskEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::RedEyeMaskEffect,Base::RefCountBase> { /* PlaceHolder Structure */
};

typedef struct NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase> NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::SaturationEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[2072];
    undefined8 field_0x818;
    undefined8 field_0x820;
};

typedef struct NativeObject<ImagingEngine::SaveView,Base::RefCountBase> NativeObject<ImagingEngine::SaveView,Base::RefCountBase>, *PNativeObject<ImagingEngine::SaveView,Base::RefCountBase>;

struct NativeObject<ImagingEngine::SaveView,Base::RefCountBase> { /* PlaceHolder Structure */
};

typedef struct NativeObject<ImagingEngine::Shader,Base::RefCountBase> NativeObject<ImagingEngine::Shader,Base::RefCountBase>, *PNativeObject<ImagingEngine::Shader,Base::RefCountBase>;

struct NativeObject<ImagingEngine::Shader,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct NativeObject<ImagingEngine::SystemImageReader,Base::RefCountBase> NativeObject<ImagingEngine::SystemImageReader,Base::RefCountBase>, *PNativeObject<ImagingEngine::SystemImageReader,Base::RefCountBase>;

struct NativeObject<ImagingEngine::SystemImageReader,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct NativeObject<ImagingEngine::SystemImageWriter,Base::RefCountBase> NativeObject<ImagingEngine::SystemImageWriter,Base::RefCountBase>, *PNativeObject<ImagingEngine::SystemImageWriter,Base::RefCountBase>;

struct NativeObject<ImagingEngine::SystemImageWriter,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct NativeObject<ImagingEngine::TransformEffect,Base::RefCountBase> NativeObject<ImagingEngine::TransformEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::TransformEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::TransformEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[128];
    undefined8 field_0x80;
    undefined8 field_0x88;
};

typedef struct NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase> NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>, *PNativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>;

struct NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[424];
    undefined8 field_0x1b8;
    undefined8 field_0x1c0;
};

typedef struct NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase> NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>, *PNativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>;

struct NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase> NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase>, *PNativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase>;

struct NativeObject<ImagingEngine::UIInfoCollection,Base::RefCountBase> { /* PlaceHolder Structure */
};

typedef struct NativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase> NativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase>, *PNativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase>;

struct NativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[104];
    undefined8 field_0x68;
    undefined8 field_0x70;
};

typedef struct NativeObject<ImagingEngine::UnsharpMaskMiscEffect,Base::RefCountBase> NativeObject<ImagingEngine::UnsharpMaskMiscEffect,Base::RefCountBase>, *PNativeObject<ImagingEngine::UnsharpMaskMiscEffect,Base::RefCountBase>;

struct NativeObject<ImagingEngine::UnsharpMaskMiscEffect,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
    undefined8 field_0x20;
};

typedef struct NativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase> NativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase>, *PNativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase>;

struct NativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct Node Node, *PNode;

struct Node { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined1 pad_0xd8[16];
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined8 field_0x110;
    undefined8 field_0x118;
    undefined8 field_0x120;
    undefined8 field_0x128;
    undefined8 field_0x130;
    undefined8 field_0x138;
    undefined8 field_0x140;
    undefined8 field_0x148;
    undefined8 field_0x150;
    undefined8 field_0x158;
    undefined8 field_0x160;
    undefined8 field_0x168;
};

typedef struct NodeArray NodeArray, *PNodeArray;

typedef struct NodeArray_vtbl NodeArray_vtbl, *PNodeArray_vtbl;

struct NodeArray { /* PlaceHolder Structure */
    struct NodeArray_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
};

struct NodeArray_vtbl {
    void *GetReceiver;
    void *operator__;
    void *_scalar_deleting_destructor_;
};

typedef struct NodeInLayerPtrRef NodeInLayerPtrRef, *PNodeInLayerPtrRef;

struct NodeInLayerPtrRef { /* PlaceHolder Structure */
};

typedef struct NodeMap NodeMap, *PNodeMap;

struct NodeMap { /* PlaceHolder Structure */
};

typedef struct NodeRenderCallbackInfo NodeRenderCallbackInfo, *PNodeRenderCallbackInfo;

struct NodeRenderCallbackInfo { /* PlaceHolder Structure */
};

typedef struct NodeToCom NodeToCom, *PNodeToCom;

typedef struct NodeToCom_vtbl NodeToCom_vtbl, *PNodeToCom_vtbl;

struct NodeToCom { /* PlaceHolder Structure */
    struct NodeToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct NodeToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *GetInput;
    void *SetInput;
    void *GetEffect;
    void *GetBounds;
    void *Advise;
    void *Unadvise;
    void *GetInstanceId;
    void *SetUIInfoEnabled;
    void *GetUIInfoEnabled;
    void *_scalar_deleting_destructor_;
};

typedef struct NoImpl_IDirect3DSurface9 NoImpl_IDirect3DSurface9, *PNoImpl_IDirect3DSurface9;

struct NoImpl_IDirect3DSurface9 { /* PlaceHolder Class Structure */
};

typedef struct NoOpEffect NoOpEffect, *PNoOpEffect;

struct NoOpEffect { /* PlaceHolder Structure */
};

typedef struct NoOpEffectToCom NoOpEffectToCom, *PNoOpEffectToCom;

typedef struct NoOpEffectToCom_vtbl NoOpEffectToCom_vtbl, *PNoOpEffectToCom_vtbl;

struct NoOpEffectToCom { /* PlaceHolder Structure */
    struct NoOpEffectToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct NoOpEffectToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
};

typedef struct ObjectLock ObjectLock, *PObjectLock;

struct ObjectLock { /* PlaceHolder Structure */
};

typedef struct tagPAINTSTRUCT PAINTSTRUCT;

typedef enum PassThroughMode {
} PassThroughMode;

typedef struct Path Path, *PPath;

struct Path { /* PlaceHolder Structure */
};

typedef CHAR *PCNZCH;

typedef struct PerThreadSuspensionRecord PerThreadSuspensionRecord, *PPerThreadSuspensionRecord;

struct PerThreadSuspensionRecord { /* PlaceHolder Structure */
};

typedef HKEY *PHKEY;

typedef struct PixelABGR16 PixelABGR16, *PPixelABGR16;

struct PixelABGR16 { /* PlaceHolder Structure */
};

typedef struct PixelABGR32F PixelABGR32F, *PPixelABGR32F;

struct PixelABGR32F { /* PlaceHolder Structure */
};

typedef struct PixelARGB8 PixelARGB8, *PPixelARGB8;

struct PixelARGB8 { /* PlaceHolder Structure */
};

typedef struct PixelBuffer PixelBuffer, *PPixelBuffer;

struct PixelBuffer { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct PixelBufferHandle PixelBufferHandle, *PPixelBufferHandle;

struct PixelBufferHandle { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct PixelDataInfo PixelDataInfo, *PPixelDataInfo;

struct PixelDataInfo { /* PlaceHolder Structure */
};

typedef enum PixelFormat {
} PixelFormat;

typedef struct PixelFormatInfo PixelFormatInfo, *PPixelFormatInfo;

struct PixelFormatInfo { /* PlaceHolder Structure */
};

typedef struct PointF PointF, *PPointF;

struct PointF { /* PlaceHolder Structure */
};

typedef struct PointT<ImagingEngine::IntegerTypes> PointT<ImagingEngine::IntegerTypes>, *PPointT<ImagingEngine::IntegerTypes>;

struct PointT<ImagingEngine::IntegerTypes> { /* PlaceHolder Structure */
};

typedef struct PointT<struct_ImagingEngine::IntegerTypes> PointT<struct_ImagingEngine::IntegerTypes>, *PPointT<struct_ImagingEngine::IntegerTypes>;

struct PointT<struct_ImagingEngine::IntegerTypes> { /* PlaceHolder Structure */
};

typedef struct PositionTexturedVertexN<1> PositionTexturedVertexN<1>, *PPositionTexturedVertexN<1>;

struct PositionTexturedVertexN<1> { /* PlaceHolder Structure */
};

typedef enum PreferredBufferLocation {
} PreferredBufferLocation;

typedef struct PrivateAutoPerfTrace PrivateAutoPerfTrace, *PPrivateAutoPerfTrace;

struct PrivateAutoPerfTrace { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct ProgressCallbackToNative ProgressCallbackToNative, *PProgressCallbackToNative;

typedef struct ProgressCallbackToNative_vtbl ProgressCallbackToNative_vtbl, *PProgressCallbackToNative_vtbl;

struct ProgressCallbackToNative { /* PlaceHolder Structure */
    struct ProgressCallbackToNative_vtbl *vftable;
};

struct ProgressCallbackToNative_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *PercentComplete;
    void *_scalar_deleting_destructor_;
    void *__o__purecall_0x18;
};

typedef struct tagPROPVARIANT tagPROPVARIANT, *PtagPROPVARIANT;

typedef struct tagPROPVARIANT PROPVARIANT;

struct tagPROPVARIANT {
};

typedef struct _SINGLE_LIST_ENTRY *PSINGLE_LIST_ENTRY;

typedef union _SLIST_HEADER *PSLIST_HEADER;

typedef struct Ptr<_RGNDATA> Ptr<_RGNDATA>, *PPtr<_RGNDATA>;

struct Ptr<_RGNDATA> { /* PlaceHolder Structure */
};

typedef struct Ptr<class_ImagingEngine::DXVertexBuffer> Ptr<class_ImagingEngine::DXVertexBuffer>, *PPtr<class_ImagingEngine::DXVertexBuffer>;

struct Ptr<class_ImagingEngine::DXVertexBuffer> { /* PlaceHolder Structure */
};

typedef struct Ptr<ImagingEngine::CachedBitmapSource> Ptr<ImagingEngine::CachedBitmapSource>, *PPtr<ImagingEngine::CachedBitmapSource>;

struct Ptr<ImagingEngine::CachedBitmapSource> { /* PlaceHolder Structure */
};

typedef struct Ptr<ImagingEngine::ColorProfileManager> Ptr<ImagingEngine::ColorProfileManager>, *PPtr<ImagingEngine::ColorProfileManager>;

struct Ptr<ImagingEngine::ColorProfileManager> { /* PlaceHolder Structure */
};

typedef struct Ptr<ImagingEngine::ColorProfileSRGB> Ptr<ImagingEngine::ColorProfileSRGB>, *PPtr<ImagingEngine::ColorProfileSRGB>;

struct Ptr<ImagingEngine::ColorProfileSRGB> { /* PlaceHolder Structure */
};

typedef struct Ptr<ImagingEngine::Device> Ptr<ImagingEngine::Device>, *PPtr<ImagingEngine::Device>;

struct Ptr<ImagingEngine::Device> { /* PlaceHolder Structure */
};

typedef struct Ptr<ImagingEngine::DXVertexBuffer> Ptr<ImagingEngine::DXVertexBuffer>, *PPtr<ImagingEngine::DXVertexBuffer>;

struct Ptr<ImagingEngine::DXVertexBuffer> { /* PlaceHolder Structure */
};

typedef struct Ptr<ImagingEngine::GhostArea> Ptr<ImagingEngine::GhostArea>, *PPtr<ImagingEngine::GhostArea>;

struct Ptr<ImagingEngine::GhostArea> { /* PlaceHolder Structure */
};

typedef struct Ptr<ImagingEngine::GrabHandle> Ptr<ImagingEngine::GrabHandle>, *PPtr<ImagingEngine::GrabHandle>;

struct Ptr<ImagingEngine::GrabHandle> { /* PlaceHolder Structure */
};

typedef struct Ptr<ImagingEngine::ImagingDevice> Ptr<ImagingEngine::ImagingDevice>, *PPtr<ImagingEngine::ImagingDevice>;

struct Ptr<ImagingEngine::ImagingDevice> { /* PlaceHolder Structure */
};

typedef struct Ptr<ImagingEngine::IUIElement> Ptr<ImagingEngine::IUIElement>, *PPtr<ImagingEngine::IUIElement>;

struct Ptr<ImagingEngine::IUIElement> { /* PlaceHolder Structure */
};

typedef struct Ptr<ImagingEngine::RectangleHandle> Ptr<ImagingEngine::RectangleHandle>, *PPtr<ImagingEngine::RectangleHandle>;

struct Ptr<ImagingEngine::RectangleHandle> { /* PlaceHolder Structure */
};

typedef struct Ptr<ImagingEngine::SimpleColorProfileBytes_scRGB_WCS> Ptr<ImagingEngine::SimpleColorProfileBytes_scRGB_WCS>, *PPtr<ImagingEngine::SimpleColorProfileBytes_scRGB_WCS>;

struct Ptr<ImagingEngine::SimpleColorProfileBytes_scRGB_WCS> { /* PlaceHolder Structure */
};

typedef struct Ptr<ImagingEngine::SimpleColorProfileBytes_sRGB_WCS> Ptr<ImagingEngine::SimpleColorProfileBytes_sRGB_WCS>, *PPtr<ImagingEngine::SimpleColorProfileBytes_sRGB_WCS>;

struct Ptr<ImagingEngine::SimpleColorProfileBytes_sRGB_WCS> { /* PlaceHolder Structure */
};

typedef struct Ptr<ImagingEngine::ViewContext> Ptr<ImagingEngine::ViewContext>, *PPtr<ImagingEngine::ViewContext>;

struct Ptr<ImagingEngine::ViewContext> { /* PlaceHolder Structure */
};

typedef struct Ptr<unsigned_char> Ptr<unsigned_char>, *PPtr<unsigned_char>;

struct Ptr<unsigned_char> { /* PlaceHolder Structure */
};

typedef struct PtrArray<double> PtrArray<double>, *PPtrArray<double>;

struct PtrArray<double> { /* PlaceHolder Structure */
};

typedef struct PtrArray<float> PtrArray<float>, *PPtrArray<float>;

struct PtrArray<float> { /* PlaceHolder Structure */
};

typedef struct PtrArray<ImagingEngine::Engine::DeviceInfo> PtrArray<ImagingEngine::Engine::DeviceInfo>, *PPtrArray<ImagingEngine::Engine::DeviceInfo>;

struct PtrArray<ImagingEngine::Engine::DeviceInfo> { /* PlaceHolder Structure */
};

typedef struct PtrArray<ImagingEngine::MultiThreadedObject::ThreadControl> PtrArray<ImagingEngine::MultiThreadedObject::ThreadControl>, *PPtrArray<ImagingEngine::MultiThreadedObject::ThreadControl>;

struct PtrArray<ImagingEngine::MultiThreadedObject::ThreadControl> { /* PlaceHolder Structure */
};

typedef struct PtrArray<ImagingEngine::PixelABGR16> PtrArray<ImagingEngine::PixelABGR16>, *PPtrArray<ImagingEngine::PixelABGR16>;

struct PtrArray<ImagingEngine::PixelABGR16> { /* PlaceHolder Structure */
};

typedef struct PtrArray<ImagingEngine::PixelABGR32F> PtrArray<ImagingEngine::PixelABGR32F>, *PPtrArray<ImagingEngine::PixelABGR32F>;

struct PtrArray<ImagingEngine::PixelABGR32F> { /* PlaceHolder Structure */
};

typedef struct PtrArray<ImagingEngine::PixelARGB8> PtrArray<ImagingEngine::PixelARGB8>, *PPtrArray<ImagingEngine::PixelARGB8>;

struct PtrArray<ImagingEngine::PixelARGB8> { /* PlaceHolder Structure */
};

typedef struct PtrArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_> PtrArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>, *PPtrArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>;

struct PtrArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_> { /* PlaceHolder Structure */
};

typedef struct PtrArray<ImagingEngine::RenderInputInternal> PtrArray<ImagingEngine::RenderInputInternal>, *PPtrArray<ImagingEngine::RenderInputInternal>;

struct PtrArray<ImagingEngine::RenderInputInternal> { /* PlaceHolder Structure */
};

typedef struct PtrArray<ImagingEngine::Tile> PtrArray<ImagingEngine::Tile>, *PPtrArray<ImagingEngine::Tile>;

struct PtrArray<ImagingEngine::Tile> { /* PlaceHolder Structure */
};

typedef struct PtrArray<unsigned_char> PtrArray<unsigned_char>, *PPtrArray<unsigned_char>;

struct PtrArray<unsigned_char> { /* PlaceHolder Structure */
};

typedef struct PtrArray<unsigned_short> PtrArray<unsigned_short>, *PPtrArray<unsigned_short>;

struct PtrArray<unsigned_short> { /* PlaceHolder Structure */
};

typedef struct PtrRef<class_ImagingEngine::ImageCache> PtrRef<class_ImagingEngine::ImageCache>, *PPtrRef<class_ImagingEngine::ImageCache>;

struct PtrRef<class_ImagingEngine::ImageCache> { /* PlaceHolder Structure */
};

typedef struct PtrRef<class_ImagingEngine::LargeMultiResImage> PtrRef<class_ImagingEngine::LargeMultiResImage>, *PPtrRef<class_ImagingEngine::LargeMultiResImage>;

struct PtrRef<class_ImagingEngine::LargeMultiResImage> { /* PlaceHolder Structure */
};

typedef struct PtrRef<class_ImagingEngine::Node> PtrRef<class_ImagingEngine::Node>, *PPtrRef<class_ImagingEngine::Node>;

struct PtrRef<class_ImagingEngine::Node> { /* PlaceHolder Structure */
};

typedef struct PtrRef<EngineFactory> PtrRef<EngineFactory>, *PPtrRef<EngineFactory>;

struct PtrRef<EngineFactory> { /* PlaceHolder Structure */
};

typedef struct PtrRef<IDirect3DSurface9> PtrRef<IDirect3DSurface9>, *PPtrRef<IDirect3DSurface9>;

struct PtrRef<IDirect3DSurface9> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ApplyCurveEffect> PtrRef<ImagingEngine::ApplyCurveEffect>, *PPtrRef<ImagingEngine::ApplyCurveEffect>;

struct PtrRef<ImagingEngine::ApplyCurveEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::AutoNeutralPointExtractor> PtrRef<ImagingEngine::AutoNeutralPointExtractor>, *PPtrRef<ImagingEngine::AutoNeutralPointExtractor>;

struct PtrRef<ImagingEngine::AutoNeutralPointExtractor> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::BlendEffect> PtrRef<ImagingEngine::BlendEffect>, *PPtrRef<ImagingEngine::BlendEffect>;

struct PtrRef<ImagingEngine::BlendEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::BridgeEffect> PtrRef<ImagingEngine::BridgeEffect>, *PPtrRef<ImagingEngine::BridgeEffect>;

struct PtrRef<ImagingEngine::BridgeEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::BufferSource> PtrRef<ImagingEngine::BufferSource>, *PPtrRef<ImagingEngine::BufferSource>;

struct PtrRef<ImagingEngine::BufferSource> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::BufferSource_const_> PtrRef<ImagingEngine::BufferSource_const_>, *PPtrRef<ImagingEngine::BufferSource_const_>;

struct PtrRef<ImagingEngine::BufferSource_const_> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::BufferView> PtrRef<ImagingEngine::BufferView>, *PPtrRef<ImagingEngine::BufferView>;

struct PtrRef<ImagingEngine::BufferView> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::BufferViewCallback> PtrRef<ImagingEngine::BufferViewCallback>, *PPtrRef<ImagingEngine::BufferViewCallback>;

struct PtrRef<ImagingEngine::BufferViewCallback> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ChannelMixerEffect> PtrRef<ImagingEngine::ChannelMixerEffect>, *PPtrRef<ImagingEngine::ChannelMixerEffect>;

struct PtrRef<ImagingEngine::ChannelMixerEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::CollectionLayer> PtrRef<ImagingEngine::CollectionLayer>, *PPtrRef<ImagingEngine::CollectionLayer>;

struct PtrRef<ImagingEngine::CollectionLayer> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ColorExposureEffect> PtrRef<ImagingEngine::ColorExposureEffect>, *PPtrRef<ImagingEngine::ColorExposureEffect>;

struct PtrRef<ImagingEngine::ColorExposureEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ColorFillEffect> PtrRef<ImagingEngine::ColorFillEffect>, *PPtrRef<ImagingEngine::ColorFillEffect>;

struct PtrRef<ImagingEngine::ColorFillEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ColorManagementEffect> PtrRef<ImagingEngine::ColorManagementEffect>, *PPtrRef<ImagingEngine::ColorManagementEffect>;

struct PtrRef<ImagingEngine::ColorManagementEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ColorTemperatureEffect> PtrRef<ImagingEngine::ColorTemperatureEffect>, *PPtrRef<ImagingEngine::ColorTemperatureEffect>;

struct PtrRef<ImagingEngine::ColorTemperatureEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ColorTemperatureLayer> PtrRef<ImagingEngine::ColorTemperatureLayer>, *PPtrRef<ImagingEngine::ColorTemperatureLayer>;

struct PtrRef<ImagingEngine::ColorTemperatureLayer> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ContrastEffect> PtrRef<ImagingEngine::ContrastEffect>, *PPtrRef<ImagingEngine::ContrastEffect>;

struct PtrRef<ImagingEngine::ContrastEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::CropEffect> PtrRef<ImagingEngine::CropEffect>, *PPtrRef<ImagingEngine::CropEffect>;

struct PtrRef<ImagingEngine::CropEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::CropUIEffect> PtrRef<ImagingEngine::CropUIEffect>, *PPtrRef<ImagingEngine::CropUIEffect>;

struct PtrRef<ImagingEngine::CropUIEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::CurveEffect> PtrRef<ImagingEngine::CurveEffect>, *PPtrRef<ImagingEngine::CurveEffect>;

struct PtrRef<ImagingEngine::CurveEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::CurveSourceEffect> PtrRef<ImagingEngine::CurveSourceEffect>, *PPtrRef<ImagingEngine::CurveSourceEffect>;

struct PtrRef<ImagingEngine::CurveSourceEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::DisplayCallback> PtrRef<ImagingEngine::DisplayCallback>, *PPtrRef<ImagingEngine::DisplayCallback>;

struct PtrRef<ImagingEngine::DisplayCallback> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::DisplayColorManagementEffect> PtrRef<ImagingEngine::DisplayColorManagementEffect>, *PPtrRef<ImagingEngine::DisplayColorManagementEffect>;

struct PtrRef<ImagingEngine::DisplayColorManagementEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::EffectLayer> PtrRef<ImagingEngine::EffectLayer>, *PPtrRef<ImagingEngine::EffectLayer>;

struct PtrRef<ImagingEngine::EffectLayer> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::Engine> PtrRef<ImagingEngine::Engine>, *PPtrRef<ImagingEngine::Engine>;

struct PtrRef<ImagingEngine::Engine> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ExposureEffect> PtrRef<ImagingEngine::ExposureEffect>, *PPtrRef<ImagingEngine::ExposureEffect>;

struct PtrRef<ImagingEngine::ExposureEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ExposureLayer> PtrRef<ImagingEngine::ExposureLayer>, *PPtrRef<ImagingEngine::ExposureLayer>;

struct PtrRef<ImagingEngine::ExposureLayer> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::GaussianBlurEffect> PtrRef<ImagingEngine::GaussianBlurEffect>, *PPtrRef<ImagingEngine::GaussianBlurEffect>;

struct PtrRef<ImagingEngine::GaussianBlurEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::Histogram::HistogramCallback> PtrRef<ImagingEngine::Histogram::HistogramCallback>, *PPtrRef<ImagingEngine::Histogram::HistogramCallback>;

struct PtrRef<ImagingEngine::Histogram::HistogramCallback> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::Histogram> PtrRef<ImagingEngine::Histogram>, *PPtrRef<ImagingEngine::Histogram>;

struct PtrRef<ImagingEngine::Histogram> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::IEffectNative> PtrRef<ImagingEngine::IEffectNative>, *PPtrRef<ImagingEngine::IEffectNative>;

struct PtrRef<ImagingEngine::IEffectNative> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::IEffectNative_const_> PtrRef<ImagingEngine::IEffectNative_const_>, *PPtrRef<ImagingEngine::IEffectNative_const_>;

struct PtrRef<ImagingEngine::IEffectNative_const_> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::IHitTestNative> PtrRef<ImagingEngine::IHitTestNative>, *PPtrRef<ImagingEngine::IHitTestNative>;

struct PtrRef<ImagingEngine::IHitTestNative> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ILayerNative> PtrRef<ImagingEngine::ILayerNative>, *PPtrRef<ImagingEngine::ILayerNative>;

struct PtrRef<ImagingEngine::ILayerNative> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ILayerNative_const_> PtrRef<ImagingEngine::ILayerNative_const_>, *PPtrRef<ImagingEngine::ILayerNative_const_>;

struct PtrRef<ImagingEngine::ILayerNative_const_> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ImageBuffer> PtrRef<ImagingEngine::ImageBuffer>, *PPtrRef<ImagingEngine::ImageBuffer>;

struct PtrRef<ImagingEngine::ImageBuffer> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ImageBuffer_const_> PtrRef<ImagingEngine::ImageBuffer_const_>, *PPtrRef<ImagingEngine::ImageBuffer_const_>;

struct PtrRef<ImagingEngine::ImageBuffer_const_> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ImageCache> PtrRef<ImagingEngine::ImageCache>, *PPtrRef<ImagingEngine::ImageCache>;

struct PtrRef<ImagingEngine::ImageCache> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ImageEffect> PtrRef<ImagingEngine::ImageEffect>, *PPtrRef<ImagingEngine::ImageEffect>;

struct PtrRef<ImagingEngine::ImageEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ImageLayer> PtrRef<ImagingEngine::ImageLayer>, *PPtrRef<ImagingEngine::ImageLayer>;

struct PtrRef<ImagingEngine::ImageLayer> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ImageSkeleton> PtrRef<ImagingEngine::ImageSkeleton>, *PPtrRef<ImagingEngine::ImageSkeleton>;

struct PtrRef<ImagingEngine::ImageSkeleton> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ImageTileCache> PtrRef<ImagingEngine::ImageTileCache>, *PPtrRef<ImagingEngine::ImageTileCache>;

struct PtrRef<ImagingEngine::ImageTileCache> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::INative> PtrRef<ImagingEngine::INative>, *PPtrRef<ImagingEngine::INative>;

struct PtrRef<ImagingEngine::INative> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::IProgressCallbackNative> PtrRef<ImagingEngine::IProgressCallbackNative>, *PPtrRef<ImagingEngine::IProgressCallbackNative>;

struct PtrRef<ImagingEngine::IProgressCallbackNative> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::IViewCallbackNative> PtrRef<ImagingEngine::IViewCallbackNative>, *PPtrRef<ImagingEngine::IViewCallbackNative>;

struct PtrRef<ImagingEngine::IViewCallbackNative> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::LargeMultiResImage> PtrRef<ImagingEngine::LargeMultiResImage>, *PPtrRef<ImagingEngine::LargeMultiResImage>;

struct PtrRef<ImagingEngine::LargeMultiResImage> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::MemoryManager> PtrRef<ImagingEngine::MemoryManager>, *PPtrRef<ImagingEngine::MemoryManager>;

struct PtrRef<ImagingEngine::MemoryManager> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::MemoryMappedFilePointer> PtrRef<ImagingEngine::MemoryMappedFilePointer>, *PPtrRef<ImagingEngine::MemoryMappedFilePointer>;

struct PtrRef<ImagingEngine::MemoryMappedFilePointer> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::MouseClickUIEffect> PtrRef<ImagingEngine::MouseClickUIEffect>, *PPtrRef<ImagingEngine::MouseClickUIEffect>;

struct PtrRef<ImagingEngine::MouseClickUIEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::MouseDragUIEffect> PtrRef<ImagingEngine::MouseDragUIEffect>, *PPtrRef<ImagingEngine::MouseDragUIEffect>;

struct PtrRef<ImagingEngine::MouseDragUIEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::MultiCurveLayer> PtrRef<ImagingEngine::MultiCurveLayer>, *PPtrRef<ImagingEngine::MultiCurveLayer>;

struct PtrRef<ImagingEngine::MultiCurveLayer> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::Node> PtrRef<ImagingEngine::Node>, *PPtrRef<ImagingEngine::Node>;

struct PtrRef<ImagingEngine::Node> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::NoOpEffect> PtrRef<ImagingEngine::NoOpEffect>, *PPtrRef<ImagingEngine::NoOpEffect>;

struct PtrRef<ImagingEngine::NoOpEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::PixelBufferHandle> PtrRef<ImagingEngine::PixelBufferHandle>, *PPtrRef<ImagingEngine::PixelBufferHandle>;

struct PtrRef<ImagingEngine::PixelBufferHandle> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::RedEyeFixEffect> PtrRef<ImagingEngine::RedEyeFixEffect>, *PPtrRef<ImagingEngine::RedEyeFixEffect>;

struct PtrRef<ImagingEngine::RedEyeFixEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::RedEyeLayer> PtrRef<ImagingEngine::RedEyeLayer>, *PPtrRef<ImagingEngine::RedEyeLayer>;

struct PtrRef<ImagingEngine::RedEyeLayer> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::RedEyeMaskEffect> PtrRef<ImagingEngine::RedEyeMaskEffect>, *PPtrRef<ImagingEngine::RedEyeMaskEffect>;

struct PtrRef<ImagingEngine::RedEyeMaskEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::RenderBridgeBufferCallback> PtrRef<ImagingEngine::RenderBridgeBufferCallback>, *PPtrRef<ImagingEngine::RenderBridgeBufferCallback>;

struct PtrRef<ImagingEngine::RenderBridgeBufferCallback> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::SaturationEffect> PtrRef<ImagingEngine::SaturationEffect>, *PPtrRef<ImagingEngine::SaturationEffect>;

struct PtrRef<ImagingEngine::SaturationEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::SaveView> PtrRef<ImagingEngine::SaveView>, *PPtrRef<ImagingEngine::SaveView>;

struct PtrRef<ImagingEngine::SaveView> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::Shader> PtrRef<ImagingEngine::Shader>, *PPtrRef<ImagingEngine::Shader>;

struct PtrRef<ImagingEngine::Shader> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::SystemImageReader> PtrRef<ImagingEngine::SystemImageReader>, *PPtrRef<ImagingEngine::SystemImageReader>;

struct PtrRef<ImagingEngine::SystemImageReader> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::SystemImageWriter> PtrRef<ImagingEngine::SystemImageWriter>, *PPtrRef<ImagingEngine::SystemImageWriter>;

struct PtrRef<ImagingEngine::SystemImageWriter> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::SystemMemoryManager> PtrRef<ImagingEngine::SystemMemoryManager>, *PPtrRef<ImagingEngine::SystemMemoryManager>;

struct PtrRef<ImagingEngine::SystemMemoryManager> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::SystemTexture> PtrRef<ImagingEngine::SystemTexture>, *PPtrRef<ImagingEngine::SystemTexture>;

struct PtrRef<ImagingEngine::SystemTexture> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::Texture> PtrRef<ImagingEngine::Texture>, *PPtrRef<ImagingEngine::Texture>;

struct PtrRef<ImagingEngine::Texture> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::TransformEffect> PtrRef<ImagingEngine::TransformEffect>, *PPtrRef<ImagingEngine::TransformEffect>;

struct PtrRef<ImagingEngine::TransformEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::UIDisplayView::RenderView> PtrRef<ImagingEngine::UIDisplayView::RenderView>, *PPtrRef<ImagingEngine::UIDisplayView::RenderView>;

struct PtrRef<ImagingEngine::UIDisplayView::RenderView> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::UIDisplayView> PtrRef<ImagingEngine::UIDisplayView>, *PPtrRef<ImagingEngine::UIDisplayView>;

struct PtrRef<ImagingEngine::UIDisplayView> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::UIInfoCollection_const_> PtrRef<ImagingEngine::UIInfoCollection_const_>, *PPtrRef<ImagingEngine::UIInfoCollection_const_>;

struct PtrRef<ImagingEngine::UIInfoCollection_const_> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::UnsharpMaskLayer> PtrRef<ImagingEngine::UnsharpMaskLayer>, *PPtrRef<ImagingEngine::UnsharpMaskLayer>;

struct PtrRef<ImagingEngine::UnsharpMaskLayer> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::UnsharpMaskMiscEffect> PtrRef<ImagingEngine::UnsharpMaskMiscEffect>, *PPtrRef<ImagingEngine::UnsharpMaskMiscEffect>;

struct PtrRef<ImagingEngine::UnsharpMaskMiscEffect> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::VertexBuffer> PtrRef<ImagingEngine::VertexBuffer>, *PPtrRef<ImagingEngine::VertexBuffer>;

struct PtrRef<ImagingEngine::VertexBuffer> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::VertexBuffer_const_> PtrRef<ImagingEngine::VertexBuffer_const_>, *PPtrRef<ImagingEngine::VertexBuffer_const_>;

struct PtrRef<ImagingEngine::VertexBuffer_const_> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::VideoImageReader> PtrRef<ImagingEngine::VideoImageReader>, *PPtrRef<ImagingEngine::VideoImageReader>;

struct PtrRef<ImagingEngine::VideoImageReader> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::VideoImageWriter> PtrRef<ImagingEngine::VideoImageWriter>, *PPtrRef<ImagingEngine::VideoImageWriter>;

struct PtrRef<ImagingEngine::VideoImageWriter> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::VideoTexture> PtrRef<ImagingEngine::VideoTexture>, *PPtrRef<ImagingEngine::VideoTexture>;

struct PtrRef<ImagingEngine::VideoTexture> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::View> PtrRef<ImagingEngine::View>, *PPtrRef<ImagingEngine::View>;

struct PtrRef<ImagingEngine::View> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ImagingEngine::ViewCallback> PtrRef<ImagingEngine::ViewCallback>, *PPtrRef<ImagingEngine::ViewCallback>;

struct PtrRef<ImagingEngine::ViewCallback> { /* PlaceHolder Structure */
};

typedef struct PtrRef<SoftwareD3DDevice9> PtrRef<SoftwareD3DDevice9>, *PPtrRef<SoftwareD3DDevice9>;

struct PtrRef<SoftwareD3DDevice9> { /* PlaceHolder Structure */
};

typedef struct PtrRef<SoftwareD3DSurface9> PtrRef<SoftwareD3DSurface9>, *PPtrRef<SoftwareD3DSurface9>;

struct PtrRef<SoftwareD3DSurface9> { /* PlaceHolder Structure */
};

typedef struct PtrVirtualAlloc<unsigned_char> PtrVirtualAlloc<unsigned_char>, *PPtrVirtualAlloc<unsigned_char>;

struct PtrVirtualAlloc<unsigned_char> { /* PlaceHolder Structure */
};

typedef struct Quadrilateral Quadrilateral, *PQuadrilateral;

struct Quadrilateral { /* PlaceHolder Structure */
};


/* WARNING! conflicting data type names: /Demangler/ImagingEngine/Quadrilateral - /Demangler/API/Quadrilateral */

typedef struct RectangleHandle RectangleHandle, *PRectangleHandle;

typedef struct RectangleHandle_vtbl RectangleHandle_vtbl, *PRectangleHandle_vtbl;

struct RectangleHandle { /* PlaceHolder Structure */
    struct RectangleHandle_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
};

struct RectangleHandle_vtbl {
    void *IsHit;
    void *SetBoundingRect;
    void *GetBoundingRect;
    void *Draw;
    void *Copy;
    void *SetAnchor;
    void *GetAnchor;
    void *SetVisible;
    void *IsVisible;
    void *GetCursor;
    void *SetCursor;
    void *_vector_deleting_destructor_;
    void *SetFillColor;
    void *GetFillColor;
    void *SetStrokeColor;
    void *GetStrokeColor;
    void *SetStrokeThickness;
    void *GetStrokeThickness;
};

typedef struct RectBoundaries RectBoundaries, *PRectBoundaries;

struct RectBoundaries { /* PlaceHolder Structure */
};

typedef struct RectF RectF, *PRectF;

struct RectF { /* PlaceHolder Structure */
};

typedef struct RectT<ImagingEngine::FloatTypes> RectT<ImagingEngine::FloatTypes>, *PRectT<ImagingEngine::FloatTypes>;

struct RectT<ImagingEngine::FloatTypes> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct RectT<ImagingEngine::IntegerTypes> RectT<ImagingEngine::IntegerTypes>, *PRectT<ImagingEngine::IntegerTypes>;

struct RectT<ImagingEngine::IntegerTypes> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct RectT<struct_ImagingEngine::FloatTypes> RectT<struct_ImagingEngine::FloatTypes>, *PRectT<struct_ImagingEngine::FloatTypes>;

struct RectT<struct_ImagingEngine::FloatTypes> { /* PlaceHolder Structure */
};

typedef struct RectT<struct_ImagingEngine::IntegerTypes> RectT<struct_ImagingEngine::IntegerTypes>, *PRectT<struct_ImagingEngine::IntegerTypes>;

struct RectT<struct_ImagingEngine::IntegerTypes> { /* PlaceHolder Structure */
};

typedef struct RedEyeFixEffect RedEyeFixEffect, *PRedEyeFixEffect;

typedef struct RedEyeFixEffect_vtbl RedEyeFixEffect_vtbl, *PRedEyeFixEffect_vtbl;

struct RedEyeFixEffect { /* PlaceHolder Structure */
    struct RedEyeFixEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
};

struct RedEyeFixEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_scalar_deleting_destructor_;
};

typedef struct RedEyeFixEffectCom RedEyeFixEffectCom, *PRedEyeFixEffectCom;

typedef struct RedEyeFixEffectCom_vtbl RedEyeFixEffectCom_vtbl, *PRedEyeFixEffectCom_vtbl;

struct RedEyeFixEffectCom { /* PlaceHolder Structure */
    struct RedEyeFixEffectCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct RedEyeFixEffectCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetMatrix;
    void *GetMatrix;
};

typedef struct RedEyeLayer RedEyeLayer, *PRedEyeLayer;

struct RedEyeLayer { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
    undefined1 pad_0x30[40];
    undefined8 field_0x58;
};

typedef struct RedEyeLayerCom RedEyeLayerCom, *PRedEyeLayerCom;

typedef struct RedEyeLayerCom_vtbl RedEyeLayerCom_vtbl, *PRedEyeLayerCom_vtbl;

struct RedEyeLayerCom { /* PlaceHolder Structure */
    struct RedEyeLayerCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

struct RedEyeLayerCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputNode;
    void *SetInputNode;
    void *GetOutputNode;
    void *GetBlendNode;
    void *SetBlendNode;
    void *CreateDefaultBlendNode;
    void *GetMaskNode;
    void *SetMaskNode;
    void *GetMaskTransformEffect;
    void *GetTransformEffect;
    void *GetVisible;
    void *SetVisible;
    void *Advise;
    void *Unadvise;
    void *GetEffectNode;
    void *SetEffectNode;
    void *PrepareAnalysis;
    void *Analyze;
    void *SetEyesData;
    void *AppendEyesData;
    void *RemoveLastEyesData;
    void *GetEyesCount;
    void *GetEyesData;
    void *FindClosestEye;
    void *GetUIInfoNodeInstanceId;
};

typedef struct RedEyeMaskEffect RedEyeMaskEffect, *PRedEyeMaskEffect;

typedef struct RedEyeMaskEffect_vtbl RedEyeMaskEffect_vtbl, *PRedEyeMaskEffect_vtbl;

struct RedEyeMaskEffect { /* PlaceHolder Structure */
    struct RedEyeMaskEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
};

struct RedEyeMaskEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *CreateEffectInstance_ImagingEngine__RedEyeMaskEffect_API__IRedEy;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *EndDisplay;
    void *Print;
    void *_vector_deleting_destructor_;
};

typedef struct RedEyeMaskEffectCom RedEyeMaskEffectCom, *PRedEyeMaskEffectCom;

typedef struct RedEyeMaskEffectCom_vtbl RedEyeMaskEffectCom_vtbl, *PRedEyeMaskEffectCom_vtbl;

struct RedEyeMaskEffectCom { /* PlaceHolder Structure */
    struct RedEyeMaskEffectCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct RedEyeMaskEffectCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetEyesData;
    void *AppendEyesData;
    void *RemoveLastEyesData;
    void *GetEyesCount;
    void *GetEyesData;
    void *FindClosestEye;
};

typedef struct RefCountBase RefCountBase, *PRefCountBase;

struct RefCountBase { /* PlaceHolder Structure */
};

typedef struct RefCountBaseMultiThreaded RefCountBaseMultiThreaded, *PRefCountBaseMultiThreaded;

struct RefCountBaseMultiThreaded { /* PlaceHolder Structure */
};

typedef struct Region Region, *PRegion;

struct Region { /* PlaceHolder Structure */
};

typedef struct RegionHandle RegionHandle, *PRegionHandle;

struct RegionHandle { /* PlaceHolder Structure */
};

typedef struct RegionRects RegionRects, *PRegionRects;

struct RegionRects { /* PlaceHolder Structure */
};

typedef ACCESS_MASK REGSAM;

typedef struct RenderBridgeBufferCallback RenderBridgeBufferCallback, *PRenderBridgeBufferCallback;

typedef struct RenderBridgeBufferCallback_vtbl RenderBridgeBufferCallback_vtbl, *PRenderBridgeBufferCallback_vtbl;

struct RenderBridgeBufferCallback { /* PlaceHolder Structure */
    struct RenderBridgeBufferCallback_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
};

struct RenderBridgeBufferCallback_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *Reset;
    void *ProcessBuffer;
    void *_scalar_deleting_destructor_;
};

typedef enum RenderFormat {
} RenderFormat;

typedef struct RenderFormatPreferences RenderFormatPreferences, *PRenderFormatPreferences;

struct RenderFormatPreferences { /* PlaceHolder Structure */
};

typedef struct RenderInput RenderInput, *PRenderInput;

struct RenderInput { /* PlaceHolder Structure */
};

typedef struct RenderInputInternal RenderInputInternal, *PRenderInputInternal;

struct RenderInputInternal { /* PlaceHolder Structure */
};

typedef enum RenderMode {
} RenderMode;

typedef struct RenderView RenderView, *PRenderView;

struct RenderView { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[224];
    undefined8 field_0xf8;
    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined1 pad_0x110[48];
    undefined8 field_0x140;
    undefined1 pad_0x148[16];
    undefined8 field_0x158;
    undefined8 field_0x160;
    undefined8 field_0x168;
    undefined8 field_0x170;
    undefined8 field_0x178;
    undefined8 field_0x180;
    undefined8 field_0x188;
};

typedef struct RenderViewLock RenderViewLock, *PRenderViewLock;

struct RenderViewLock { /* PlaceHolder Structure */
};

typedef struct RoundingMode<FastFloatRoutines::x86::RoundingModeBaseCeil,0> RoundingMode<FastFloatRoutines::x86::RoundingModeBaseCeil,0>, *PRoundingMode<FastFloatRoutines::x86::RoundingModeBaseCeil,0>;

struct RoundingMode<FastFloatRoutines::x86::RoundingModeBaseCeil,0> { /* PlaceHolder Structure */
};

typedef struct RoundingMode<FastFloatRoutines::x86::RoundingModeBaseFloor,0> RoundingMode<FastFloatRoutines::x86::RoundingModeBaseFloor,0>, *PRoundingMode<FastFloatRoutines::x86::RoundingModeBaseFloor,0>;

struct RoundingMode<FastFloatRoutines::x86::RoundingModeBaseFloor,0> { /* PlaceHolder Structure */
};

typedef struct _s__RTTICompleteObjectLocator RTTICompleteObjectLocator;

typedef struct RValue RValue, *PRValue;

struct RValue { /* PlaceHolder Structure */
};

typedef struct SArgument SArgument, *PSArgument;

struct SArgument { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct SAssignment SAssignment, *PSAssignment;

struct SAssignment { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
    undefined1 pad_0x20[8];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined1 pad_0x48[16];
    undefined8 field_0x58;
    undefined8 field_0x60;
};

typedef struct SaturationEffect SaturationEffect, *PSaturationEffect;

typedef struct SaturationEffect_vtbl SaturationEffect_vtbl, *PSaturationEffect_vtbl;

struct SaturationEffect { /* PlaceHolder Structure */
    struct SaturationEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined field13_0x10;
    undefined field14_0x11;
    undefined field15_0x12;
    undefined field16_0x13;
    undefined field17_0x14;
    undefined field18_0x15;
    undefined field19_0x16;
    undefined field20_0x17;
    undefined field21_0x18;
    undefined field22_0x19;
    undefined field23_0x1a;
    undefined field24_0x1b;
    undefined field25_0x1c;
    undefined field26_0x1d;
    undefined field27_0x1e;
    undefined field28_0x1f;
    undefined field29_0x20;
    undefined field30_0x21;
    undefined field31_0x22;
    undefined field32_0x23;
    undefined field33_0x24;
    undefined field34_0x25;
    undefined field35_0x26;
    undefined field36_0x27;
    undefined field37_0x28;
    undefined field38_0x29;
    undefined field39_0x2a;
    undefined field40_0x2b;
    undefined field41_0x2c;
    undefined field42_0x2d;
    undefined field43_0x2e;
    undefined field44_0x2f;
    undefined field45_0x30;
    undefined field46_0x31;
    undefined field47_0x32;
    undefined field48_0x33;
    undefined field49_0x34;
    undefined field50_0x35;
    undefined field51_0x36;
    undefined field52_0x37;
    undefined field53_0x38;
    undefined field54_0x39;
    undefined field55_0x3a;
    undefined field56_0x3b;
    undefined field57_0x3c;
    undefined field58_0x3d;
    undefined field59_0x3e;
    undefined field60_0x3f;
    undefined field61_0x40;
    undefined field62_0x41;
    undefined field63_0x42;
    undefined field64_0x43;
    undefined field65_0x44;
    undefined field66_0x45;
    undefined field67_0x46;
    undefined field68_0x47;
    undefined field69_0x48;
    undefined field70_0x49;
    undefined field71_0x4a;
    undefined field72_0x4b;
    undefined field73_0x4c;
    undefined field74_0x4d;
    undefined field75_0x4e;
    undefined field76_0x4f;
    undefined field77_0x50;
    undefined field78_0x51;
    undefined field79_0x52;
    undefined field80_0x53;
    undefined field81_0x54;
    undefined field82_0x55;
    undefined field83_0x56;
    undefined field84_0x57;
    undefined field85_0x58;
    undefined field86_0x59;
    undefined field87_0x5a;
    undefined field88_0x5b;
    undefined field89_0x5c;
    undefined field90_0x5d;
    undefined field91_0x5e;
    undefined field92_0x5f;
    undefined field93_0x60;
    undefined field94_0x61;
    undefined field95_0x62;
    undefined field96_0x63;
    undefined field97_0x64;
    undefined field98_0x65;
    undefined field99_0x66;
    undefined field100_0x67;
    undefined field101_0x68;
    undefined field102_0x69;
    undefined field103_0x6a;
    undefined field104_0x6b;
    undefined field105_0x6c;
    undefined field106_0x6d;
    undefined field107_0x6e;
    undefined field108_0x6f;
    undefined field109_0x70;
    undefined field110_0x71;
    undefined field111_0x72;
    undefined field112_0x73;
    undefined field113_0x74;
    undefined field114_0x75;
    undefined field115_0x76;
    undefined field116_0x77;
    undefined field117_0x78;
    undefined field118_0x79;
    undefined field119_0x7a;
    undefined field120_0x7b;
    undefined field121_0x7c;
    undefined field122_0x7d;
    undefined field123_0x7e;
    undefined field124_0x7f;
    undefined field125_0x80;
    undefined field126_0x81;
    undefined field127_0x82;
    undefined field128_0x83;
    undefined field129_0x84;
    undefined field130_0x85;
    undefined field131_0x86;
    undefined field132_0x87;
    undefined field133_0x88;
    undefined field134_0x89;
    undefined field135_0x8a;
    undefined field136_0x8b;
    undefined field137_0x8c;
    undefined field138_0x8d;
    undefined field139_0x8e;
    undefined field140_0x8f;
    undefined field141_0x90;
    undefined field142_0x91;
    undefined field143_0x92;
    undefined field144_0x93;
    undefined field145_0x94;
    undefined field146_0x95;
    undefined field147_0x96;
    undefined field148_0x97;
    undefined field149_0x98;
    undefined field150_0x99;
    undefined field151_0x9a;
    undefined field152_0x9b;
    undefined field153_0x9c;
    undefined field154_0x9d;
    undefined field155_0x9e;
    undefined field156_0x9f;
    undefined field157_0xa0;
    undefined field158_0xa1;
    undefined field159_0xa2;
    undefined field160_0xa3;
    undefined field161_0xa4;
    undefined field162_0xa5;
    undefined field163_0xa6;
    undefined field164_0xa7;
    undefined field165_0xa8;
    undefined field166_0xa9;
    undefined field167_0xaa;
    undefined field168_0xab;
    undefined field169_0xac;
    undefined field170_0xad;
    undefined field171_0xae;
    undefined field172_0xaf;
    undefined field173_0xb0;
    undefined field174_0xb1;
    undefined field175_0xb2;
    undefined field176_0xb3;
    undefined field177_0xb4;
    undefined field178_0xb5;
    undefined field179_0xb6;
    undefined field180_0xb7;
    undefined field181_0xb8;
    undefined field182_0xb9;
    undefined field183_0xba;
    undefined field184_0xbb;
    undefined field185_0xbc;
    undefined field186_0xbd;
    undefined field187_0xbe;
    undefined field188_0xbf;
    undefined field189_0xc0;
    undefined field190_0xc1;
    undefined field191_0xc2;
    undefined field192_0xc3;
    undefined field193_0xc4;
    undefined field194_0xc5;
    undefined field195_0xc6;
    undefined field196_0xc7;
    undefined field197_0xc8;
    undefined field198_0xc9;
    undefined field199_0xca;
    undefined field200_0xcb;
    undefined field201_0xcc;
    undefined field202_0xcd;
    undefined field203_0xce;
    undefined field204_0xcf;
    undefined field205_0xd0;
    undefined field206_0xd1;
    undefined field207_0xd2;
    undefined field208_0xd3;
    undefined field209_0xd4;
    undefined field210_0xd5;
    undefined field211_0xd6;
    undefined field212_0xd7;
    undefined field213_0xd8;
    undefined field214_0xd9;
    undefined field215_0xda;
    undefined field216_0xdb;
    undefined field217_0xdc;
    undefined field218_0xdd;
    undefined field219_0xde;
    undefined field220_0xdf;
    undefined field221_0xe0;
    undefined field222_0xe1;
    undefined field223_0xe2;
    undefined field224_0xe3;
    undefined field225_0xe4;
    undefined field226_0xe5;
    undefined field227_0xe6;
    undefined field228_0xe7;
    undefined field229_0xe8;
    undefined field230_0xe9;
    undefined field231_0xea;
    undefined field232_0xeb;
    undefined field233_0xec;
    undefined field234_0xed;
    undefined field235_0xee;
    undefined field236_0xef;
    undefined field237_0xf0;
    undefined field238_0xf1;
    undefined field239_0xf2;
    undefined field240_0xf3;
    undefined field241_0xf4;
    undefined field242_0xf5;
    undefined field243_0xf6;
    undefined field244_0xf7;
    undefined field245_0xf8;
    undefined field246_0xf9;
    undefined field247_0xfa;
    undefined field248_0xfb;
    undefined field249_0xfc;
    undefined field250_0xfd;
    undefined field251_0xfe;
    undefined field252_0xff;
    undefined field253_0x100;
    undefined field254_0x101;
    undefined field255_0x102;
    undefined field256_0x103;
    undefined field257_0x104;
    undefined field258_0x105;
    undefined field259_0x106;
    undefined field260_0x107;
    undefined field261_0x108;
    undefined field262_0x109;
    undefined field263_0x10a;
    undefined field264_0x10b;
    undefined field265_0x10c;
    undefined field266_0x10d;
    undefined field267_0x10e;
    undefined field268_0x10f;
    undefined field269_0x110;
    undefined field270_0x111;
    undefined field271_0x112;
    undefined field272_0x113;
    undefined field273_0x114;
    undefined field274_0x115;
    undefined field275_0x116;
    undefined field276_0x117;
    undefined field277_0x118;
    undefined field278_0x119;
    undefined field279_0x11a;
    undefined field280_0x11b;
    undefined field281_0x11c;
    undefined field282_0x11d;
    undefined field283_0x11e;
    undefined field284_0x11f;
    undefined field285_0x120;
    undefined field286_0x121;
    undefined field287_0x122;
    undefined field288_0x123;
    undefined field289_0x124;
    undefined field290_0x125;
    undefined field291_0x126;
    undefined field292_0x127;
    undefined field293_0x128;
    undefined field294_0x129;
    undefined field295_0x12a;
    undefined field296_0x12b;
    undefined field297_0x12c;
    undefined field298_0x12d;
    undefined field299_0x12e;
    undefined field300_0x12f;
    undefined field301_0x130;
    undefined field302_0x131;
    undefined field303_0x132;
    undefined field304_0x133;
    undefined field305_0x134;
    undefined field306_0x135;
    undefined field307_0x136;
    undefined field308_0x137;
    undefined field309_0x138;
    undefined field310_0x139;
    undefined field311_0x13a;
    undefined field312_0x13b;
    undefined field313_0x13c;
    undefined field314_0x13d;
    undefined field315_0x13e;
    undefined field316_0x13f;
    undefined field317_0x140;
    undefined field318_0x141;
    undefined field319_0x142;
    undefined field320_0x143;
    undefined field321_0x144;
    undefined field322_0x145;
    undefined field323_0x146;
    undefined field324_0x147;
    undefined field325_0x148;
    undefined field326_0x149;
    undefined field327_0x14a;
    undefined field328_0x14b;
    undefined field329_0x14c;
    undefined field330_0x14d;
    undefined field331_0x14e;
    undefined field332_0x14f;
    undefined field333_0x150;
    undefined field334_0x151;
    undefined field335_0x152;
    undefined field336_0x153;
    undefined field337_0x154;
    undefined field338_0x155;
    undefined field339_0x156;
    undefined field340_0x157;
    undefined field341_0x158;
    undefined field342_0x159;
    undefined field343_0x15a;
    undefined field344_0x15b;
    undefined field345_0x15c;
    undefined field346_0x15d;
    undefined field347_0x15e;
    undefined field348_0x15f;
    undefined field349_0x160;
    undefined field350_0x161;
    undefined field351_0x162;
    undefined field352_0x163;
    undefined field353_0x164;
    undefined field354_0x165;
    undefined field355_0x166;
    undefined field356_0x167;
    undefined field357_0x168;
    undefined field358_0x169;
    undefined field359_0x16a;
    undefined field360_0x16b;
    undefined field361_0x16c;
    undefined field362_0x16d;
    undefined field363_0x16e;
    undefined field364_0x16f;
    undefined field365_0x170;
    undefined field366_0x171;
    undefined field367_0x172;
    undefined field368_0x173;
    undefined field369_0x174;
    undefined field370_0x175;
    undefined field371_0x176;
    undefined field372_0x177;
    undefined field373_0x178;
    undefined field374_0x179;
    undefined field375_0x17a;
    undefined field376_0x17b;
    undefined field377_0x17c;
    undefined field378_0x17d;
    undefined field379_0x17e;
    undefined field380_0x17f;
    undefined field381_0x180;
    undefined field382_0x181;
    undefined field383_0x182;
    undefined field384_0x183;
    undefined field385_0x184;
    undefined field386_0x185;
    undefined field387_0x186;
    undefined field388_0x187;
    undefined field389_0x188;
    undefined field390_0x189;
    undefined field391_0x18a;
    undefined field392_0x18b;
    undefined field393_0x18c;
    undefined field394_0x18d;
    undefined field395_0x18e;
    undefined field396_0x18f;
    undefined field397_0x190;
    undefined field398_0x191;
    undefined field399_0x192;
    undefined field400_0x193;
    undefined field401_0x194;
    undefined field402_0x195;
    undefined field403_0x196;
    undefined field404_0x197;
    undefined field405_0x198;
    undefined field406_0x199;
    undefined field407_0x19a;
    undefined field408_0x19b;
    undefined field409_0x19c;
    undefined field410_0x19d;
    undefined field411_0x19e;
    undefined field412_0x19f;
    undefined field413_0x1a0;
    undefined field414_0x1a1;
    undefined field415_0x1a2;
    undefined field416_0x1a3;
    undefined field417_0x1a4;
    undefined field418_0x1a5;
    undefined field419_0x1a6;
    undefined field420_0x1a7;
    undefined field421_0x1a8;
    undefined field422_0x1a9;
    undefined field423_0x1aa;
    undefined field424_0x1ab;
    undefined field425_0x1ac;
    undefined field426_0x1ad;
    undefined field427_0x1ae;
    undefined field428_0x1af;
    undefined field429_0x1b0;
    undefined field430_0x1b1;
    undefined field431_0x1b2;
    undefined field432_0x1b3;
    undefined field433_0x1b4;
    undefined field434_0x1b5;
    undefined field435_0x1b6;
    undefined field436_0x1b7;
    undefined field437_0x1b8;
    undefined field438_0x1b9;
    undefined field439_0x1ba;
    undefined field440_0x1bb;
    undefined field441_0x1bc;
    undefined field442_0x1bd;
    undefined field443_0x1be;
    undefined field444_0x1bf;
    undefined field445_0x1c0;
    undefined field446_0x1c1;
    undefined field447_0x1c2;
    undefined field448_0x1c3;
    undefined field449_0x1c4;
    undefined field450_0x1c5;
    undefined field451_0x1c6;
    undefined field452_0x1c7;
    undefined field453_0x1c8;
    undefined field454_0x1c9;
    undefined field455_0x1ca;
    undefined field456_0x1cb;
    undefined field457_0x1cc;
    undefined field458_0x1cd;
    undefined field459_0x1ce;
    undefined field460_0x1cf;
    undefined field461_0x1d0;
    undefined field462_0x1d1;
    undefined field463_0x1d2;
    undefined field464_0x1d3;
    undefined field465_0x1d4;
    undefined field466_0x1d5;
    undefined field467_0x1d6;
    undefined field468_0x1d7;
    undefined field469_0x1d8;
    undefined field470_0x1d9;
    undefined field471_0x1da;
    undefined field472_0x1db;
    undefined field473_0x1dc;
    undefined field474_0x1dd;
    undefined field475_0x1de;
    undefined field476_0x1df;
    undefined field477_0x1e0;
    undefined field478_0x1e1;
    undefined field479_0x1e2;
    undefined field480_0x1e3;
    undefined field481_0x1e4;
    undefined field482_0x1e5;
    undefined field483_0x1e6;
    undefined field484_0x1e7;
    undefined field485_0x1e8;
    undefined field486_0x1e9;
    undefined field487_0x1ea;
    undefined field488_0x1eb;
    undefined field489_0x1ec;
    undefined field490_0x1ed;
    undefined field491_0x1ee;
    undefined field492_0x1ef;
    undefined field493_0x1f0;
    undefined field494_0x1f1;
    undefined field495_0x1f2;
    undefined field496_0x1f3;
    undefined field497_0x1f4;
    undefined field498_0x1f5;
    undefined field499_0x1f6;
    undefined field500_0x1f7;
    undefined field501_0x1f8;
    undefined field502_0x1f9;
    undefined field503_0x1fa;
    undefined field504_0x1fb;
    undefined field505_0x1fc;
    undefined field506_0x1fd;
    undefined field507_0x1fe;
    undefined field508_0x1ff;
    undefined field509_0x200;
    undefined field510_0x201;
    undefined field511_0x202;
    undefined field512_0x203;
    undefined field513_0x204;
    undefined field514_0x205;
    undefined field515_0x206;
    undefined field516_0x207;
    undefined field517_0x208;
    undefined field518_0x209;
    undefined field519_0x20a;
    undefined field520_0x20b;
    undefined field521_0x20c;
    undefined field522_0x20d;
    undefined field523_0x20e;
    undefined field524_0x20f;
    undefined field525_0x210;
    undefined field526_0x211;
    undefined field527_0x212;
    undefined field528_0x213;
    undefined field529_0x214;
    undefined field530_0x215;
    undefined field531_0x216;
    undefined field532_0x217;
    undefined field533_0x218;
    undefined field534_0x219;
    undefined field535_0x21a;
    undefined field536_0x21b;
    undefined field537_0x21c;
    undefined field538_0x21d;
    undefined field539_0x21e;
    undefined field540_0x21f;
    undefined field541_0x220;
    undefined field542_0x221;
    undefined field543_0x222;
    undefined field544_0x223;
    undefined field545_0x224;
    undefined field546_0x225;
    undefined field547_0x226;
    undefined field548_0x227;
    undefined field549_0x228;
    undefined field550_0x229;
    undefined field551_0x22a;
    undefined field552_0x22b;
    undefined field553_0x22c;
    undefined field554_0x22d;
    undefined field555_0x22e;
    undefined field556_0x22f;
    undefined field557_0x230;
    undefined field558_0x231;
    undefined field559_0x232;
    undefined field560_0x233;
    undefined field561_0x234;
    undefined field562_0x235;
    undefined field563_0x236;
    undefined field564_0x237;
    undefined field565_0x238;
    undefined field566_0x239;
    undefined field567_0x23a;
    undefined field568_0x23b;
    undefined field569_0x23c;
    undefined field570_0x23d;
    undefined field571_0x23e;
    undefined field572_0x23f;
    undefined field573_0x240;
    undefined field574_0x241;
    undefined field575_0x242;
    undefined field576_0x243;
    undefined field577_0x244;
    undefined field578_0x245;
    undefined field579_0x246;
    undefined field580_0x247;
    undefined field581_0x248;
    undefined field582_0x249;
    undefined field583_0x24a;
    undefined field584_0x24b;
    undefined field585_0x24c;
    undefined field586_0x24d;
    undefined field587_0x24e;
    undefined field588_0x24f;
    undefined field589_0x250;
    undefined field590_0x251;
    undefined field591_0x252;
    undefined field592_0x253;
    undefined field593_0x254;
    undefined field594_0x255;
    undefined field595_0x256;
    undefined field596_0x257;
    undefined field597_0x258;
    undefined field598_0x259;
    undefined field599_0x25a;
    undefined field600_0x25b;
    undefined field601_0x25c;
    undefined field602_0x25d;
    undefined field603_0x25e;
    undefined field604_0x25f;
    undefined field605_0x260;
    undefined field606_0x261;
    undefined field607_0x262;
    undefined field608_0x263;
    undefined field609_0x264;
    undefined field610_0x265;
    undefined field611_0x266;
    undefined field612_0x267;
    undefined field613_0x268;
    undefined field614_0x269;
    undefined field615_0x26a;
    undefined field616_0x26b;
    undefined field617_0x26c;
    undefined field618_0x26d;
    undefined field619_0x26e;
    undefined field620_0x26f;
    undefined field621_0x270;
    undefined field622_0x271;
    undefined field623_0x272;
    undefined field624_0x273;
    undefined field625_0x274;
    undefined field626_0x275;
    undefined field627_0x276;
    undefined field628_0x277;
    undefined field629_0x278;
    undefined field630_0x279;
    undefined field631_0x27a;
    undefined field632_0x27b;
    undefined field633_0x27c;
    undefined field634_0x27d;
    undefined field635_0x27e;
    undefined field636_0x27f;
    undefined field637_0x280;
    undefined field638_0x281;
    undefined field639_0x282;
    undefined field640_0x283;
    undefined field641_0x284;
    undefined field642_0x285;
    undefined field643_0x286;
    undefined field644_0x287;
    undefined field645_0x288;
    undefined field646_0x289;
    undefined field647_0x28a;
    undefined field648_0x28b;
    undefined field649_0x28c;
    undefined field650_0x28d;
    undefined field651_0x28e;
    undefined field652_0x28f;
    undefined field653_0x290;
    undefined field654_0x291;
    undefined field655_0x292;
    undefined field656_0x293;
    undefined field657_0x294;
    undefined field658_0x295;
    undefined field659_0x296;
    undefined field660_0x297;
    undefined field661_0x298;
    undefined field662_0x299;
    undefined field663_0x29a;
    undefined field664_0x29b;
    undefined field665_0x29c;
    undefined field666_0x29d;
    undefined field667_0x29e;
    undefined field668_0x29f;
    undefined field669_0x2a0;
    undefined field670_0x2a1;
    undefined field671_0x2a2;
    undefined field672_0x2a3;
    undefined field673_0x2a4;
    undefined field674_0x2a5;
    undefined field675_0x2a6;
    undefined field676_0x2a7;
    undefined field677_0x2a8;
    undefined field678_0x2a9;
    undefined field679_0x2aa;
    undefined field680_0x2ab;
    undefined field681_0x2ac;
    undefined field682_0x2ad;
    undefined field683_0x2ae;
    undefined field684_0x2af;
    undefined field685_0x2b0;
    undefined field686_0x2b1;
    undefined field687_0x2b2;
    undefined field688_0x2b3;
    undefined field689_0x2b4;
    undefined field690_0x2b5;
    undefined field691_0x2b6;
    undefined field692_0x2b7;
    undefined field693_0x2b8;
    undefined field694_0x2b9;
    undefined field695_0x2ba;
    undefined field696_0x2bb;
    undefined field697_0x2bc;
    undefined field698_0x2bd;
    undefined field699_0x2be;
    undefined field700_0x2bf;
    undefined field701_0x2c0;
    undefined field702_0x2c1;
    undefined field703_0x2c2;
    undefined field704_0x2c3;
    undefined field705_0x2c4;
    undefined field706_0x2c5;
    undefined field707_0x2c6;
    undefined field708_0x2c7;
    undefined field709_0x2c8;
    undefined field710_0x2c9;
    undefined field711_0x2ca;
    undefined field712_0x2cb;
    undefined field713_0x2cc;
    undefined field714_0x2cd;
    undefined field715_0x2ce;
    undefined field716_0x2cf;
    undefined field717_0x2d0;
    undefined field718_0x2d1;
    undefined field719_0x2d2;
    undefined field720_0x2d3;
    undefined field721_0x2d4;
    undefined field722_0x2d5;
    undefined field723_0x2d6;
    undefined field724_0x2d7;
    undefined field725_0x2d8;
    undefined field726_0x2d9;
    undefined field727_0x2da;
    undefined field728_0x2db;
    undefined field729_0x2dc;
    undefined field730_0x2dd;
    undefined field731_0x2de;
    undefined field732_0x2df;
    undefined field733_0x2e0;
    undefined field734_0x2e1;
    undefined field735_0x2e2;
    undefined field736_0x2e3;
    undefined field737_0x2e4;
    undefined field738_0x2e5;
    undefined field739_0x2e6;
    undefined field740_0x2e7;
    undefined field741_0x2e8;
    undefined field742_0x2e9;
    undefined field743_0x2ea;
    undefined field744_0x2eb;
    undefined field745_0x2ec;
    undefined field746_0x2ed;
    undefined field747_0x2ee;
    undefined field748_0x2ef;
    undefined field749_0x2f0;
    undefined field750_0x2f1;
    undefined field751_0x2f2;
    undefined field752_0x2f3;
    undefined field753_0x2f4;
    undefined field754_0x2f5;
    undefined field755_0x2f6;
    undefined field756_0x2f7;
    undefined field757_0x2f8;
    undefined field758_0x2f9;
    undefined field759_0x2fa;
    undefined field760_0x2fb;
    undefined field761_0x2fc;
    undefined field762_0x2fd;
    undefined field763_0x2fe;
    undefined field764_0x2ff;
    undefined field765_0x300;
    undefined field766_0x301;
    undefined field767_0x302;
    undefined field768_0x303;
    undefined field769_0x304;
    undefined field770_0x305;
    undefined field771_0x306;
    undefined field772_0x307;
    undefined field773_0x308;
    undefined field774_0x309;
    undefined field775_0x30a;
    undefined field776_0x30b;
    undefined field777_0x30c;
    undefined field778_0x30d;
    undefined field779_0x30e;
    undefined field780_0x30f;
    undefined field781_0x310;
    undefined field782_0x311;
    undefined field783_0x312;
    undefined field784_0x313;
    undefined field785_0x314;
    undefined field786_0x315;
    undefined field787_0x316;
    undefined field788_0x317;
    undefined field789_0x318;
    undefined field790_0x319;
    undefined field791_0x31a;
    undefined field792_0x31b;
    undefined field793_0x31c;
    undefined field794_0x31d;
    undefined field795_0x31e;
    undefined field796_0x31f;
    undefined field797_0x320;
    undefined field798_0x321;
    undefined field799_0x322;
    undefined field800_0x323;
    undefined field801_0x324;
    undefined field802_0x325;
    undefined field803_0x326;
    undefined field804_0x327;
    undefined field805_0x328;
    undefined field806_0x329;
    undefined field807_0x32a;
    undefined field808_0x32b;
    undefined field809_0x32c;
    undefined field810_0x32d;
    undefined field811_0x32e;
    undefined field812_0x32f;
    undefined field813_0x330;
    undefined field814_0x331;
    undefined field815_0x332;
    undefined field816_0x333;
    undefined field817_0x334;
    undefined field818_0x335;
    undefined field819_0x336;
    undefined field820_0x337;
    undefined field821_0x338;
    undefined field822_0x339;
    undefined field823_0x33a;
    undefined field824_0x33b;
    undefined field825_0x33c;
    undefined field826_0x33d;
    undefined field827_0x33e;
    undefined field828_0x33f;
    undefined field829_0x340;
    undefined field830_0x341;
    undefined field831_0x342;
    undefined field832_0x343;
    undefined field833_0x344;
    undefined field834_0x345;
    undefined field835_0x346;
    undefined field836_0x347;
    undefined field837_0x348;
    undefined field838_0x349;
    undefined field839_0x34a;
    undefined field840_0x34b;
    undefined field841_0x34c;
    undefined field842_0x34d;
    undefined field843_0x34e;
    undefined field844_0x34f;
    undefined field845_0x350;
    undefined field846_0x351;
    undefined field847_0x352;
    undefined field848_0x353;
    undefined field849_0x354;
    undefined field850_0x355;
    undefined field851_0x356;
    undefined field852_0x357;
    undefined field853_0x358;
    undefined field854_0x359;
    undefined field855_0x35a;
    undefined field856_0x35b;
    undefined field857_0x35c;
    undefined field858_0x35d;
    undefined field859_0x35e;
    undefined field860_0x35f;
    undefined field861_0x360;
    undefined field862_0x361;
    undefined field863_0x362;
    undefined field864_0x363;
    undefined field865_0x364;
    undefined field866_0x365;
    undefined field867_0x366;
    undefined field868_0x367;
    undefined field869_0x368;
    undefined field870_0x369;
    undefined field871_0x36a;
    undefined field872_0x36b;
    undefined field873_0x36c;
    undefined field874_0x36d;
    undefined field875_0x36e;
    undefined field876_0x36f;
    undefined field877_0x370;
    undefined field878_0x371;
    undefined field879_0x372;
    undefined field880_0x373;
    undefined field881_0x374;
    undefined field882_0x375;
    undefined field883_0x376;
    undefined field884_0x377;
    undefined field885_0x378;
    undefined field886_0x379;
    undefined field887_0x37a;
    undefined field888_0x37b;
    undefined field889_0x37c;
    undefined field890_0x37d;
    undefined field891_0x37e;
    undefined field892_0x37f;
    undefined field893_0x380;
    undefined field894_0x381;
    undefined field895_0x382;
    undefined field896_0x383;
    undefined field897_0x384;
    undefined field898_0x385;
    undefined field899_0x386;
    undefined field900_0x387;
    undefined field901_0x388;
    undefined field902_0x389;
    undefined field903_0x38a;
    undefined field904_0x38b;
    undefined field905_0x38c;
    undefined field906_0x38d;
    undefined field907_0x38e;
    undefined field908_0x38f;
    undefined field909_0x390;
    undefined field910_0x391;
    undefined field911_0x392;
    undefined field912_0x393;
    undefined field913_0x394;
    undefined field914_0x395;
    undefined field915_0x396;
    undefined field916_0x397;
    undefined field917_0x398;
    undefined field918_0x399;
    undefined field919_0x39a;
    undefined field920_0x39b;
    undefined field921_0x39c;
    undefined field922_0x39d;
    undefined field923_0x39e;
    undefined field924_0x39f;
    undefined field925_0x3a0;
    undefined field926_0x3a1;
    undefined field927_0x3a2;
    undefined field928_0x3a3;
    undefined field929_0x3a4;
    undefined field930_0x3a5;
    undefined field931_0x3a6;
    undefined field932_0x3a7;
    undefined field933_0x3a8;
    undefined field934_0x3a9;
    undefined field935_0x3aa;
    undefined field936_0x3ab;
    undefined field937_0x3ac;
    undefined field938_0x3ad;
    undefined field939_0x3ae;
    undefined field940_0x3af;
    undefined field941_0x3b0;
    undefined field942_0x3b1;
    undefined field943_0x3b2;
    undefined field944_0x3b3;
    undefined field945_0x3b4;
    undefined field946_0x3b5;
    undefined field947_0x3b6;
    undefined field948_0x3b7;
    undefined field949_0x3b8;
    undefined field950_0x3b9;
    undefined field951_0x3ba;
    undefined field952_0x3bb;
    undefined field953_0x3bc;
    undefined field954_0x3bd;
    undefined field955_0x3be;
    undefined field956_0x3bf;
    undefined field957_0x3c0;
    undefined field958_0x3c1;
    undefined field959_0x3c2;
    undefined field960_0x3c3;
    undefined field961_0x3c4;
    undefined field962_0x3c5;
    undefined field963_0x3c6;
    undefined field964_0x3c7;
    undefined field965_0x3c8;
    undefined field966_0x3c9;
    undefined field967_0x3ca;
    undefined field968_0x3cb;
    undefined field969_0x3cc;
    undefined field970_0x3cd;
    undefined field971_0x3ce;
    undefined field972_0x3cf;
    undefined field973_0x3d0;
    undefined field974_0x3d1;
    undefined field975_0x3d2;
    undefined field976_0x3d3;
    undefined field977_0x3d4;
    undefined field978_0x3d5;
    undefined field979_0x3d6;
    undefined field980_0x3d7;
    undefined field981_0x3d8;
    undefined field982_0x3d9;
    undefined field983_0x3da;
    undefined field984_0x3db;
    undefined field985_0x3dc;
    undefined field986_0x3dd;
    undefined field987_0x3de;
    undefined field988_0x3df;
    undefined field989_0x3e0;
    undefined field990_0x3e1;
    undefined field991_0x3e2;
    undefined field992_0x3e3;
    undefined field993_0x3e4;
    undefined field994_0x3e5;
    undefined field995_0x3e6;
    undefined field996_0x3e7;
    undefined field997_0x3e8;
    undefined field998_0x3e9;
    undefined field999_0x3ea;
    undefined field1000_0x3eb;
    undefined field1001_0x3ec;
    undefined field1002_0x3ed;
    undefined field1003_0x3ee;
    undefined field1004_0x3ef;
    undefined field1005_0x3f0;
    undefined field1006_0x3f1;
    undefined field1007_0x3f2;
    undefined field1008_0x3f3;
    undefined field1009_0x3f4;
    undefined field1010_0x3f5;
    undefined field1011_0x3f6;
    undefined field1012_0x3f7;
    undefined field1013_0x3f8;
    undefined field1014_0x3f9;
    undefined field1015_0x3fa;
    undefined field1016_0x3fb;
    undefined field1017_0x3fc;
    undefined field1018_0x3fd;
    undefined field1019_0x3fe;
    undefined field1020_0x3ff;
    undefined field1021_0x400;
    undefined field1022_0x401;
    undefined field1023_0x402;
    undefined field1024_0x403;
    undefined field1025_0x404;
    undefined field1026_0x405;
    undefined field1027_0x406;
    undefined field1028_0x407;
    undefined field1029_0x408;
    undefined field1030_0x409;
    undefined field1031_0x40a;
    undefined field1032_0x40b;
    undefined field1033_0x40c;
    undefined field1034_0x40d;
    undefined field1035_0x40e;
    undefined field1036_0x40f;
    undefined field1037_0x410;
    undefined field1038_0x411;
    undefined field1039_0x412;
    undefined field1040_0x413;
    undefined field1041_0x414;
    undefined field1042_0x415;
    undefined field1043_0x416;
    undefined field1044_0x417;
    undefined field1045_0x418;
    undefined field1046_0x419;
    undefined field1047_0x41a;
    undefined field1048_0x41b;
    undefined field1049_0x41c;
    undefined field1050_0x41d;
    undefined field1051_0x41e;
    undefined field1052_0x41f;
    undefined field1053_0x420;
    undefined field1054_0x421;
    undefined field1055_0x422;
    undefined field1056_0x423;
    undefined field1057_0x424;
    undefined field1058_0x425;
    undefined field1059_0x426;
    undefined field1060_0x427;
    undefined field1061_0x428;
    undefined field1062_0x429;
    undefined field1063_0x42a;
    undefined field1064_0x42b;
    undefined field1065_0x42c;
    undefined field1066_0x42d;
    undefined field1067_0x42e;
    undefined field1068_0x42f;
    undefined field1069_0x430;
    undefined field1070_0x431;
    undefined field1071_0x432;
    undefined field1072_0x433;
    undefined field1073_0x434;
    undefined field1074_0x435;
    undefined field1075_0x436;
    undefined field1076_0x437;
    undefined field1077_0x438;
    undefined field1078_0x439;
    undefined field1079_0x43a;
    undefined field1080_0x43b;
    undefined field1081_0x43c;
    undefined field1082_0x43d;
    undefined field1083_0x43e;
    undefined field1084_0x43f;
    undefined field1085_0x440;
    undefined field1086_0x441;
    undefined field1087_0x442;
    undefined field1088_0x443;
    undefined field1089_0x444;
    undefined field1090_0x445;
    undefined field1091_0x446;
    undefined field1092_0x447;
    undefined field1093_0x448;
    undefined field1094_0x449;
    undefined field1095_0x44a;
    undefined field1096_0x44b;
    undefined field1097_0x44c;
    undefined field1098_0x44d;
    undefined field1099_0x44e;
    undefined field1100_0x44f;
    undefined field1101_0x450;
    undefined field1102_0x451;
    undefined field1103_0x452;
    undefined field1104_0x453;
    undefined field1105_0x454;
    undefined field1106_0x455;
    undefined field1107_0x456;
    undefined field1108_0x457;
    undefined field1109_0x458;
    undefined field1110_0x459;
    undefined field1111_0x45a;
    undefined field1112_0x45b;
    undefined field1113_0x45c;
    undefined field1114_0x45d;
    undefined field1115_0x45e;
    undefined field1116_0x45f;
    undefined field1117_0x460;
    undefined field1118_0x461;
    undefined field1119_0x462;
    undefined field1120_0x463;
    undefined field1121_0x464;
    undefined field1122_0x465;
    undefined field1123_0x466;
    undefined field1124_0x467;
    undefined field1125_0x468;
    undefined field1126_0x469;
    undefined field1127_0x46a;
    undefined field1128_0x46b;
    undefined field1129_0x46c;
    undefined field1130_0x46d;
    undefined field1131_0x46e;
    undefined field1132_0x46f;
    undefined field1133_0x470;
    undefined field1134_0x471;
    undefined field1135_0x472;
    undefined field1136_0x473;
    undefined field1137_0x474;
    undefined field1138_0x475;
    undefined field1139_0x476;
    undefined field1140_0x477;
    undefined field1141_0x478;
    undefined field1142_0x479;
    undefined field1143_0x47a;
    undefined field1144_0x47b;
    undefined field1145_0x47c;
    undefined field1146_0x47d;
    undefined field1147_0x47e;
    undefined field1148_0x47f;
    undefined field1149_0x480;
    undefined field1150_0x481;
    undefined field1151_0x482;
    undefined field1152_0x483;
    undefined field1153_0x484;
    undefined field1154_0x485;
    undefined field1155_0x486;
    undefined field1156_0x487;
    undefined field1157_0x488;
    undefined field1158_0x489;
    undefined field1159_0x48a;
    undefined field1160_0x48b;
    undefined field1161_0x48c;
    undefined field1162_0x48d;
    undefined field1163_0x48e;
    undefined field1164_0x48f;
    undefined field1165_0x490;
    undefined field1166_0x491;
    undefined field1167_0x492;
    undefined field1168_0x493;
    undefined field1169_0x494;
    undefined field1170_0x495;
    undefined field1171_0x496;
    undefined field1172_0x497;
    undefined field1173_0x498;
    undefined field1174_0x499;
    undefined field1175_0x49a;
    undefined field1176_0x49b;
    undefined field1177_0x49c;
    undefined field1178_0x49d;
    undefined field1179_0x49e;
    undefined field1180_0x49f;
    undefined field1181_0x4a0;
    undefined field1182_0x4a1;
    undefined field1183_0x4a2;
    undefined field1184_0x4a3;
    undefined field1185_0x4a4;
    undefined field1186_0x4a5;
    undefined field1187_0x4a6;
    undefined field1188_0x4a7;
    undefined field1189_0x4a8;
    undefined field1190_0x4a9;
    undefined field1191_0x4aa;
    undefined field1192_0x4ab;
    undefined field1193_0x4ac;
    undefined field1194_0x4ad;
    undefined field1195_0x4ae;
    undefined field1196_0x4af;
    undefined field1197_0x4b0;
    undefined field1198_0x4b1;
    undefined field1199_0x4b2;
    undefined field1200_0x4b3;
    undefined field1201_0x4b4;
    undefined field1202_0x4b5;
    undefined field1203_0x4b6;
    undefined field1204_0x4b7;
    undefined field1205_0x4b8;
    undefined field1206_0x4b9;
    undefined field1207_0x4ba;
    undefined field1208_0x4bb;
    undefined field1209_0x4bc;
    undefined field1210_0x4bd;
    undefined field1211_0x4be;
    undefined field1212_0x4bf;
    undefined field1213_0x4c0;
    undefined field1214_0x4c1;
    undefined field1215_0x4c2;
    undefined field1216_0x4c3;
    undefined field1217_0x4c4;
    undefined field1218_0x4c5;
    undefined field1219_0x4c6;
    undefined field1220_0x4c7;
    undefined field1221_0x4c8;
    undefined field1222_0x4c9;
    undefined field1223_0x4ca;
    undefined field1224_0x4cb;
    undefined field1225_0x4cc;
    undefined field1226_0x4cd;
    undefined field1227_0x4ce;
    undefined field1228_0x4cf;
    undefined field1229_0x4d0;
    undefined field1230_0x4d1;
    undefined field1231_0x4d2;
    undefined field1232_0x4d3;
    undefined field1233_0x4d4;
    undefined field1234_0x4d5;
    undefined field1235_0x4d6;
    undefined field1236_0x4d7;
    undefined field1237_0x4d8;
    undefined field1238_0x4d9;
    undefined field1239_0x4da;
    undefined field1240_0x4db;
    undefined field1241_0x4dc;
    undefined field1242_0x4dd;
    undefined field1243_0x4de;
    undefined field1244_0x4df;
    undefined field1245_0x4e0;
    undefined field1246_0x4e1;
    undefined field1247_0x4e2;
    undefined field1248_0x4e3;
    undefined field1249_0x4e4;
    undefined field1250_0x4e5;
    undefined field1251_0x4e6;
    undefined field1252_0x4e7;
    undefined field1253_0x4e8;
    undefined field1254_0x4e9;
    undefined field1255_0x4ea;
    undefined field1256_0x4eb;
    undefined field1257_0x4ec;
    undefined field1258_0x4ed;
    undefined field1259_0x4ee;
    undefined field1260_0x4ef;
    undefined field1261_0x4f0;
    undefined field1262_0x4f1;
    undefined field1263_0x4f2;
    undefined field1264_0x4f3;
    undefined field1265_0x4f4;
    undefined field1266_0x4f5;
    undefined field1267_0x4f6;
    undefined field1268_0x4f7;
    undefined field1269_0x4f8;
    undefined field1270_0x4f9;
    undefined field1271_0x4fa;
    undefined field1272_0x4fb;
    undefined field1273_0x4fc;
    undefined field1274_0x4fd;
    undefined field1275_0x4fe;
    undefined field1276_0x4ff;
    undefined field1277_0x500;
    undefined field1278_0x501;
    undefined field1279_0x502;
    undefined field1280_0x503;
    undefined field1281_0x504;
    undefined field1282_0x505;
    undefined field1283_0x506;
    undefined field1284_0x507;
    undefined field1285_0x508;
    undefined field1286_0x509;
    undefined field1287_0x50a;
    undefined field1288_0x50b;
    undefined field1289_0x50c;
    undefined field1290_0x50d;
    undefined field1291_0x50e;
    undefined field1292_0x50f;
    undefined field1293_0x510;
    undefined field1294_0x511;
    undefined field1295_0x512;
    undefined field1296_0x513;
    undefined field1297_0x514;
    undefined field1298_0x515;
    undefined field1299_0x516;
    undefined field1300_0x517;
    undefined field1301_0x518;
    undefined field1302_0x519;
    undefined field1303_0x51a;
    undefined field1304_0x51b;
    undefined field1305_0x51c;
    undefined field1306_0x51d;
    undefined field1307_0x51e;
    undefined field1308_0x51f;
    undefined field1309_0x520;
    undefined field1310_0x521;
    undefined field1311_0x522;
    undefined field1312_0x523;
    undefined field1313_0x524;
    undefined field1314_0x525;
    undefined field1315_0x526;
    undefined field1316_0x527;
    undefined field1317_0x528;
    undefined field1318_0x529;
    undefined field1319_0x52a;
    undefined field1320_0x52b;
    undefined field1321_0x52c;
    undefined field1322_0x52d;
    undefined field1323_0x52e;
    undefined field1324_0x52f;
    undefined field1325_0x530;
    undefined field1326_0x531;
    undefined field1327_0x532;
    undefined field1328_0x533;
    undefined field1329_0x534;
    undefined field1330_0x535;
    undefined field1331_0x536;
    undefined field1332_0x537;
    undefined field1333_0x538;
    undefined field1334_0x539;
    undefined field1335_0x53a;
    undefined field1336_0x53b;
    undefined field1337_0x53c;
    undefined field1338_0x53d;
    undefined field1339_0x53e;
    undefined field1340_0x53f;
    undefined field1341_0x540;
    undefined field1342_0x541;
    undefined field1343_0x542;
    undefined field1344_0x543;
    undefined field1345_0x544;
    undefined field1346_0x545;
    undefined field1347_0x546;
    undefined field1348_0x547;
    undefined field1349_0x548;
    undefined field1350_0x549;
    undefined field1351_0x54a;
    undefined field1352_0x54b;
    undefined field1353_0x54c;
    undefined field1354_0x54d;
    undefined field1355_0x54e;
    undefined field1356_0x54f;
    undefined field1357_0x550;
    undefined field1358_0x551;
    undefined field1359_0x552;
    undefined field1360_0x553;
    undefined field1361_0x554;
    undefined field1362_0x555;
    undefined field1363_0x556;
    undefined field1364_0x557;
    undefined field1365_0x558;
    undefined field1366_0x559;
    undefined field1367_0x55a;
    undefined field1368_0x55b;
    undefined field1369_0x55c;
    undefined field1370_0x55d;
    undefined field1371_0x55e;
    undefined field1372_0x55f;
    undefined field1373_0x560;
    undefined field1374_0x561;
    undefined field1375_0x562;
    undefined field1376_0x563;
    undefined field1377_0x564;
    undefined field1378_0x565;
    undefined field1379_0x566;
    undefined field1380_0x567;
    undefined field1381_0x568;
    undefined field1382_0x569;
    undefined field1383_0x56a;
    undefined field1384_0x56b;
    undefined field1385_0x56c;
    undefined field1386_0x56d;
    undefined field1387_0x56e;
    undefined field1388_0x56f;
    undefined field1389_0x570;
    undefined field1390_0x571;
    undefined field1391_0x572;
    undefined field1392_0x573;
    undefined field1393_0x574;
    undefined field1394_0x575;
    undefined field1395_0x576;
    undefined field1396_0x577;
    undefined field1397_0x578;
    undefined field1398_0x579;
    undefined field1399_0x57a;
    undefined field1400_0x57b;
    undefined field1401_0x57c;
    undefined field1402_0x57d;
    undefined field1403_0x57e;
    undefined field1404_0x57f;
    undefined field1405_0x580;
    undefined field1406_0x581;
    undefined field1407_0x582;
    undefined field1408_0x583;
    undefined field1409_0x584;
    undefined field1410_0x585;
    undefined field1411_0x586;
    undefined field1412_0x587;
    undefined field1413_0x588;
    undefined field1414_0x589;
    undefined field1415_0x58a;
    undefined field1416_0x58b;
    undefined field1417_0x58c;
    undefined field1418_0x58d;
    undefined field1419_0x58e;
    undefined field1420_0x58f;
    undefined field1421_0x590;
    undefined field1422_0x591;
    undefined field1423_0x592;
    undefined field1424_0x593;
    undefined field1425_0x594;
    undefined field1426_0x595;
    undefined field1427_0x596;
    undefined field1428_0x597;
    undefined field1429_0x598;
    undefined field1430_0x599;
    undefined field1431_0x59a;
    undefined field1432_0x59b;
    undefined field1433_0x59c;
    undefined field1434_0x59d;
    undefined field1435_0x59e;
    undefined field1436_0x59f;
    undefined field1437_0x5a0;
    undefined field1438_0x5a1;
    undefined field1439_0x5a2;
    undefined field1440_0x5a3;
    undefined field1441_0x5a4;
    undefined field1442_0x5a5;
    undefined field1443_0x5a6;
    undefined field1444_0x5a7;
    undefined field1445_0x5a8;
    undefined field1446_0x5a9;
    undefined field1447_0x5aa;
    undefined field1448_0x5ab;
    undefined field1449_0x5ac;
    undefined field1450_0x5ad;
    undefined field1451_0x5ae;
    undefined field1452_0x5af;
    undefined field1453_0x5b0;
    undefined field1454_0x5b1;
    undefined field1455_0x5b2;
    undefined field1456_0x5b3;
    undefined field1457_0x5b4;
    undefined field1458_0x5b5;
    undefined field1459_0x5b6;
    undefined field1460_0x5b7;
    undefined field1461_0x5b8;
    undefined field1462_0x5b9;
    undefined field1463_0x5ba;
    undefined field1464_0x5bb;
    undefined field1465_0x5bc;
    undefined field1466_0x5bd;
    undefined field1467_0x5be;
    undefined field1468_0x5bf;
    undefined field1469_0x5c0;
    undefined field1470_0x5c1;
    undefined field1471_0x5c2;
    undefined field1472_0x5c3;
    undefined field1473_0x5c4;
    undefined field1474_0x5c5;
    undefined field1475_0x5c6;
    undefined field1476_0x5c7;
    undefined field1477_0x5c8;
    undefined field1478_0x5c9;
    undefined field1479_0x5ca;
    undefined field1480_0x5cb;
    undefined field1481_0x5cc;
    undefined field1482_0x5cd;
    undefined field1483_0x5ce;
    undefined field1484_0x5cf;
    undefined field1485_0x5d0;
    undefined field1486_0x5d1;
    undefined field1487_0x5d2;
    undefined field1488_0x5d3;
    undefined field1489_0x5d4;
    undefined field1490_0x5d5;
    undefined field1491_0x5d6;
    undefined field1492_0x5d7;
    undefined field1493_0x5d8;
    undefined field1494_0x5d9;
    undefined field1495_0x5da;
    undefined field1496_0x5db;
    undefined field1497_0x5dc;
    undefined field1498_0x5dd;
    undefined field1499_0x5de;
    undefined field1500_0x5df;
    undefined field1501_0x5e0;
    undefined field1502_0x5e1;
    undefined field1503_0x5e2;
    undefined field1504_0x5e3;
    undefined field1505_0x5e4;
    undefined field1506_0x5e5;
    undefined field1507_0x5e6;
    undefined field1508_0x5e7;
    undefined field1509_0x5e8;
    undefined field1510_0x5e9;
    undefined field1511_0x5ea;
    undefined field1512_0x5eb;
    undefined field1513_0x5ec;
    undefined field1514_0x5ed;
    undefined field1515_0x5ee;
    undefined field1516_0x5ef;
    undefined field1517_0x5f0;
    undefined field1518_0x5f1;
    undefined field1519_0x5f2;
    undefined field1520_0x5f3;
    undefined field1521_0x5f4;
    undefined field1522_0x5f5;
    undefined field1523_0x5f6;
    undefined field1524_0x5f7;
    undefined field1525_0x5f8;
    undefined field1526_0x5f9;
    undefined field1527_0x5fa;
    undefined field1528_0x5fb;
    undefined field1529_0x5fc;
    undefined field1530_0x5fd;
    undefined field1531_0x5fe;
    undefined field1532_0x5ff;
    undefined field1533_0x600;
    undefined field1534_0x601;
    undefined field1535_0x602;
    undefined field1536_0x603;
    undefined field1537_0x604;
    undefined field1538_0x605;
    undefined field1539_0x606;
    undefined field1540_0x607;
    undefined field1541_0x608;
    undefined field1542_0x609;
    undefined field1543_0x60a;
    undefined field1544_0x60b;
    undefined field1545_0x60c;
    undefined field1546_0x60d;
    undefined field1547_0x60e;
    undefined field1548_0x60f;
    undefined field1549_0x610;
    undefined field1550_0x611;
    undefined field1551_0x612;
    undefined field1552_0x613;
    undefined field1553_0x614;
    undefined field1554_0x615;
    undefined field1555_0x616;
    undefined field1556_0x617;
    undefined field1557_0x618;
    undefined field1558_0x619;
    undefined field1559_0x61a;
    undefined field1560_0x61b;
    undefined field1561_0x61c;
    undefined field1562_0x61d;
    undefined field1563_0x61e;
    undefined field1564_0x61f;
    undefined field1565_0x620;
    undefined field1566_0x621;
    undefined field1567_0x622;
    undefined field1568_0x623;
    undefined field1569_0x624;
    undefined field1570_0x625;
    undefined field1571_0x626;
    undefined field1572_0x627;
    undefined field1573_0x628;
    undefined field1574_0x629;
    undefined field1575_0x62a;
    undefined field1576_0x62b;
    undefined field1577_0x62c;
    undefined field1578_0x62d;
    undefined field1579_0x62e;
    undefined field1580_0x62f;
    undefined field1581_0x630;
    undefined field1582_0x631;
    undefined field1583_0x632;
    undefined field1584_0x633;
    undefined field1585_0x634;
    undefined field1586_0x635;
    undefined field1587_0x636;
    undefined field1588_0x637;
    undefined field1589_0x638;
    undefined field1590_0x639;
    undefined field1591_0x63a;
    undefined field1592_0x63b;
    undefined field1593_0x63c;
    undefined field1594_0x63d;
    undefined field1595_0x63e;
    undefined field1596_0x63f;
    undefined field1597_0x640;
    undefined field1598_0x641;
    undefined field1599_0x642;
    undefined field1600_0x643;
    undefined field1601_0x644;
    undefined field1602_0x645;
    undefined field1603_0x646;
    undefined field1604_0x647;
    undefined field1605_0x648;
    undefined field1606_0x649;
    undefined field1607_0x64a;
    undefined field1608_0x64b;
    undefined field1609_0x64c;
    undefined field1610_0x64d;
    undefined field1611_0x64e;
    undefined field1612_0x64f;
    undefined field1613_0x650;
    undefined field1614_0x651;
    undefined field1615_0x652;
    undefined field1616_0x653;
    undefined field1617_0x654;
    undefined field1618_0x655;
    undefined field1619_0x656;
    undefined field1620_0x657;
    undefined field1621_0x658;
    undefined field1622_0x659;
    undefined field1623_0x65a;
    undefined field1624_0x65b;
    undefined field1625_0x65c;
    undefined field1626_0x65d;
    undefined field1627_0x65e;
    undefined field1628_0x65f;
    undefined field1629_0x660;
    undefined field1630_0x661;
    undefined field1631_0x662;
    undefined field1632_0x663;
    undefined field1633_0x664;
    undefined field1634_0x665;
    undefined field1635_0x666;
    undefined field1636_0x667;
    undefined field1637_0x668;
    undefined field1638_0x669;
    undefined field1639_0x66a;
    undefined field1640_0x66b;
    undefined field1641_0x66c;
    undefined field1642_0x66d;
    undefined field1643_0x66e;
    undefined field1644_0x66f;
    undefined field1645_0x670;
    undefined field1646_0x671;
    undefined field1647_0x672;
    undefined field1648_0x673;
    undefined field1649_0x674;
    undefined field1650_0x675;
    undefined field1651_0x676;
    undefined field1652_0x677;
    undefined field1653_0x678;
    undefined field1654_0x679;
    undefined field1655_0x67a;
    undefined field1656_0x67b;
    undefined field1657_0x67c;
    undefined field1658_0x67d;
    undefined field1659_0x67e;
    undefined field1660_0x67f;
    undefined field1661_0x680;
    undefined field1662_0x681;
    undefined field1663_0x682;
    undefined field1664_0x683;
    undefined field1665_0x684;
    undefined field1666_0x685;
    undefined field1667_0x686;
    undefined field1668_0x687;
    undefined field1669_0x688;
    undefined field1670_0x689;
    undefined field1671_0x68a;
    undefined field1672_0x68b;
    undefined field1673_0x68c;
    undefined field1674_0x68d;
    undefined field1675_0x68e;
    undefined field1676_0x68f;
    undefined field1677_0x690;
    undefined field1678_0x691;
    undefined field1679_0x692;
    undefined field1680_0x693;
    undefined field1681_0x694;
    undefined field1682_0x695;
    undefined field1683_0x696;
    undefined field1684_0x697;
    undefined field1685_0x698;
    undefined field1686_0x699;
    undefined field1687_0x69a;
    undefined field1688_0x69b;
    undefined field1689_0x69c;
    undefined field1690_0x69d;
    undefined field1691_0x69e;
    undefined field1692_0x69f;
    undefined field1693_0x6a0;
    undefined field1694_0x6a1;
    undefined field1695_0x6a2;
    undefined field1696_0x6a3;
    undefined field1697_0x6a4;
    undefined field1698_0x6a5;
    undefined field1699_0x6a6;
    undefined field1700_0x6a7;
    undefined field1701_0x6a8;
    undefined field1702_0x6a9;
    undefined field1703_0x6aa;
    undefined field1704_0x6ab;
    undefined field1705_0x6ac;
    undefined field1706_0x6ad;
    undefined field1707_0x6ae;
    undefined field1708_0x6af;
    undefined field1709_0x6b0;
    undefined field1710_0x6b1;
    undefined field1711_0x6b2;
    undefined field1712_0x6b3;
    undefined field1713_0x6b4;
    undefined field1714_0x6b5;
    undefined field1715_0x6b6;
    undefined field1716_0x6b7;
    undefined field1717_0x6b8;
    undefined field1718_0x6b9;
    undefined field1719_0x6ba;
    undefined field1720_0x6bb;
    undefined field1721_0x6bc;
    undefined field1722_0x6bd;
    undefined field1723_0x6be;
    undefined field1724_0x6bf;
    undefined field1725_0x6c0;
    undefined field1726_0x6c1;
    undefined field1727_0x6c2;
    undefined field1728_0x6c3;
    undefined field1729_0x6c4;
    undefined field1730_0x6c5;
    undefined field1731_0x6c6;
    undefined field1732_0x6c7;
    undefined field1733_0x6c8;
    undefined field1734_0x6c9;
    undefined field1735_0x6ca;
    undefined field1736_0x6cb;
    undefined field1737_0x6cc;
    undefined field1738_0x6cd;
    undefined field1739_0x6ce;
    undefined field1740_0x6cf;
    undefined field1741_0x6d0;
    undefined field1742_0x6d1;
    undefined field1743_0x6d2;
    undefined field1744_0x6d3;
    undefined field1745_0x6d4;
    undefined field1746_0x6d5;
    undefined field1747_0x6d6;
    undefined field1748_0x6d7;
    undefined field1749_0x6d8;
    undefined field1750_0x6d9;
    undefined field1751_0x6da;
    undefined field1752_0x6db;
    undefined field1753_0x6dc;
    undefined field1754_0x6dd;
    undefined field1755_0x6de;
    undefined field1756_0x6df;
    undefined field1757_0x6e0;
    undefined field1758_0x6e1;
    undefined field1759_0x6e2;
    undefined field1760_0x6e3;
    undefined field1761_0x6e4;
    undefined field1762_0x6e5;
    undefined field1763_0x6e6;
    undefined field1764_0x6e7;
    undefined field1765_0x6e8;
    undefined field1766_0x6e9;
    undefined field1767_0x6ea;
    undefined field1768_0x6eb;
    undefined field1769_0x6ec;
    undefined field1770_0x6ed;
    undefined field1771_0x6ee;
    undefined field1772_0x6ef;
    undefined field1773_0x6f0;
    undefined field1774_0x6f1;
    undefined field1775_0x6f2;
    undefined field1776_0x6f3;
    undefined field1777_0x6f4;
    undefined field1778_0x6f5;
    undefined field1779_0x6f6;
    undefined field1780_0x6f7;
    undefined field1781_0x6f8;
    undefined field1782_0x6f9;
    undefined field1783_0x6fa;
    undefined field1784_0x6fb;
    undefined field1785_0x6fc;
    undefined field1786_0x6fd;
    undefined field1787_0x6fe;
    undefined field1788_0x6ff;
    undefined field1789_0x700;
    undefined field1790_0x701;
    undefined field1791_0x702;
    undefined field1792_0x703;
    undefined field1793_0x704;
    undefined field1794_0x705;
    undefined field1795_0x706;
    undefined field1796_0x707;
    undefined field1797_0x708;
    undefined field1798_0x709;
    undefined field1799_0x70a;
    undefined field1800_0x70b;
    undefined field1801_0x70c;
    undefined field1802_0x70d;
    undefined field1803_0x70e;
    undefined field1804_0x70f;
    undefined field1805_0x710;
    undefined field1806_0x711;
    undefined field1807_0x712;
    undefined field1808_0x713;
    undefined field1809_0x714;
    undefined field1810_0x715;
    undefined field1811_0x716;
    undefined field1812_0x717;
    undefined field1813_0x718;
    undefined field1814_0x719;
    undefined field1815_0x71a;
    undefined field1816_0x71b;
    undefined field1817_0x71c;
    undefined field1818_0x71d;
    undefined field1819_0x71e;
    undefined field1820_0x71f;
    undefined field1821_0x720;
    undefined field1822_0x721;
    undefined field1823_0x722;
    undefined field1824_0x723;
    undefined field1825_0x724;
    undefined field1826_0x725;
    undefined field1827_0x726;
    undefined field1828_0x727;
    undefined field1829_0x728;
    undefined field1830_0x729;
    undefined field1831_0x72a;
    undefined field1832_0x72b;
    undefined field1833_0x72c;
    undefined field1834_0x72d;
    undefined field1835_0x72e;
    undefined field1836_0x72f;
    undefined field1837_0x730;
    undefined field1838_0x731;
    undefined field1839_0x732;
    undefined field1840_0x733;
    undefined field1841_0x734;
    undefined field1842_0x735;
    undefined field1843_0x736;
    undefined field1844_0x737;
    undefined field1845_0x738;
    undefined field1846_0x739;
    undefined field1847_0x73a;
    undefined field1848_0x73b;
    undefined field1849_0x73c;
    undefined field1850_0x73d;
    undefined field1851_0x73e;
    undefined field1852_0x73f;
    undefined field1853_0x740;
    undefined field1854_0x741;
    undefined field1855_0x742;
    undefined field1856_0x743;
    undefined field1857_0x744;
    undefined field1858_0x745;
    undefined field1859_0x746;
    undefined field1860_0x747;
    undefined field1861_0x748;
    undefined field1862_0x749;
    undefined field1863_0x74a;
    undefined field1864_0x74b;
    undefined field1865_0x74c;
    undefined field1866_0x74d;
    undefined field1867_0x74e;
    undefined field1868_0x74f;
    undefined field1869_0x750;
    undefined field1870_0x751;
    undefined field1871_0x752;
    undefined field1872_0x753;
    undefined field1873_0x754;
    undefined field1874_0x755;
    undefined field1875_0x756;
    undefined field1876_0x757;
    undefined field1877_0x758;
    undefined field1878_0x759;
    undefined field1879_0x75a;
    undefined field1880_0x75b;
    undefined field1881_0x75c;
    undefined field1882_0x75d;
    undefined field1883_0x75e;
    undefined field1884_0x75f;
    undefined field1885_0x760;
    undefined field1886_0x761;
    undefined field1887_0x762;
    undefined field1888_0x763;
    undefined field1889_0x764;
    undefined field1890_0x765;
    undefined field1891_0x766;
    undefined field1892_0x767;
    undefined field1893_0x768;
    undefined field1894_0x769;
    undefined field1895_0x76a;
    undefined field1896_0x76b;
    undefined field1897_0x76c;
    undefined field1898_0x76d;
    undefined field1899_0x76e;
    undefined field1900_0x76f;
    undefined field1901_0x770;
    undefined field1902_0x771;
    undefined field1903_0x772;
    undefined field1904_0x773;
    undefined field1905_0x774;
    undefined field1906_0x775;
    undefined field1907_0x776;
    undefined field1908_0x777;
    undefined field1909_0x778;
    undefined field1910_0x779;
    undefined field1911_0x77a;
    undefined field1912_0x77b;
    undefined field1913_0x77c;
    undefined field1914_0x77d;
    undefined field1915_0x77e;
    undefined field1916_0x77f;
    undefined field1917_0x780;
    undefined field1918_0x781;
    undefined field1919_0x782;
    undefined field1920_0x783;
    undefined field1921_0x784;
    undefined field1922_0x785;
    undefined field1923_0x786;
    undefined field1924_0x787;
    undefined field1925_0x788;
    undefined field1926_0x789;
    undefined field1927_0x78a;
    undefined field1928_0x78b;
    undefined field1929_0x78c;
    undefined field1930_0x78d;
    undefined field1931_0x78e;
    undefined field1932_0x78f;
    undefined field1933_0x790;
    undefined field1934_0x791;
    undefined field1935_0x792;
    undefined field1936_0x793;
    undefined field1937_0x794;
    undefined field1938_0x795;
    undefined field1939_0x796;
    undefined field1940_0x797;
    undefined field1941_0x798;
    undefined field1942_0x799;
    undefined field1943_0x79a;
    undefined field1944_0x79b;
    undefined field1945_0x79c;
    undefined field1946_0x79d;
    undefined field1947_0x79e;
    undefined field1948_0x79f;
    undefined field1949_0x7a0;
    undefined field1950_0x7a1;
    undefined field1951_0x7a2;
    undefined field1952_0x7a3;
    undefined field1953_0x7a4;
    undefined field1954_0x7a5;
    undefined field1955_0x7a6;
    undefined field1956_0x7a7;
    undefined field1957_0x7a8;
    undefined field1958_0x7a9;
    undefined field1959_0x7aa;
    undefined field1960_0x7ab;
    undefined field1961_0x7ac;
    undefined field1962_0x7ad;
    undefined field1963_0x7ae;
    undefined field1964_0x7af;
    undefined field1965_0x7b0;
    undefined field1966_0x7b1;
    undefined field1967_0x7b2;
    undefined field1968_0x7b3;
    undefined field1969_0x7b4;
    undefined field1970_0x7b5;
    undefined field1971_0x7b6;
    undefined field1972_0x7b7;
    undefined field1973_0x7b8;
    undefined field1974_0x7b9;
    undefined field1975_0x7ba;
    undefined field1976_0x7bb;
    undefined field1977_0x7bc;
    undefined field1978_0x7bd;
    undefined field1979_0x7be;
    undefined field1980_0x7bf;
    undefined field1981_0x7c0;
    undefined field1982_0x7c1;
    undefined field1983_0x7c2;
    undefined field1984_0x7c3;
    undefined field1985_0x7c4;
    undefined field1986_0x7c5;
    undefined field1987_0x7c6;
    undefined field1988_0x7c7;
    undefined field1989_0x7c8;
    undefined field1990_0x7c9;
    undefined field1991_0x7ca;
    undefined field1992_0x7cb;
    undefined field1993_0x7cc;
    undefined field1994_0x7cd;
    undefined field1995_0x7ce;
    undefined field1996_0x7cf;
    undefined field1997_0x7d0;
    undefined field1998_0x7d1;
    undefined field1999_0x7d2;
    undefined field2000_0x7d3;
    undefined field2001_0x7d4;
    undefined field2002_0x7d5;
    undefined field2003_0x7d6;
    undefined field2004_0x7d7;
    undefined field2005_0x7d8;
    undefined field2006_0x7d9;
    undefined field2007_0x7da;
    undefined field2008_0x7db;
    undefined field2009_0x7dc;
    undefined field2010_0x7dd;
    undefined field2011_0x7de;
    undefined field2012_0x7df;
    undefined field2013_0x7e0;
    undefined field2014_0x7e1;
    undefined field2015_0x7e2;
    undefined field2016_0x7e3;
    undefined field2017_0x7e4;
    undefined field2018_0x7e5;
    undefined field2019_0x7e6;
    undefined field2020_0x7e7;
    undefined field2021_0x7e8;
    undefined field2022_0x7e9;
    undefined field2023_0x7ea;
    undefined field2024_0x7eb;
    undefined field2025_0x7ec;
    undefined field2026_0x7ed;
    undefined field2027_0x7ee;
    undefined field2028_0x7ef;
    undefined field2029_0x7f0;
    undefined field2030_0x7f1;
    undefined field2031_0x7f2;
    undefined field2032_0x7f3;
    undefined field2033_0x7f4;
    undefined field2034_0x7f5;
    undefined field2035_0x7f6;
    undefined field2036_0x7f7;
    undefined field2037_0x7f8;
    undefined field2038_0x7f9;
    undefined field2039_0x7fa;
    undefined field2040_0x7fb;
    undefined field2041_0x7fc;
    undefined field2042_0x7fd;
    undefined field2043_0x7fe;
    undefined field2044_0x7ff;
    undefined field2045_0x800;
    undefined field2046_0x801;
    undefined field2047_0x802;
    undefined field2048_0x803;
    undefined field2049_0x804;
    undefined field2050_0x805;
    undefined field2051_0x806;
    undefined field2052_0x807;
    undefined8 field_0x808;
    undefined8 field_0x810;
};

struct SaturationEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_vector_deleting_destructor_;
};

typedef struct SaturationEffectToCom SaturationEffectToCom, *PSaturationEffectToCom;

typedef struct SaturationEffectToCom_vtbl SaturationEffectToCom_vtbl, *PSaturationEffectToCom_vtbl;

struct SaturationEffectToCom { /* PlaceHolder Structure */
    struct SaturationEffectToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct SaturationEffectToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetSaturationAmount;
    void *GetSaturationAmount;
};

typedef struct SaveValue<bool> SaveValue<bool>, *PSaveValue<bool>;

struct SaveValue<bool> { /* PlaceHolder Structure */
};

typedef struct SaveValue<ImagingEngine::ViewContext_const*> SaveValue<ImagingEngine::ViewContext_const*>, *PSaveValue<ImagingEngine::ViewContext_const*>;

struct SaveValue<ImagingEngine::ViewContext_const*> { /* PlaceHolder Structure */
};

typedef struct SaveView SaveView, *PSaveView;

struct SaveView { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

typedef struct SaveViewToCom SaveViewToCom, *PSaveViewToCom;

typedef struct SaveViewToCom_vtbl SaveViewToCom_vtbl, *PSaveViewToCom_vtbl;

struct SaveViewToCom { /* PlaceHolder Structure */
    struct SaveViewToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct SaveViewToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetEffectGraph;
    void *SetEffectGraph;
    void *GetBackgroundGraph;
    void *SetBackgroundGraph;
    void *GetRenderQuality;
    void *SetRenderQuality;
    void *GetSoftwareRenderOnly;
    void *SetSoftwareRenderOnly;
    void *GetRenderFormatPreferences;
    void *SetRenderFormatPreferences;
    void *GetBounds;
    void *HitTest;
    void *Save;
    void *SetCreateThumbnail;
    void *GetCreateThumbnail;
    void *SetProgressCallback;
    void *_vector_deleting_destructor_;
};

typedef struct SBlock SBlock, *PSBlock;

struct SBlock { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[24];
    undefined8 field_0x40;
};

typedef struct ScaleTransform ScaleTransform, *PScaleTransform;

struct ScaleTransform { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

typedef struct SCommonAssignment SCommonAssignment, *PSCommonAssignment;

struct SCommonAssignment { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct SetRenderCountsIterationControl SetRenderCountsIterationControl, *PSetRenderCountsIterationControl;

struct SetRenderCountsIterationControl { /* PlaceHolder Structure */
};

typedef struct Shader Shader, *PShader;

typedef struct Shader_vtbl Shader_vtbl, *PShader_vtbl;

struct Shader { /* PlaceHolder Structure */
    struct Shader_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct Shader_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *_scalar_deleting_destructor_;
};

typedef struct ShaderCom ShaderCom, *PShaderCom;

typedef struct ShaderCom_vtbl ShaderCom_vtbl, *PShaderCom_vtbl;

struct ShaderCom { /* PlaceHolder Structure */
    struct ShaderCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct ShaderCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *LoadFromBuffer;
    void *SetTechnique;
    void *Render;
    void *CreateVertexBuffer;
    void *GetBool;
    void *SetBool;
    void *GetInt;
    void *SetInt;
    void *GetFloat;
    void *SetFloat;
    void *GetVector;
    void *SetColor;
    void *GetColor;
    void *SetColor_0x40;
    void *GetMatrix;
    void *SetMatrix;
    void *SetIntArray;
    void *GetIntArray;
    void *SetBoolArray;
    void *GetBoolArray;
    void *SetFloatArray;
    void *GetFloatArray;
    void *SetColorArray;
    void *GetVectorArray;
    void *SetColorArray_0x6c;
    void *GetVectorArray_0x70;
    void *SetMatrixArray;
    void *GetMatrixArray;
    void *SetValue;
    void *GetValue;
    void *_vector_deleting_destructor_;
};

typedef struct SHandle SHandle, *PSHandle;

struct SHandle { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[24];
    undefined8 field_0x28;
};

typedef struct SimpleColorProfileBytes SimpleColorProfileBytes, *PSimpleColorProfileBytes;

struct SimpleColorProfileBytes { /* PlaceHolder Structure */
};

typedef struct SimpleColorProfileBytes_scRGB_WCS SimpleColorProfileBytes_scRGB_WCS, *PSimpleColorProfileBytes_scRGB_WCS;

struct SimpleColorProfileBytes_scRGB_WCS { /* PlaceHolder Structure */
};

typedef struct SimpleColorProfileBytes_sRGB_WCS SimpleColorProfileBytes_sRGB_WCS, *PSimpleColorProfileBytes_sRGB_WCS;

struct SimpleColorProfileBytes_sRGB_WCS { /* PlaceHolder Structure */
};

typedef ULONG_PTR SIZE_T;

typedef uint size_t;

typedef struct SizeT<ImagingEngine::IntegerTypes> SizeT<ImagingEngine::IntegerTypes>, *PSizeT<ImagingEngine::IntegerTypes>;

struct SizeT<ImagingEngine::IntegerTypes> { /* PlaceHolder Structure */
};

typedef struct SoftwareD3DDevice9 SoftwareD3DDevice9, *PSoftwareD3DDevice9;

struct SoftwareD3DDevice9 { /* PlaceHolder Structure */
};

typedef struct SoftwareD3DSurface9 SoftwareD3DSurface9, *PSoftwareD3DSurface9;

struct SoftwareD3DSurface9 { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
};

typedef struct SoftwareD3DTexture9 SoftwareD3DTexture9, *PSoftwareD3DTexture9;

struct SoftwareD3DTexture9 { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct SoftwareDevice SoftwareDevice, *PSoftwareDevice;

struct SoftwareDevice { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
};

typedef struct SourceContext SourceContext, *PSourceContext;

struct SourceContext { /* PlaceHolder Structure */
};


/* WARNING! conflicting data type names: /Demangler/ImagingEngine/SourceContext - /Demangler/API/SourceContext */

typedef struct SPass SPass, *PSPass;

struct SPass { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct SReference SReference, *PSReference;

struct SReference { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct STechnique STechnique, *PSTechnique;

struct STechnique { /* PlaceHolder Structure */
    undefined1 pad_0x0[64];
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined1 pad_0x50[64];
    undefined8 field_0x90;
    undefined8 field_0x98;
};

typedef struct STinyAssignment STinyAssignment, *PSTinyAssignment;

struct STinyAssignment { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
};

typedef struct Stopwatch Stopwatch, *PStopwatch;

struct Stopwatch { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct String String, *PString;

struct String { /* PlaceHolder Structure */
};

typedef struct StringFileInfo StringFileInfo, *PStringFileInfo;

struct StringFileInfo {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct StringInfo StringInfo, *PStringInfo;

struct StringInfo {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct StringTable StringTable, *PStringTable;

struct StringTable {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct SType SType, *PSType;

struct SType { /* PlaceHolder Structure */
};

typedef struct SuspendViews SuspendViews, *PSuspendViews;

struct SuspendViews { /* PlaceHolder Structure */
};

typedef struct SystemImageReader SystemImageReader, *PSystemImageReader;

typedef struct SystemImageReader_vtbl SystemImageReader_vtbl, *PSystemImageReader_vtbl;

struct SystemImageReader { /* PlaceHolder Structure */
    struct SystemImageReader_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct SystemImageReader_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *_scalar_deleting_destructor_;
};

typedef struct SystemImageReaderCom SystemImageReaderCom, *PSystemImageReaderCom;

struct SystemImageReaderCom { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct SystemImageWriter SystemImageWriter, *PSystemImageWriter;

typedef struct SystemImageWriter_vtbl SystemImageWriter_vtbl, *PSystemImageWriter_vtbl;

struct SystemImageWriter { /* PlaceHolder Structure */
    struct SystemImageWriter_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct SystemImageWriter_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *_vector_deleting_destructor_;
};

typedef struct SystemMemoryManager SystemMemoryManager, *PSystemMemoryManager;

typedef struct SystemMemoryManager_vtbl SystemMemoryManager_vtbl, *PSystemMemoryManager_vtbl;

struct SystemMemoryManager { /* PlaceHolder Structure */
    struct SystemMemoryManager_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
};

struct SystemMemoryManager_vtbl {
    void *_vector_deleting_destructor_;
    void *ReleaseUnlockedBlockSize;
    void *ThreadGuardianTakeControl;
    void *CreateTexture;
    void *NativeQueryInterface;
    void *Print;
    void *Lock;
    void *Unlock;
};

typedef struct SystemTexture SystemTexture, *PSystemTexture;

struct SystemTexture { /* PlaceHolder Structure */
    undefined1 pad_0x0[32];
    undefined8 field_0x20;
    undefined1 pad_0x28[24];
    undefined8 field_0x40;
};

typedef struct SystemTextureLockBase SystemTextureLockBase, *PSystemTextureLockBase;

struct SystemTextureLockBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct SystemTextureReadLock SystemTextureReadLock, *PSystemTextureReadLock;

struct SystemTextureReadLock { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct SystemTextureReadLockInternal SystemTextureReadLockInternal, *PSystemTextureReadLockInternal;

struct SystemTextureReadLockInternal { /* PlaceHolder Structure */
};

typedef struct SystemTextureWriteLock SystemTextureWriteLock, *PSystemTextureWriteLock;

struct SystemTextureWriteLock { /* PlaceHolder Structure */
};

typedef struct _SYSTEMTIME SYSTEMTIME;

typedef struct tagPALETTEENTRY tagPALETTEENTRY, *PtagPALETTEENTRY;

struct tagPALETTEENTRY { /* PlaceHolder Structure */
};

typedef struct tagPROFILE tagPROFILE, *PtagPROFILE;

struct tagPROFILE { /* PlaceHolder Structure */
};

typedef struct tagPROFILEHEADER tagPROFILEHEADER, *PtagPROFILEHEADER;

struct tagPROFILEHEADER { /* PlaceHolder Structure */
};

typedef struct tagSIZE tagSIZE, *PtagSIZE;

struct tagSIZE { /* PlaceHolder Structure */
};

typedef struct TempFile TempFile, *PTempFile;

typedef struct TempFile_vtbl TempFile_vtbl, *PTempFile_vtbl;

struct TempFile { /* PlaceHolder Structure */
    struct TempFile_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct TempFile_vtbl {
    void *_vector_deleting_destructor_;
    void *SetPath;
    void *OpenImpl;
};

typedef struct TemporaryWindowExStyleChange TemporaryWindowExStyleChange, *PTemporaryWindowExStyleChange;

struct TemporaryWindowExStyleChange { /* PlaceHolder Structure */
};

typedef struct Texture Texture, *PTexture;

struct Texture { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

typedef struct TextureSetter TextureSetter, *PTextureSetter;

struct TextureSetter { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct TF_Row TF_Row, *PTF_Row;

struct TF_Row { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct ThreadControl ThreadControl, *PThreadControl;

struct ThreadControl { /* PlaceHolder Structure */
};

typedef enum ThreadIndex {
} ThreadIndex;

typedef struct _s_ThrowInfo ThrowInfo;

typedef struct Tile Tile, *PTile;

struct Tile { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct TileGrid TileGrid, *PTileGrid;

struct TileGrid { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct TileRef TileRef, *PTileRef;

struct TileRef { /* PlaceHolder Structure */
};

typedef struct Transform Transform, *PTransform;

struct Transform { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

typedef struct TransformEffect TransformEffect, *PTransformEffect;

typedef struct TransformEffect_vtbl TransformEffect_vtbl, *PTransformEffect_vtbl;

struct TransformEffect { /* PlaceHolder Structure */
    struct TransformEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined1 pad_0x58[8];
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
};

struct TransformEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_scalar_deleting_destructor_;
};

typedef struct TransformEffectToCom TransformEffectToCom, *PTransformEffectToCom;

typedef struct TransformEffectToCom_vtbl TransformEffectToCom_vtbl, *PTransformEffectToCom_vtbl;

struct TransformEffectToCom { /* PlaceHolder Structure */
    struct TransformEffectToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct TransformEffectToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *SetTransform;
    void *GetMatrix;
    void *SetLocallyAppliedTransform;
    void *GetLocallyAppliedTransform;
    void *SetInterpolationMode;
    void *GetInterpolationMode;
};

typedef struct type_info type_info, *Ptype_info;

struct type_info { /* PlaceHolder Class Structure */
};

typedef struct UIDisplayView UIDisplayView, *PUIDisplayView;

struct UIDisplayView { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[232];
    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined1 pad_0x110[24];
    undefined8 field_0x128;
    undefined1 pad_0x130[8];
    undefined8 field_0x138;
    undefined8 field_0x140;
    undefined8 field_0x148;
    undefined8 field_0x150;
    undefined8 field_0x158;
    undefined8 field_0x160;
    undefined8 field_0x168;
    undefined1 pad_0x170[16];
    undefined8 field_0x180;
    undefined8 field_0x188;
    undefined8 field_0x190;
    undefined8 field_0x198;
    undefined8 field_0x1a0;
    undefined8 field_0x1a8;
    undefined8 field_0x1b0;
};

typedef struct UIDisplayViewToCom UIDisplayViewToCom, *PUIDisplayViewToCom;

struct UIDisplayViewToCom { /* PlaceHolder Structure */
};

typedef struct UIEffect UIEffect, *PUIEffect;

struct UIEffect { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[72];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
};

typedef struct UIEffectToCom UIEffectToCom, *PUIEffectToCom;

typedef struct UIEffectToCom_vtbl UIEffectToCom_vtbl, *PUIEffectToCom_vtbl;

struct UIEffectToCom { /* PlaceHolder Structure */
    struct UIEffectToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct UIEffectToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *ModifyContext;
    void *GetTransformCapabilities;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *EndFrame;
    void *ForwardMessage;
    void *SetEffectNodeInstanceId;
    void *GetEffectNodeInstanceId;
    void *SetUnhandledMouseCursor;
    void *GetUnhandledMouseCursor;
};

typedef struct UIElement UIElement, *PUIElement;

typedef struct UIElement_vtbl UIElement_vtbl, *PUIElement_vtbl;

struct UIElement { /* PlaceHolder Structure */
    struct UIElement_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

struct UIElement_vtbl {
    void *IsHit;
    void *SetBoundingRect;
    void *GetBoundingRect;
    void *__o__purecall;
    void *Copy;
    void *SetAnchor;
    void *GetAnchor;
    void *SetVisible;
    void *IsVisible;
    void *GetCursor;
    void *SetCursor;
    void *_scalar_deleting_destructor_;
};

typedef struct UIElementCollection UIElementCollection, *PUIElementCollection;

struct UIElementCollection { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef enum UIHandle {
} UIHandle;

typedef struct UIInfo UIInfo, *PUIInfo;

struct UIInfo { /* PlaceHolder Structure */
};

typedef struct UIInfoCollection UIInfoCollection, *PUIInfoCollection;

typedef struct UIInfoCollection_vtbl UIInfoCollection_vtbl, *PUIInfoCollection_vtbl;

struct UIInfoCollection { /* PlaceHolder Structure */
    struct UIInfoCollection_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct UIInfoCollection_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetUIInfo;
    void *SetUIInfo;
    void *RemoveUIInfo;
    void *CopyTo;
    void *RemoveAll;
    void *_scalar_deleting_destructor_;
};

typedef struct UIInfoCollectionToCom UIInfoCollectionToCom, *PUIInfoCollectionToCom;

typedef struct UIInfoCollectionToCom_vtbl UIInfoCollectionToCom_vtbl, *PUIInfoCollectionToCom_vtbl;

struct UIInfoCollectionToCom { /* PlaceHolder Structure */
    struct UIInfoCollectionToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct UIInfoCollectionToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetUIInfo;
    void *SetUIInfo;
    void *RemoveUIInfo;
    void *_scalar_deleting_destructor_;
};

typedef struct UIRectT<ImagingEngine::FloatTypes> UIRectT<ImagingEngine::FloatTypes>, *PUIRectT<ImagingEngine::FloatTypes>;

struct UIRectT<ImagingEngine::FloatTypes> { /* PlaceHolder Structure */
};

typedef struct UIRectT<ImagingEngine::IntegerTypes> UIRectT<ImagingEngine::IntegerTypes>, *PUIRectT<ImagingEngine::IntegerTypes>;

struct UIRectT<ImagingEngine::IntegerTypes> { /* PlaceHolder Structure */
};

typedef struct UIRectT<struct_ImagingEngine::IntegerTypes> UIRectT<struct_ImagingEngine::IntegerTypes>, *PUIRectT<struct_ImagingEngine::IntegerTypes>;

struct UIRectT<struct_ImagingEngine::IntegerTypes> { /* PlaceHolder Structure */
};

typedef DWORD ULONG;

typedef struct UnsharpMaskLayer UnsharpMaskLayer, *PUnsharpMaskLayer;

struct UnsharpMaskLayer { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[8];
    undefined8 field_0x28;
    undefined1 pad_0x30[32];
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
};

typedef struct UnsharpMaskLayerCom UnsharpMaskLayerCom, *PUnsharpMaskLayerCom;

struct UnsharpMaskLayerCom { /* PlaceHolder Structure */
};

typedef struct UnsharpMaskMiscEffect UnsharpMaskMiscEffect, *PUnsharpMaskMiscEffect;

typedef struct UnsharpMaskMiscEffect_vtbl UnsharpMaskMiscEffect_vtbl, *PUnsharpMaskMiscEffect_vtbl;

struct UnsharpMaskMiscEffect { /* PlaceHolder Structure */
    struct UnsharpMaskMiscEffect_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined field5_0x8;
    undefined field6_0x9;
    undefined field7_0xa;
    undefined field8_0xb;
    undefined field9_0xc;
    undefined field10_0xd;
    undefined field11_0xe;
    undefined field12_0xf;
    undefined8 field_0x10;
};

struct UnsharpMaskMiscEffect_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *GetInputCount;
    void *Clone;
    void *CopyParameters;
    void *GetBounds;
    void *SetReceiver;
    void *GetReceiver;
    void *DoesModifyContext;
    void *SetMaskNode;
    void *EndDisplay;
    void *HardwareRender;
    void *SoftwareRender;
    void *SetShader;
    void *Print;
    void *_vector_deleting_destructor_;
};

typedef char *va_list;

typedef struct Var Var, *PVar;

struct Var {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct VarFileInfo VarFileInfo, *PVarFileInfo;

struct VarFileInfo {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct Vector Vector, *PVector;

struct Vector { /* PlaceHolder Structure */
};

typedef struct Vertex Vertex, *PVertex;

struct Vertex { /* PlaceHolder Structure */
};

typedef struct VertexBuffer VertexBuffer, *PVertexBuffer;

typedef struct VertexBuffer_vtbl VertexBuffer_vtbl, *PVertexBuffer_vtbl;

struct VertexBuffer { /* PlaceHolder Structure */
    struct VertexBuffer_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct VertexBuffer_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *_scalar_deleting_destructor_;
};

typedef struct VertexBufferCom VertexBufferCom, *PVertexBufferCom;

typedef struct VertexBufferCom_vtbl VertexBufferCom_vtbl, *PVertexBufferCom_vtbl;

struct VertexBufferCom { /* PlaceHolder Structure */
    struct VertexBufferCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct VertexBufferCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *SetVertexData;
    void *_vector_deleting_destructor_;
};

typedef struct VideoImageReader VideoImageReader, *PVideoImageReader;

struct VideoImageReader { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct VideoMemoryManager VideoMemoryManager, *PVideoMemoryManager;

typedef struct VideoMemoryManager_vtbl VideoMemoryManager_vtbl, *PVideoMemoryManager_vtbl;

struct VideoMemoryManager { /* PlaceHolder Structure */
    struct VideoMemoryManager_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
};

struct VideoMemoryManager_vtbl {
    void *_scalar_deleting_destructor_;
    void *ReleaseUnlockedBlockSize;
    void *IsSystem;
    void *CreateTexture;
    void *DestroyTexture;
    void *ReleaseTexturePool;
    void *Lock;
    void *Unlock;
};

typedef struct VideoTexture VideoTexture, *PVideoTexture;

struct VideoTexture { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
};

typedef struct VideoTextureLock VideoTextureLock, *PVideoTextureLock;

struct VideoTextureLock { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct View View, *PView;

struct View { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined1 pad_0x68[128];
    undefined8 field_0xe8;
    undefined8 field_0xf0;
    undefined8 field_0xf8;
    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined8 field_0x110;
    undefined8 field_0x118;
    undefined8 field_0x120;
    undefined8 field_0x128;
    undefined8 field_0x130;
};

typedef struct ViewCallback ViewCallback, *PViewCallback;

typedef struct ViewCallback_vtbl ViewCallback_vtbl, *PViewCallback_vtbl;

struct ViewCallback { /* PlaceHolder Structure */
    struct ViewCallback_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[8];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

struct ViewCallback_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *Reset;
    void *ProcessBuffer;
    void *_vector_deleting_destructor_;
};

typedef struct ViewCallbackToNative ViewCallbackToNative, *PViewCallbackToNative;

typedef struct ViewCallbackToNative_vtbl ViewCallbackToNative_vtbl, *PViewCallbackToNative_vtbl;

struct ViewCallbackToNative { /* PlaceHolder Structure */
    struct ViewCallbackToNative_vtbl *vftable;
};

struct ViewCallbackToNative_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *__o__purecall_0xc;
    void *Reset;
    void *ProcessBuffer;
    void *_vector_deleting_destructor_;
    void *__o__purecall_0x1c;
};

typedef struct ViewContext ViewContext, *PViewContext;

struct ViewContext { /* PlaceHolder Structure */
};

typedef struct ViewToCom ViewToCom, *PViewToCom;

typedef struct ViewToCom_vtbl ViewToCom_vtbl, *PViewToCom_vtbl;

struct ViewToCom { /* PlaceHolder Structure */
    struct ViewToCom_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct ViewToCom_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetEffectGraph;
    void *SetEffectGraph;
    void *GetBackgroundGraph;
    void *SetBackgroundGraph;
    void *GetRenderQuality;
    void *SetRenderQuality;
    void *GetSoftwareRenderOnly;
    void *SetSoftwareRenderOnly;
    void *GetRenderFormatPreferences;
    void *SetRenderFormatPreferences;
    void *GetBounds;
    void *HitTest;
    void *_scalar_deleting_destructor_;
};

typedef struct VS_VERSION_INFO VS_VERSION_INFO, *PVS_VERSION_INFO;

struct VS_VERSION_INFO {
    word StructLength;
    word ValueLength;
    word StructType;
    wchar16 Info[16];
    byte Padding[2];
    dword Signature;
    word StructVersion[2];
    word FileVersion[4];
    word ProductVersion[4];
    dword FileFlagsMask[2];
    dword FileFlags;
    dword FileOS;
    dword FileType;
    dword FileSubtype;
    dword FileTimestamp;
};

typedef enum WICBitmapTransformOptions {
} WICBitmapTransformOptions;

typedef struct WindowForCreateDevice WindowForCreateDevice, *PWindowForCreateDevice;

typedef struct WindowForCreateDevice_vtbl WindowForCreateDevice_vtbl, *PWindowForCreateDevice_vtbl;

struct WindowForCreateDevice { /* PlaceHolder Structure */
    struct WindowForCreateDevice_vtbl *vftable;
};

struct WindowForCreateDevice_vtbl {
    void *ProcessWindowMessage;
    void *_vector_deleting_destructor_;
    void *GetWindowProc;
    void *EndDisplay;
};

typedef struct tagWNDCLASSEXW WNDCLASSEXW;

