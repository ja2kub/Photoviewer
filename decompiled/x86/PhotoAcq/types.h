typedef unsigned char   undefined;

typedef unsigned char    bool;
typedef unsigned char    byte;
typedef unsigned int    dword;
typedef unsigned long long    GUID;
typedef pointer32 ImageBaseOffset32;

typedef long long    longlong;
typedef unsigned char    uchar;
typedef unsigned int    uint;
typedef unsigned long long    uint64_t;
typedef unsigned long    ulong;
typedef unsigned char    undefined1;
typedef unsigned short    undefined2;
typedef unsigned int    undefined4;
typedef unsigned long long    undefined8;
typedef unsigned short    ushort;
typedef unsigned short    wchar16;
typedef short    wchar_t;
typedef unsigned short    word;
typedef struct <unnamed-type-m_ReplacementList> <unnamed-type-m_ReplacementList>, *P<unnamed-type-m_ReplacementList>;

struct <unnamed-type-m_ReplacementList> { /* PlaceHolder Structure */
};

typedef int __ehstate_t;

typedef struct __GENERIC_BINDING_INFO __GENERIC_BINDING_INFO, *P__GENERIC_BINDING_INFO;

typedef void * (*GENERIC_BINDING_ROUTINE)(void *);

typedef void (*GENERIC_UNBIND_ROUTINE)(void *, uchar *);

struct __GENERIC_BINDING_INFO {
    void *pObj;
    uint Size;
    GENERIC_BINDING_ROUTINE pfnBind;
    GENERIC_UNBIND_ROUTINE pfnUnbind;
};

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

typedef struct __POSITION __POSITION, *P__POSITION;

struct __POSITION { /* PlaceHolder Structure */
};

typedef struct __tagBRECORD __tagBRECORD, *P__tagBRECORD;

typedef void *PVOID;

typedef struct IRecordInfo IRecordInfo, *PIRecordInfo;

typedef struct IRecordInfoVtbl IRecordInfoVtbl, *PIRecordInfoVtbl;

struct __tagBRECORD {
    PVOID pvRecord;
    struct IRecordInfo *pRecInfo;
};

struct IRecordInfo {
    struct IRecordInfoVtbl *lpVtbl;
};

struct IRecordInfoVtbl {
    HRESULT (*QueryInterface)(struct IRecordInfo *, IID *, void **);
    ULONG (*AddRef)(struct IRecordInfo *);
    ULONG (*Release)(struct IRecordInfo *);
    HRESULT (*RecordInit)(struct IRecordInfo *, PVOID);
    HRESULT (*RecordClear)(struct IRecordInfo *, PVOID);
    HRESULT (*RecordCopy)(struct IRecordInfo *, PVOID, PVOID);
    HRESULT (*GetGuid)(struct IRecordInfo *, GUID *);
    HRESULT (*GetName)(struct IRecordInfo *, BSTR *);
    HRESULT (*GetSize)(struct IRecordInfo *, ULONG *);
    HRESULT (*GetTypeInfo)(struct IRecordInfo *, struct ITypeInfo **);
    HRESULT (*GetField)(struct IRecordInfo *, PVOID, LPCOLESTR, VARIANT *);
    HRESULT (*GetFieldNoCopy)(struct IRecordInfo *, PVOID, LPCOLESTR, VARIANT *, PVOID *);
    HRESULT (*PutField)(struct IRecordInfo *, ULONG, PVOID, LPCOLESTR, VARIANT *);
    HRESULT (*PutFieldNoCopy)(struct IRecordInfo *, ULONG, PVOID, LPCOLESTR, VARIANT *);
    HRESULT (*GetFieldNames)(struct IRecordInfo *, ULONG *, BSTR *);
    BOOL (*IsMatchingType)(struct IRecordInfo *, struct IRecordInfo *);
    PVOID (*RecordCreate)(struct IRecordInfo *);
    HRESULT (*RecordCreateCopy)(struct IRecordInfo *, PVOID, PVOID *);
    HRESULT (*RecordDestroy)(struct IRecordInfo *, PVOID);
};

typedef struct __tagVARIANT __tagVARIANT, *P__tagVARIANT;

typedef ushort VARTYPE;

typedef ushort WORD;

typedef union _union_2685 _union_2685, *P_union_2685;

typedef double LONGLONG;

typedef long LONG;

typedef uchar BYTE;

typedef short SHORT;

typedef float FLOAT;

typedef double DOUBLE;

typedef short VARIANT_BOOL;

typedef LONG SCODE;

typedef union tagCY tagCY, *PtagCY;

typedef union tagCY CY;

typedef double DATE;

typedef wchar_t WCHAR;

typedef WCHAR OLECHAR;

typedef OLECHAR *BSTR;

typedef struct IUnknown IUnknown, *PIUnknown;

typedef struct IDispatch IDispatch, *PIDispatch;

typedef struct tagSAFEARRAY tagSAFEARRAY, *PtagSAFEARRAY;

typedef struct tagSAFEARRAY SAFEARRAY;

typedef struct tagVARIANT tagVARIANT, *PtagVARIANT;

typedef struct tagVARIANT VARIANT;

typedef char CHAR;

typedef ushort USHORT;

typedef ulong DWORD;

typedef DWORD ULONG;

typedef double ULONGLONG;

typedef int INT;

typedef uint UINT;

typedef struct tagDEC tagDEC, *PtagDEC;

typedef struct tagDEC DECIMAL;

typedef struct _struct_1693 _struct_1693, *P_struct_1693;

typedef struct IUnknownVtbl IUnknownVtbl, *PIUnknownVtbl;

typedef struct IDispatchVtbl IDispatchVtbl, *PIDispatchVtbl;

typedef struct tagSAFEARRAYBOUND tagSAFEARRAYBOUND, *PtagSAFEARRAYBOUND;

typedef struct tagSAFEARRAYBOUND SAFEARRAYBOUND;

typedef union _union_2683 _union_2683, *P_union_2683;

typedef union _union_1695 _union_1695, *P_union_1695;

typedef union _union_1697 _union_1697, *P_union_1697;

typedef struct _struct_1696 _struct_1696, *P_struct_1696;

typedef struct _struct_1698 _struct_1698, *P_struct_1698;

struct __tagBRECORD {
    PVOID pvRecord;
    struct IRecordInfo *pRecInfo;
};

struct _struct_1693 {
    ulong Lo;
    long Hi;
};

struct IUnknown {
    struct IUnknownVtbl *lpVtbl;
};

struct IDispatch {
    struct IDispatchVtbl *lpVtbl;
};

struct tagSAFEARRAY {
    USHORT cDims;
    USHORT fFeatures;
    ULONG cbElements;
    ULONG cLocks;
    PVOID pvData;
    SAFEARRAYBOUND rgsabound[1];
};

struct IUnknownVtbl {
    HRESULT (*QueryInterface)(struct IUnknown *, IID *, void **);
    ULONG (*AddRef)(struct IUnknown *);
    ULONG (*Release)(struct IUnknown *);
};

struct IDispatchVtbl {
    HRESULT (*QueryInterface)(struct IDispatch *, IID *, void **);
    ULONG (*AddRef)(struct IDispatch *);
    ULONG (*Release)(struct IDispatch *);
    HRESULT (*GetTypeInfoCount)(struct IDispatch *, UINT *);
    HRESULT (*GetTypeInfo)(struct IDispatch *, UINT, LCID, struct ITypeInfo **);
    HRESULT (*GetIDsOfNames)(struct IDispatch *, IID *, LPOLESTR *, UINT, LCID, DISPID *);
    HRESULT (*Invoke)(struct IDispatch *, DISPID, IID *, LCID, WORD, DISPPARAMS *, VARIANT *, EXCEPINFO *, UINT *);
};

struct tagSAFEARRAYBOUND {
    ULONG cElements;
    LONG lLbound;
};

struct _struct_1696 {
    BYTE scale;
    BYTE sign;
};

struct _struct_1698 {
    ULONG Lo32;
    ULONG Mid32;
};

union _union_2685 {
    LONGLONG llVal;
    LONG lVal;
    BYTE bVal;
    SHORT iVal;
    FLOAT fltVal;
    DOUBLE dblVal;
    VARIANT_BOOL boolVal;
    SCODE scode;
    CY cyVal;
    DATE date;
    BSTR bstrVal;
    struct IUnknown *punkVal;
    struct IDispatch *pdispVal;
    SAFEARRAY *parray;
    BYTE *pbVal;
    SHORT *piVal;
    LONG *plVal;
    LONGLONG *pllVal;
    FLOAT *pfltVal;
    DOUBLE *pdblVal;
    VARIANT_BOOL *pboolVal;
    SCODE *pscode;
    CY *pcyVal;
    DATE *pdate;
    BSTR *pbstrVal;
    struct IUnknown **ppunkVal;
    struct IDispatch **ppdispVal;
    SAFEARRAY **pparray;
    VARIANT *pvarVal;
    PVOID byref;
    CHAR cVal;
    USHORT uiVal;
    ULONG ulVal;
    ULONGLONG ullVal;
    INT intVal;
    UINT uintVal;
    DECIMAL *pdecVal;
    CHAR *pcVal;
    USHORT *puiVal;
    ULONG *pulVal;
    ULONGLONG *pullVal;
    INT *pintVal;
    UINT *puintVal;
    struct __tagBRECORD brecVal;
};

union tagCY {
    struct _struct_1693 s;
    LONGLONG int64;
};

union _union_1695 {
    struct _struct_1696 s;
    USHORT signscale;
};

union _union_1697 {
    struct _struct_1698 s2;
    ULONGLONG Lo64;
};

struct __tagVARIANT {
    VARTYPE vt;
    WORD wReserved1;
    WORD wReserved2;
    WORD wReserved3;
    union _union_2685 n3;
};

struct tagDEC {
    USHORT wReserved;
    union _union_1695 u;
    ULONG Hi32;
    union _union_1697 u2;
};

union _union_2683 {
    struct __tagVARIANT n2;
    DECIMAL decVal;
};

struct tagVARIANT {
    union _union_2683 n1;
};

typedef struct __type_info_node __type_info_node, *P__type_info_node;

struct __type_info_node { /* PlaceHolder Structure */
};

typedef uint64_t __uint64;

typedef struct _ACL _ACL, *P_ACL;

struct _ACL {
    BYTE AclRevision;
    BYTE Sbz1;
    WORD AclSize;
    WORD AceCount;
    WORD Sbz2;
};

typedef struct _AMMediaType _AMMediaType, *P_AMMediaType;

struct _AMMediaType { /* PlaceHolder Structure */
};

typedef struct _ATL_BASE_MODULE70 _ATL_BASE_MODULE70, *P_ATL_BASE_MODULE70;

struct _ATL_BASE_MODULE70 { /* PlaceHolder Structure */
};

typedef struct _ATL_CATMAP_ENTRY _ATL_CATMAP_ENTRY, *P_ATL_CATMAP_ENTRY;

struct _ATL_CATMAP_ENTRY { /* PlaceHolder Structure */
};

typedef struct _ATL_COM_MODULE70 _ATL_COM_MODULE70, *P_ATL_COM_MODULE70;

struct _ATL_COM_MODULE70 { /* PlaceHolder Structure */
};

typedef struct _ATL_CREATORDATA _ATL_CREATORDATA, *P_ATL_CREATORDATA;

struct _ATL_CREATORDATA { /* PlaceHolder Structure */
};

typedef struct _ATL_INTMAP_ENTRY _ATL_INTMAP_ENTRY, *P_ATL_INTMAP_ENTRY;

struct _ATL_INTMAP_ENTRY { /* PlaceHolder Structure */
};

typedef struct _ATL_MODULE70 _ATL_MODULE70, *P_ATL_MODULE70;

struct _ATL_MODULE70 { /* PlaceHolder Structure */
};

typedef struct _ATL_MSG _ATL_MSG, *P_ATL_MSG;

struct _ATL_MSG { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

typedef struct _ATL_REGMAP_ENTRY _ATL_REGMAP_ENTRY, *P_ATL_REGMAP_ENTRY;

struct _ATL_REGMAP_ENTRY { /* PlaceHolder Structure */
};

typedef struct _ATL_WIN_MODULE70 _ATL_WIN_MODULE70, *P_ATL_WIN_MODULE70;

struct _ATL_WIN_MODULE70 { /* PlaceHolder Structure */
};

typedef struct _ATL_WNDCLASSINFOW _ATL_WNDCLASSINFOW, *P_ATL_WNDCLASSINFOW;

struct _ATL_WNDCLASSINFOW { /* PlaceHolder Structure */
};

typedef struct _AtlCreateWndData _AtlCreateWndData, *P_AtlCreateWndData;

struct _AtlCreateWndData { /* PlaceHolder Structure */
};

typedef struct _BLENDFUNCTION _BLENDFUNCTION, *P_BLENDFUNCTION;

struct _BLENDFUNCTION { /* PlaceHolder Structure */
};

typedef struct _browseinfoW _browseinfoW, *P_browseinfoW;

typedef struct HWND__ HWND__, *PHWND__;

typedef struct HWND__ *HWND;

typedef struct _ITEMIDLIST _ITEMIDLIST, *P_ITEMIDLIST;

typedef struct _ITEMIDLIST ITEMIDLIST;

typedef ITEMIDLIST *LPCITEMIDLIST;

typedef WCHAR *LPWSTR;

typedef WCHAR *LPCWSTR;

typedef long LONG_PTR;

typedef LONG_PTR LPARAM;

typedef int (*BFFCALLBACK)(HWND, UINT, LPARAM, LPARAM);

typedef struct _SHITEMID _SHITEMID, *P_SHITEMID;

typedef struct _SHITEMID SHITEMID;

struct _browseinfoW {
    HWND hwndOwner;
    LPCITEMIDLIST pidlRoot;
    LPWSTR pszDisplayName;
    LPCWSTR lpszTitle;
    UINT ulFlags;
    BFFCALLBACK lpfn;
    LPARAM lParam;
    int iImage;
};

struct HWND__ {
    int unused;
};

struct _ITEMIDLIST {
    SHITEMID mkid;
};

struct _SHITEMID {
    USHORT cb;
    BYTE abID[1];
};

typedef struct _COMM_FAULT_OFFSETS _COMM_FAULT_OFFSETS, *P_COMM_FAULT_OFFSETS;

struct _COMM_FAULT_OFFSETS {
    short CommOffset;
    short FaultOffset;
};

typedef struct _CONTEXT _CONTEXT, *P_CONTEXT;

typedef struct _FLOATING_SAVE_AREA _FLOATING_SAVE_AREA, *P_FLOATING_SAVE_AREA;

typedef struct _FLOATING_SAVE_AREA FLOATING_SAVE_AREA;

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

typedef struct _DLLVERSIONINFO _DLLVERSIONINFO, *P_DLLVERSIONINFO;

struct _DLLVERSIONINFO { /* PlaceHolder Structure */
};

typedef struct _EVENT_DATA_DESCRIPTOR _EVENT_DATA_DESCRIPTOR, *P_EVENT_DATA_DESCRIPTOR;

struct _EVENT_DATA_DESCRIPTOR {
    ULONGLONG Ptr;
    ULONG Size;
    ULONG Reserved;
};

typedef struct _EVENT_DESCRIPTOR _EVENT_DESCRIPTOR, *P_EVENT_DESCRIPTOR;

typedef BYTE UCHAR;

struct _EVENT_DESCRIPTOR {
    USHORT Id;
    UCHAR Version;
    UCHAR Channel;
    UCHAR Level;
    UCHAR Opcode;
    USHORT Task;
    ULONGLONG Keyword;
};

typedef struct _EVENT_FILTER_DESCRIPTOR _EVENT_FILTER_DESCRIPTOR, *P_EVENT_FILTER_DESCRIPTOR;

struct _EVENT_FILTER_DESCRIPTOR {
    ULONGLONG Ptr;
    ULONG Size;
    ULONG Type;
};

typedef struct _EXCEPTION_POINTERS _EXCEPTION_POINTERS, *P_EXCEPTION_POINTERS;

typedef struct _EXCEPTION_RECORD _EXCEPTION_RECORD, *P_EXCEPTION_RECORD;

typedef struct _EXCEPTION_RECORD EXCEPTION_RECORD;

typedef EXCEPTION_RECORD *PEXCEPTION_RECORD;

typedef struct _CONTEXT CONTEXT;

typedef CONTEXT *PCONTEXT;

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

typedef struct _FULL_PTR_XLAT_TABLES _FULL_PTR_XLAT_TABLES, *P_FULL_PTR_XLAT_TABLES;

typedef enum enum_1636 {
    XLAT_SERVER=1,
    XLAT_CLIENT=2
} enum_1636;

typedef enum enum_1636 XLAT_SIDE;

struct _FULL_PTR_XLAT_TABLES {
    void *RefIdToPointer;
    void *PointerToRefId;
    ulong NextRefId;
    XLAT_SIDE XlatSide;
};

typedef struct _GENERIC_BINDING_ROUTINE_PAIR _GENERIC_BINDING_ROUTINE_PAIR, *P_GENERIC_BINDING_ROUTINE_PAIR;

struct _GENERIC_BINDING_ROUTINE_PAIR {
    GENERIC_BINDING_ROUTINE pfnBind;
    GENERIC_UNBIND_ROUTINE pfnUnbind;
};

typedef enum _GET_FILEEX_INFO_LEVELS {
    GetFileExInfoStandard=0,
    GetFileExMaxInfoLevel=1
} _GET_FILEEX_INFO_LEVELS;

typedef struct _GUID _GUID, *P_GUID;

struct _GUID {
    ulong Data1;
    ushort Data2;
    ushort Data3;
    uchar Data4[8];
};

typedef enum _IDL_CS_CONVERT {
    IDL_CS_NO_CONVERT=0,
    IDL_CS_IN_PLACE_CONVERT=1,
    IDL_CS_NEW_BUFFER_CONVERT=2
} _IDL_CS_CONVERT;

typedef struct _ITEMID_CHILD _ITEMID_CHILD, *P_ITEMID_CHILD;

struct _ITEMID_CHILD { /* PlaceHolder Structure */
};

typedef struct _ITEMIDLIST_ABSOLUTE _ITEMIDLIST_ABSOLUTE, *P_ITEMIDLIST_ABSOLUTE;

struct _ITEMIDLIST_ABSOLUTE { /* PlaceHolder Structure */
};

typedef struct _ITEMIDLIST_RELATIVE _ITEMIDLIST_RELATIVE, *P_ITEMIDLIST_RELATIVE;

struct _ITEMIDLIST_RELATIVE { /* PlaceHolder Structure */
};

typedef struct _LANG_FONT_INDEX_INFO _LANG_FONT_INDEX_INFO, *P_LANG_FONT_INDEX_INFO;

struct _LANG_FONT_INDEX_INFO { /* PlaceHolder Structure */
};

typedef union _LARGE_INTEGER _LARGE_INTEGER, *P_LARGE_INTEGER;

typedef struct _struct_19 _struct_19, *P_struct_19;

typedef struct _struct_20 _struct_20, *P_struct_20;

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

typedef struct _MALLOC_FREE_STRUCT _MALLOC_FREE_STRUCT, *P_MALLOC_FREE_STRUCT;

struct _MALLOC_FREE_STRUCT {
    void * (*pfnAllocate)(size_t);
    void (*pfnFree)(void *);
};

typedef struct _MARGINS _MARGINS, *P_MARGINS;

struct _MARGINS {
    int cxLeftWidth;
    int cxRightWidth;
    int cyTopHeight;
    int cyBottomHeight;
};

typedef struct _MEMORYSTATUSEX _MEMORYSTATUSEX, *P_MEMORYSTATUSEX;

typedef ULONGLONG DWORDLONG;

struct _MEMORYSTATUSEX {
    DWORD dwLength;
    DWORD dwMemoryLoad;
    DWORDLONG ullTotalPhys;
    DWORDLONG ullAvailPhys;
    DWORDLONG ullTotalPageFile;
    DWORDLONG ullAvailPageFile;
    DWORDLONG ullTotalVirtual;
    DWORDLONG ullAvailVirtual;
    DWORDLONG ullAvailExtendedVirtual;
};

typedef struct _MIDL_SERVER_INFO_ _MIDL_SERVER_INFO_, *P_MIDL_SERVER_INFO_;

typedef struct _MIDL_STUB_DESC _MIDL_STUB_DESC, *P_MIDL_STUB_DESC;

typedef struct _MIDL_STUB_DESC MIDL_STUB_DESC;

typedef MIDL_STUB_DESC *PMIDL_STUB_DESC;

typedef long (*SERVER_ROUTINE)(void);

typedef uchar *PFORMAT_STRING;

typedef struct _MIDL_STUB_MESSAGE _MIDL_STUB_MESSAGE, *P_MIDL_STUB_MESSAGE;

typedef struct _MIDL_STUB_MESSAGE *PMIDL_STUB_MESSAGE;

typedef void (*STUB_THUNK)(PMIDL_STUB_MESSAGE);

typedef struct _RPC_SYNTAX_IDENTIFIER _RPC_SYNTAX_IDENTIFIER, *P_RPC_SYNTAX_IDENTIFIER;

typedef struct _RPC_SYNTAX_IDENTIFIER *PRPC_SYNTAX_IDENTIFIER;

typedef struct _MIDL_SYNTAX_INFO _MIDL_SYNTAX_INFO, *P_MIDL_SYNTAX_INFO;

typedef struct _MIDL_SYNTAX_INFO *PMIDL_SYNTAX_INFO;

typedef union _union_1631 _union_1631, *P_union_1631;

typedef void (*NDR_RUNDOWN)(void *);

typedef struct _GENERIC_BINDING_ROUTINE_PAIR GENERIC_BINDING_ROUTINE_PAIR;

typedef void (*EXPR_EVAL)(struct _MIDL_STUB_MESSAGE *);

typedef struct _XMIT_ROUTINE_QUINTUPLE _XMIT_ROUTINE_QUINTUPLE, *P_XMIT_ROUTINE_QUINTUPLE;

typedef struct _XMIT_ROUTINE_QUINTUPLE XMIT_ROUTINE_QUINTUPLE;

typedef struct _MALLOC_FREE_STRUCT MALLOC_FREE_STRUCT;

typedef struct _COMM_FAULT_OFFSETS COMM_FAULT_OFFSETS;

typedef struct _USER_MARSHAL_ROUTINE_QUADRUPLE _USER_MARSHAL_ROUTINE_QUADRUPLE, *P_USER_MARSHAL_ROUTINE_QUADRUPLE;

typedef struct _USER_MARSHAL_ROUTINE_QUADRUPLE USER_MARSHAL_ROUTINE_QUADRUPLE;

typedef void (*NDR_NOTIFY_ROUTINE)(void);

typedef struct _NDR_CS_ROUTINES _NDR_CS_ROUTINES, *P_NDR_CS_ROUTINES;

typedef struct _NDR_CS_ROUTINES NDR_CS_ROUTINES;

typedef struct _NDR_EXPR_DESC _NDR_EXPR_DESC, *P_NDR_EXPR_DESC;

typedef struct _NDR_EXPR_DESC NDR_EXPR_DESC;

typedef struct _RPC_MESSAGE _RPC_MESSAGE, *P_RPC_MESSAGE;

typedef struct _RPC_MESSAGE *PRPC_MESSAGE;

typedef struct NDR_ALLOC_ALL_NODES_CONTEXT NDR_ALLOC_ALL_NODES_CONTEXT, *PNDR_ALLOC_ALL_NODES_CONTEXT;

typedef struct NDR_POINTER_QUEUE_STATE NDR_POINTER_QUEUE_STATE, *PNDR_POINTER_QUEUE_STATE;

typedef void *I_RPC_HANDLE;

typedef I_RPC_HANDLE RPC_BINDING_HANDLE;

typedef RPC_BINDING_HANDLE handle_t;

typedef struct _struct_1600 _struct_1600, *P_struct_1600;

typedef struct _struct_1600 *NDR_SCONTEXT;

typedef struct IRpcChannelBuffer IRpcChannelBuffer, *PIRpcChannelBuffer;

typedef struct ARRAY_INFO ARRAY_INFO, *PARRAY_INFO;

typedef struct _NDR_ASYNC_MESSAGE _NDR_ASYNC_MESSAGE, *P_NDR_ASYNC_MESSAGE;

typedef struct _NDR_ASYNC_MESSAGE *PNDR_ASYNC_MESSAGE;

typedef struct _NDR_CORRELATION_INFO _NDR_CORRELATION_INFO, *P_NDR_CORRELATION_INFO;

typedef struct _NDR_CORRELATION_INFO *PNDR_CORRELATION_INFO;


/* WARNING! conflicting data type names: /guiddef.h/GUID - /GUID */

typedef struct _RPC_VERSION _RPC_VERSION, *P_RPC_VERSION;

typedef struct _RPC_VERSION RPC_VERSION;

typedef struct _RPC_SYNTAX_IDENTIFIER RPC_SYNTAX_IDENTIFIER;

typedef struct RPC_DISPATCH_TABLE RPC_DISPATCH_TABLE, *PRPC_DISPATCH_TABLE;

typedef struct __GENERIC_BINDING_INFO *PGENERIC_BINDING_INFO;

typedef void (*XMIT_HELPER_ROUTINE)(PMIDL_STUB_MESSAGE);

typedef ulong (*USER_MARSHAL_SIZING_ROUTINE)(ulong *, ulong, void *);

typedef uchar * (*USER_MARSHAL_MARSHALLING_ROUTINE)(ulong *, uchar *, void *);

typedef uchar * (*USER_MARSHAL_UNMARSHALLING_ROUTINE)(ulong *, uchar *, void *);

typedef void (*USER_MARSHAL_FREEING_ROUTINE)(ulong *, void *);

typedef struct _NDR_CS_SIZE_CONVERT_ROUTINES _NDR_CS_SIZE_CONVERT_ROUTINES, *P_NDR_CS_SIZE_CONVERT_ROUTINES;

typedef struct _NDR_CS_SIZE_CONVERT_ROUTINES NDR_CS_SIZE_CONVERT_ROUTINES;

typedef ulong error_status_t;

typedef void (*CS_TAG_GETTING_ROUTINE)(RPC_BINDING_HANDLE, int, ulong *, ulong *, ulong *, error_status_t *);

typedef struct IRpcChannelBufferVtbl IRpcChannelBufferVtbl, *PIRpcChannelBufferVtbl;

typedef void (*RPC_DISPATCH_FUNCTION)(PRPC_MESSAGE);

typedef enum _IDL_CS_CONVERT IDL_CS_CONVERT;

typedef void (*CS_TYPE_NET_SIZE_ROUTINE)(RPC_BINDING_HANDLE, ulong, ulong, IDL_CS_CONVERT *, ulong *, error_status_t *);


/* WARNING! conflicting data type names: /rpcndr.h/byte - /byte */

typedef void (*CS_TYPE_TO_NETCS_ROUTINE)(RPC_BINDING_HANDLE, ulong, void *, ulong, byte *, ulong *, error_status_t *);

typedef void (*CS_TYPE_LOCAL_SIZE_ROUTINE)(RPC_BINDING_HANDLE, ulong, ulong, IDL_CS_CONVERT *, ulong *, error_status_t *);

typedef void (*CS_TYPE_FROM_NETCS_ROUTINE)(RPC_BINDING_HANDLE, ulong, byte *, ulong, ulong, void *, ulong *, error_status_t *);

struct _MIDL_SERVER_INFO_ {
    PMIDL_STUB_DESC pStubDesc;
    SERVER_ROUTINE *DispatchTable;
    PFORMAT_STRING ProcString;
    ushort *FmtStringOffset;
    STUB_THUNK *ThunkTable;
    PRPC_SYNTAX_IDENTIFIER pTransferSyntax;
    ULONG_PTR nCount;
    PMIDL_SYNTAX_INFO pSyntaxInfo;
};

union _union_1631 {
    handle_t *pAutoHandle;
    handle_t *pPrimitiveHandle;
    PGENERIC_BINDING_INFO pGenericBindingInfo;
};

struct _MIDL_STUB_MESSAGE {
    PRPC_MESSAGE RpcMsg;
    uchar *Buffer;
    uchar *BufferStart;
    uchar *BufferEnd;
    uchar *BufferMark;
    ulong BufferLength;
    ulong MemorySize;
    uchar *Memory;
    uchar IsClient;
    uchar Pad;
    ushort uFlags2;
    int ReuseBuffer;
    struct NDR_ALLOC_ALL_NODES_CONTEXT *pAllocAllNodesContext;
    struct NDR_POINTER_QUEUE_STATE *pPointerQueueState;
    int IgnoreEmbeddedPointers;
    uchar *PointerBufferMark;
    uchar CorrDespIncrement;
    uchar uFlags;
    ushort UniquePtrCount;
    ULONG_PTR MaxCount;
    ulong Offset;
    ulong ActualCount;
    void * (*pfnAllocate)(size_t);
    void (*pfnFree)(void *);
    uchar *StackTop;
    uchar *pPresentedType;
    uchar *pTransmitType;
    handle_t SavedHandle;
    struct _MIDL_STUB_DESC *StubDesc;
    struct _FULL_PTR_XLAT_TABLES *FullPtrXlatTables;
    ulong FullPtrRefId;
    ulong PointerLength;
    int fInDontFree:1;
    int fDontCallFreeInst:1;
    int fInOnlyParam:1;
    int fHasReturn:1;
    int fHasExtensions:1;
    int fHasNewCorrDesc:1;
    int fIsIn:1;
    int fIsOut:1;
    int fIsOicf:1;
    int fBufferValid:1;
    int fHasMemoryValidateCallback:1;
    int fInFree:1;
    int fNeedMCCP:1;
    int fUnused:3;
    int fUnused2:16;
    ulong dwDestContext;
    void *pvDestContext;
    NDR_SCONTEXT *SavedContextHandles;
    long ParamNumber;
    struct IRpcChannelBuffer *pRpcChannelBuffer;
    PARRAY_INFO pArrayInfo;
    ulong *SizePtrCountArray;
    ulong *SizePtrOffsetArray;
    ulong *SizePtrLengthArray;
    void *pArgQueue;
    ulong dwStubPhase;
    void *LowStackMark;
    PNDR_ASYNC_MESSAGE pAsyncMsg;
    PNDR_CORRELATION_INFO pCorrInfo;
    uchar *pCorrMemory;
    void *pMemoryList;
};

struct _RPC_SYNTAX_IDENTIFIER {
    GUID SyntaxGUID;
    RPC_VERSION SyntaxVersion;
};

struct _MIDL_SYNTAX_INFO {
    RPC_SYNTAX_IDENTIFIER TransferSyntax;
    struct RPC_DISPATCH_TABLE *DispatchTable;
    PFORMAT_STRING ProcString;
    ushort *FmtStringOffset;
    PFORMAT_STRING TypeString;
    void *aUserMarshalQuadruple;
    ULONG_PTR pReserved1;
    ULONG_PTR pReserved2;
};

struct _XMIT_ROUTINE_QUINTUPLE {
    XMIT_HELPER_ROUTINE pfnTranslateToXmit;
    XMIT_HELPER_ROUTINE pfnTranslateFromXmit;
    XMIT_HELPER_ROUTINE pfnFreeXmit;
    XMIT_HELPER_ROUTINE pfnFreeInst;
};

struct _USER_MARSHAL_ROUTINE_QUADRUPLE {
    USER_MARSHAL_SIZING_ROUTINE pfnBufferSize;
    USER_MARSHAL_MARSHALLING_ROUTINE pfnMarshall;
    USER_MARSHAL_UNMARSHALLING_ROUTINE pfnUnmarshall;
    USER_MARSHAL_FREEING_ROUTINE pfnFree;
};

struct _NDR_CS_ROUTINES {
    NDR_CS_SIZE_CONVERT_ROUTINES *pSizeConvertRoutines;
    CS_TAG_GETTING_ROUTINE *pTagGettingRoutines;
};

struct _NDR_EXPR_DESC {
    ushort *pOffset;
    PFORMAT_STRING pFormatExpr;
};

struct _RPC_MESSAGE {
    RPC_BINDING_HANDLE Handle;
    ulong DataRepresentation;
    void *Buffer;
    uint BufferLength;
    uint ProcNum;
    PRPC_SYNTAX_IDENTIFIER TransferSyntax;
    void *RpcInterfaceInformation;
    void *ReservedForRuntime;
    void *ManagerEpv;
    void *ImportContext;
    ulong RpcFlags;
};

struct NDR_ALLOC_ALL_NODES_CONTEXT {
};

struct NDR_POINTER_QUEUE_STATE {
};

struct _struct_1600 {
    void *pad[2];
    void *userContext;
};

struct IRpcChannelBuffer {
    struct IRpcChannelBufferVtbl *lpVtbl;
};

struct ARRAY_INFO {
    long Dimension;
    ulong *BufferConformanceMark;
    ulong *BufferVarianceMark;
    ulong *MaxCountArray;
    ulong *OffsetArray;
    ulong *ActualCountArray;
};

struct _NDR_ASYNC_MESSAGE {
};

struct _NDR_CORRELATION_INFO {
};

struct _RPC_VERSION {
    ushort MajorVersion;
    ushort MinorVersion;
};

struct RPC_DISPATCH_TABLE {
    uint DispatchTableCount;
    RPC_DISPATCH_FUNCTION *DispatchTable;
    LONG_PTR Reserved;
};

struct _NDR_CS_SIZE_CONVERT_ROUTINES {
    CS_TYPE_NET_SIZE_ROUTINE pfnNetSize;
    CS_TYPE_TO_NETCS_ROUTINE pfnToNetCs;
    CS_TYPE_LOCAL_SIZE_ROUTINE pfnLocalSize;
    CS_TYPE_FROM_NETCS_ROUTINE pfnFromNetCs;
};

struct IRpcChannelBufferVtbl {
    HRESULT (*QueryInterface)(struct IRpcChannelBuffer *, IID *, void **);
    ULONG (*AddRef)(struct IRpcChannelBuffer *);
    ULONG (*Release)(struct IRpcChannelBuffer *);
    HRESULT (*GetBuffer)(struct IRpcChannelBuffer *, RPCOLEMESSAGE *, IID *);
    HRESULT (*SendReceive)(struct IRpcChannelBuffer *, RPCOLEMESSAGE *, ULONG *);
    HRESULT (*FreeBuffer)(struct IRpcChannelBuffer *, RPCOLEMESSAGE *);
    HRESULT (*GetDestCtx)(struct IRpcChannelBuffer *, DWORD *, void **);
    HRESULT (*IsConnected)(struct IRpcChannelBuffer *);
};

struct _MIDL_STUB_DESC {
    void *RpcInterfaceInformation;
    void * (*pfnAllocate)(size_t);
    void (*pfnFree)(void *);
    union _union_1631 IMPLICIT_HANDLE_INFO;
    NDR_RUNDOWN *apfnNdrRundownRoutines;
    GENERIC_BINDING_ROUTINE_PAIR *aGenericBindingRoutinePairs;
    EXPR_EVAL *apfnExprEval;
    XMIT_ROUTINE_QUINTUPLE *aXmitQuintuple;
    uchar *pFormatTypes;
    int fCheckBounds;
    ulong Version;
    MALLOC_FREE_STRUCT *pMallocFreeStruct;
    long MIDLVersion;
    COMM_FAULT_OFFSETS *CommFaultOffsets;
    USER_MARSHAL_ROUTINE_QUADRUPLE *aUserMarshalQuadruple;
    NDR_NOTIFY_ROUTINE *NotifyRoutineTable;
    ULONG_PTR mFlags;
    NDR_CS_ROUTINES *CsRoutineTables;
    void *ProxyServerInfo;
    NDR_EXPR_DESC *pExprInfo;
};

typedef struct _MODULE_INFO _MODULE_INFO, *P_MODULE_INFO;

struct _MODULE_INFO { /* PlaceHolder Structure */
};

typedef union _NOTIFICATION_INFORMATION _NOTIFICATION_INFORMATION, *P_NOTIFICATION_INFORMATION;

union _NOTIFICATION_INFORMATION {
};

typedef int (*_onexit_t)(void);

typedef struct _OVERLAPPED _OVERLAPPED, *P_OVERLAPPED;

typedef union _union_518 _union_518, *P_union_518;

typedef void *HANDLE;

typedef struct _struct_519 _struct_519, *P_struct_519;

struct _struct_519 {
    DWORD Offset;
    DWORD OffsetHigh;
};

union _union_518 {
    struct _struct_519 s;
    PVOID Pointer;
};

struct _OVERLAPPED {
    ULONG_PTR Internal;
    ULONG_PTR InternalHigh;
    union _union_518 u;
    HANDLE hEvent;
};

typedef struct _POINTL _POINTL, *P_POINTL;

struct _POINTL { /* PlaceHolder Structure */
};

typedef struct _PROCESS_INFORMATION _PROCESS_INFORMATION, *P_PROCESS_INFORMATION;

struct _PROCESS_INFORMATION {
    HANDLE hProcess;
    HANDLE hThread;
    DWORD dwProcessId;
    DWORD dwThreadId;
};

typedef enum _PROGRESS_INVOKE_SETTING {
    ProgressInvokeNever=1,
    ProgressInvokeEveryObject=2,
    ProgressInvokeOnError=3,
    ProgressCancelOperation=4,
    ProgressRetryOperation=5
} _PROGRESS_INVOKE_SETTING;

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

typedef enum _SE_OBJECT_TYPE {
    SE_UNKNOWN_OBJECT_TYPE=0,
    SE_FILE_OBJECT=1,
    SE_SERVICE=2,
    SE_PRINTER=3,
    SE_REGISTRY_KEY=4,
    SE_LMSHARE=5,
    SE_KERNEL_OBJECT=6,
    SE_WINDOW_OBJECT=7,
    SE_DS_OBJECT=8,
    SE_DS_OBJECT_ALL=9,
    SE_PROVIDER_DEFINED_OBJECT=10,
    SE_WMIGUID_OBJECT=11,
    SE_REGISTRY_WOW64_32KEY=12
} _SE_OBJECT_TYPE;

typedef struct _SECURITY_ATTRIBUTES _SECURITY_ATTRIBUTES, *P_SECURITY_ATTRIBUTES;

typedef void *LPVOID;

typedef int BOOL;

struct _SECURITY_ATTRIBUTES {
    DWORD nLength;
    LPVOID lpSecurityDescriptor;
    BOOL bInheritHandle;
};

typedef struct _SHChangeNotifyEntry _SHChangeNotifyEntry, *P_SHChangeNotifyEntry;

struct _SHChangeNotifyEntry {
    LPCITEMIDLIST pidl;
    BOOL fRecursive;
};

typedef struct _SHELLEXECUTEINFOW _SHELLEXECUTEINFOW, *P_SHELLEXECUTEINFOW;


/* WARNING! conflicting data type names: /WinDef.h/ULONG - /wtypes.h/ULONG */

typedef struct HINSTANCE__ HINSTANCE__, *PHINSTANCE__;

typedef struct HINSTANCE__ *HINSTANCE;

typedef struct HKEY__ HKEY__, *PHKEY__;

typedef struct HKEY__ *HKEY;

typedef union _union_1208 _union_1208, *P_union_1208;

union _union_1208 {
    HANDLE hIcon;
};

struct HINSTANCE__ {
    int unused;
};

struct HKEY__ {
    int unused;
};

struct _SHELLEXECUTEINFOW {
    DWORD cbSize;
    ULONG fMask;
    HWND hwnd;
    LPCWSTR lpVerb;
    LPCWSTR lpFile;
    LPCWSTR lpParameters;
    LPCWSTR lpDirectory;
    int nShow;
    HINSTANCE hInstApp;
    void *lpIDList;
    LPCWSTR lpClass;
    HKEY hkeyClass;
    DWORD dwHotKey;
    union _union_1208 u;
    HANDLE hProcess;
};

typedef struct _SHFILEINFOW _SHFILEINFOW, *P_SHFILEINFOW;

typedef struct HICON__ HICON__, *PHICON__;

typedef struct HICON__ *HICON;

struct _SHFILEINFOW {
    HICON hIcon;
    int iIcon;
    DWORD dwAttributes;
    WCHAR szDisplayName[260];
    WCHAR szTypeName[80];
};

struct HICON__ {
    int unused;
};

typedef struct _SINGLE_LIST_ENTRY _SINGLE_LIST_ENTRY, *P_SINGLE_LIST_ENTRY;

struct _SINGLE_LIST_ENTRY {
    struct _SINGLE_LIST_ENTRY *Next;
};

typedef union _SLIST_HEADER _SLIST_HEADER, *P_SLIST_HEADER;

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

typedef struct _SP_DEVICE_INTERFACE_DATA _SP_DEVICE_INTERFACE_DATA, *P_SP_DEVICE_INTERFACE_DATA;

struct _SP_DEVICE_INTERFACE_DATA {
    DWORD cbSize;
    GUID InterfaceClassGuid;
    DWORD Flags;
    ULONG_PTR Reserved;
};

typedef struct _SP_DEVICE_INTERFACE_DETAIL_DATA_W _SP_DEVICE_INTERFACE_DETAIL_DATA_W, *P_SP_DEVICE_INTERFACE_DETAIL_DATA_W;

struct _SP_DEVICE_INTERFACE_DETAIL_DATA_W {
    DWORD cbSize;
    WCHAR DevicePath[1];
};

typedef struct _SP_DEVINFO_DATA _SP_DEVINFO_DATA, *P_SP_DEVINFO_DATA;

struct _SP_DEVINFO_DATA {
    DWORD cbSize;
    GUID ClassGuid;
    DWORD DevInst;
    ULONG_PTR Reserved;
};

typedef struct _STARTUPINFOW _STARTUPINFOW, *P_STARTUPINFOW;

typedef BYTE *LPBYTE;

struct _STARTUPINFOW {
    DWORD cb;
    LPWSTR lpReserved;
    LPWSTR lpDesktop;
    LPWSTR lpTitle;
    DWORD dwX;
    DWORD dwY;
    DWORD dwXSize;
    DWORD dwYSize;
    DWORD dwXCountChars;
    DWORD dwYCountChars;
    DWORD dwFillAttribute;
    DWORD dwFlags;
    WORD wShowWindow;
    WORD cbReserved2;
    LPBYTE lpReserved2;
    HANDLE hStdInput;
    HANDLE hStdOutput;
    HANDLE hStdError;
};

typedef struct _STI_DEVICE_INFORMATIONW _STI_DEVICE_INFORMATIONW, *P_STI_DEVICE_INFORMATIONW;

struct _STI_DEVICE_INFORMATIONW { /* PlaceHolder Structure */
};

typedef struct _STRRET _STRRET, *P_STRRET;

typedef union _union_3888 _union_3888, *P_union_3888;

union _union_3888 {
    LPWSTR pOleStr;
    UINT uOffset;
    char cStr[260];
};

struct _STRRET {
    UINT uType;
    union _union_3888 u;
};

typedef struct _struct_22 _struct_22, *P_struct_22;

struct _struct_22 {
    DWORD LowPart;
    DWORD HighPart;
};

typedef struct _struct_23 _struct_23, *P_struct_23;

struct _struct_23 {
    DWORD LowPart;
    DWORD HighPart;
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

typedef struct _tagpropertykey _tagpropertykey, *P_tagpropertykey;

struct _tagpropertykey {
    GUID fmtid;
    DWORD pid;
};

typedef struct _TIME_ZONE_INFORMATION _TIME_ZONE_INFORMATION, *P_TIME_ZONE_INFORMATION;

typedef struct _SYSTEMTIME SYSTEMTIME;

struct _TIME_ZONE_INFORMATION {
    LONG Bias;
    WCHAR StandardName[32];
    SYSTEMTIME StandardDate;
    LONG StandardBias;
    WCHAR DaylightName[32];
    SYSTEMTIME DaylightDate;
    LONG DaylightBias;
};

typedef struct _TRIVERTEX _TRIVERTEX, *P_TRIVERTEX;

struct _TRIVERTEX { /* PlaceHolder Structure */
};

typedef struct _U_MENUorID _U_MENUorID, *P_U_MENUorID;

struct _U_MENUorID { /* PlaceHolder Structure */
};

typedef struct _U_RECT _U_RECT, *P_U_RECT;

struct _U_RECT { /* PlaceHolder Structure */
};

typedef union _ULARGE_INTEGER _ULARGE_INTEGER, *P_ULARGE_INTEGER;

struct _struct_22 {
    DWORD LowPart;
    DWORD HighPart;
};

struct _struct_23 {
    DWORD LowPart;
    DWORD HighPart;
};

union _ULARGE_INTEGER {
    struct _struct_22 s;
    struct _struct_23 u;
    ULONGLONG QuadPart;
};

typedef union _union_2260 _union_2260, *P_union_2260;

typedef struct HBITMAP__ HBITMAP__, *PHBITMAP__;

typedef struct HBITMAP__ *HBITMAP;

typedef void *HMETAFILEPICT;

typedef struct HENHMETAFILE__ HENHMETAFILE__, *PHENHMETAFILE__;

typedef struct HENHMETAFILE__ *HENHMETAFILE;

typedef HANDLE HGLOBAL;

typedef OLECHAR *LPOLESTR;

typedef struct IStream IStream, *PIStream;

typedef struct IStorage IStorage, *PIStorage;

typedef struct IStreamVtbl IStreamVtbl, *PIStreamVtbl;

typedef struct IStorageVtbl IStorageVtbl, *PIStorageVtbl;

union _union_2260 {
    HBITMAP hBitmap;
    HMETAFILEPICT hMetaFilePict;
    HENHMETAFILE hEnhMetaFile;
    HGLOBAL hGlobal;
    LPOLESTR lpszFileName;
    struct IStream *pstm;
    struct IStorage *pstg;
};

struct HBITMAP__ {
    int unused;
};

struct HENHMETAFILE__ {
    int unused;
};

struct IStream {
    struct IStreamVtbl *lpVtbl;
};

struct IStorage {
    struct IStorageVtbl *lpVtbl;
};

struct IStreamVtbl {
    HRESULT (*QueryInterface)(struct IStream *, IID *, void **);
    ULONG (*AddRef)(struct IStream *);
    ULONG (*Release)(struct IStream *);
    HRESULT (*Read)(struct IStream *, void *, ULONG, ULONG *);
    HRESULT (*Write)(struct IStream *, void *, ULONG, ULONG *);
    HRESULT (*Seek)(struct IStream *, LARGE_INTEGER, DWORD, ULARGE_INTEGER *);
    HRESULT (*SetSize)(struct IStream *, ULARGE_INTEGER);
    HRESULT (*CopyTo)(struct IStream *, struct IStream *, ULARGE_INTEGER, ULARGE_INTEGER *, ULARGE_INTEGER *);
    HRESULT (*Commit)(struct IStream *, DWORD);
    HRESULT (*Revert)(struct IStream *);
    HRESULT (*LockRegion)(struct IStream *, ULARGE_INTEGER, ULARGE_INTEGER, DWORD);
    HRESULT (*UnlockRegion)(struct IStream *, ULARGE_INTEGER, ULARGE_INTEGER, DWORD);
    HRESULT (*Stat)(struct IStream *, STATSTG *, DWORD);
    HRESULT (*Clone)(struct IStream *, struct IStream **);
};

struct IStorageVtbl {
    HRESULT (*QueryInterface)(struct IStorage *, IID *, void **);
    ULONG (*AddRef)(struct IStorage *);
    ULONG (*Release)(struct IStorage *);
    HRESULT (*CreateStream)(struct IStorage *, OLECHAR *, DWORD, DWORD, DWORD, struct IStream **);
    HRESULT (*OpenStream)(struct IStorage *, OLECHAR *, void *, DWORD, DWORD, struct IStream **);
    HRESULT (*CreateStorage)(struct IStorage *, OLECHAR *, DWORD, DWORD, DWORD, struct IStorage **);
    HRESULT (*OpenStorage)(struct IStorage *, OLECHAR *, struct IStorage *, DWORD, SNB, DWORD, struct IStorage **);
    HRESULT (*CopyTo)(struct IStorage *, DWORD, IID *, SNB, struct IStorage *);
    HRESULT (*MoveElementTo)(struct IStorage *, OLECHAR *, struct IStorage *, OLECHAR *, DWORD);
    HRESULT (*Commit)(struct IStorage *, DWORD);
    HRESULT (*Revert)(struct IStorage *);
    HRESULT (*EnumElements)(struct IStorage *, DWORD, void *, DWORD, struct IEnumSTATSTG **);
    HRESULT (*DestroyElement)(struct IStorage *, OLECHAR *);
    HRESULT (*RenameElement)(struct IStorage *, OLECHAR *, OLECHAR *);
    HRESULT (*SetElementTimes)(struct IStorage *, OLECHAR *, FILETIME *, FILETIME *, FILETIME *);
    HRESULT (*SetClass)(struct IStorage *, IID *);
    HRESULT (*SetStateBits)(struct IStorage *, DWORD, DWORD);
    HRESULT (*Stat)(struct IStorage *, STATSTG *, DWORD);
};

typedef union _union_2691 _union_2691, *P_union_2691;

typedef struct tagTYPEDESC tagTYPEDESC, *PtagTYPEDESC;

typedef struct tagARRAYDESC tagARRAYDESC, *PtagARRAYDESC;

typedef DWORD HREFTYPE;

typedef struct tagTYPEDESC TYPEDESC;

union _union_2691 {
    struct tagTYPEDESC *lptdesc;
    struct tagARRAYDESC *lpadesc;
    HREFTYPE hreftype;
};

struct tagARRAYDESC {
    TYPEDESC tdescElem;
    USHORT cDims;
    SAFEARRAYBOUND rgbounds[1];
};

struct tagTYPEDESC {
    union _union_2691 u;
    VARTYPE vt;
};

typedef union _union_2702 _union_2702, *P_union_2702;

typedef struct tagIDLDESC tagIDLDESC, *PtagIDLDESC;

typedef struct tagIDLDESC IDLDESC;

typedef struct tagPARAMDESC tagPARAMDESC, *PtagPARAMDESC;

typedef struct tagPARAMDESC PARAMDESC;

typedef struct tagPARAMDESCEX tagPARAMDESCEX, *PtagPARAMDESCEX;

typedef struct tagPARAMDESCEX *LPPARAMDESCEX;

typedef VARIANT VARIANTARG;

union _union_2702 {
    IDLDESC idldesc;
    PARAMDESC paramdesc;
};

struct tagIDLDESC {
    ULONG_PTR dwReserved;
    USHORT wIDLFlags;
};

struct tagPARAMDESC {
    LPPARAMDESCEX pparamdescex;
    USHORT wParamFlags;
};

struct tagPARAMDESCEX {
    ULONG cBytes;
    VARIANTARG varDefaultValue;
};

typedef union _union_2711 _union_2711, *P_union_2711;

union _union_2711 {
    ULONG oInst;
    VARIANT *lpvarValue;
};

typedef struct _WIN32_FIND_DATAW _WIN32_FIND_DATAW, *P_WIN32_FIND_DATAW;

typedef struct _FILETIME FILETIME;

struct _WIN32_FIND_DATAW {
    DWORD dwFileAttributes;
    FILETIME ftCreationTime;
    FILETIME ftLastAccessTime;
    FILETIME ftLastWriteTime;
    DWORD nFileSizeHigh;
    DWORD nFileSizeLow;
    DWORD dwReserved0;
    DWORD dwReserved1;
    WCHAR cFileName[260];
    WCHAR cAlternateFileName[14];
};

typedef DWORD ACCESS_MASK;

typedef struct AccessibleProxy<PicList::ListView> AccessibleProxy<PicList::ListView>, *PAccessibleProxy<PicList::ListView>;

struct AccessibleProxy<PicList::ListView> { /* PlaceHolder Structure */
};

typedef struct AccessibleProxy<UIControls::ButtonEx> AccessibleProxy<UIControls::ButtonEx>, *PAccessibleProxy<UIControls::ButtonEx>;

struct AccessibleProxy<UIControls::ButtonEx> { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
};

typedef struct _ACL ACL;

typedef struct AcquisitionEvent AcquisitionEvent, *PAcquisitionEvent;

struct AcquisitionEvent { /* PlaceHolder Structure */
};

typedef struct AcquisitionItem AcquisitionItem, *PAcquisitionItem;

struct AcquisitionItem { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct AcquisitionWizard AcquisitionWizard, *PAcquisitionWizard;

struct AcquisitionWizard { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
};

typedef struct AcquisitionWorker AcquisitionWorker, *PAcquisitionWorker;

struct AcquisitionWorker { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined1 pad_0x18[104];
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined1 pad_0x98[24];
    undefined8 field_0xb0;
    undefined8 field_0xb8;
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined1 pad_0xe0[88];
    undefined8 field_0x138;
    undefined1 pad_0x140[72];
    undefined8 field_0x188;
    undefined8 field_0x190;
    undefined8 field_0x198;
    undefined8 field_0x1a0;
    undefined8 field_0x1a8;
    undefined8 field_0x1b0;
    undefined8 field_0x1b8;
    undefined8 field_0x1c0;
    undefined8 field_0x1c8;
};

typedef struct ActivePlugin ActivePlugin, *PActivePlugin;

struct ActivePlugin { /* PlaceHolder Structure */
};

typedef struct AdviseImpl<DataStructs::IGroupedDataSetNotify> AdviseImpl<DataStructs::IGroupedDataSetNotify>, *PAdviseImpl<DataStructs::IGroupedDataSetNotify>;

struct AdviseImpl<DataStructs::IGroupedDataSetNotify> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct AdviseImpl<PicList::IListViewNotify> AdviseImpl<PicList::IListViewNotify>, *PAdviseImpl<PicList::IListViewNotify>;

struct AdviseImpl<PicList::IListViewNotify> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef union AffineMatrix AffineMatrix, *PAffineMatrix;

union AffineMatrix {
};

typedef struct ApplicationInformation ApplicationInformation, *PApplicationInformation;

struct ApplicationInformation { /* PlaceHolder Structure */
};

typedef struct AtlModuleRegisterWndClassInfoParamW AtlModuleRegisterWndClassInfoParamW, *PAtlModuleRegisterWndClassInfoParamW;

struct AtlModuleRegisterWndClassInfoParamW { /* PlaceHolder Structure */
};

typedef struct ATLSTRINGRESOURCEIMAGE ATLSTRINGRESOURCEIMAGE, *PATLSTRINGRESOURCEIMAGE;

struct ATLSTRINGRESOURCEIMAGE { /* PlaceHolder Structure */
};

typedef WORD ATOM;

typedef struct AutoChangeDCLayout AutoChangeDCLayout, *PAutoChangeDCLayout;

struct AutoChangeDCLayout { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct AutoChangeWindowLayout AutoChangeWindowLayout, *PAutoChangeWindowLayout;

struct AutoChangeWindowLayout { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct AutoComplete AutoComplete, *PAutoComplete;

struct AutoComplete { /* PlaceHolder Structure */
};

typedef struct AutoDestroyWindow AutoDestroyWindow, *PAutoDestroyWindow;

struct AutoDestroyWindow { /* PlaceHolder Structure */
};

typedef struct AutoGDIObject<HBITMAP__*,0,GdiUtil::DeleteObjectReleaser> AutoGDIObject<HBITMAP__*,0,GdiUtil::DeleteObjectReleaser>, *PAutoGDIObject<HBITMAP__*,0,GdiUtil::DeleteObjectReleaser>;

struct AutoGDIObject<HBITMAP__*,0,GdiUtil::DeleteObjectReleaser> { /* PlaceHolder Structure */
};

typedef struct AutoGDIObject<HBRUSH__*,0,GdiUtil::DeleteObjectReleaser> AutoGDIObject<HBRUSH__*,0,GdiUtil::DeleteObjectReleaser>, *PAutoGDIObject<HBRUSH__*,0,GdiUtil::DeleteObjectReleaser>;

struct AutoGDIObject<HBRUSH__*,0,GdiUtil::DeleteObjectReleaser> { /* PlaceHolder Structure */
};

typedef struct AutoGDIObject<HDC__*,0,GdiUtil::DeleteDCReleaser> AutoGDIObject<HDC__*,0,GdiUtil::DeleteDCReleaser>, *PAutoGDIObject<HDC__*,0,GdiUtil::DeleteDCReleaser>;

struct AutoGDIObject<HDC__*,0,GdiUtil::DeleteDCReleaser> { /* PlaceHolder Structure */
};

typedef struct AutoGDIObject<HICON__*,0,GdiUtil::DestroyIconReleaser> AutoGDIObject<HICON__*,0,GdiUtil::DestroyIconReleaser>, *PAutoGDIObject<HICON__*,0,GdiUtil::DestroyIconReleaser>;

struct AutoGDIObject<HICON__*,0,GdiUtil::DestroyIconReleaser> { /* PlaceHolder Structure */
};

typedef struct AutoGDIObject<HPALETTE__*,0,GdiUtil::DeleteObjectReleaser> AutoGDIObject<HPALETTE__*,0,GdiUtil::DeleteObjectReleaser>, *PAutoGDIObject<HPALETTE__*,0,GdiUtil::DeleteObjectReleaser>;

struct AutoGDIObject<HPALETTE__*,0,GdiUtil::DeleteObjectReleaser> { /* PlaceHolder Structure */
};

typedef struct AutoGDIObject<HPEN__*,0,GdiUtil::DeleteObjectReleaser> AutoGDIObject<HPEN__*,0,GdiUtil::DeleteObjectReleaser>, *PAutoGDIObject<HPEN__*,0,GdiUtil::DeleteObjectReleaser>;

struct AutoGDIObject<HPEN__*,0,GdiUtil::DeleteObjectReleaser> { /* PlaceHolder Structure */
};

typedef struct AutoplayThreadData AutoplayThreadData, *PAutoplayThreadData;

struct AutoplayThreadData { /* PlaceHolder Structure */
};

typedef struct AutoRegisterDeviceNotification AutoRegisterDeviceNotification, *PAutoRegisterDeviceNotification;

struct AutoRegisterDeviceNotification { /* PlaceHolder Structure */
};

typedef struct AutoRestoreDC AutoRestoreDC, *PAutoRestoreDC;

struct AutoRestoreDC { /* PlaceHolder Structure */
};

typedef struct AutoSelectObject AutoSelectObject, *PAutoSelectObject;

struct AutoSelectObject { /* PlaceHolder Structure */
};

typedef struct AutoWindowDC AutoWindowDC, *PAutoWindowDC;

struct AutoWindowDC { /* PlaceHolder Structure */
};

typedef struct BatchWrites BatchWrites, *PBatchWrites;

struct BatchWrites { /* PlaceHolder Structure */
};

typedef struct tagBIND_OPTS tagBIND_OPTS, *PtagBIND_OPTS;

typedef struct tagBIND_OPTS BIND_OPTS;

struct tagBIND_OPTS {
    DWORD cbStruct;
    DWORD grfFlags;
    DWORD grfMode;
    DWORD dwTickCountDeadline;
};

typedef union tagBINDPTR tagBINDPTR, *PtagBINDPTR;

typedef union tagBINDPTR BINDPTR;

typedef struct tagFUNCDESC tagFUNCDESC, *PtagFUNCDESC;

typedef struct tagFUNCDESC FUNCDESC;

typedef struct tagVARDESC tagVARDESC, *PtagVARDESC;

typedef struct tagVARDESC VARDESC;

typedef struct ITypeComp ITypeComp, *PITypeComp;

typedef LONG DISPID;

typedef DISPID MEMBERID;

typedef struct tagELEMDESC tagELEMDESC, *PtagELEMDESC;

typedef struct tagELEMDESC ELEMDESC;

typedef enum tagFUNCKIND {
    FUNC_VIRTUAL=0,
    FUNC_PUREVIRTUAL=1,
    FUNC_NONVIRTUAL=2,
    FUNC_STATIC=3,
    FUNC_DISPATCH=4
} tagFUNCKIND;

typedef enum tagFUNCKIND FUNCKIND;

typedef enum tagINVOKEKIND {
    INVOKE_FUNC=1,
    INVOKE_PROPERTYGET=2,
    INVOKE_PROPERTYPUT=4,
    INVOKE_PROPERTYPUTREF=8
} tagINVOKEKIND;

typedef enum tagINVOKEKIND INVOKEKIND;

typedef enum tagCALLCONV {
    CC_FASTCALL=0,
    CC_CDECL=1,
    CC_MSCPASCAL=2,
    CC_PASCAL=3,
    CC_MACPASCAL=4,
    CC_STDCALL=5,
    CC_FPFASTCALL=6,
    CC_SYSCALL=7,
    CC_MPWCDECL=8,
    CC_MPWPASCAL=9,
    CC_MAX=10
} tagCALLCONV;

typedef enum tagCALLCONV CALLCONV;

typedef enum tagVARKIND {
    VAR_PERINSTANCE=0,
    VAR_STATIC=1,
    VAR_CONST=2,
    VAR_DISPATCH=3
} tagVARKIND;

typedef enum tagVARKIND VARKIND;

typedef struct ITypeCompVtbl ITypeCompVtbl, *PITypeCompVtbl;

union tagBINDPTR {
    FUNCDESC *lpfuncdesc;
    VARDESC *lpvardesc;
    struct ITypeComp *lptcomp;
};

struct tagFUNCDESC {
    MEMBERID memid;
    SCODE *lprgscode;
    ELEMDESC *lprgelemdescParam;
    FUNCKIND funckind;
    INVOKEKIND invkind;
    CALLCONV callconv;
    SHORT cParams;
    SHORT cParamsOpt;
    SHORT oVft;
    SHORT cScodes;
    ELEMDESC elemdescFunc;
    WORD wFuncFlags;
};

union _union_2711 {
    ULONG oInst;
    VARIANT *lpvarValue;
};

struct ITypeComp {
    struct ITypeCompVtbl *lpVtbl;
};

union _union_2702 {
    IDLDESC idldesc;
    PARAMDESC paramdesc;
};

struct ITypeCompVtbl {
    HRESULT (*QueryInterface)(struct ITypeComp *, IID *, void **);
    ULONG (*AddRef)(struct ITypeComp *);
    ULONG (*Release)(struct ITypeComp *);
    HRESULT (*Bind)(struct ITypeComp *, LPOLESTR, ULONG, WORD, struct ITypeInfo **, DESCKIND *, BINDPTR *);
    HRESULT (*BindType)(struct ITypeComp *, LPOLESTR, ULONG, struct ITypeInfo **, struct ITypeComp **);
};

struct tagVARDESC {
    MEMBERID memid;
    LPOLESTR lpstrSchema;
    union _union_2711 u;
    ELEMDESC elemdescVar;
    WORD wVarFlags;
    VARKIND varkind;
};

struct tagELEMDESC {
    TYPEDESC tdesc;
    union _union_2702 u;
};

typedef struct Bitmap Bitmap, *PBitmap;

typedef struct Bitmap_vtbl Bitmap_vtbl, *PBitmap_vtbl;

struct Bitmap { /* PlaceHolder Structure */
    struct Bitmap_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct Bitmap_vtbl {
    void *_vector_deleting_destructor_;
    void *Clone;
};

typedef struct BitmapCache BitmapCache, *PBitmapCache;

struct BitmapCache { /* PlaceHolder Structure */
};

typedef struct BitmapData BitmapData, *PBitmapData;

struct BitmapData { /* PlaceHolder Structure */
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

typedef enum BorderType {
} BorderType;

typedef struct BroadcastWrapper BroadcastWrapper, *PBroadcastWrapper;

struct BroadcastWrapper { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct Brush Brush, *PBrush;

typedef struct Brush_vtbl Brush_vtbl, *PBrush_vtbl;

struct Brush { /* PlaceHolder Structure */
    struct Brush_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct Brush_vtbl {
    void *_scalar_deleting_destructor_;
    void *Clone;
};

typedef struct BufferedPainter BufferedPainter, *PBufferedPainter;

struct BufferedPainter { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct BufferedPainterBase BufferedPainterBase, *PBufferedPainterBase;

struct BufferedPainterBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

typedef struct BufferedPainterHelper<PhotoPickerEventThumbView> BufferedPainterHelper<PhotoPickerEventThumbView>, *PBufferedPainterHelper<PhotoPickerEventThumbView>;

struct BufferedPainterHelper<PhotoPickerEventThumbView> { /* PlaceHolder Structure */
};

typedef struct BufferedPainterHelper<PhotoPickerItemThumbView> BufferedPainterHelper<PhotoPickerItemThumbView>, *PBufferedPainterHelper<PhotoPickerItemThumbView>;

struct BufferedPainterHelper<PhotoPickerItemThumbView> { /* PlaceHolder Structure */
};

typedef struct BufferedPainterHelper<UIControls::ButtonEx> BufferedPainterHelper<UIControls::ButtonEx>, *PBufferedPainterHelper<UIControls::ButtonEx>;

struct BufferedPainterHelper<UIControls::ButtonEx> { /* PlaceHolder Structure */
};

typedef struct BufferedPainterHelper<UIControls::StaticTextEx> BufferedPainterHelper<UIControls::StaticTextEx>, *PBufferedPainterHelper<UIControls::StaticTextEx>;

struct BufferedPainterHelper<UIControls::StaticTextEx> { /* PlaceHolder Structure */
};

typedef struct BufferedPainterOnGlass BufferedPainterOnGlass, *PBufferedPainterOnGlass;

struct BufferedPainterOnGlass { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct ButtonEx ButtonEx, *PButtonEx;

struct ButtonEx { /* PlaceHolder Structure */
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
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined1 pad_0x98[40];
    undefined8 field_0xc0;
    undefined1 pad_0xc8[8];
    undefined8 field_0xd0;
    undefined1 pad_0xd8[96];
    undefined8 field_0x138;
    undefined1 pad_0x140[8];
    undefined8 field_0x148;
    undefined8 field_0x150;
    undefined8 field_0x158;
    undefined8 field_0x160;
    undefined8 field_0x168;
};

typedef struct CacheBitmapData CacheBitmapData, *PCacheBitmapData;

struct CacheBitmapData { /* PlaceHolder Structure */
};

typedef struct CachedBitmap CachedBitmap, *PCachedBitmap;

struct CachedBitmap { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CacheEntry CacheEntry, *PCacheEntry;

struct CacheEntry { /* PlaceHolder Structure */
};

typedef struct CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_> CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>, *PCAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_>;

struct CAtlArray<ATL::CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>,ATL::CComQIPtrElementTraits<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_> CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>, *PCAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>;

struct CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_> { /* PlaceHolder Structure */
};

typedef struct CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_> CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>, *PCAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_>;

struct CAtlArray<ATL::CComVariant,ATL::CElementTraits<ATL::CComVariant>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_> CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>, *PCAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>;

struct CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray<Base::PtrRef<DataStructs::IGroupedDataSetNotify>,ATL::CElementTraits<Base::PtrRef<DataStructs::IGroupedDataSetNotify>_>_> CAtlArray<Base::PtrRef<DataStructs::IGroupedDataSetNotify>,ATL::CElementTraits<Base::PtrRef<DataStructs::IGroupedDataSetNotify>_>_>, *PCAtlArray<Base::PtrRef<DataStructs::IGroupedDataSetNotify>,ATL::CElementTraits<Base::PtrRef<DataStructs::IGroupedDataSetNotify>_>_>;

struct CAtlArray<Base::PtrRef<DataStructs::IGroupedDataSetNotify>,ATL::CElementTraits<Base::PtrRef<DataStructs::IGroupedDataSetNotify>_>_> { /* PlaceHolder Structure */
};

typedef struct CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_> CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>, *PCAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>;

struct CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>, *PCAtlArray<Base::String,ATL::CElementTraits<Base::String>_>;

struct CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_> CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>, *PCAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_>;

struct CAtlArray<CPropVariantPropertyList::CPropVariantPropertyPair,ATL::CElementTraits<CPropVariantPropertyList::CPropVariantPropertyPair>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_> CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>, *PCAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_>;

struct CAtlArray<DataStructs::GroupedDataSet::GroupInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::GroupInfo>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_> CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>, *PCAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>;

struct CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_> CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>, *PCAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>;

struct CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>, *PCAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>;

struct CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_> CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>, *PCAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>;

struct CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_> { /* PlaceHolder Class Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>, *PCAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_>;

struct CAtlArray<EnumeratedCameraItem,ATL::CElementTraits<EnumeratedCameraItem>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray<int,ATL::CElementTraits<int>_> CAtlArray<int,ATL::CElementTraits<int>_>, *PCAtlArray<int,ATL::CElementTraits<int>_>;

struct CAtlArray<int,ATL::CElementTraits<int>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray<IPhotoAcquireItem*,ATL::CElementTraits<IPhotoAcquireItem*>_> CAtlArray<IPhotoAcquireItem*,ATL::CElementTraits<IPhotoAcquireItem*>_>, *PCAtlArray<IPhotoAcquireItem*,ATL::CElementTraits<IPhotoAcquireItem*>_>;

struct CAtlArray<IPhotoAcquireItem*,ATL::CElementTraits<IPhotoAcquireItem*>_> { /* PlaceHolder Structure */
};

typedef struct CAtlArray<IPhotoAcquireProgressCB*,ATL::CElementTraits<IPhotoAcquireProgressCB*>_> CAtlArray<IPhotoAcquireProgressCB*,ATL::CElementTraits<IPhotoAcquireProgressCB*>_>, *PCAtlArray<IPhotoAcquireProgressCB*,ATL::CElementTraits<IPhotoAcquireProgressCB*>_>;

struct CAtlArray<IPhotoAcquireProgressCB*,ATL::CElementTraits<IPhotoAcquireProgressCB*>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray<PhotoPickerList::ItemData,ATL::CElementTraits<PhotoPickerList::ItemData>_> CAtlArray<PhotoPickerList::ItemData,ATL::CElementTraits<PhotoPickerList::ItemData>_>, *PCAtlArray<PhotoPickerList::ItemData,ATL::CElementTraits<PhotoPickerList::ItemData>_>;

struct CAtlArray<PhotoPickerList::ItemData,ATL::CElementTraits<PhotoPickerList::ItemData>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_> CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>, *PCAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>;

struct CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray<TransferPlugin,ATL::CElementTraits<TransferPlugin>_> CAtlArray<TransferPlugin,ATL::CElementTraits<TransferPlugin>_>, *PCAtlArray<TransferPlugin,ATL::CElementTraits<TransferPlugin>_>;

struct CAtlArray<TransferPlugin,ATL::CElementTraits<TransferPlugin>_> { /* PlaceHolder Structure */
};

typedef struct CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_> CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>, *PCAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_>;

struct CAtlArray<TransferPluginList::ActivePlugin,ATL::CElementTraits<TransferPluginList::ActivePlugin>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_> CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_>, *PCAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_>;

struct CAtlArray<unsigned_long,ATL::CElementTraits<unsigned_long>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CAtlArray<unsigned_long,class_ATL::CElementTraits<unsigned_long>_> CAtlArray<unsigned_long,class_ATL::CElementTraits<unsigned_long>_>, *PCAtlArray<unsigned_long,class_ATL::CElementTraits<unsigned_long>_>;

struct CAtlArray<unsigned_long,class_ATL::CElementTraits<unsigned_long>_> { /* PlaceHolder Structure */
};

typedef struct CAtlArray<unsigned_short*,ATL::CElementTraits<unsigned_short*>_> CAtlArray<unsigned_short*,ATL::CElementTraits<unsigned_short*>_>, *PCAtlArray<unsigned_short*,ATL::CElementTraits<unsigned_short*>_>;

struct CAtlArray<unsigned_short*,ATL::CElementTraits<unsigned_short*>_> { /* PlaceHolder Structure */
};

typedef struct CAtlBaseModule CAtlBaseModule, *PCAtlBaseModule;

struct CAtlBaseModule { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
    undefined1 pad_0x20[16];
    undefined8 field_0x30;
};

typedef struct CAtlComModule CAtlComModule, *PCAtlComModule;

struct CAtlComModule { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_>, *PCAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_>;

struct CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>, *PCAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>;

struct CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CAtlList<Base::String,ATL::CElementTraits<Base::String>_> CAtlList<Base::String,ATL::CElementTraits<Base::String>_>, *PCAtlList<Base::String,ATL::CElementTraits<Base::String>_>;

struct CAtlList<Base::String,ATL::CElementTraits<Base::String>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CAtlList<class_Base::String,class_ATL::CElementTraits<class_Base::String>_> CAtlList<class_Base::String,class_ATL::CElementTraits<class_Base::String>_>, *PCAtlList<class_Base::String,class_ATL::CElementTraits<class_Base::String>_>;

struct CAtlList<class_Base::String,class_ATL::CElementTraits<class_Base::String>_> { /* PlaceHolder Structure */
};

typedef struct CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_> CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>, *PCAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>;

struct CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_> CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>, *PCAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>;

struct CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_> CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>, *PCAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>;

struct CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_> CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>, *PCAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>;

struct CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_> CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>, *PCAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>;

struct CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_> CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>, *PCAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>;

struct CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
};

typedef struct CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>, *PCAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>;

struct CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined8 field_0x20;
};

typedef struct CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_> CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>, *PCAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>;

struct CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_> CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>, *PCAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>;

struct CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_> CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>, *PCAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>;

struct CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_> CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>, *PCAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>;

struct CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
    undefined8 field_0x28;
};

typedef struct CAtlModule CAtlModule, *PCAtlModule;

struct CAtlModule { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
};

typedef struct CAtlModuleT<PhotoAcquireModule> CAtlModuleT<PhotoAcquireModule>, *PCAtlModuleT<PhotoAcquireModule>;

struct CAtlModuleT<PhotoAcquireModule> { /* PlaceHolder Structure */
};

typedef struct CAtlPlex CAtlPlex, *PCAtlPlex;

struct CAtlPlex { /* PlaceHolder Structure */
};

typedef struct CAtlSafeAllocBufferManager<ATL::CCRTAllocator> CAtlSafeAllocBufferManager<ATL::CCRTAllocator>, *PCAtlSafeAllocBufferManager<ATL::CCRTAllocator>;

struct CAtlSafeAllocBufferManager<ATL::CCRTAllocator> { /* PlaceHolder Structure */
};

typedef struct CAtlStringMgr CAtlStringMgr, *PCAtlStringMgr;

typedef struct CAtlStringMgr_vtbl CAtlStringMgr_vtbl, *PCAtlStringMgr_vtbl;

struct CAtlStringMgr { /* PlaceHolder Structure */
    struct CAtlStringMgr_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct CAtlStringMgr_vtbl {
    void *Allocate;
    void *Free;
    void *Reallocate;
    void *GetNilString;
    void *Clone;
    void *_vector_deleting_destructor_;
};

typedef struct CAtlWinModule CAtlWinModule, *PCAtlWinModule;

struct CAtlWinModule { /* PlaceHolder Structure */
};

typedef struct CAutoVectorPtr<int> CAutoVectorPtr<int>, *PCAutoVectorPtr<int>;

struct CAutoVectorPtr<int> { /* PlaceHolder Structure */
};

typedef struct CAutoVectorPtr<unsigned_short> CAutoVectorPtr<unsigned_short>, *PCAutoVectorPtr<unsigned_short>;

struct CAutoVectorPtr<unsigned_short> { /* PlaceHolder Structure */
};

typedef struct CBitmapForBilinearFilter CBitmapForBilinearFilter, *PCBitmapForBilinearFilter;

struct CBitmapForBilinearFilter { /* PlaceHolder Structure */
};

typedef struct CBitmapT<1> CBitmapT<1>, *PCBitmapT<1>;

struct CBitmapT<1> { /* PlaceHolder Structure */
};

typedef struct CButtonT<ATL::CWindow> CButtonT<ATL::CWindow>, *PCButtonT<ATL::CWindow>;

struct CButtonT<ATL::CWindow> { /* PlaceHolder Structure */
};

typedef struct CClientDC CClientDC, *PCClientDC;

struct CClientDC { /* PlaceHolder Structure */
};

typedef struct CCoInit CCoInit, *PCCoInit;

struct CCoInit { /* PlaceHolder Structure */
};

typedef struct CComBSTR CComBSTR, *PCComBSTR;

struct CComBSTR { /* PlaceHolder Structure */
};

typedef struct CComCriticalSection CComCriticalSection, *PCComCriticalSection;

struct CComCriticalSection { /* PlaceHolder Structure */
};

typedef struct CComCritSecLock<ATL::CComCriticalSection> CComCritSecLock<ATL::CComCriticalSection>, *PCComCritSecLock<ATL::CComCriticalSection>;

struct CComCritSecLock<ATL::CComCriticalSection> { /* PlaceHolder Structure */
};

typedef struct CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel> CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>, *PCComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>;

struct CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel> { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
    undefined1 pad_0x20[24];
    undefined8 field_0x38;
};

typedef enum CComEnumFlags {
} CComEnumFlags;

typedef struct CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>_> CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>_>, *PCComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>_>;

struct CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_> CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>, *PCComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>;

struct CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CComObject<AcquisitionWizard> CComObject<AcquisitionWizard>, *PCComObject<AcquisitionWizard>;

struct CComObject<AcquisitionWizard> { /* PlaceHolder Structure */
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

typedef struct CComObject<AcquisitionWorker> CComObject<AcquisitionWorker>, *PCComObject<AcquisitionWorker>;

struct CComObject<AcquisitionWorker> { /* PlaceHolder Structure */
    undefined1 pad_0x0[128];
    undefined8 field_0x80;
    undefined8 field_0x88;
};

typedef struct CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_> CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>, *PCComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>;

typedef struct CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>_vtbl CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>_vtbl, *PCComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>_vtbl;

struct CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_> { /* PlaceHolder Structure */
    struct CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

struct CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *Next;
    void *Skip;
    void *Reset;
    void *Clone;
    void *_vector_deleting_destructor_;
};

typedef struct CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_> CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>, *PCComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>;

typedef struct CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>_vtbl CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>_vtbl, *PCComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>_vtbl;

struct CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_> { /* PlaceHolder Structure */
    struct CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[24];
    undefined8 field_0x38;
};

struct CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *Next;
    void *Skip;
    void *Reset;
    void *Clone;
    void *_scalar_deleting_destructor_;
};

typedef struct CComObject<class_AcquisitionWizard> CComObject<class_AcquisitionWizard>, *PCComObject<class_AcquisitionWizard>;

struct CComObject<class_AcquisitionWizard> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_AcquisitionWorker> CComObject<class_AcquisitionWorker>, *PCComObject<class_AcquisitionWorker>;

struct CComObject<class_AcquisitionWorker> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_ATL::CComEnum<struct_IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,class_ATL::_Copy<unsigned_short*>,class_ATL::CComSingleThreadModel>_> CComObject<class_ATL::CComEnum<struct_IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,class_ATL::_Copy<unsigned_short*>,class_ATL::CComSingleThreadModel>_>, *PCComObject<class_ATL::CComEnum<struct_IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,class_ATL::_Copy<unsigned_short*>,class_ATL::CComSingleThreadModel>_>;

struct CComObject<class_ATL::CComEnum<struct_IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,class_ATL::_Copy<unsigned_short*>,class_ATL::CComSingleThreadModel>_> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_ATL::CComEnum<struct_IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,struct_tagVARIANT,class_ATL::_Copy<struct_tagVARIANT>,class_ATL::CComMultiThreadModel>_> CComObject<class_ATL::CComEnum<struct_IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,struct_tagVARIANT,class_ATL::_Copy<struct_tagVARIANT>,class_ATL::CComMultiThreadModel>_>, *PCComObject<class_ATL::CComEnum<struct_IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,struct_tagVARIANT,class_ATL::_Copy<struct_tagVARIANT>,class_ATL::CComMultiThreadModel>_>;

struct CComObject<class_ATL::CComEnum<struct_IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,struct_tagVARIANT,class_ATL::_Copy<struct_tagVARIANT>,class_ATL::CComMultiThreadModel>_> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_DefaultPhotoAcquireProgressCB> CComObject<class_DefaultPhotoAcquireProgressCB>, *PCComObject<class_DefaultPhotoAcquireProgressCB>;

struct CComObject<class_DefaultPhotoAcquireProgressCB> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_IntermediateProgressCB> CComObject<class_IntermediateProgressCB>, *PCComObject<class_IntermediateProgressCB>;

struct CComObject<class_IntermediateProgressCB> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_InvalidCharactersReplacementList> CComObject<class_InvalidCharactersReplacementList>, *PCComObject<class_InvalidCharactersReplacementList>;

struct CComObject<class_InvalidCharactersReplacementList> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_LabelEnumString> CComObject<class_LabelEnumString>, *PCComObject<class_LabelEnumString>;

struct CComObject<class_LabelEnumString> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_PathnameFromTemplate> CComObject<class_PathnameFromTemplate>, *PCComObject<class_PathnameFromTemplate>;

struct CComObject<class_PathnameFromTemplate> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_PhotoAcquireInternal> CComObject<class_PhotoAcquireInternal>, *PCComObject<class_PhotoAcquireInternal>;

struct CComObject<class_PhotoAcquireInternal> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_PhotoAcquireSettings> CComObject<class_PhotoAcquireSettings>, *PCComObject<class_PhotoAcquireSettings>;

struct CComObject<class_PhotoAcquireSettings> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_PhotoPickerDialog> CComObject<class_PhotoPickerDialog>, *PCComObject<class_PhotoPickerDialog>;

struct CComObject<class_PhotoPickerDialog> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_ShellAttachmentItem> CComObject<class_ShellAttachmentItem>, *PCComObject<class_ShellAttachmentItem>;

struct CComObject<class_ShellAttachmentItem> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_ShellPhotoAcquireItem> CComObject<class_ShellPhotoAcquireItem>, *PCComObject<class_ShellPhotoAcquireItem>;

struct CComObject<class_ShellPhotoAcquireItem> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_ShellPhotoAcquireSource> CComObject<class_ShellPhotoAcquireSource>, *PCComObject<class_ShellPhotoAcquireSource>;

struct CComObject<class_ShellPhotoAcquireSource> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_PicList::ListView>_> CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_PicList::ListView>_>, *PCComObject<class_UIBase::AccPrivate::AccessibleProxy<class_PicList::ListView>_>;

struct CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_PicList::ListView>_> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_UIControls::ButtonEx>_> CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_UIControls::ButtonEx>_>, *PCComObject<class_UIBase::AccPrivate::AccessibleProxy<class_UIControls::ButtonEx>_>;

struct CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_UIControls::ButtonEx>_> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_UserInputString> CComObject<class_UserInputString>, *PCComObject<class_UserInputString>;

struct CComObject<class_UserInputString> { /* PlaceHolder Structure */
};

typedef struct CComObject<class_WpdAttachmentItem> CComObject<class_WpdAttachmentItem>, *PCComObject<class_WpdAttachmentItem>;

struct CComObject<class_WpdAttachmentItem> { /* PlaceHolder Structure */
};

typedef struct CComObject<DefaultPhotoAcquireProgressCB> CComObject<DefaultPhotoAcquireProgressCB>, *PCComObject<DefaultPhotoAcquireProgressCB>;

struct CComObject<DefaultPhotoAcquireProgressCB> { /* PlaceHolder Structure */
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
};

typedef struct CComObject<IntermediateProgressCB> CComObject<IntermediateProgressCB>, *PCComObject<IntermediateProgressCB>;

struct CComObject<IntermediateProgressCB> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CComObject<InvalidCharactersReplacementList> CComObject<InvalidCharactersReplacementList>, *PCComObject<InvalidCharactersReplacementList>;

typedef struct CComObject<InvalidCharactersReplacementList>_vtbl CComObject<InvalidCharactersReplacementList>_vtbl, *PCComObject<InvalidCharactersReplacementList>_vtbl;

struct CComObject<InvalidCharactersReplacementList> { /* PlaceHolder Structure */
    struct CComObject<InvalidCharactersReplacementList>_vtbl *vftable;
};

struct CComObject<InvalidCharactersReplacementList>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *IsCharacterInSet;
    void *GetCharacterReplacement;
    void *ReplaceCharactersInString;
    void *_vector_deleting_destructor_;
};

typedef struct CComObject<LabelEnumString> CComObject<LabelEnumString>, *PCComObject<LabelEnumString>;

typedef struct CComObject<LabelEnumString>_vtbl CComObject<LabelEnumString>_vtbl, *PCComObject<LabelEnumString>_vtbl;

struct CComObject<LabelEnumString> { /* PlaceHolder Structure */
    struct CComObject<LabelEnumString>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
    undefined8 field_0x28;
};

struct CComObject<LabelEnumString>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *Next;
    void *Skip;
    void *Reset;
    void *Clone;
    void *_vector_deleting_destructor_;
    void *PopulateList;
};

typedef struct CComObject<PathnameFromTemplate> CComObject<PathnameFromTemplate>, *PCComObject<PathnameFromTemplate>;

typedef struct CComObject<PathnameFromTemplate>_vtbl CComObject<PathnameFromTemplate>_vtbl, *PCComObject<PathnameFromTemplate>_vtbl;

struct CComObject<PathnameFromTemplate> { /* PlaceHolder Structure */
    struct CComObject<PathnameFromTemplate>_vtbl *vftable;
};

struct CComObject<PathnameFromTemplate>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *CompileTemplate;
    void *CreateUniqueFile;
    void *SetSequenceFlags;
    void *GetSequenceFlags;
    void *_vector_deleting_destructor_;
};

typedef struct CComObject<PhotoAcquire> CComObject<PhotoAcquire>, *PCComObject<PhotoAcquire>;

typedef struct CComObject<PhotoAcquire>_vtbl CComObject<PhotoAcquire>_vtbl, *PCComObject<PhotoAcquire>_vtbl;

struct CComObject<PhotoAcquire> { /* PlaceHolder Structure */
    struct CComObject<PhotoAcquire>_vtbl *vftable;
};

struct CComObject<PhotoAcquire>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *CreatePhotoSource;
    void *Acquire;
    void *EnumResults;
    void *_scalar_deleting_destructor_;
};

typedef struct CComObject<PhotoAcquireAutoPlayDropTarget> CComObject<PhotoAcquireAutoPlayDropTarget>, *PCComObject<PhotoAcquireAutoPlayDropTarget>;

typedef struct CComObject<PhotoAcquireAutoPlayDropTarget>_vtbl CComObject<PhotoAcquireAutoPlayDropTarget>_vtbl, *PCComObject<PhotoAcquireAutoPlayDropTarget>_vtbl;

struct CComObject<PhotoAcquireAutoPlayDropTarget> { /* PlaceHolder Structure */
    struct CComObject<PhotoAcquireAutoPlayDropTarget>_vtbl *vftable;
};

struct CComObject<PhotoAcquireAutoPlayDropTarget>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *DragEnter;
    void *DragOver;
    void *Accessible_GetChildState;
    void *Drop;
    void *_vector_deleting_destructor_;
};

typedef struct CComObject<PhotoAcquireDeviceSelectionDialog> CComObject<PhotoAcquireDeviceSelectionDialog>, *PCComObject<PhotoAcquireDeviceSelectionDialog>;

typedef struct CComObject<PhotoAcquireDeviceSelectionDialog>_vtbl CComObject<PhotoAcquireDeviceSelectionDialog>_vtbl, *PCComObject<PhotoAcquireDeviceSelectionDialog>_vtbl;

struct CComObject<PhotoAcquireDeviceSelectionDialog> { /* PlaceHolder Structure */
    struct CComObject<PhotoAcquireDeviceSelectionDialog>_vtbl *vftable;
};

struct CComObject<PhotoAcquireDeviceSelectionDialog>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *SetTitle;
    void *SetSubmitButtonText;
    void *DoModal;
    void *_scalar_deleting_destructor_;
};

typedef struct CComObject<PhotoAcquireInternal> CComObject<PhotoAcquireInternal>, *PCComObject<PhotoAcquireInternal>;

struct CComObject<PhotoAcquireInternal> { /* PlaceHolder Structure */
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
};

typedef struct CComObject<PhotoAcquireOptionsDialog> CComObject<PhotoAcquireOptionsDialog>, *PCComObject<PhotoAcquireOptionsDialog>;

struct CComObject<PhotoAcquireOptionsDialog> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[32];
    undefined8 field_0x30;
    undefined1 pad_0x38[24];
    undefined8 field_0x50;
};

typedef struct CComObject<PhotoAcquireSettings> CComObject<PhotoAcquireSettings>, *PCComObject<PhotoAcquireSettings>;

struct CComObject<PhotoAcquireSettings> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[1128];
    undefined8 field_0x478;
    undefined8 field_0x480;
};

typedef struct CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>, *PCComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>;

struct CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CComObject<PhotoPickerDialog> CComObject<PhotoPickerDialog>, *PCComObject<PhotoPickerDialog>;

struct CComObject<PhotoPickerDialog> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[32];
    undefined8 field_0x38;
};

typedef struct CComObject<PhotoProgressDialog> CComObject<PhotoProgressDialog>, *PCComObject<PhotoProgressDialog>;

struct CComObject<PhotoProgressDialog> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CComObject<ShellAttachmentItem> CComObject<ShellAttachmentItem>, *PCComObject<ShellAttachmentItem>;

typedef struct CComObject<ShellAttachmentItem>_vtbl CComObject<ShellAttachmentItem>_vtbl, *PCComObject<ShellAttachmentItem>_vtbl;

struct CComObject<ShellAttachmentItem> { /* PlaceHolder Structure */
    struct CComObject<ShellAttachmentItem>_vtbl *vftable;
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

struct CComObject<ShellAttachmentItem>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetItemName;
    void *GetThumbnail;
    void *GetProperty;
    void *SetProperty;
    void *GetStream;
    void *CanDelete;
    void *Delete;
    void *GetSubItemCount;
    void *GetSubItemAt;
    void *_scalar_deleting_destructor_;
};

typedef struct CComObject<ShellPhotoAcquireItem> CComObject<ShellPhotoAcquireItem>, *PCComObject<ShellPhotoAcquireItem>;

struct CComObject<ShellPhotoAcquireItem> { /* PlaceHolder Structure */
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

typedef struct CComObject<ShellPhotoAcquireSource> CComObject<ShellPhotoAcquireSource>, *PCComObject<ShellPhotoAcquireSource>;

struct CComObject<ShellPhotoAcquireSource> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_> CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_>, *PCComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_>;

struct CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[24];
    undefined8 field_0x28;
    undefined8 field_0x30;
};

typedef struct CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_> CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>, *PCComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>;

struct CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct CComObject<UserInputString> CComObject<UserInputString>, *PCComObject<UserInputString>;

typedef struct CComObject<UserInputString>_vtbl CComObject<UserInputString>_vtbl, *PCComObject<UserInputString>_vtbl;

struct CComObject<UserInputString> { /* PlaceHolder Structure */
    struct CComObject<UserInputString>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[24];
    undefined8 field_0x40;
};

struct CComObject<UserInputString>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetSubmitButtonText;
    void *GetPrompt;
    void *GetStringId;
    void *GetStringType;
    void *GetTooltipText;
    void *GetWindowHandle;
    void *GetDefault;
    void *GetMruCount;
    void *GetMruEntryAt;
    void *GetImage;
    void *_scalar_deleting_destructor_;
};

typedef struct CComObject<WpdAttachmentItem> CComObject<WpdAttachmentItem>, *PCComObject<WpdAttachmentItem>;

typedef struct CComObject<WpdAttachmentItem>_vtbl CComObject<WpdAttachmentItem>_vtbl, *PCComObject<WpdAttachmentItem>_vtbl;

struct CComObject<WpdAttachmentItem> { /* PlaceHolder Structure */
    struct CComObject<WpdAttachmentItem>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
    undefined8 field_0x30;
};

struct CComObject<WpdAttachmentItem>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetItemName;
    void *GetThumbnail;
    void *GetProperty;
    void *SetProperty;
    void *GetStream;
    void *GetSubItemCount;
    void *Revert;
    void *GetSubItemCount_0x28;
    void *GetSubItemAt;
    void *_vector_deleting_destructor_;
};

typedef struct CComObjectCached<ATL::CComClassFactory> CComObjectCached<ATL::CComClassFactory>, *PCComObjectCached<ATL::CComClassFactory>;

typedef struct CComObjectCached<ATL::CComClassFactory>_vtbl CComObjectCached<ATL::CComClassFactory>_vtbl, *PCComObjectCached<ATL::CComClassFactory>_vtbl;

struct CComObjectCached<ATL::CComClassFactory> { /* PlaceHolder Structure */
    struct CComObjectCached<ATL::CComClassFactory>_vtbl *vftable;
};

struct CComObjectCached<ATL::CComClassFactory>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *CreateInstance;
    void *LockServer;
};

typedef struct CComObjectRootEx<ATL::CComMultiThreadModel> CComObjectRootEx<ATL::CComMultiThreadModel>, *PCComObjectRootEx<ATL::CComMultiThreadModel>;

struct CComObjectRootEx<ATL::CComMultiThreadModel> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IAccessible> CComPtr<IAccessible>, *PCComPtr<IAccessible>;

struct CComPtr<IAccessible> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IAutoCompleteDropDown> CComPtr<IAutoCompleteDropDown>, *PCComPtr<IAutoCompleteDropDown>;

struct CComPtr<IAutoCompleteDropDown> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IAutoListDescription> CComPtr<IAutoListDescription>, *PCComPtr<IAutoListDescription>;

struct CComPtr<IAutoListDescription> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IBaseFilter> CComPtr<IBaseFilter>, *PCComPtr<IBaseFilter>;

struct CComPtr<IBaseFilter> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IBindCtx> CComPtr<IBindCtx>, *PCComPtr<IBindCtx>;

struct CComPtr<IBindCtx> { /* PlaceHolder Structure */
};

typedef struct CComPtr<ICharacterReplacement> CComPtr<ICharacterReplacement>, *PCComPtr<ICharacterReplacement>;

struct CComPtr<ICharacterReplacement> { /* PlaceHolder Structure */
};

typedef struct CComPtr<ICreateDevEnum> CComPtr<ICreateDevEnum>, *PCComPtr<ICreateDevEnum>;

struct CComPtr<ICreateDevEnum> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IDestinationStreamFactory> CComPtr<IDestinationStreamFactory>, *PCComPtr<IDestinationStreamFactory>;

struct CComPtr<IDestinationStreamFactory> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IDispatch> CComPtr<IDispatch>, *PCComPtr<IDispatch>;

struct CComPtr<IDispatch> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IEnumMediaTypes> CComPtr<IEnumMediaTypes>, *PCComPtr<IEnumMediaTypes>;

struct CComPtr<IEnumMediaTypes> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IEnumMoniker> CComPtr<IEnumMoniker>, *PCComPtr<IEnumMoniker>;

struct CComPtr<IEnumMoniker> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IEnumPins> CComPtr<IEnumPins>, *PCComPtr<IEnumPins>;

struct CComPtr<IEnumPins> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IEnumWIA_DEV_INFO> CComPtr<IEnumWIA_DEV_INFO>, *PCComPtr<IEnumWIA_DEV_INFO>;

struct CComPtr<IEnumWIA_DEV_INFO> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IExtractIconW> CComPtr<IExtractIconW>, *PCComPtr<IExtractIconW>;

struct CComPtr<IExtractIconW> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IFolderView2> CComPtr<IFolderView2>, *PCComPtr<IFolderView2>;

struct CComPtr<IFolderView2> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IKindDescriptionFactory> CComPtr<IKindDescriptionFactory>, *PCComPtr<IKindDescriptionFactory>;

struct CComPtr<IKindDescriptionFactory> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IMoniker> CComPtr<IMoniker>, *PCComPtr<IMoniker>;

struct CComPtr<IMoniker> { /* PlaceHolder Structure */
};

typedef struct CComPtr<INamespaceWalk> CComPtr<INamespaceWalk>, *PCComPtr<INamespaceWalk>;

struct CComPtr<INamespaceWalk> { /* PlaceHolder Structure */
};

typedef struct CComPtr<INamespaceWalkCB> CComPtr<INamespaceWalkCB>, *PCComPtr<INamespaceWalkCB>;

struct CComPtr<INamespaceWalkCB> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPathnameFromTemplate> CComPtr<IPathnameFromTemplate>, *PCComPtr<IPathnameFromTemplate>;

struct CComPtr<IPathnameFromTemplate> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPhotoAcquire> CComPtr<IPhotoAcquire>, *PCComPtr<IPhotoAcquire>;

struct CComPtr<IPhotoAcquire> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPhotoAcquireDeviceSelectionDialog> CComPtr<IPhotoAcquireDeviceSelectionDialog>, *PCComPtr<IPhotoAcquireDeviceSelectionDialog>;

struct CComPtr<IPhotoAcquireDeviceSelectionDialog> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPhotoAcquireFlagsEx> CComPtr<IPhotoAcquireFlagsEx>, *PCComPtr<IPhotoAcquireFlagsEx>;

struct CComPtr<IPhotoAcquireFlagsEx> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPhotoAcquireItem> CComPtr<IPhotoAcquireItem>, *PCComPtr<IPhotoAcquireItem>;

struct CComPtr<IPhotoAcquireItem> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPhotoAcquireOptionsDeviceType> CComPtr<IPhotoAcquireOptionsDeviceType>, *PCComPtr<IPhotoAcquireOptionsDeviceType>;

struct CComPtr<IPhotoAcquireOptionsDeviceType> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPhotoAcquireOptionsDialog> CComPtr<IPhotoAcquireOptionsDialog>, *PCComPtr<IPhotoAcquireOptionsDialog>;

struct CComPtr<IPhotoAcquireOptionsDialog> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPhotoAcquirePlugin> CComPtr<IPhotoAcquirePlugin>, *PCComPtr<IPhotoAcquirePlugin>;

struct CComPtr<IPhotoAcquirePlugin> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPhotoAcquirePrecache> CComPtr<IPhotoAcquirePrecache>, *PCComPtr<IPhotoAcquirePrecache>;

struct CComPtr<IPhotoAcquirePrecache> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPhotoAcquireSettings2> CComPtr<IPhotoAcquireSettings2>, *PCComPtr<IPhotoAcquireSettings2>;

struct CComPtr<IPhotoAcquireSettings2> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPhotoAcquireSettings> CComPtr<IPhotoAcquireSettings>, *PCComPtr<IPhotoAcquireSettings>;

struct CComPtr<IPhotoAcquireSettings> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPhotoAcquireSettingsEx> CComPtr<IPhotoAcquireSettingsEx>, *PCComPtr<IPhotoAcquireSettingsEx>;

struct CComPtr<IPhotoAcquireSettingsEx> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPhotoAcquireSource2> CComPtr<IPhotoAcquireSource2>, *PCComPtr<IPhotoAcquireSource2>;

struct CComPtr<IPhotoAcquireSource2> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPhotoAcquireSource> CComPtr<IPhotoAcquireSource>, *PCComPtr<IPhotoAcquireSource>;

struct CComPtr<IPhotoAcquireSource> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPhotoAcquisitionWizard> CComPtr<IPhotoAcquisitionWizard>, *PCComPtr<IPhotoAcquisitionWizard>;

struct CComPtr<IPhotoAcquisitionWizard> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPhotoEnumProgressCB> CComPtr<IPhotoEnumProgressCB>, *PCComPtr<IPhotoEnumProgressCB>;

struct CComPtr<IPhotoEnumProgressCB> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPhotoPickerClientEventCallback> CComPtr<IPhotoPickerClientEventCallback>, *PCComPtr<IPhotoPickerClientEventCallback>;

struct CComPtr<IPhotoPickerClientEventCallback> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPhotoPickerClientSelectionCallback> CComPtr<IPhotoPickerClientSelectionCallback>, *PCComPtr<IPhotoPickerClientSelectionCallback>;

struct CComPtr<IPhotoPickerClientSelectionCallback> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPhotoPickerDialog> CComPtr<IPhotoPickerDialog>, *PCComPtr<IPhotoPickerDialog>;

struct CComPtr<IPhotoPickerDialog> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPhotoProgressDialogCancelCB> CComPtr<IPhotoProgressDialogCancelCB>, *PCComPtr<IPhotoProgressDialogCancelCB>;

struct CComPtr<IPhotoProgressDialogCancelCB> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPin> CComPtr<IPin>, *PCComPtr<IPin>;

struct CComPtr<IPin> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPortableDevice> CComPtr<IPortableDevice>, *PCComPtr<IPortableDevice>;

struct CComPtr<IPortableDevice> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPortableDeviceCapabilities> CComPtr<IPortableDeviceCapabilities>, *PCComPtr<IPortableDeviceCapabilities>;

struct CComPtr<IPortableDeviceCapabilities> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPortableDeviceContent> CComPtr<IPortableDeviceContent>, *PCComPtr<IPortableDeviceContent>;

struct CComPtr<IPortableDeviceContent> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPortableDeviceKeyCollection> CComPtr<IPortableDeviceKeyCollection>, *PCComPtr<IPortableDeviceKeyCollection>;

struct CComPtr<IPortableDeviceKeyCollection> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPortableDeviceManager> CComPtr<IPortableDeviceManager>, *PCComPtr<IPortableDeviceManager>;

struct CComPtr<IPortableDeviceManager> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPortableDeviceProperties> CComPtr<IPortableDeviceProperties>, *PCComPtr<IPortableDeviceProperties>;

struct CComPtr<IPortableDeviceProperties> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPortableDevicePropVariantCollection> CComPtr<IPortableDevicePropVariantCollection>, *PCComPtr<IPortableDevicePropVariantCollection>;

struct CComPtr<IPortableDevicePropVariantCollection> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPortableDeviceResources> CComPtr<IPortableDeviceResources>, *PCComPtr<IPortableDeviceResources>;

struct CComPtr<IPortableDeviceResources> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPortableDeviceValues> CComPtr<IPortableDeviceValues>, *PCComPtr<IPortableDeviceValues>;

struct CComPtr<IPortableDeviceValues> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPropertyBag2> CComPtr<IPropertyBag2>, *PCComPtr<IPropertyBag2>;

struct CComPtr<IPropertyBag2> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPropertyBag> CComPtr<IPropertyBag>, *PCComPtr<IPropertyBag>;

struct CComPtr<IPropertyBag> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IPropertyStore> CComPtr<IPropertyStore>, *PCComPtr<IPropertyStore>;

struct CComPtr<IPropertyStore> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IScanProfileUI> CComPtr<IScanProfileUI>, *PCComPtr<IScanProfileUI>;

struct CComPtr<IScanProfileUI> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IScopeFactory> CComPtr<IScopeFactory>, *PCComPtr<IScopeFactory>;

struct CComPtr<IScopeFactory> { /* PlaceHolder Structure */
};

typedef struct CComPtr<ISearchIDListFactory> CComPtr<ISearchIDListFactory>, *PCComPtr<ISearchIDListFactory>;

struct CComPtr<ISearchIDListFactory> { /* PlaceHolder Structure */
};

typedef struct CComPtr<ISharedBitmap> CComPtr<ISharedBitmap>, *PCComPtr<ISharedBitmap>;

struct CComPtr<ISharedBitmap> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IShellBrowser> CComPtr<IShellBrowser>, *PCComPtr<IShellBrowser>;

struct CComPtr<IShellBrowser> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IShellFolder2> CComPtr<IShellFolder2>, *PCComPtr<IShellFolder2>;

struct CComPtr<IShellFolder2> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IShellFolder> CComPtr<IShellFolder>, *PCComPtr<IShellFolder>;

struct CComPtr<IShellFolder> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IShellItem2> CComPtr<IShellItem2>, *PCComPtr<IShellItem2>;

struct CComPtr<IShellItem2> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IShellItem> CComPtr<IShellItem>, *PCComPtr<IShellItem>;

struct CComPtr<IShellItem> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IShellView> CComPtr<IShellView>, *PCComPtr<IShellView>;

struct CComPtr<IShellView> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IStillImageW> CComPtr<IStillImageW>, *PCComPtr<IStillImageW>;

struct CComPtr<IStillImageW> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IStream> CComPtr<IStream>, *PCComPtr<IStream>;

struct CComPtr<IStream> { /* PlaceHolder Structure */
};

typedef struct CComPtr<ITypeInfo2> CComPtr<ITypeInfo2>, *PCComPtr<ITypeInfo2>;

struct CComPtr<ITypeInfo2> { /* PlaceHolder Structure */
};

typedef struct CComPtr<ITypeInfo> CComPtr<ITypeInfo>, *PCComPtr<ITypeInfo>;

struct CComPtr<ITypeInfo> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IUnknown> CComPtr<IUnknown>, *PCComPtr<IUnknown>;

struct CComPtr<IUnknown> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IUserInputString> CComPtr<IUserInputString>, *PCComPtr<IUserInputString>;

struct CComPtr<IUserInputString> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IVisibleInDescription> CComPtr<IVisibleInDescription>, *PCComPtr<IVisibleInDescription>;

struct CComPtr<IVisibleInDescription> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWebBrowser2> CComPtr<IWebBrowser2>, *PCComPtr<IWebBrowser2>;

struct CComPtr<IWebBrowser2> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWiaDevMgr2> CComPtr<IWiaDevMgr2>, *PCComPtr<IWiaDevMgr2>;

struct CComPtr<IWiaDevMgr2> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWiaDevMgr> CComPtr<IWiaDevMgr>, *PCComPtr<IWiaDevMgr>;

struct CComPtr<IWiaDevMgr> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWiaItem2> CComPtr<IWiaItem2>, *PCComPtr<IWiaItem2>;

struct CComPtr<IWiaItem2> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWiaItem> CComPtr<IWiaItem>, *PCComPtr<IWiaItem>;

struct CComPtr<IWiaItem> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWiaPropertyStorage> CComPtr<IWiaPropertyStorage>, *PCComPtr<IWiaPropertyStorage>;

struct CComPtr<IWiaPropertyStorage> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWiaUIExtension> CComPtr<IWiaUIExtension>, *PCComPtr<IWiaUIExtension>;

struct CComPtr<IWiaUIExtension> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICBitmap> CComPtr<IWICBitmap>, *PCComPtr<IWICBitmap>;

struct CComPtr<IWICBitmap> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICBitmapDecoder> CComPtr<IWICBitmapDecoder>, *PCComPtr<IWICBitmapDecoder>;

struct CComPtr<IWICBitmapDecoder> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICBitmapEncoder> CComPtr<IWICBitmapEncoder>, *PCComPtr<IWICBitmapEncoder>;

struct CComPtr<IWICBitmapEncoder> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICBitmapFlipRotator> CComPtr<IWICBitmapFlipRotator>, *PCComPtr<IWICBitmapFlipRotator>;

struct CComPtr<IWICBitmapFlipRotator> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICBitmapFrameDecode> CComPtr<IWICBitmapFrameDecode>, *PCComPtr<IWICBitmapFrameDecode>;

struct CComPtr<IWICBitmapFrameDecode> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICBitmapFrameEncode> CComPtr<IWICBitmapFrameEncode>, *PCComPtr<IWICBitmapFrameEncode>;

struct CComPtr<IWICBitmapFrameEncode> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICBitmapSource> CComPtr<IWICBitmapSource>, *PCComPtr<IWICBitmapSource>;

struct CComPtr<IWICBitmapSource> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICDevelopRaw> CComPtr<IWICDevelopRaw>, *PCComPtr<IWICDevelopRaw>;

struct CComPtr<IWICDevelopRaw> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICFormatConverter> CComPtr<IWICFormatConverter>, *PCComPtr<IWICFormatConverter>;

struct CComPtr<IWICFormatConverter> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICImagingFactory> CComPtr<IWICImagingFactory>, *PCComPtr<IWICImagingFactory>;

struct CComPtr<IWICImagingFactory> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICMetadataQueryReader> CComPtr<IWICMetadataQueryReader>, *PCComPtr<IWICMetadataQueryReader>;

struct CComPtr<IWICMetadataQueryReader> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICMetadataQueryWriter> CComPtr<IWICMetadataQueryWriter>, *PCComPtr<IWICMetadataQueryWriter>;

struct CComPtr<IWICMetadataQueryWriter> { /* PlaceHolder Structure */
};

typedef struct CComPtr<IWICPalette> CComPtr<IWICPalette>, *PCComPtr<IWICPalette>;

struct CComPtr<IWICPalette> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IAccessible> CComPtrBase<IAccessible>, *PCComPtrBase<IAccessible>;

struct CComPtrBase<IAccessible> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IAutoComplete2> CComPtrBase<IAutoComplete2>, *PCComPtrBase<IAutoComplete2>;

struct CComPtrBase<IAutoComplete2> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IAutoCompleteDropDown> CComPtrBase<IAutoCompleteDropDown>, *PCComPtrBase<IAutoCompleteDropDown>;

struct CComPtrBase<IAutoCompleteDropDown> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IAutoListDescription> CComPtrBase<IAutoListDescription>, *PCComPtrBase<IAutoListDescription>;

struct CComPtrBase<IAutoListDescription> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IBaseFilter> CComPtrBase<IBaseFilter>, *PCComPtrBase<IBaseFilter>;

struct CComPtrBase<IBaseFilter> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IBindCtx> CComPtrBase<IBindCtx>, *PCComPtrBase<IBindCtx>;

struct CComPtrBase<IBindCtx> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<ICatRegister> CComPtrBase<ICatRegister>, *PCComPtrBase<ICatRegister>;

struct CComPtrBase<ICatRegister> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<ICharacterReplacement> CComPtrBase<ICharacterReplacement>, *PCComPtrBase<ICharacterReplacement>;

struct CComPtrBase<ICharacterReplacement> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IContextMenu> CComPtrBase<IContextMenu>, *PCComPtrBase<IContextMenu>;

struct CComPtrBase<IContextMenu> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<ICreateDevEnum> CComPtrBase<ICreateDevEnum>, *PCComPtrBase<ICreateDevEnum>;

struct CComPtrBase<ICreateDevEnum> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IDestinationStreamFactory> CComPtrBase<IDestinationStreamFactory>, *PCComPtrBase<IDestinationStreamFactory>;

struct CComPtrBase<IDestinationStreamFactory> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IDirectoryCreatedCB> CComPtrBase<IDirectoryCreatedCB>, *PCComPtrBase<IDirectoryCreatedCB>;

struct CComPtrBase<IDirectoryCreatedCB> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IDispatch> CComPtrBase<IDispatch>, *PCComPtrBase<IDispatch>;

struct CComPtrBase<IDispatch> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IEnumMediaTypes> CComPtrBase<IEnumMediaTypes>, *PCComPtrBase<IEnumMediaTypes>;

struct CComPtrBase<IEnumMediaTypes> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IEnumMoniker> CComPtrBase<IEnumMoniker>, *PCComPtrBase<IEnumMoniker>;

struct CComPtrBase<IEnumMoniker> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IEnumPins> CComPtrBase<IEnumPins>, *PCComPtrBase<IEnumPins>;

struct CComPtrBase<IEnumPins> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IEnumVARIANT> CComPtrBase<IEnumVARIANT>, *PCComPtrBase<IEnumVARIANT>;

struct CComPtrBase<IEnumVARIANT> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IEnumWIA_DEV_INFO> CComPtrBase<IEnumWIA_DEV_INFO>, *PCComPtrBase<IEnumWIA_DEV_INFO>;

struct CComPtrBase<IEnumWIA_DEV_INFO> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IExtractIconW> CComPtrBase<IExtractIconW>, *PCComPtrBase<IExtractIconW>;

struct CComPtrBase<IExtractIconW> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IExtractImage> CComPtrBase<IExtractImage>, *PCComPtrBase<IExtractImage>;

struct CComPtrBase<IExtractImage> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IFolderView2> CComPtrBase<IFolderView2>, *PCComPtrBase<IFolderView2>;

struct CComPtrBase<IFolderView2> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IGlobalInterfaceTable> CComPtrBase<IGlobalInterfaceTable>, *PCComPtrBase<IGlobalInterfaceTable>;

struct CComPtrBase<IGlobalInterfaceTable> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IKindDescriptionFactory> CComPtrBase<IKindDescriptionFactory>, *PCComPtrBase<IKindDescriptionFactory>;

struct CComPtrBase<IKindDescriptionFactory> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IMoniker> CComPtrBase<IMoniker>, *PCComPtrBase<IMoniker>;

struct CComPtrBase<IMoniker> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<INamespaceWalk> CComPtrBase<INamespaceWalk>, *PCComPtrBase<INamespaceWalk>;

struct CComPtrBase<INamespaceWalk> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<INamespaceWalkCB> CComPtrBase<INamespaceWalkCB>, *PCComPtrBase<INamespaceWalkCB>;

struct CComPtrBase<INamespaceWalkCB> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPathnameFromTemplate> CComPtrBase<IPathnameFromTemplate>, *PCComPtrBase<IPathnameFromTemplate>;

struct CComPtrBase<IPathnameFromTemplate> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoAcquire> CComPtrBase<IPhotoAcquire>, *PCComPtrBase<IPhotoAcquire>;

struct CComPtrBase<IPhotoAcquire> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoAcquireDeviceSelectionDialog> CComPtrBase<IPhotoAcquireDeviceSelectionDialog>, *PCComPtrBase<IPhotoAcquireDeviceSelectionDialog>;

struct CComPtrBase<IPhotoAcquireDeviceSelectionDialog> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoAcquireDuplicateTrackingSession> CComPtrBase<IPhotoAcquireDuplicateTrackingSession>, *PCComPtrBase<IPhotoAcquireDuplicateTrackingSession>;

struct CComPtrBase<IPhotoAcquireDuplicateTrackingSession> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoAcquireFlagsEx> CComPtrBase<IPhotoAcquireFlagsEx>, *PCComPtrBase<IPhotoAcquireFlagsEx>;

struct CComPtrBase<IPhotoAcquireFlagsEx> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoAcquireItem> CComPtrBase<IPhotoAcquireItem>, *PCComPtrBase<IPhotoAcquireItem>;

struct CComPtrBase<IPhotoAcquireItem> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoAcquireItemGetThumbnailEx> CComPtrBase<IPhotoAcquireItemGetThumbnailEx>, *PCComPtrBase<IPhotoAcquireItemGetThumbnailEx>;

struct CComPtrBase<IPhotoAcquireItemGetThumbnailEx> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoAcquireOptionsDeviceType> CComPtrBase<IPhotoAcquireOptionsDeviceType>, *PCComPtrBase<IPhotoAcquireOptionsDeviceType>;

struct CComPtrBase<IPhotoAcquireOptionsDeviceType> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoAcquireOptionsDialog> CComPtrBase<IPhotoAcquireOptionsDialog>, *PCComPtrBase<IPhotoAcquireOptionsDialog>;

struct CComPtrBase<IPhotoAcquireOptionsDialog> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoAcquirePlugin> CComPtrBase<IPhotoAcquirePlugin>, *PCComPtrBase<IPhotoAcquirePlugin>;

struct CComPtrBase<IPhotoAcquirePlugin> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoAcquirePrecache> CComPtrBase<IPhotoAcquirePrecache>, *PCComPtrBase<IPhotoAcquirePrecache>;

struct CComPtrBase<IPhotoAcquirePrecache> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoAcquireProgressCB2> CComPtrBase<IPhotoAcquireProgressCB2>, *PCComPtrBase<IPhotoAcquireProgressCB2>;

struct CComPtrBase<IPhotoAcquireProgressCB2> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoAcquireProgressCB> CComPtrBase<IPhotoAcquireProgressCB>, *PCComPtrBase<IPhotoAcquireProgressCB>;

struct CComPtrBase<IPhotoAcquireProgressCB> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoAcquireSettings2> CComPtrBase<IPhotoAcquireSettings2>, *PCComPtrBase<IPhotoAcquireSettings2>;

struct CComPtrBase<IPhotoAcquireSettings2> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoAcquireSettings> CComPtrBase<IPhotoAcquireSettings>, *PCComPtrBase<IPhotoAcquireSettings>;

struct CComPtrBase<IPhotoAcquireSettings> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoAcquireSettingsEx> CComPtrBase<IPhotoAcquireSettingsEx>, *PCComPtrBase<IPhotoAcquireSettingsEx>;

struct CComPtrBase<IPhotoAcquireSettingsEx> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoAcquireSource2> CComPtrBase<IPhotoAcquireSource2>, *PCComPtrBase<IPhotoAcquireSource2>;

struct CComPtrBase<IPhotoAcquireSource2> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoAcquireSource> CComPtrBase<IPhotoAcquireSource>, *PCComPtrBase<IPhotoAcquireSource>;

struct CComPtrBase<IPhotoAcquireSource> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoAcquisitionWizard> CComPtrBase<IPhotoAcquisitionWizard>, *PCComPtrBase<IPhotoAcquisitionWizard>;

struct CComPtrBase<IPhotoAcquisitionWizard> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoEnumProgressCB> CComPtrBase<IPhotoEnumProgressCB>, *PCComPtrBase<IPhotoEnumProgressCB>;

struct CComPtrBase<IPhotoEnumProgressCB> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoPickerClientCallback> CComPtrBase<IPhotoPickerClientCallback>, *PCComPtrBase<IPhotoPickerClientCallback>;

struct CComPtrBase<IPhotoPickerClientCallback> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoPickerClientEventCallback> CComPtrBase<IPhotoPickerClientEventCallback>, *PCComPtrBase<IPhotoPickerClientEventCallback>;

struct CComPtrBase<IPhotoPickerClientEventCallback> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoPickerClientReclusterableCallback> CComPtrBase<IPhotoPickerClientReclusterableCallback>, *PCComPtrBase<IPhotoPickerClientReclusterableCallback>;

struct CComPtrBase<IPhotoPickerClientReclusterableCallback> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoPickerClientSelectionCallback> CComPtrBase<IPhotoPickerClientSelectionCallback>, *PCComPtrBase<IPhotoPickerClientSelectionCallback>;

struct CComPtrBase<IPhotoPickerClientSelectionCallback> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoPickerDialog> CComPtrBase<IPhotoPickerDialog>, *PCComPtrBase<IPhotoPickerDialog>;

struct CComPtrBase<IPhotoPickerDialog> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoPickerDialogAbortCallback> CComPtrBase<IPhotoPickerDialogAbortCallback>, *PCComPtrBase<IPhotoPickerDialogAbortCallback>;

struct CComPtrBase<IPhotoPickerDialogAbortCallback> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoPickerDialogCopyCallback> CComPtrBase<IPhotoPickerDialogCopyCallback>, *PCComPtrBase<IPhotoPickerDialogCopyCallback>;

struct CComPtrBase<IPhotoPickerDialogCopyCallback> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoPickerDialogEnumerationCallback> CComPtrBase<IPhotoPickerDialogEnumerationCallback>, *PCComPtrBase<IPhotoPickerDialogEnumerationCallback>;

struct CComPtrBase<IPhotoPickerDialogEnumerationCallback> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoPickerDialogSelectionCallback> CComPtrBase<IPhotoPickerDialogSelectionCallback>, *PCComPtrBase<IPhotoPickerDialogSelectionCallback>;

struct CComPtrBase<IPhotoPickerDialogSelectionCallback> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoProgressActionCB> CComPtrBase<IPhotoProgressActionCB>, *PCComPtrBase<IPhotoProgressActionCB>;

struct CComPtrBase<IPhotoProgressActionCB> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPhotoProgressDialogCancelCB> CComPtrBase<IPhotoProgressDialogCancelCB>, *PCComPtrBase<IPhotoProgressDialogCancelCB>;

struct CComPtrBase<IPhotoProgressDialogCancelCB> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPin> CComPtrBase<IPin>, *PCComPtrBase<IPin>;

struct CComPtrBase<IPin> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPortableDevice> CComPtrBase<IPortableDevice>, *PCComPtrBase<IPortableDevice>;

struct CComPtrBase<IPortableDevice> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPortableDeviceCapabilities> CComPtrBase<IPortableDeviceCapabilities>, *PCComPtrBase<IPortableDeviceCapabilities>;

struct CComPtrBase<IPortableDeviceCapabilities> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPortableDeviceContent> CComPtrBase<IPortableDeviceContent>, *PCComPtrBase<IPortableDeviceContent>;

struct CComPtrBase<IPortableDeviceContent> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPortableDeviceKeyCollection> CComPtrBase<IPortableDeviceKeyCollection>, *PCComPtrBase<IPortableDeviceKeyCollection>;

struct CComPtrBase<IPortableDeviceKeyCollection> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPortableDeviceManager> CComPtrBase<IPortableDeviceManager>, *PCComPtrBase<IPortableDeviceManager>;

struct CComPtrBase<IPortableDeviceManager> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPortableDeviceProperties> CComPtrBase<IPortableDeviceProperties>, *PCComPtrBase<IPortableDeviceProperties>;

struct CComPtrBase<IPortableDeviceProperties> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPortableDevicePropVariantCollection> CComPtrBase<IPortableDevicePropVariantCollection>, *PCComPtrBase<IPortableDevicePropVariantCollection>;

struct CComPtrBase<IPortableDevicePropVariantCollection> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPortableDeviceResources> CComPtrBase<IPortableDeviceResources>, *PCComPtrBase<IPortableDeviceResources>;

struct CComPtrBase<IPortableDeviceResources> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPortableDeviceValues> CComPtrBase<IPortableDeviceValues>, *PCComPtrBase<IPortableDeviceValues>;

struct CComPtrBase<IPortableDeviceValues> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPropertyBag2> CComPtrBase<IPropertyBag2>, *PCComPtrBase<IPropertyBag2>;

struct CComPtrBase<IPropertyBag2> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPropertyBag> CComPtrBase<IPropertyBag>, *PCComPtrBase<IPropertyBag>;

struct CComPtrBase<IPropertyBag> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IPropertyStore> CComPtrBase<IPropertyStore>, *PCComPtrBase<IPropertyStore>;

struct CComPtrBase<IPropertyStore> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IScanProfileUI> CComPtrBase<IScanProfileUI>, *PCComPtrBase<IScanProfileUI>;

struct CComPtrBase<IScanProfileUI> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IScopeFactory> CComPtrBase<IScopeFactory>, *PCComPtrBase<IScopeFactory>;

struct CComPtrBase<IScopeFactory> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<ISearchIDListFactory> CComPtrBase<ISearchIDListFactory>, *PCComPtrBase<ISearchIDListFactory>;

struct CComPtrBase<ISearchIDListFactory> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<ISharedBitmap> CComPtrBase<ISharedBitmap>, *PCComPtrBase<ISharedBitmap>;

struct CComPtrBase<ISharedBitmap> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IShellBrowser> CComPtrBase<IShellBrowser>, *PCComPtrBase<IShellBrowser>;

struct CComPtrBase<IShellBrowser> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IShellFolder2> CComPtrBase<IShellFolder2>, *PCComPtrBase<IShellFolder2>;

struct CComPtrBase<IShellFolder2> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IShellFolder> CComPtrBase<IShellFolder>, *PCComPtrBase<IShellFolder>;

struct CComPtrBase<IShellFolder> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IShellItem2> CComPtrBase<IShellItem2>, *PCComPtrBase<IShellItem2>;

struct CComPtrBase<IShellItem2> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IShellItem> CComPtrBase<IShellItem>, *PCComPtrBase<IShellItem>;

struct CComPtrBase<IShellItem> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IShellView> CComPtrBase<IShellView>, *PCComPtrBase<IShellView>;

struct CComPtrBase<IShellView> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<ISimplePropertyBag> CComPtrBase<ISimplePropertyBag>, *PCComPtrBase<ISimplePropertyBag>;

struct CComPtrBase<ISimplePropertyBag> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IStillImageW> CComPtrBase<IStillImageW>, *PCComPtrBase<IStillImageW>;

struct CComPtrBase<IStillImageW> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IStream> CComPtrBase<IStream>, *PCComPtrBase<IStream>;

struct CComPtrBase<IStream> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IThumbnailCache> CComPtrBase<IThumbnailCache>, *PCComPtrBase<IThumbnailCache>;

struct CComPtrBase<IThumbnailCache> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IThumbnailProvider> CComPtrBase<IThumbnailProvider>, *PCComPtrBase<IThumbnailProvider>;

struct CComPtrBase<IThumbnailProvider> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<ITokenLookup> CComPtrBase<ITokenLookup>, *PCComPtrBase<ITokenLookup>;

struct CComPtrBase<ITokenLookup> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<ITypeInfo2> CComPtrBase<ITypeInfo2>, *PCComPtrBase<ITypeInfo2>;

struct CComPtrBase<ITypeInfo2> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<ITypeInfo> CComPtrBase<ITypeInfo>, *PCComPtrBase<ITypeInfo>;

struct CComPtrBase<ITypeInfo> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<ITypeLib> CComPtrBase<ITypeLib>, *PCComPtrBase<ITypeLib>;

struct CComPtrBase<ITypeLib> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IUnknown> CComPtrBase<IUnknown>, *PCComPtrBase<IUnknown>;

struct CComPtrBase<IUnknown> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IUserInputString> CComPtrBase<IUserInputString>, *PCComPtrBase<IUserInputString>;

struct CComPtrBase<IUserInputString> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IVisibleInDescription> CComPtrBase<IVisibleInDescription>, *PCComPtrBase<IVisibleInDescription>;

struct CComPtrBase<IVisibleInDescription> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWebBrowser2> CComPtrBase<IWebBrowser2>, *PCComPtrBase<IWebBrowser2>;

struct CComPtrBase<IWebBrowser2> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWiaDevMgr2> CComPtrBase<IWiaDevMgr2>, *PCComPtrBase<IWiaDevMgr2>;

struct CComPtrBase<IWiaDevMgr2> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWiaDevMgr> CComPtrBase<IWiaDevMgr>, *PCComPtrBase<IWiaDevMgr>;

struct CComPtrBase<IWiaDevMgr> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWiaEventCallback> CComPtrBase<IWiaEventCallback>, *PCComPtrBase<IWiaEventCallback>;

struct CComPtrBase<IWiaEventCallback> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWiaItem2> CComPtrBase<IWiaItem2>, *PCComPtrBase<IWiaItem2>;

struct CComPtrBase<IWiaItem2> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWiaItem> CComPtrBase<IWiaItem>, *PCComPtrBase<IWiaItem>;

struct CComPtrBase<IWiaItem> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWiaPropertyStorage> CComPtrBase<IWiaPropertyStorage>, *PCComPtrBase<IWiaPropertyStorage>;

struct CComPtrBase<IWiaPropertyStorage> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWiaUIExtension> CComPtrBase<IWiaUIExtension>, *PCComPtrBase<IWiaUIExtension>;

struct CComPtrBase<IWiaUIExtension> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICBitmap> CComPtrBase<IWICBitmap>, *PCComPtrBase<IWICBitmap>;

struct CComPtrBase<IWICBitmap> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICBitmapDecoder> CComPtrBase<IWICBitmapDecoder>, *PCComPtrBase<IWICBitmapDecoder>;

struct CComPtrBase<IWICBitmapDecoder> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICBitmapEncoder> CComPtrBase<IWICBitmapEncoder>, *PCComPtrBase<IWICBitmapEncoder>;

struct CComPtrBase<IWICBitmapEncoder> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICBitmapFlipRotator> CComPtrBase<IWICBitmapFlipRotator>, *PCComPtrBase<IWICBitmapFlipRotator>;

struct CComPtrBase<IWICBitmapFlipRotator> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICBitmapFrameDecode> CComPtrBase<IWICBitmapFrameDecode>, *PCComPtrBase<IWICBitmapFrameDecode>;

struct CComPtrBase<IWICBitmapFrameDecode> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICBitmapFrameEncode> CComPtrBase<IWICBitmapFrameEncode>, *PCComPtrBase<IWICBitmapFrameEncode>;

struct CComPtrBase<IWICBitmapFrameEncode> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICBitmapSource> CComPtrBase<IWICBitmapSource>, *PCComPtrBase<IWICBitmapSource>;

struct CComPtrBase<IWICBitmapSource> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICDevelopRaw> CComPtrBase<IWICDevelopRaw>, *PCComPtrBase<IWICDevelopRaw>;

struct CComPtrBase<IWICDevelopRaw> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICFormatConverter> CComPtrBase<IWICFormatConverter>, *PCComPtrBase<IWICFormatConverter>;

struct CComPtrBase<IWICFormatConverter> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICImagingFactory> CComPtrBase<IWICImagingFactory>, *PCComPtrBase<IWICImagingFactory>;

struct CComPtrBase<IWICImagingFactory> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICMetadataBlockReader> CComPtrBase<IWICMetadataBlockReader>, *PCComPtrBase<IWICMetadataBlockReader>;

struct CComPtrBase<IWICMetadataBlockReader> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICMetadataBlockWriter> CComPtrBase<IWICMetadataBlockWriter>, *PCComPtrBase<IWICMetadataBlockWriter>;

struct CComPtrBase<IWICMetadataBlockWriter> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICMetadataQueryReader> CComPtrBase<IWICMetadataQueryReader>, *PCComPtrBase<IWICMetadataQueryReader>;

struct CComPtrBase<IWICMetadataQueryReader> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICMetadataQueryWriter> CComPtrBase<IWICMetadataQueryWriter>, *PCComPtrBase<IWICMetadataQueryWriter>;

struct CComPtrBase<IWICMetadataQueryWriter> { /* PlaceHolder Structure */
};

typedef struct CComPtrBase<IWICPalette> CComPtrBase<IWICPalette>, *PCComPtrBase<IWICPalette>;

struct CComPtrBase<IWICPalette> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IDirectoryCreatedCB,&struct___s_GUID_const__GUID_da72a72e_85b3_11bb_59a3_219879e09779> CComQIPtr<IDirectoryCreatedCB,&struct___s_GUID_const__GUID_da72a72e_85b3_11bb_59a3_219879e09779>, *PCComQIPtr<IDirectoryCreatedCB,&struct___s_GUID_const__GUID_da72a72e_85b3_11bb_59a3_219879e09779>;

struct CComQIPtr<IDirectoryCreatedCB,&struct___s_GUID_const__GUID_da72a72e_85b3_11bb_59a3_219879e09779> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IPhotoAcquireDuplicateTrackingSession,&struct___s_GUID_const__GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389> CComQIPtr<IPhotoAcquireDuplicateTrackingSession,&struct___s_GUID_const__GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389>, *PCComQIPtr<IPhotoAcquireDuplicateTrackingSession,&struct___s_GUID_const__GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389>;

struct CComQIPtr<IPhotoAcquireDuplicateTrackingSession,&struct___s_GUID_const__GUID_02ecb2e7_430e_48ae_a1f3_e9acbca21389> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30> CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>, *PCComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>;

struct CComQIPtr<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IPhotoAcquireItemGetThumbnailEx,&struct___s_GUID_const__GUID_010bc358_d829_4c35_522f_b9937c1b9005> CComQIPtr<IPhotoAcquireItemGetThumbnailEx,&struct___s_GUID_const__GUID_010bc358_d829_4c35_522f_b9937c1b9005>, *PCComQIPtr<IPhotoAcquireItemGetThumbnailEx,&struct___s_GUID_const__GUID_010bc358_d829_4c35_522f_b9937c1b9005>;

struct CComQIPtr<IPhotoAcquireItemGetThumbnailEx,&struct___s_GUID_const__GUID_010bc358_d829_4c35_522f_b9937c1b9005> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IPhotoAcquireProgressCB,&struct___s_GUID_const__GUID_00f2ce1e_935e_4248_892c_130f32c45cb4> CComQIPtr<IPhotoAcquireProgressCB,&struct___s_GUID_const__GUID_00f2ce1e_935e_4248_892c_130f32c45cb4>, *PCComQIPtr<IPhotoAcquireProgressCB,&struct___s_GUID_const__GUID_00f2ce1e_935e_4248_892c_130f32c45cb4>;

struct CComQIPtr<IPhotoAcquireProgressCB,&struct___s_GUID_const__GUID_00f2ce1e_935e_4248_892c_130f32c45cb4> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IPhotoAcquireProgressCB2,&struct___s_GUID_const__GUID_55bb4f58_7238_b84c_ebe0_0f7e368534ab> CComQIPtr<IPhotoAcquireProgressCB2,&struct___s_GUID_const__GUID_55bb4f58_7238_b84c_ebe0_0f7e368534ab>, *PCComQIPtr<IPhotoAcquireProgressCB2,&struct___s_GUID_const__GUID_55bb4f58_7238_b84c_ebe0_0f7e368534ab>;

struct CComQIPtr<IPhotoAcquireProgressCB2,&struct___s_GUID_const__GUID_55bb4f58_7238_b84c_ebe0_0f7e368534ab> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IPhotoAcquireSettingsEx,&struct___s_GUID_const__GUID_5697bf8c_0154_47a9_b6db_352130862fd8> CComQIPtr<IPhotoAcquireSettingsEx,&struct___s_GUID_const__GUID_5697bf8c_0154_47a9_b6db_352130862fd8>, *PCComQIPtr<IPhotoAcquireSettingsEx,&struct___s_GUID_const__GUID_5697bf8c_0154_47a9_b6db_352130862fd8>;

struct CComQIPtr<IPhotoAcquireSettingsEx,&struct___s_GUID_const__GUID_5697bf8c_0154_47a9_b6db_352130862fd8> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e> CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>, *PCComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e>;

struct CComQIPtr<IPhotoPickerClientEventCallback,&struct___s_GUID_const__GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5> CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>, *PCComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5>;

struct CComQIPtr<IPhotoPickerClientReclusterableCallback,&struct___s_GUID_const__GUID_fe1db75e_81fd_1610_6e0a_3e8a03f645a5> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2> CComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>, *PCComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2>;

struct CComQIPtr<IPhotoPickerClientSelectionCallback,&struct___s_GUID_const__GUID_2e3789f4_251c_3414_7d7b_2fd33124c1e2> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<ISimplePropertyBag,&struct___s_GUID_const__GUID_74123b9e_b5f5_5365_5ee5_873e8eac7eeb> CComQIPtr<ISimplePropertyBag,&struct___s_GUID_const__GUID_74123b9e_b5f5_5365_5ee5_873e8eac7eeb>, *PCComQIPtr<ISimplePropertyBag,&struct___s_GUID_const__GUID_74123b9e_b5f5_5365_5ee5_873e8eac7eeb>;

struct CComQIPtr<ISimplePropertyBag,&struct___s_GUID_const__GUID_74123b9e_b5f5_5365_5ee5_873e8eac7eeb> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<ITokenLookup,&struct___s_GUID_const__GUID_fd804eba_0fe8_bf6f_4b43_764d092f39b1> CComQIPtr<ITokenLookup,&struct___s_GUID_const__GUID_fd804eba_0fe8_bf6f_4b43_764d092f39b1>, *PCComQIPtr<ITokenLookup,&struct___s_GUID_const__GUID_fd804eba_0fe8_bf6f_4b43_764d092f39b1>;

struct CComQIPtr<ITokenLookup,&struct___s_GUID_const__GUID_fd804eba_0fe8_bf6f_4b43_764d092f39b1> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IWICDevelopRaw,&struct___s_GUID_const__GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d> CComQIPtr<IWICDevelopRaw,&struct___s_GUID_const__GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d>, *PCComQIPtr<IWICDevelopRaw,&struct___s_GUID_const__GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d>;

struct CComQIPtr<IWICDevelopRaw,&struct___s_GUID_const__GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IWICMetadataBlockReader,&struct___s_GUID_const__GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1> CComQIPtr<IWICMetadataBlockReader,&struct___s_GUID_const__GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1>, *PCComQIPtr<IWICMetadataBlockReader,&struct___s_GUID_const__GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1>;

struct CComQIPtr<IWICMetadataBlockReader,&struct___s_GUID_const__GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1> { /* PlaceHolder Structure */
};

typedef struct CComQIPtr<IWICMetadataBlockWriter,&struct___s_GUID_const__GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1> CComQIPtr<IWICMetadataBlockWriter,&struct___s_GUID_const__GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1>, *PCComQIPtr<IWICMetadataBlockWriter,&struct___s_GUID_const__GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1>;

struct CComQIPtr<IWICMetadataBlockWriter,&struct___s_GUID_const__GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1> { /* PlaceHolder Structure */
};

typedef struct CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_> CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>, *PCComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>;

typedef struct CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>_vtbl CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>_vtbl, *PCComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>_vtbl;

struct CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_> { /* PlaceHolder Structure */
    struct CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>_vtbl *vftable;
};

struct CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *Next;
    void *Skip;
    void *Reset;
    void *Clone;
    void *pfn_0x1c;
};

typedef struct CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_> CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>, *PCComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>;

typedef struct CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>_vtbl CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>_vtbl, *PCComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>_vtbl;

struct CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_> { /* PlaceHolder Structure */
    struct CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *Next;
    void *Skip;
    void *Reset;
    void *Clone;
    void *pfn_0x1c;
};

typedef struct CComTypeInfoHolder CComTypeInfoHolder, *PCComTypeInfoHolder;

struct CComTypeInfoHolder { /* PlaceHolder Structure */
};

typedef struct CComVariant CComVariant, *PCComVariant;

struct CComVariant { /* PlaceHolder Structure */
};

typedef struct CCriticalSection CCriticalSection, *PCCriticalSection;

struct CCriticalSection { /* PlaceHolder Structure */
};

typedef struct CCritSecLock CCritSecLock, *PCCritSecLock;

struct CCritSecLock { /* PlaceHolder Structure */
};

typedef struct CDCT<1> CDCT<1>, *PCDCT<1>;

struct CDCT<1> { /* PlaceHolder Structure */
};

typedef struct CDialogImpl<PhotoAcquireOptionsDialog,ATL::CWindow> CDialogImpl<PhotoAcquireOptionsDialog,ATL::CWindow>, *PCDialogImpl<PhotoAcquireOptionsDialog,ATL::CWindow>;

struct CDialogImpl<PhotoAcquireOptionsDialog,ATL::CWindow> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CDialogImplBaseT<ATL::CWindow> CDialogImplBaseT<ATL::CWindow>, *PCDialogImplBaseT<ATL::CWindow>;

struct CDialogImplBaseT<ATL::CWindow> { /* PlaceHolder Structure */
};

typedef struct CEditT<ATL::CWindow> CEditT<ATL::CWindow>, *PCEditT<ATL::CWindow>;

struct CEditT<ATL::CWindow> { /* PlaceHolder Structure */
};

typedef struct CExpansionVector CExpansionVector, *PCExpansionVector;

struct CExpansionVector { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CFontT<1> CFontT<1>, *PCFontT<1>;

struct CFontT<1> { /* PlaceHolder Structure */
};

typedef struct CGetBuffer<Base::String> CGetBuffer<Base::String>, *PCGetBuffer<Base::String>;

struct CGetBuffer<Base::String> { /* PlaceHolder Structure */
};

typedef struct CHandle CHandle, *PCHandle;

struct CHandle { /* PlaceHolder Structure */
};

typedef struct CHeapPtr<unsigned_short,ATL::CLocalAllocator> CHeapPtr<unsigned_short,ATL::CLocalAllocator>, *PCHeapPtr<unsigned_short,ATL::CLocalAllocator>;

struct CHeapPtr<unsigned_short,ATL::CLocalAllocator> { /* PlaceHolder Structure */
};

typedef struct CheckBoxPainter CheckBoxPainter, *PCheckBoxPainter;

struct CheckBoxPainter { /* PlaceHolder Structure */
};

typedef enum CheckBoxState {
} CheckBoxState;

typedef struct ChildWindowCompositionHelper ChildWindowCompositionHelper, *PChildWindowCompositionHelper;

struct ChildWindowCompositionHelper { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CInterfaceArray<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30> CInterfaceArray<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>, *PCInterfaceArray<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>;

struct CInterfaceArray<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30> { /* PlaceHolder Structure */
};

typedef struct tagCInterfaceProxyHeader tagCInterfaceProxyHeader, *PtagCInterfaceProxyHeader;

typedef struct tagCInterfaceProxyHeader CInterfaceProxyHeader;

typedef GUID IID;

struct tagCInterfaceProxyHeader {
    IID *piid;
};

typedef struct tagCInterfaceStubHeader tagCInterfaceStubHeader, *PtagCInterfaceStubHeader;

typedef struct tagCInterfaceStubHeader CInterfaceStubHeader;

typedef struct _MIDL_SERVER_INFO_ MIDL_SERVER_INFO;

typedef struct IRpcStubBuffer IRpcStubBuffer, *PIRpcStubBuffer;

typedef void (*PRPC_STUB_FUNCTION)(struct IRpcStubBuffer *, struct IRpcChannelBuffer *, PRPC_MESSAGE, DWORD *);

typedef struct IRpcStubBufferVtbl IRpcStubBufferVtbl, *PIRpcStubBufferVtbl;

struct tagCInterfaceStubHeader {
    IID *piid;
    MIDL_SERVER_INFO *pServerInfo;
    ulong DispatchTableCount;
    PRPC_STUB_FUNCTION *pDispatchTable;
};

struct IRpcStubBuffer {
    struct IRpcStubBufferVtbl *lpVtbl;
};

struct IRpcStubBufferVtbl {
    HRESULT (*QueryInterface)(struct IRpcStubBuffer *, IID *, void **);
    ULONG (*AddRef)(struct IRpcStubBuffer *);
    ULONG (*Release)(struct IRpcStubBuffer *);
    HRESULT (*Connect)(struct IRpcStubBuffer *, struct IUnknown *);
    void (*Disconnect)(struct IRpcStubBuffer *);
    HRESULT (*Invoke)(struct IRpcStubBuffer *, RPCOLEMESSAGE *, struct IRpcChannelBuffer *);
    IRpcStubBuffer * (*IsIIDSupported)(struct IRpcStubBuffer *, IID *);
    ULONG (*CountRefs)(struct IRpcStubBuffer *);
    HRESULT (*DebugServerQueryInterface)(struct IRpcStubBuffer *, void **);
    void (*DebugServerRelease)(struct IRpcStubBuffer *, void *);
};

typedef struct CLIENT_ID CLIENT_ID, *PCLIENT_ID;

struct CLIENT_ID {
    void *UniqueProcess;
    void *UniqueThread;
};

typedef struct CLinkCtrlT<ATL::CWindow> CLinkCtrlT<ATL::CWindow>, *PCLinkCtrlT<ATL::CWindow>;

struct CLinkCtrlT<ATL::CWindow> { /* PlaceHolder Structure */
};

typedef enum ClipMode {
} ClipMode;

typedef GUID CLSID;

typedef struct CNode CNode, *PCNode;

struct CNode { /* PlaceHolder Structure */
};

typedef struct Color Color, *PColor;

struct Color { /* PlaceHolder Structure */
};

typedef DWORD COLORREF;

typedef struct Colors Colors, *PColors;

struct Colors { /* PlaceHolder Structure */
};

typedef enum CombineMode {
} CombineMode;

typedef enum ConvertBitmapAlphaHandling {
} ConvertBitmapAlphaHandling;

typedef struct CPaintDC CPaintDC, *PCPaintDC;

struct CPaintDC { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CPair CPair, *PCPair;

struct CPair { /* PlaceHolder Structure */
};

typedef struct CParseBuffer CParseBuffer, *PCParseBuffer;

struct CParseBuffer { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CPhotoAcqWebBrowserEventSink CPhotoAcqWebBrowserEventSink, *PCPhotoAcqWebBrowserEventSink;

typedef struct CPhotoAcqWebBrowserEventSink_vtbl CPhotoAcqWebBrowserEventSink_vtbl, *PCPhotoAcqWebBrowserEventSink_vtbl;

struct CPhotoAcqWebBrowserEventSink { /* PlaceHolder Structure */
    struct CPhotoAcqWebBrowserEventSink_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct CPhotoAcqWebBrowserEventSink_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *GetTypeInfoCount;
    void *Write;
    void *GetIDsOfNames;
    void *Invoke;
};

typedef struct CPropVariantPropertyList CPropVariantPropertyList, *PCPropVariantPropertyList;

struct CPropVariantPropertyList { /* PlaceHolder Structure */
};

typedef struct CPropVariantPropertyPair CPropVariantPropertyPair, *PCPropVariantPropertyPair;

struct CPropVariantPropertyPair { /* PlaceHolder Structure */
};

typedef struct CReadOnlyStreamOnStaticMemory CReadOnlyStreamOnStaticMemory, *PCReadOnlyStreamOnStaticMemory;

struct CReadOnlyStreamOnStaticMemory { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CRegKey CRegKey, *PCRegKey;

struct CRegKey { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CRegObject CRegObject, *PCRegObject;

typedef struct CRegObject_vtbl CRegObject_vtbl, *PCRegObject_vtbl;

struct CRegObject { /* PlaceHolder Structure */
    struct CRegObject_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct CRegObject_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Accessible_GetChildState;
    void *AddReplacement;
    void *ClearReplacements;
    void *_scalar_deleting_destructor_;
    void *_IsolationAwarePrivatezltRgzbQhYRuNaQYRJ_4;
    void *pfn_0x1c;
    void *_IsolationAwarePrivatezltRgzbQhYRuNaQYRn_4;
    void *pfn_0x24;
};

typedef struct CRegParser CRegParser, *PCRegParser;

struct CRegParser { /* PlaceHolder Structure */
};

typedef struct CRgnT<1> CRgnT<1>, *PCRgnT<1>;

struct CRgnT<1> { /* PlaceHolder Structure */
};

typedef struct CSimpleArray<HINSTANCE__*,ATL::CSimpleArrayEqualHelper<HINSTANCE__*>_> CSimpleArray<HINSTANCE__*,ATL::CSimpleArrayEqualHelper<HINSTANCE__*>_>, *PCSimpleArray<HINSTANCE__*,ATL::CSimpleArrayEqualHelper<HINSTANCE__*>_>;

struct CSimpleArray<HINSTANCE__*,ATL::CSimpleArrayEqualHelper<HINSTANCE__*>_> { /* PlaceHolder Structure */
};

typedef struct CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_> CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>, *PCSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>;

struct CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CSimpleMap<unsigned_short*,unsigned_short*,ATL::CExpansionVectorEqualHelper> CSimpleMap<unsigned_short*,unsigned_short*,ATL::CExpansionVectorEqualHelper>, *PCSimpleMap<unsigned_short*,unsigned_short*,ATL::CExpansionVectorEqualHelper>;

struct CSimpleMap<unsigned_short*,unsigned_short*,ATL::CExpansionVectorEqualHelper> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CSimpleStringT<unsigned_short,0> CSimpleStringT<unsigned_short,0>, *PCSimpleStringT<unsigned_short,0>;

struct CSimpleStringT<unsigned_short,0> { /* PlaceHolder Structure */
};

typedef struct CStaticT<ATL::CWindow> CStaticT<ATL::CWindow>, *PCStaticT<ATL::CWindow>;

struct CStaticT<ATL::CWindow> { /* PlaceHolder Structure */
};

typedef struct tagCStdPSFactoryBuffer tagCStdPSFactoryBuffer, *PtagCStdPSFactoryBuffer;

typedef struct tagCStdPSFactoryBuffer CStdPSFactoryBuffer;

typedef struct IPSFactoryBufferVtbl IPSFactoryBufferVtbl, *PIPSFactoryBufferVtbl;

typedef struct tagProxyFileInfo tagProxyFileInfo, *PtagProxyFileInfo;

typedef struct tagProxyFileInfo ProxyFileInfo;

typedef struct tagCInterfaceProxyVtbl tagCInterfaceProxyVtbl, *PtagCInterfaceProxyVtbl;

typedef struct tagCInterfaceProxyVtbl *PCInterfaceProxyVtblList;

typedef struct tagCInterfaceStubVtbl tagCInterfaceStubVtbl, *PtagCInterfaceStubVtbl;

typedef struct tagCInterfaceStubVtbl *PCInterfaceStubVtblList;

typedef char *PCInterfaceName;

typedef int (IIDLookupRtn)(IID *, int *);

typedef IIDLookupRtn *PIIDLookup;

struct tagCStdPSFactoryBuffer {
    struct IPSFactoryBufferVtbl *lpVtbl;
    long RefCount;
    ProxyFileInfo **pProxyFileList;
    long Filler1;
};

struct IPSFactoryBufferVtbl {
    HRESULT (*QueryInterface)(struct IPSFactoryBuffer *, IID *, void **);
    ULONG (*AddRef)(struct IPSFactoryBuffer *);
    ULONG (*Release)(struct IPSFactoryBuffer *);
    HRESULT (*CreateProxy)(struct IPSFactoryBuffer *, struct IUnknown *, IID *, struct IRpcProxyBuffer **, void **);
    HRESULT (*CreateStub)(struct IPSFactoryBuffer *, IID *, struct IUnknown *, struct IRpcStubBuffer **);
};

struct tagProxyFileInfo {
    PCInterfaceProxyVtblList *pProxyVtblList;
    PCInterfaceStubVtblList *pStubVtblList;
    PCInterfaceName *pNamesArray;
    IID **pDelegatedIIDs;
    PIIDLookup pIIDLookupRtn;
    ushort TableSize;
    ushort TableVersion;
    IID **pAsyncIIDLookup;
    LONG_PTR Filler2;
    LONG_PTR Filler3;
    LONG_PTR Filler4;
};

struct tagCInterfaceProxyVtbl {
    CInterfaceProxyHeader header;
    void *Vtbl[0];
};

struct IRpcStubBufferVtbl {
    HRESULT (*QueryInterface)(struct IRpcStubBuffer *, IID *, void **);
    ULONG (*AddRef)(struct IRpcStubBuffer *);
    ULONG (*Release)(struct IRpcStubBuffer *);
    HRESULT (*Connect)(struct IRpcStubBuffer *, struct IUnknown *);
    void (*Disconnect)(struct IRpcStubBuffer *);
    HRESULT (*Invoke)(struct IRpcStubBuffer *, RPCOLEMESSAGE *, struct IRpcChannelBuffer *);
    IRpcStubBuffer * (*IsIIDSupported)(struct IRpcStubBuffer *, IID *);
    ULONG (*CountRefs)(struct IRpcStubBuffer *);
    HRESULT (*DebugServerQueryInterface)(struct IRpcStubBuffer *, void **);
    void (*DebugServerRelease)(struct IRpcStubBuffer *, void *);
};

struct tagCInterfaceStubVtbl {
    CInterfaceStubHeader header;
    struct IRpcStubBufferVtbl Vtbl;
};

typedef struct CStringData CStringData, *PCStringData;

struct CStringData { /* PlaceHolder Structure */
};

typedef struct CStringT<unsigned_short,ATL::StrTraitATL<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> CStringT<unsigned_short,ATL::StrTraitATL<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>, *PCStringT<unsigned_short,ATL::StrTraitATL<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>;

struct CStringT<unsigned_short,ATL::StrTraitATL<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> { /* PlaceHolder Structure */
};

typedef struct CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_> CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>, *PCStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>;

struct CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_> { /* PlaceHolder Structure */
};

typedef struct CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>, *PCStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>;

struct CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> { /* PlaceHolder Structure */
};

typedef struct CTempBuffer<unsigned_char,256,ATL::CCRTAllocator> CTempBuffer<unsigned_char,256,ATL::CCRTAllocator>, *PCTempBuffer<unsigned_char,256,ATL::CCRTAllocator>;

struct CTempBuffer<unsigned_char,256,ATL::CCRTAllocator> { /* PlaceHolder Structure */
};

typedef struct CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator> CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator>, *PCTempBuffer<unsigned_short,1024,ATL::CCRTAllocator>;

struct CTempBuffer<unsigned_short,1024,ATL::CCRTAllocator> { /* PlaceHolder Structure */
};

typedef struct CTempBuffer<unsigned_short,256,ATL::CCRTAllocator> CTempBuffer<unsigned_short,256,ATL::CCRTAllocator>, *PCTempBuffer<unsigned_short,256,ATL::CCRTAllocator>;

struct CTempBuffer<unsigned_short,256,ATL::CCRTAllocator> { /* PlaceHolder Structure */
};

typedef struct CTypeWrapper<unsigned_char*> CTypeWrapper<unsigned_char*>, *PCTypeWrapper<unsigned_char*>;

struct CTypeWrapper<unsigned_char*> { /* PlaceHolder Structure */
};

typedef struct CTypeWrapper<unsigned_short**> CTypeWrapper<unsigned_short**>, *PCTypeWrapper<unsigned_short**>;

struct CTypeWrapper<unsigned_short**> { /* PlaceHolder Structure */
};

typedef struct CWin32Heap CWin32Heap, *PCWin32Heap;

typedef struct CWin32Heap_vtbl CWin32Heap_vtbl, *PCWin32Heap_vtbl;

struct CWin32Heap { /* PlaceHolder Structure */
    struct CWin32Heap_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct CWin32Heap_vtbl {
    void *Allocate;
    void *Free;
    void *Reallocate;
    void *GetSize;
    void *_scalar_deleting_destructor_;
    void *BitBlt;
    void *CreateCompatibleBitmap;
    void *DeleteDC;
    void *CreateDIBSection;
    void *DeleteDC_0x24;
    void *DeleteDC_0x28;
    void *DeleteDC_0x2c;
    void *DeleteDC_0x30;
    void *GdiAlphaBlend;
    void *GdiGradientFill;
    void *LocaleNameToLCID;
    void *GetDIBits;
    void *LocaleNameToLCID_0x44;
    void *CreateCompatibleBitmap_0x48;
    void *DeleteDC_0x4c;
    void *LocaleNameToLCID_0x50;
    void *MonitorFromWindow;
    void *LocaleNameToLCID_0x58;
    void *SystemParametersInfoW;
    void *GetTickCount64;
    void *SystemParametersInfoW_0x64;
    void *SystemParametersInfoW_0x68;
    void *LocaleNameToLCID_0x6c;
    void *MulDiv;
    void *CreateDIBSection_0x74;
    void *LocaleNameToLCID_0x78;
};

typedef struct CWindow CWindow, *PCWindow;

struct CWindow { /* PlaceHolder Structure */
};

typedef struct CWindowImpl<PhotoPickerClientWorker,ATL::CWindow,ATL::CWinTraits<1442840576,0>_> CWindowImpl<PhotoPickerClientWorker,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>, *PCWindowImpl<PhotoPickerClientWorker,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>;

struct CWindowImpl<PhotoPickerClientWorker,ATL::CWindow,ATL::CWinTraits<1442840576,0>_> { /* PlaceHolder Structure */
};

typedef struct CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_> CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>, *PCWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>;

struct CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[32];
    undefined8 field_0x20;
};

typedef struct CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_> CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_>, *PCWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_>;

struct CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[32];
    undefined8 field_0x20;
};

typedef struct CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>, *PCWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>;

struct CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
};

typedef struct CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442906112,0>_> CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442906112,0>_>, *PCWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442906112,0>_>;

struct CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442906112,0>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<46137344,0>_> CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<46137344,0>_>, *PCWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<46137344,0>_>;

struct CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<46137344,0>_> { /* PlaceHolder Structure */
};

typedef struct CWndProcThunk CWndProcThunk, *PCWndProcThunk;

struct CWndProcThunk { /* PlaceHolder Structure */
};

typedef struct DefaultPhotoAcquireProgressCB DefaultPhotoAcquireProgressCB, *PDefaultPhotoAcquireProgressCB;

struct DefaultPhotoAcquireProgressCB { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined1 pad_0x20[24];
    undefined8 field_0x38;
    undefined1 pad_0x40[16];
    undefined8 field_0x50;
};

typedef struct DeferContentShuffle DeferContentShuffle, *PDeferContentShuffle;

struct DeferContentShuffle { /* PlaceHolder Structure */
};

typedef struct DeferFocusNotify DeferFocusNotify, *PDeferFocusNotify;

struct DeferFocusNotify { /* PlaceHolder Structure */
};

typedef struct DeferSelectionNotify DeferSelectionNotify, *PDeferSelectionNotify;

struct DeferSelectionNotify { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct DeferWindowPos DeferWindowPos, *PDeferWindowPos;

struct DeferWindowPos { /* PlaceHolder Structure */
};

typedef enum tagDESCKIND {
    DESCKIND_NONE=0,
    DESCKIND_FUNCDESC=1,
    DESCKIND_VARDESC=2,
    DESCKIND_TYPECOMP=3,
    DESCKIND_IMPLICITAPPOBJ=4,
    DESCKIND_MAX=5
} tagDESCKIND;

typedef enum tagDESCKIND DESCKIND;

typedef struct DestinationFolder DestinationFolder, *PDestinationFolder;

struct DestinationFolder { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct DestinationFolderList DestinationFolderList, *PDestinationFolderList;

struct DestinationFolderList { /* PlaceHolder Structure */
};

typedef struct DeviceDefaults DeviceDefaults, *PDeviceDefaults;

struct DeviceDefaults { /* PlaceHolder Structure */
};

typedef struct DeviceSelectionDialog DeviceSelectionDialog, *PDeviceSelectionDialog;

typedef struct DeviceSelectionDialog_vtbl DeviceSelectionDialog_vtbl, *PDeviceSelectionDialog_vtbl;

struct DeviceSelectionDialog { /* PlaceHolder Structure */
    struct DeviceSelectionDialog_vtbl *vftable;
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
};

struct DeviceSelectionDialog_vtbl {
    void *AddDevice;
    void *RegisterFileSystemDeviceForNotification;
};

typedef struct DibSection DibSection, *PDibSection;

struct DibSection { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[32];
    undefined8 field_0x30;
    undefined8 field_0x38;
};

typedef struct DiscreteEventClusterer DiscreteEventClusterer, *PDiscreteEventClusterer;

struct DiscreteEventClusterer { /* PlaceHolder Structure */
};

typedef struct tagDISPPARAMS tagDISPPARAMS, *PtagDISPPARAMS;

typedef struct tagDISPPARAMS DISPPARAMS;

struct tagDISPPARAMS {
    VARIANTARG *rgvarg;
    DISPID *rgdispidNamedArgs;
    UINT cArgs;
    UINT cNamedArgs;
};

typedef int INT_PTR;

typedef uint UINT_PTR;

typedef UINT_PTR WPARAM;

typedef INT_PTR (*DLGPROC)(HWND, UINT, WPARAM, LPARAM);

typedef struct dothrow_t dothrow_t, *Pdothrow_t;

struct dothrow_t { /* PlaceHolder Structure */
};

typedef struct DotNetPdbInfo DotNetPdbInfo, *PDotNetPdbInfo;

struct DotNetPdbInfo {
    char signature[4];
    GUID guid;
    dword age;
    char pdbpath[12];
};

typedef struct DpiScale DpiScale, *PDpiScale;

struct DpiScale { /* PlaceHolder Structure */
};

typedef struct DuplicateDetector DuplicateDetector, *PDuplicateDetector;

struct DuplicateDetector { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[32];
    undefined8 field_0x40;
};

typedef ULONG_PTR DWORD_PTR;

typedef enum EAccessibleType {
} EAccessibleType;

typedef enum EEndInPlaceEditReason {
} EEndInPlaceEditReason;

typedef enum EGlobalStateTransitionAnimationEnabled {
} EGlobalStateTransitionAnimationEnabled;

typedef enum EHitTestResultType {
} EHitTestResultType;

typedef enum EHoverStyle {
} EHoverStyle;

typedef enum EImagePlacement {
} EImagePlacement;

typedef enum EMouseEvent {
} EMouseEvent;

typedef struct EnumeratedCameraItem EnumeratedCameraItem, *PEnumeratedCameraItem;

struct EnumeratedCameraItem { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct EnumStringBase EnumStringBase, *PEnumStringBase;

typedef struct EnumStringBase_vtbl EnumStringBase_vtbl, *PEnumStringBase_vtbl;

struct EnumStringBase { /* PlaceHolder Structure */
    struct EnumStringBase_vtbl *vftable;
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
    undefined8 field_0x28;
};

struct EnumStringBase_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *Next;
    void *Skip;
    void *Reset;
    void *Clone;
    void *_vector_deleting_destructor_;
    void *__o__purecall_0x20;
};

typedef int errno_t;

typedef enum EScrollIntoView {
} EScrollIntoView;

typedef enum ESelectionModel {
} ESelectionModel;

typedef enum ESelectType {
} ESelectType;

typedef struct _EVENT_DESCRIPTOR EVENT_DESCRIPTOR;

typedef struct tagEXCEPINFO tagEXCEPINFO, *PtagEXCEPINFO;

typedef struct tagEXCEPINFO EXCEPINFO;

struct tagEXCEPINFO {
    WORD wCode;
    WORD wReserved;
    BSTR bstrSource;
    BSTR bstrDescription;
    BSTR bstrHelpFile;
    DWORD dwHelpContext;
    PVOID pvReserved;
    HRESULT (*pfnDeferredFillIn)(struct tagEXCEPINFO *);
    SCODE scode;
};

typedef struct Exception Exception, *PException;

struct Exception { /* PlaceHolder Structure */
};

typedef struct ExtensionCache ExtensionCache, *PExtensionCache;

struct ExtensionCache { /* PlaceHolder Structure */
};

typedef struct FadeAnimateContext FadeAnimateContext, *PFadeAnimateContext;

struct FadeAnimateContext { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[88];
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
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

typedef struct FileAndFolderTemplateNameData FileAndFolderTemplateNameData, *PFileAndFolderTemplateNameData;

struct FileAndFolderTemplateNameData { /* PlaceHolder Structure */
};

typedef struct FileHandle FileHandle, *PFileHandle;

struct FileHandle { /* PlaceHolder Structure */
};

typedef struct FileNameToken FileNameToken, *PFileNameToken;

struct FileNameToken { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct FixWndPosSubclasser FixWndPosSubclasser, *PFixWndPosSubclasser;

typedef struct FixWndPosSubclasser_vtbl FixWndPosSubclasser_vtbl, *PFixWndPosSubclasser_vtbl;

struct FixWndPosSubclasser { /* PlaceHolder Structure */
    struct FixWndPosSubclasser_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined8 field_0x30;
};

struct FixWndPosSubclasser_vtbl {
    void *ProcessWindowMessage;
    void *_vector_deleting_destructor_;
    void *GetWindowProc;
    void *OnFinalMessage;
};

typedef enum _PROGRESS_INVOKE_SETTING *PPROG_INVOKE_SETTING;

typedef void (*FN_PROGRESS)(LPWSTR, DWORD, PPROG_INVOKE_SETTING, PVOID, BOOL);

typedef struct FolderIdToToken FolderIdToToken, *PFolderIdToToken;

struct FolderIdToToken { /* PlaceHolder Structure */
};

typedef struct Font Font, *PFont;

struct Font { /* PlaceHolder Structure */
};

typedef struct FontCache FontCache, *PFontCache;

struct FontCache { /* PlaceHolder Structure */
    undefined1 pad_0x0[600];
    undefined8 field_0x258;
    undefined1 pad_0x260[312];
    undefined8 field_0x398;
};

typedef struct FontCacheEntry FontCacheEntry, *PFontCacheEntry;

struct FontCacheEntry { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct FontCollection FontCollection, *PFontCollection;

struct FontCollection { /* PlaceHolder Structure */
};

typedef struct FontFamily FontFamily, *PFontFamily;

struct FontFamily { /* PlaceHolder Structure */
};

typedef enum FontStyle {
} FontStyle;

typedef struct FreezeRedraw FreezeRedraw, *PFreezeRedraw;

struct FreezeRedraw { /* PlaceHolder Structure */
};

typedef struct _s_FuncInfo FuncInfo;

typedef struct GaussBlurVector GaussBlurVector, *PGaussBlurVector;

struct GaussBlurVector { /* PlaceHolder Structure */
};

typedef struct GdiException GdiException, *PGdiException;

struct GdiException { /* PlaceHolder Class Structure */
};

typedef struct GdiplusGraphicsDC GdiplusGraphicsDC, *PGdiplusGraphicsDC;

struct GdiplusGraphicsDC { /* PlaceHolder Structure */
};

typedef struct GdiplusPalette GdiplusPalette, *PGdiplusPalette;

struct GdiplusPalette { /* PlaceHolder Structure */
};

typedef struct GdiplusStartupWrapper GdiplusStartupWrapper, *PGdiplusStartupWrapper;

struct GdiplusStartupWrapper { /* PlaceHolder Structure */
};

typedef enum _GET_FILEEX_INFO_LEVELS GET_FILEEX_INFO_LEVELS;

typedef struct GetClipAndRestore GetClipAndRestore, *PGetClipAndRestore;

struct GetClipAndRestore { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef enum GETPROPERTYSTOREFLAGS {
} GETPROPERTYSTOREFLAGS;

typedef struct GetRenderingOriginAndRestore GetRenderingOriginAndRestore, *PGetRenderingOriginAndRestore;

struct GetRenderingOriginAndRestore { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct GetTransformAndRestore GetTransformAndRestore, *PGetTransformAndRestore;

struct GetTransformAndRestore { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct Graphics Graphics, *PGraphics;

struct Graphics { /* PlaceHolder Structure */
};

typedef struct GraphicsPath GraphicsPath, *PGraphicsPath;

struct GraphicsPath { /* PlaceHolder Structure */
};

typedef struct GroupAdornViewInfo GroupAdornViewInfo, *PGroupAdornViewInfo;

struct GroupAdornViewInfo { /* PlaceHolder Structure */
};

typedef struct GroupedDataSet GroupedDataSet, *PGroupedDataSet;

struct GroupedDataSet { /* PlaceHolder Structure */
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
};

typedef struct GroupedDataSetPosition GroupedDataSetPosition, *PGroupedDataSetPosition;

struct GroupedDataSetPosition { /* PlaceHolder Structure */
};

typedef struct GroupInfo GroupInfo, *PGroupInfo;

struct GroupInfo { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};


/* WARNING! conflicting data type names: /Demangler/PicList/ListView/GroupInfo - /Demangler/DataStructs/GroupedDataSet/GroupInfo */

typedef struct GuardCfgTableEntry GuardCfgTableEntry, *PGuardCfgTableEntry;

struct GuardCfgTableEntry {
    ImageBaseOffset32 Offset;
    byte Pad[1];
};

typedef struct HatchBrush HatchBrush, *PHatchBrush;

struct HatchBrush { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef enum HatchStyle {
} HatchStyle;

typedef struct HBRUSH__ HBRUSH__, *PHBRUSH__;

typedef struct HBRUSH__ *HBRUSH;

struct HBRUSH__ {
    int unused;
};

typedef HICON HCURSOR;

typedef struct HDC__ HDC__, *PHDC__;

typedef struct HDC__ *HDC;

struct HDC__ {
    int unused;
};

typedef PVOID HDEVINFO;

typedef PVOID HDEVNOTIFY;

typedef struct HDROP__ HDROP__, *PHDROP__;

typedef struct HDROP__ *HDROP;

struct HDROP__ {
    int unused;
};

typedef HANDLE HDWP;

typedef struct HFONT__ HFONT__, *PHFONT__;

typedef struct HFONT__ *HFONT;

struct HFONT__ {
    int unused;
};

typedef void *HGDIOBJ;

typedef struct HitTestResult HitTestResult, *PHitTestResult;

struct HitTestResult { /* PlaceHolder Structure */
};

typedef HANDLE HLOCAL;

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

typedef struct HPALETTE__ HPALETTE__, *PHPALETTE__;

typedef struct HPALETTE__ *HPALETTE;

struct HPALETTE__ {
    int unused;
};

typedef struct HPEN__ HPEN__, *PHPEN__;

typedef struct HPEN__ *HPEN;

struct HPEN__ {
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

typedef HANDLE HTHEME;

typedef struct HWINEVENTHOOK__ HWINEVENTHOOK__, *PHWINEVENTHOOK__;

typedef struct HWINEVENTHOOK__ *HWINEVENTHOOK;

struct HWINEVENTHOOK__ {
    int unused;
};

typedef struct IAccessible IAccessible, *PIAccessible;

struct IAccessible { /* PlaceHolder Structure */
};

typedef struct IAtlStringMgr IAtlStringMgr, *PIAtlStringMgr;

struct IAtlStringMgr { /* PlaceHolder Structure */
};

typedef struct IBilinearFilterInterrupt IBilinearFilterInterrupt, *PIBilinearFilterInterrupt;

struct IBilinearFilterInterrupt { /* PlaceHolder Structure */
};

typedef struct IBindCtx IBindCtx, *PIBindCtx;

typedef struct IBindCtxVtbl IBindCtxVtbl, *PIBindCtxVtbl;

struct IBindCtx {
    struct IBindCtxVtbl *lpVtbl;
};

struct IBindCtxVtbl {
    HRESULT (*QueryInterface)(struct IBindCtx *, IID *, void **);
    ULONG (*AddRef)(struct IBindCtx *);
    ULONG (*Release)(struct IBindCtx *);
    HRESULT (*RegisterObjectBound)(struct IBindCtx *, struct IUnknown *);
    HRESULT (*RevokeObjectBound)(struct IBindCtx *, struct IUnknown *);
    HRESULT (*ReleaseBoundObjects)(struct IBindCtx *);
    HRESULT (*SetBindOptions)(struct IBindCtx *, BIND_OPTS *);
    HRESULT (*GetBindOptions)(struct IBindCtx *, BIND_OPTS *);
    HRESULT (*GetRunningObjectTable)(struct IBindCtx *, struct IRunningObjectTable **);
    HRESULT (*RegisterObjectParam)(struct IBindCtx *, LPOLESTR, struct IUnknown *);
    HRESULT (*GetObjectParam)(struct IBindCtx *, LPOLESTR, struct IUnknown **);
    HRESULT (*EnumObjectParam)(struct IBindCtx *, struct IEnumString **);
    HRESULT (*RevokeObjectParam)(struct IBindCtx *, LPOLESTR);
};

typedef struct ICharacterReplacement ICharacterReplacement, *PICharacterReplacement;

struct ICharacterReplacement { /* PlaceHolder Structure */
};

typedef struct IConnectionPoint IConnectionPoint, *PIConnectionPoint;

typedef struct IConnectionPointVtbl IConnectionPointVtbl, *PIConnectionPointVtbl;

struct IConnectionPoint {
    struct IConnectionPointVtbl *lpVtbl;
};

struct IConnectionPointVtbl {
    HRESULT (*QueryInterface)(struct IConnectionPoint *, IID *, void **);
    ULONG (*AddRef)(struct IConnectionPoint *);
    ULONG (*Release)(struct IConnectionPoint *);
    HRESULT (*GetConnectionInterface)(struct IConnectionPoint *, IID *);
    HRESULT (*GetConnectionPointContainer)(struct IConnectionPoint *, struct IConnectionPointContainer **);
    HRESULT (*Advise)(struct IConnectionPoint *, struct IUnknown *, DWORD *);
    HRESULT (*Unadvise)(struct IConnectionPoint *, DWORD);
    HRESULT (*EnumConnections)(struct IConnectionPoint *, struct IEnumConnections **);
};

typedef struct IConnectionPointContainer IConnectionPointContainer, *PIConnectionPointContainer;

typedef struct IConnectionPointContainerVtbl IConnectionPointContainerVtbl, *PIConnectionPointContainerVtbl;

struct IConnectionPointContainer {
    struct IConnectionPointContainerVtbl *lpVtbl;
};

struct IConnectionPointContainerVtbl {
    HRESULT (*QueryInterface)(struct IConnectionPointContainer *, IID *, void **);
    ULONG (*AddRef)(struct IConnectionPointContainer *);
    ULONG (*Release)(struct IConnectionPointContainer *);
    HRESULT (*EnumConnectionPoints)(struct IConnectionPointContainer *, struct IEnumConnectionPoints **);
    HRESULT (*FindConnectionPoint)(struct IConnectionPointContainer *, IID *, struct IConnectionPoint **);
};

typedef struct IconTitleFont IconTitleFont, *PIconTitleFont;

struct IconTitleFont { /* PlaceHolder Structure */
};

typedef struct IDataObject IDataObject, *PIDataObject;

struct IDataObject { /* PlaceHolder Structure */
};

typedef struct IDeviceEnumCallback IDeviceEnumCallback, *PIDeviceEnumCallback;

struct IDeviceEnumCallback { /* PlaceHolder Structure */
};

typedef struct IEnumConnectionPoints IEnumConnectionPoints, *PIEnumConnectionPoints;

typedef struct IEnumConnectionPointsVtbl IEnumConnectionPointsVtbl, *PIEnumConnectionPointsVtbl;

struct IEnumConnectionPoints {
    struct IEnumConnectionPointsVtbl *lpVtbl;
};

struct IEnumConnectionPointsVtbl {
    HRESULT (*QueryInterface)(struct IEnumConnectionPoints *, IID *, void **);
    ULONG (*AddRef)(struct IEnumConnectionPoints *);
    ULONG (*Release)(struct IEnumConnectionPoints *);
    HRESULT (*Next)(struct IEnumConnectionPoints *, ULONG, LPCONNECTIONPOINT *, ULONG *);
    HRESULT (*Skip)(struct IEnumConnectionPoints *, ULONG);
    HRESULT (*Reset)(struct IEnumConnectionPoints *);
    HRESULT (*Clone)(struct IEnumConnectionPoints *, struct IEnumConnectionPoints **);
};

typedef struct IEnumConnections IEnumConnections, *PIEnumConnections;

typedef struct IEnumConnectionsVtbl IEnumConnectionsVtbl, *PIEnumConnectionsVtbl;

struct IEnumConnections {
    struct IEnumConnectionsVtbl *lpVtbl;
};

struct IEnumConnectionsVtbl {
    HRESULT (*QueryInterface)(struct IEnumConnections *, IID *, void **);
    ULONG (*AddRef)(struct IEnumConnections *);
    ULONG (*Release)(struct IEnumConnections *);
    HRESULT (*Next)(struct IEnumConnections *, ULONG, LPCONNECTDATA, ULONG *);
    HRESULT (*Skip)(struct IEnumConnections *, ULONG);
    HRESULT (*Reset)(struct IEnumConnections *);
    HRESULT (*Clone)(struct IEnumConnections *, struct IEnumConnections **);
};

typedef struct IEnumIDList IEnumIDList, *PIEnumIDList;

typedef struct IEnumIDListVtbl IEnumIDListVtbl, *PIEnumIDListVtbl;

struct IEnumIDList {
    struct IEnumIDListVtbl *lpVtbl;
};

struct IEnumIDListVtbl {
    HRESULT (*QueryInterface)(struct IEnumIDList *, IID *, void **);
    ULONG (*AddRef)(struct IEnumIDList *);
    ULONG (*Release)(struct IEnumIDList *);
    HRESULT (*Next)(struct IEnumIDList *, ULONG, LPITEMIDLIST *, ULONG *);
    HRESULT (*Skip)(struct IEnumIDList *, ULONG);
    HRESULT (*Reset)(struct IEnumIDList *);
    HRESULT (*Clone)(struct IEnumIDList *, struct IEnumIDList **);
};

typedef struct IEnumMoniker IEnumMoniker, *PIEnumMoniker;

typedef struct IEnumMonikerVtbl IEnumMonikerVtbl, *PIEnumMonikerVtbl;

struct IEnumMoniker {
    struct IEnumMonikerVtbl *lpVtbl;
};

struct IEnumMonikerVtbl {
    HRESULT (*QueryInterface)(struct IEnumMoniker *, IID *, void **);
    ULONG (*AddRef)(struct IEnumMoniker *);
    ULONG (*Release)(struct IEnumMoniker *);
    HRESULT (*Next)(struct IEnumMoniker *, ULONG, struct IMoniker **, ULONG *);
    HRESULT (*Skip)(struct IEnumMoniker *, ULONG);
    HRESULT (*Reset)(struct IEnumMoniker *);
    HRESULT (*Clone)(struct IEnumMoniker *, struct IEnumMoniker **);
};

typedef struct IEnumSTATSTG IEnumSTATSTG, *PIEnumSTATSTG;

typedef struct IEnumSTATSTGVtbl IEnumSTATSTGVtbl, *PIEnumSTATSTGVtbl;

struct IEnumSTATSTG {
    struct IEnumSTATSTGVtbl *lpVtbl;
};

struct IEnumSTATSTGVtbl {
    HRESULT (*QueryInterface)(struct IEnumSTATSTG *, IID *, void **);
    ULONG (*AddRef)(struct IEnumSTATSTG *);
    ULONG (*Release)(struct IEnumSTATSTG *);
    HRESULT (*Next)(struct IEnumSTATSTG *, ULONG, STATSTG *, ULONG *);
    HRESULT (*Skip)(struct IEnumSTATSTG *, ULONG);
    HRESULT (*Reset)(struct IEnumSTATSTG *);
    HRESULT (*Clone)(struct IEnumSTATSTG *, struct IEnumSTATSTG **);
};

typedef struct IEnumString IEnumString, *PIEnumString;

typedef struct IEnumStringVtbl IEnumStringVtbl, *PIEnumStringVtbl;

struct IEnumString {
    struct IEnumStringVtbl *lpVtbl;
};

struct IEnumStringVtbl {
    HRESULT (*QueryInterface)(struct IEnumString *, IID *, void **);
    ULONG (*AddRef)(struct IEnumString *);
    ULONG (*Release)(struct IEnumString *);
    HRESULT (*Next)(struct IEnumString *, ULONG, LPOLESTR *, ULONG *);
    HRESULT (*Skip)(struct IEnumString *, ULONG);
    HRESULT (*Reset)(struct IEnumString *);
    HRESULT (*Clone)(struct IEnumString *, struct IEnumString **);
};

typedef struct IEnumVARIANT IEnumVARIANT, *PIEnumVARIANT;

struct IEnumVARIANT { /* PlaceHolder Structure */
};

typedef struct IEnumWIA_DEV_INFO IEnumWIA_DEV_INFO, *PIEnumWIA_DEV_INFO;

struct IEnumWIA_DEV_INFO { /* PlaceHolder Structure */
};

typedef struct IEventClustererCallback IEventClustererCallback, *PIEventClustererCallback;

struct IEventClustererCallback { /* PlaceHolder Structure */
};

typedef struct IGlobalInterfaceTable IGlobalInterfaceTable, *PIGlobalInterfaceTable;

struct IGlobalInterfaceTable { /* PlaceHolder Structure */
};

typedef struct IGroupAdornView IGroupAdornView, *PIGroupAdornView;

struct IGroupAdornView { /* PlaceHolder Structure */
};

typedef struct IGroupedDataSetNotify IGroupedDataSetNotify, *PIGroupedDataSetNotify;

struct IGroupedDataSetNotify { /* PlaceHolder Structure */
};

typedef struct IInPlaceEditNotify IInPlaceEditNotify, *PIInPlaceEditNotify;

struct IInPlaceEditNotify { /* PlaceHolder Structure */
};

typedef struct IInPlaceEditNotifyChange IInPlaceEditNotifyChange, *PIInPlaceEditNotifyChange;

struct IInPlaceEditNotifyChange { /* PlaceHolder Structure */
};

typedef struct IItemView IItemView, *PIItemView;

struct IItemView { /* PlaceHolder Structure */
};

typedef struct IListViewNotify IListViewNotify, *PIListViewNotify;

struct IListViewNotify { /* PlaceHolder Structure */
};

typedef struct Image Image, *PImage;

struct Image { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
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

typedef struct IMAGE_RESOURCE_DIR_STRING_U_14 IMAGE_RESOURCE_DIR_STRING_U_14, *PIMAGE_RESOURCE_DIR_STRING_U_14;

struct IMAGE_RESOURCE_DIR_STRING_U_14 {
    word Length;
    wchar16 NameString[7];
};

typedef struct IMAGE_RESOURCE_DIR_STRING_U_16 IMAGE_RESOURCE_DIR_STRING_U_16, *PIMAGE_RESOURCE_DIR_STRING_U_16;

struct IMAGE_RESOURCE_DIR_STRING_U_16 {
    word Length;
    wchar16 NameString[8];
};

typedef struct IMAGE_RESOURCE_DIR_STRING_U_26 IMAGE_RESOURCE_DIR_STRING_U_26, *PIMAGE_RESOURCE_DIR_STRING_U_26;

struct IMAGE_RESOURCE_DIR_STRING_U_26 {
    word Length;
    wchar16 NameString[13];
};

typedef struct IMAGE_RESOURCE_DIR_STRING_U_52 IMAGE_RESOURCE_DIR_STRING_U_52, *PIMAGE_RESOURCE_DIR_STRING_U_52;

struct IMAGE_RESOURCE_DIR_STRING_U_52 {
    word Length;
    wchar16 NameString[26];
};

typedef struct IMAGE_RESOURCE_DIR_STRING_U_6 IMAGE_RESOURCE_DIR_STRING_U_6, *PIMAGE_RESOURCE_DIR_STRING_U_6;

struct IMAGE_RESOURCE_DIR_STRING_U_6 {
    word Length;
    wchar16 NameString[3];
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

typedef struct ImageAttributes ImageAttributes, *PImageAttributes;

struct ImageAttributes { /* PlaceHolder Structure */
};

typedef struct IMoniker IMoniker, *PIMoniker;

typedef struct IMonikerVtbl IMonikerVtbl, *PIMonikerVtbl;

struct IMoniker {
    struct IMonikerVtbl *lpVtbl;
};

struct IMonikerVtbl {
    HRESULT (*QueryInterface)(struct IMoniker *, IID *, void **);
    ULONG (*AddRef)(struct IMoniker *);
    ULONG (*Release)(struct IMoniker *);
    HRESULT (*GetClassID)(struct IMoniker *, CLSID *);
    HRESULT (*IsDirty)(struct IMoniker *);
    HRESULT (*Load)(struct IMoniker *, struct IStream *);
    HRESULT (*Save)(struct IMoniker *, struct IStream *, BOOL);
    HRESULT (*GetSizeMax)(struct IMoniker *, ULARGE_INTEGER *);
    HRESULT (*BindToObject)(struct IMoniker *, struct IBindCtx *, struct IMoniker *, IID *, void **);
    HRESULT (*BindToStorage)(struct IMoniker *, struct IBindCtx *, struct IMoniker *, IID *, void **);
    HRESULT (*Reduce)(struct IMoniker *, struct IBindCtx *, DWORD, struct IMoniker **, struct IMoniker **);
    HRESULT (*ComposeWith)(struct IMoniker *, struct IMoniker *, BOOL, struct IMoniker **);
    HRESULT (*Enum)(struct IMoniker *, BOOL, struct IEnumMoniker **);
    HRESULT (*IsEqual)(struct IMoniker *, struct IMoniker *);
    HRESULT (*Hash)(struct IMoniker *, DWORD *);
    HRESULT (*IsRunning)(struct IMoniker *, struct IBindCtx *, struct IMoniker *, struct IMoniker *);
    HRESULT (*GetTimeOfLastChange)(struct IMoniker *, struct IBindCtx *, struct IMoniker *, FILETIME *);
    HRESULT (*Inverse)(struct IMoniker *, struct IMoniker **);
    HRESULT (*CommonPrefixWith)(struct IMoniker *, struct IMoniker *, struct IMoniker **);
    HRESULT (*RelativePathTo)(struct IMoniker *, struct IMoniker *, struct IMoniker **);
    HRESULT (*GetDisplayName)(struct IMoniker *, struct IBindCtx *, struct IMoniker *, LPOLESTR *);
    HRESULT (*ParseDisplayName)(struct IMoniker *, struct IBindCtx *, struct IMoniker *, LPOLESTR, ULONG *, struct IMoniker **);
    HRESULT (*IsSystemMoniker)(struct IMoniker *, DWORD *);
};

typedef struct INamespaceWalk INamespaceWalk, *PINamespaceWalk;

struct INamespaceWalk { /* PlaceHolder Structure */
};

typedef struct INamespaceWalkCB INamespaceWalkCB, *PINamespaceWalkCB;

struct INamespaceWalkCB { /* PlaceHolder Structure */
};

typedef struct InPlaceEdit InPlaceEdit, *PInPlaceEdit;

typedef struct InPlaceEdit_vtbl InPlaceEdit_vtbl, *PInPlaceEdit_vtbl;

struct InPlaceEdit { /* PlaceHolder Structure */
    struct InPlaceEdit_vtbl *vftable;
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
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined1 pad_0x60[16];
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined8 field_0xa8;
};

struct InPlaceEdit_vtbl {
    void *ProcessWindowMessage;
    void *_vector_deleting_destructor_;
    void *GetWindowProc;
    void *OnFinalMessage;
    void *OnAutoCompleteItemActivate;
};

typedef struct InPlaceEditParentSubclasser InPlaceEditParentSubclasser, *PInPlaceEditParentSubclasser;

struct InPlaceEditParentSubclasser { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct IntermediateProgressCB IntermediateProgressCB, *PIntermediateProgressCB;

struct IntermediateProgressCB { /* PlaceHolder Structure */
};

typedef enum InterpolationMode {
} InterpolationMode;

typedef struct IntSet IntSet, *PIntSet;

struct IntSet { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct InvalidCharactersReplacementList InvalidCharactersReplacementList, *PInvalidCharactersReplacementList;

typedef struct InvalidCharactersReplacementList_vtbl InvalidCharactersReplacementList_vtbl, *PInvalidCharactersReplacementList_vtbl;

struct InvalidCharactersReplacementList { /* PlaceHolder Structure */
    struct InvalidCharactersReplacementList_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct InvalidCharactersReplacementList_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *IsCharacterInSet;
    void *GetCharacterReplacement;
    void *ReplaceCharactersInString;
};

typedef struct InvisibleCaretSetter InvisibleCaretSetter, *PInvisibleCaretSetter;

struct InvisibleCaretSetter { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct IPathnameFromTemplate IPathnameFromTemplate, *PIPathnameFromTemplate;

struct IPathnameFromTemplate { /* PlaceHolder Structure */
};

typedef struct IPhotoAcquire IPhotoAcquire, *PIPhotoAcquire;

struct IPhotoAcquire { /* PlaceHolder Structure */
};

typedef struct IPhotoAcquireItem IPhotoAcquireItem, *PIPhotoAcquireItem;

struct IPhotoAcquireItem { /* PlaceHolder Structure */
};

typedef struct IPhotoAcquirePlugin IPhotoAcquirePlugin, *PIPhotoAcquirePlugin;

struct IPhotoAcquirePlugin { /* PlaceHolder Structure */
};

typedef struct IPhotoAcquireProgressCB IPhotoAcquireProgressCB, *PIPhotoAcquireProgressCB;

struct IPhotoAcquireProgressCB { /* PlaceHolder Structure */
};

typedef struct IPhotoAcquireProgressCB2 IPhotoAcquireProgressCB2, *PIPhotoAcquireProgressCB2;

struct IPhotoAcquireProgressCB2 { /* PlaceHolder Structure */
};

typedef struct IPhotoAcquireSettings IPhotoAcquireSettings, *PIPhotoAcquireSettings;

struct IPhotoAcquireSettings { /* PlaceHolder Structure */
};

typedef struct IPhotoAcquireSource IPhotoAcquireSource, *PIPhotoAcquireSource;

struct IPhotoAcquireSource { /* PlaceHolder Structure */
};

typedef struct IPhotoAcquisitionWizard IPhotoAcquisitionWizard, *PIPhotoAcquisitionWizard;

struct IPhotoAcquisitionWizard { /* PlaceHolder Structure */
};

typedef struct IPhotoPickerClientCallback IPhotoPickerClientCallback, *PIPhotoPickerClientCallback;

struct IPhotoPickerClientCallback { /* PlaceHolder Structure */
};

typedef struct IPhotoPickerClientWorkerCallback IPhotoPickerClientWorkerCallback, *PIPhotoPickerClientWorkerCallback;

struct IPhotoPickerClientWorkerCallback { /* PlaceHolder Structure */
};

typedef struct IPhotoPickerDialog IPhotoPickerDialog, *PIPhotoPickerDialog;

struct IPhotoPickerDialog { /* PlaceHolder Structure */
};

typedef struct IPhotoPickerDialogAbortCallback IPhotoPickerDialogAbortCallback, *PIPhotoPickerDialogAbortCallback;

struct IPhotoPickerDialogAbortCallback { /* PlaceHolder Structure */
};

typedef struct IPhotoPickerDialogCopyCallback IPhotoPickerDialogCopyCallback, *PIPhotoPickerDialogCopyCallback;

struct IPhotoPickerDialogCopyCallback { /* PlaceHolder Structure */
};

typedef struct IPhotoPickerDialogEnumerationCallback IPhotoPickerDialogEnumerationCallback, *PIPhotoPickerDialogEnumerationCallback;

struct IPhotoPickerDialogEnumerationCallback { /* PlaceHolder Structure */
};

typedef struct IPhotoPickerDialogSelectionCallback IPhotoPickerDialogSelectionCallback, *PIPhotoPickerDialogSelectionCallback;

struct IPhotoPickerDialogSelectionCallback { /* PlaceHolder Structure */
};

typedef struct IPhotoProgressActionCB IPhotoProgressActionCB, *PIPhotoProgressActionCB;

struct IPhotoProgressActionCB { /* PlaceHolder Structure */
};

typedef struct IPhotoProgressDialogCancelCB IPhotoProgressDialogCancelCB, *PIPhotoProgressDialogCancelCB;

struct IPhotoProgressDialogCancelCB { /* PlaceHolder Structure */
};

typedef struct IPortableDevice IPortableDevice, *PIPortableDevice;

struct IPortableDevice { /* PlaceHolder Structure */
};

typedef struct IPortableDeviceManager IPortableDeviceManager, *PIPortableDeviceManager;

struct IPortableDeviceManager { /* PlaceHolder Structure */
};

typedef struct IPortableDeviceProperties IPortableDeviceProperties, *PIPortableDeviceProperties;

struct IPortableDeviceProperties { /* PlaceHolder Structure */
};

typedef struct IPortableDeviceValues IPortableDeviceValues, *PIPortableDeviceValues;

struct IPortableDeviceValues { /* PlaceHolder Structure */
};

typedef struct IPropertyBag IPropertyBag, *PIPropertyBag;

struct IPropertyBag { /* PlaceHolder Structure */
};

typedef struct IPropertyStore IPropertyStore, *PIPropertyStore;

struct IPropertyStore { /* PlaceHolder Structure */
};

typedef struct IPSFactoryBuffer IPSFactoryBuffer, *PIPSFactoryBuffer;

struct IPSFactoryBuffer {
    struct IPSFactoryBufferVtbl *lpVtbl;
};

typedef struct IRegistrarBase IRegistrarBase, *PIRegistrarBase;

struct IRegistrarBase { /* PlaceHolder Structure */
};

typedef struct IRpcProxyBuffer IRpcProxyBuffer, *PIRpcProxyBuffer;

typedef struct IRpcProxyBufferVtbl IRpcProxyBufferVtbl, *PIRpcProxyBufferVtbl;

struct IRpcProxyBuffer {
    struct IRpcProxyBufferVtbl *lpVtbl;
};

struct IRpcProxyBufferVtbl {
    HRESULT (*QueryInterface)(struct IRpcProxyBuffer *, IID *, void **);
    ULONG (*AddRef)(struct IRpcProxyBuffer *);
    ULONG (*Release)(struct IRpcProxyBuffer *);
    HRESULT (*Connect)(struct IRpcProxyBuffer *, struct IRpcChannelBuffer *);
    void (*Disconnect)(struct IRpcProxyBuffer *);
};

typedef struct IRunningObjectTable IRunningObjectTable, *PIRunningObjectTable;

typedef struct IRunningObjectTableVtbl IRunningObjectTableVtbl, *PIRunningObjectTableVtbl;

struct IRunningObjectTable {
    struct IRunningObjectTableVtbl *lpVtbl;
};

struct IRunningObjectTableVtbl {
    HRESULT (*QueryInterface)(struct IRunningObjectTable *, IID *, void **);
    ULONG (*AddRef)(struct IRunningObjectTable *);
    ULONG (*Release)(struct IRunningObjectTable *);
    HRESULT (*Register)(struct IRunningObjectTable *, DWORD, struct IUnknown *, struct IMoniker *, DWORD *);
    HRESULT (*Revoke)(struct IRunningObjectTable *, DWORD);
    HRESULT (*IsRunning)(struct IRunningObjectTable *, struct IMoniker *);
    HRESULT (*GetObjectA)(struct IRunningObjectTable *, struct IMoniker *, struct IUnknown **);
    HRESULT (*NoteChangeTime)(struct IRunningObjectTable *, DWORD, FILETIME *);
    HRESULT (*GetTimeOfLastChange)(struct IRunningObjectTable *, struct IMoniker *, FILETIME *);
    HRESULT (*EnumRunning)(struct IRunningObjectTable *, struct IEnumMoniker **);
};

typedef struct ISelectyRectPaintCallback ISelectyRectPaintCallback, *PISelectyRectPaintCallback;

struct ISelectyRectPaintCallback { /* PlaceHolder Structure */
};

typedef struct IShellFolder IShellFolder, *PIShellFolder;

typedef struct IShellFolderVtbl IShellFolderVtbl, *PIShellFolderVtbl;

struct IShellFolder {
    struct IShellFolderVtbl *lpVtbl;
};

struct IShellFolderVtbl {
    HRESULT (*QueryInterface)(struct IShellFolder *, IID *, void **);
    ULONG (*AddRef)(struct IShellFolder *);
    ULONG (*Release)(struct IShellFolder *);
    HRESULT (*ParseDisplayName)(struct IShellFolder *, HWND, struct IBindCtx *, LPWSTR, ULONG *, LPITEMIDLIST *, ULONG *);
    HRESULT (*EnumObjects)(struct IShellFolder *, HWND, SHCONTF, struct IEnumIDList **);
    HRESULT (*BindToObject)(struct IShellFolder *, LPCITEMIDLIST, struct IBindCtx *, IID *, void **);
    HRESULT (*BindToStorage)(struct IShellFolder *, LPCITEMIDLIST, struct IBindCtx *, IID *, void **);
    HRESULT (*CompareIDs)(struct IShellFolder *, LPARAM, LPCITEMIDLIST, LPCITEMIDLIST);
    HRESULT (*CreateViewObject)(struct IShellFolder *, HWND, IID *, void **);
    HRESULT (*GetAttributesOf)(struct IShellFolder *, UINT, LPCITEMIDLIST *, SFGAOF *);
    HRESULT (*GetUIObjectOf)(struct IShellFolder *, HWND, UINT, LPCITEMIDLIST *, IID *, UINT *, void **);
    HRESULT (*GetDisplayNameOf)(struct IShellFolder *, LPCITEMIDLIST, SHGDNF, STRRET *);
    HRESULT (*SetNameOf)(struct IShellFolder *, HWND, LPCITEMIDLIST, LPCWSTR, SHGDNF, LPITEMIDLIST *);
};

typedef struct IShellItem IShellItem, *PIShellItem;

struct IShellItem { /* PlaceHolder Structure */
};

typedef struct ItemData ItemData, *PItemData;

struct ItemData { /* PlaceHolder Structure */
};


/* WARNING! conflicting data type names: /Demangler/MiscUtil/DiscreteEventClusterer/ItemData - /Demangler/DuplicateDetector/ItemData */

typedef struct ItemInfo ItemInfo, *PItemInfo;

struct ItemInfo { /* PlaceHolder Structure */
};

typedef struct ItemViewBase ItemViewBase, *PItemViewBase;

struct ItemViewBase { /* PlaceHolder Structure */
};

typedef struct ItemViewDef ItemViewDef, *PItemViewDef;

struct ItemViewDef { /* PlaceHolder Structure */
};

typedef struct ItemViewFieldData ItemViewFieldData, *PItemViewFieldData;

struct ItemViewFieldData { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct ItemViewFieldDefinition ItemViewFieldDefinition, *PItemViewFieldDefinition;

struct ItemViewFieldDefinition { /* PlaceHolder Structure */
};

typedef struct ItemViewInfo ItemViewInfo, *PItemViewInfo;

struct ItemViewInfo { /* PlaceHolder Structure */
};

typedef struct ItemViewLayoutInfo ItemViewLayoutInfo, *PItemViewLayoutInfo;

struct ItemViewLayoutInfo { /* PlaceHolder Structure */
};

typedef struct ItemViewThumb ItemViewThumb, *PItemViewThumb;

struct ItemViewThumb { /* PlaceHolder Structure */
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
    undefined1 pad_0x50[24];
    undefined8 field_0x68;
    undefined1 pad_0x70[8];
    undefined8 field_0x78;
    undefined8 field_0x80;
};

typedef struct ITypeInfo ITypeInfo, *PITypeInfo;

typedef struct ITypeInfoVtbl ITypeInfoVtbl, *PITypeInfoVtbl;

struct ITypeInfo {
    struct ITypeInfoVtbl *lpVtbl;
};

struct ITypeInfoVtbl {
    HRESULT (*QueryInterface)(struct ITypeInfo *, IID *, void **);
    ULONG (*AddRef)(struct ITypeInfo *);
    ULONG (*Release)(struct ITypeInfo *);
    HRESULT (*GetTypeAttr)(struct ITypeInfo *, TYPEATTR **);
    HRESULT (*GetTypeComp)(struct ITypeInfo *, struct ITypeComp **);
    HRESULT (*GetFuncDesc)(struct ITypeInfo *, UINT, FUNCDESC **);
    HRESULT (*GetVarDesc)(struct ITypeInfo *, UINT, VARDESC **);
    HRESULT (*GetNames)(struct ITypeInfo *, MEMBERID, BSTR *, UINT, UINT *);
    HRESULT (*GetRefTypeOfImplType)(struct ITypeInfo *, UINT, HREFTYPE *);
    HRESULT (*GetImplTypeFlags)(struct ITypeInfo *, UINT, INT *);
    HRESULT (*GetIDsOfNames)(struct ITypeInfo *, LPOLESTR *, UINT, MEMBERID *);
    HRESULT (*Invoke)(struct ITypeInfo *, PVOID, MEMBERID, WORD, DISPPARAMS *, VARIANT *, EXCEPINFO *, UINT *);
    HRESULT (*GetDocumentation)(struct ITypeInfo *, MEMBERID, BSTR *, BSTR *, DWORD *, BSTR *);
    HRESULT (*GetDllEntry)(struct ITypeInfo *, MEMBERID, INVOKEKIND, BSTR *, BSTR *, WORD *);
    HRESULT (*GetRefTypeInfo)(struct ITypeInfo *, HREFTYPE, struct ITypeInfo **);
    HRESULT (*AddressOfMember)(struct ITypeInfo *, MEMBERID, INVOKEKIND, PVOID *);
    HRESULT (*CreateInstance)(struct ITypeInfo *, struct IUnknown *, IID *, PVOID *);
    HRESULT (*GetMops)(struct ITypeInfo *, MEMBERID, BSTR *);
    HRESULT (*GetContainingTypeLib)(struct ITypeInfo *, struct ITypeLib **, UINT *);
    void (*ReleaseTypeAttr)(struct ITypeInfo *, TYPEATTR *);
    void (*ReleaseFuncDesc)(struct ITypeInfo *, FUNCDESC *);
    void (*ReleaseVarDesc)(struct ITypeInfo *, VARDESC *);
};

typedef struct ITypeLib ITypeLib, *PITypeLib;

typedef struct ITypeLibVtbl ITypeLibVtbl, *PITypeLibVtbl;

struct ITypeLib {
    struct ITypeLibVtbl *lpVtbl;
};

struct ITypeLibVtbl {
    HRESULT (*QueryInterface)(struct ITypeLib *, IID *, void **);
    ULONG (*AddRef)(struct ITypeLib *);
    ULONG (*Release)(struct ITypeLib *);
    UINT (*GetTypeInfoCount)(struct ITypeLib *);
    HRESULT (*GetTypeInfo)(struct ITypeLib *, UINT, struct ITypeInfo **);
    HRESULT (*GetTypeInfoType)(struct ITypeLib *, UINT, TYPEKIND *);
    HRESULT (*GetTypeInfoOfGuid)(struct ITypeLib *, GUID *, struct ITypeInfo **);
    HRESULT (*GetLibAttr)(struct ITypeLib *, TLIBATTR **);
    HRESULT (*GetTypeComp)(struct ITypeLib *, struct ITypeComp **);
    HRESULT (*GetDocumentation)(struct ITypeLib *, INT, BSTR *, BSTR *, DWORD *, BSTR *);
    HRESULT (*IsName)(struct ITypeLib *, LPOLESTR, ULONG, BOOL *);
    HRESULT (*FindName)(struct ITypeLib *, LPOLESTR, ULONG, struct ITypeInfo **, MEMBERID *, USHORT *);
    void (*ReleaseTLibAttr)(struct ITypeLib *, TLIBATTR *);
};

typedef struct IUserInputString IUserInputString, *PIUserInputString;

struct IUserInputString { /* PlaceHolder Structure */
};

typedef struct IWebBrowser2 IWebBrowser2, *PIWebBrowser2;

struct IWebBrowser2 { /* PlaceHolder Structure */
};

typedef struct IWiaPropertyStorage IWiaPropertyStorage, *PIWiaPropertyStorage;

struct IWiaPropertyStorage { /* PlaceHolder Structure */
};

typedef struct IWICBitmapDecoder IWICBitmapDecoder, *PIWICBitmapDecoder;

struct IWICBitmapDecoder { /* PlaceHolder Structure */
};

typedef struct IWICBitmapEncoder IWICBitmapEncoder, *PIWICBitmapEncoder;

struct IWICBitmapEncoder { /* PlaceHolder Structure */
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

typedef struct IWICImagingFactory IWICImagingFactory, *PIWICImagingFactory;

struct IWICImagingFactory { /* PlaceHolder Structure */
};

typedef struct IWICMetadataQueryReader IWICMetadataQueryReader, *PIWICMetadataQueryReader;

struct IWICMetadataQueryReader { /* PlaceHolder Structure */
};

typedef struct IWICMetadataQueryWriter IWICMetadataQueryWriter, *PIWICMetadataQueryWriter;

struct IWICMetadataQueryWriter { /* PlaceHolder Structure */
};

typedef enum JobPriority {
} JobPriority;

typedef struct LabelEnumString LabelEnumString, *PLabelEnumString;

typedef struct LabelEnumString_vtbl LabelEnumString_vtbl, *PLabelEnumString_vtbl;

struct LabelEnumString { /* PlaceHolder Structure */
    struct LabelEnumString_vtbl *vftable;
};

struct LabelEnumString_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *Next;
    void *Skip;
    void *Reset;
    void *Clone;
    void *_vector_deleting_destructor_;
    void *PopulateList;
};

typedef union _LARGE_INTEGER LARGE_INTEGER;

typedef DWORD LCID;

typedef DWORD LCTYPE;

typedef struct LinearGradientBrush LinearGradientBrush, *PLinearGradientBrush;

struct LinearGradientBrush { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef enum LinearGradientMode {
} LinearGradientMode;

typedef struct ListView ListView, *PListView;

struct ListView { /* PlaceHolder Structure */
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
    undefined8 field_0x170;
    undefined8 field_0x178;
    undefined8 field_0x180;
    undefined8 field_0x188;
    undefined8 field_0x190;
    undefined8 field_0x198;
    undefined8 field_0x1a0;
    undefined8 field_0x1a8;
    undefined8 field_0x1b0;
    undefined8 field_0x1b8;
    undefined8 field_0x1c0;
    undefined8 field_0x1c8;
    undefined8 field_0x1d0;
    undefined8 field_0x1d8;
    undefined8 field_0x1e0;
    undefined8 field_0x1e8;
    undefined8 field_0x1f0;
    undefined8 field_0x1f8;
    undefined8 field_0x200;
    undefined8 field_0x208;
    undefined8 field_0x210;
    undefined8 field_0x218;
    undefined8 field_0x220;
    undefined8 field_0x228;
    undefined8 field_0x230;
    undefined8 field_0x238;
    undefined8 field_0x240;
    undefined1 pad_0x248[4088];
    undefined8 field_0x1240;
    undefined8 field_0x1248;
    undefined8 field_0x1250;
    undefined8 field_0x1258;
};

typedef struct ListViewDataSetGlobal ListViewDataSetGlobal, *PListViewDataSetGlobal;

struct ListViewDataSetGlobal { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct ListViewFocusedElement ListViewFocusedElement, *PListViewFocusedElement;

struct ListViewFocusedElement { /* PlaceHolder Structure */
};

typedef struct ListViewInternalDataSetNotify ListViewInternalDataSetNotify, *PListViewInternalDataSetNotify;

struct ListViewInternalDataSetNotify { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
};

typedef struct ListViewNotifyKeyProxy<PhotoPickerListView> ListViewNotifyKeyProxy<PhotoPickerListView>, *PListViewNotifyKeyProxy<PhotoPickerListView>;

struct ListViewNotifyKeyProxy<PhotoPickerListView> { /* PlaceHolder Structure */
};

typedef struct ListViewScrollInfo ListViewScrollInfo, *PListViewScrollInfo;

struct ListViewScrollInfo { /* PlaceHolder Structure */
};

typedef struct tagLOGBRUSH tagLOGBRUSH, *PtagLOGBRUSH;

typedef struct tagLOGBRUSH LOGBRUSH;

struct tagLOGBRUSH {
    UINT lbStyle;
    COLORREF lbColor;
    ULONG_PTR lbHatch;
};

typedef struct tagLOGFONTW tagLOGFONTW, *PtagLOGFONTW;

typedef struct tagLOGFONTW LOGFONTW;

struct tagLOGFONTW {
    LONG lfHeight;
    LONG lfWidth;
    LONG lfEscapement;
    LONG lfOrientation;
    LONG lfWeight;
    BYTE lfItalic;
    BYTE lfUnderline;
    BYTE lfStrikeOut;
    BYTE lfCharSet;
    BYTE lfOutPrecision;
    BYTE lfClipPrecision;
    BYTE lfQuality;
    BYTE lfPitchAndFamily;
    WCHAR lfFaceName[32];
};

typedef struct IBindCtx *LPBC;

typedef struct tagBITMAPINFO *LPBITMAPINFO;

typedef BOOL *LPBOOL;

typedef struct _browseinfoW *LPBROWSEINFOW;

typedef GUID *LPCGUID;

typedef CLSID *LPCLSID;

typedef struct tagMENUITEMINFOW tagMENUITEMINFOW, *PtagMENUITEMINFOW;

typedef struct tagMENUITEMINFOW MENUITEMINFOW;

typedef MENUITEMINFOW *LPCMENUITEMINFOW;

struct tagMENUITEMINFOW {
    UINT cbSize;
    UINT fMask;
    UINT fType;
    UINT fState;
    UINT wID;
    HMENU hSubMenu;
    HBITMAP hbmpChecked;
    HBITMAP hbmpUnchecked;
    ULONG_PTR dwItemData;
    LPWSTR dwTypeData;
    UINT cch;
    HBITMAP hbmpItem;
};

typedef OLECHAR *LPCOLESTR;

typedef struct tagCONNECTDATA tagCONNECTDATA, *PtagCONNECTDATA;

typedef struct tagCONNECTDATA *LPCONNECTDATA;

struct tagCONNECTDATA {
    struct IUnknown *pUnk;
    DWORD dwCookie;
};

typedef struct IConnectionPoint *LPCONNECTIONPOINT;

typedef struct QITAB QITAB, *PQITAB;

typedef struct QITAB *LPCQITAB;

struct QITAB {
    IID *piid;
    int dwOffset;
};

typedef RECT *LPCRECT;

typedef struct _RTL_CRITICAL_SECTION *PRTL_CRITICAL_SECTION;

typedef PRTL_CRITICAL_SECTION LPCRITICAL_SECTION;

typedef struct tagSCROLLINFO tagSCROLLINFO, *PtagSCROLLINFO;

typedef struct tagSCROLLINFO SCROLLINFO;

typedef SCROLLINFO *LPCSCROLLINFO;

struct tagSCROLLINFO {
    UINT cbSize;
    UINT fMask;
    int nMin;
    int nMax;
    UINT nPage;
    int nPos;
    int nTrackPos;
};

typedef CHAR *LPCSTR;

typedef void *LPCVOID;

typedef DWORD *LPDWORD;

typedef struct _FILETIME *LPFILETIME;

typedef ITEMIDLIST *LPITEMIDLIST;

typedef struct _MEMORYSTATUSEX *LPMEMORYSTATUSEX;

typedef struct tagMONITORINFO tagMONITORINFO, *PtagMONITORINFO;

typedef struct tagMONITORINFO *LPMONITORINFO;

struct tagMONITORINFO {
    DWORD cbSize;
    RECT rcMonitor;
    RECT rcWork;
    DWORD dwFlags;
};

typedef struct tagMSG tagMSG, *PtagMSG;

typedef struct tagMSG *LPMSG;

typedef struct tagPOINT tagPOINT, *PtagPOINT;

typedef struct tagPOINT POINT;

struct tagMSG {
    HWND hwnd;
    UINT message;
    WPARAM wParam;
    LPARAM lParam;
    DWORD time;
    POINT pt;
};

struct tagPOINT {
    LONG x;
    LONG y;
};

typedef struct _OVERLAPPED *LPOVERLAPPED;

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

typedef struct tagPOINT *LPPOINT;

typedef struct _PROCESS_INFORMATION *LPPROCESS_INFORMATION;

typedef DWORD (*LPPROGRESS_ROUTINE)(LARGE_INTEGER, LARGE_INTEGER, LARGE_INTEGER, LARGE_INTEGER, DWORD, DWORD, HANDLE, HANDLE, LPVOID);

typedef struct tagRECT *LPRECT;

typedef struct _RGNDATA *LPRGNDATA;

typedef SAFEARRAY *LPSAFEARRAY;

typedef struct tagSCROLLINFO *LPSCROLLINFO;

typedef struct _SECURITY_ATTRIBUTES *LPSECURITY_ATTRIBUTES;

typedef struct SHELLSTATEA SHELLSTATEA, *PSHELLSTATEA;

typedef struct SHELLSTATEA *LPSHELLSTATEA;

struct SHELLSTATEA {
    BOOL fShowAllObjects:1;
    BOOL fShowExtensions:1;
    BOOL fNoConfirmRecycle:1;
    BOOL fShowSysFiles:1;
    BOOL fShowCompColor:1;
    BOOL fDoubleClickInWebView:1;
    BOOL fDesktopHTML:1;
    BOOL fWin95Classic:1;
    BOOL fDontPrettyPath:1;
    BOOL fShowAttribCol:1;
    BOOL fMapNetDrvBtn:1;
    BOOL fShowInfoTip:1;
    BOOL fHideIcons:1;
    BOOL fWebView:1;
    BOOL fFilter:1;
    BOOL fShowSuperHidden:1;
    BOOL fNoNetCrawling:1;
    DWORD dwWin95Unused;
    UINT uWin95Unused;
    LONG lParamSort;
    int iSortDirection;
    UINT version;
    UINT uNotUsed;
    BOOL fSepProcess:1;
    BOOL fStartPanelOn:1;
    BOOL fShowStartPage:1;
    BOOL fAutoCheckSelect:1;
    BOOL fIconsOnly:1;
    BOOL fShowTypeOverlay:1;
    UINT fSpareFlags:11;
};

typedef struct _STARTUPINFOW *LPSTARTUPINFOW;

typedef struct tagSTGMEDIUM tagSTGMEDIUM, *PtagSTGMEDIUM;

typedef struct tagSTGMEDIUM uSTGMEDIUM;

typedef uSTGMEDIUM STGMEDIUM;

typedef STGMEDIUM *LPSTGMEDIUM;

union _union_2260 {
    HBITMAP hBitmap;
    HMETAFILEPICT hMetaFilePict;
    HENHMETAFILE hEnhMetaFile;
    HGLOBAL hGlobal;
    LPOLESTR lpszFileName;
    struct IStream *pstm;
    struct IStorage *pstg;
};

struct tagSTGMEDIUM {
    DWORD tymed;
    union _union_2260 u;
    struct IUnknown *pUnkForRelease;
};

typedef struct IStream *LPSTREAM;

typedef struct _SYSTEMTIME *LPSYSTEMTIME;

typedef struct tagTEXTMETRICW tagTEXTMETRICW, *PtagTEXTMETRICW;

typedef struct tagTEXTMETRICW *LPTEXTMETRICW;

struct tagTEXTMETRICW {
    LONG tmHeight;
    LONG tmAscent;
    LONG tmDescent;
    LONG tmInternalLeading;
    LONG tmExternalLeading;
    LONG tmAveCharWidth;
    LONG tmMaxCharWidth;
    LONG tmWeight;
    LONG tmOverhang;
    LONG tmDigitizedAspectX;
    LONG tmDigitizedAspectY;
    WCHAR tmFirstChar;
    WCHAR tmLastChar;
    WCHAR tmDefaultChar;
    WCHAR tmBreakChar;
    BYTE tmItalic;
    BYTE tmUnderlined;
    BYTE tmStruckOut;
    BYTE tmPitchAndFamily;
    BYTE tmCharSet;
};

typedef DWORD (*PTHREAD_START_ROUTINE)(LPVOID);

typedef PTHREAD_START_ROUTINE LPTHREAD_START_ROUTINE;

typedef LONG (*PTOP_LEVEL_EXCEPTION_FILTER)(struct _EXCEPTION_POINTERS *);

typedef PTOP_LEVEL_EXCEPTION_FILTER LPTOP_LEVEL_EXCEPTION_FILTER;

typedef struct tagTPMPARAMS tagTPMPARAMS, *PtagTPMPARAMS;

typedef struct tagTPMPARAMS TPMPARAMS;

typedef TPMPARAMS *LPTPMPARAMS;

struct tagTPMPARAMS {
    UINT cbSize;
    RECT rcExclude;
};

typedef struct tagTRACKMOUSEEVENT tagTRACKMOUSEEVENT, *PtagTRACKMOUSEEVENT;

typedef struct tagTRACKMOUSEEVENT *LPTRACKMOUSEEVENT;

struct tagTRACKMOUSEEVENT {
    DWORD cbSize;
    DWORD dwFlags;
    HWND hwndTrack;
    DWORD dwHoverTime;
};

typedef struct IUnknown *LPUNKNOWN;

typedef struct _WIN32_FIND_DATAW *LPWIN32_FIND_DATAW;

typedef struct tagWNDCLASSEXW tagWNDCLASSEXW, *PtagWNDCLASSEXW;

typedef struct tagWNDCLASSEXW *LPWNDCLASSEXW;

typedef LONG_PTR LRESULT;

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

typedef LONG LSTATUS;

typedef struct _MARGINS MARGINS;

typedef struct Matrix Matrix, *PMatrix;

struct Matrix { /* PlaceHolder Structure */
};

typedef enum MatrixOrder {
} MatrixOrder;

typedef struct ModuleLockHelper ModuleLockHelper, *PModuleLockHelper;

struct ModuleLockHelper { /* PlaceHolder Structure */
};

typedef struct MoveRenderingOriginAndRestore MoveRenderingOriginAndRestore, *PMoveRenderingOriginAndRestore;

struct MoveRenderingOriginAndRestore { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct tagMSG MSG;

typedef struct MutexAndApplicationData MutexAndApplicationData, *PMutexAndApplicationData;

struct MutexAndApplicationData { /* PlaceHolder Structure */
};

typedef struct NineGridPart NineGridPart, *PNineGridPart;

struct NineGridPart { /* PlaceHolder Structure */
};

typedef struct Node Node, *PNode;

struct Node { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef ACL *PACL;

typedef struct tagPAINTSTRUCT PAINTSTRUCT;

typedef struct PalettizedGraphics PalettizedGraphics, *PPalettizedGraphics;

struct PalettizedGraphics { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct Path Path, *PPath;

struct Path { /* PlaceHolder Structure */
};

typedef struct PathnameFromTemplate PathnameFromTemplate, *PPathnameFromTemplate;

typedef struct PathnameFromTemplate_vtbl PathnameFromTemplate_vtbl, *PPathnameFromTemplate_vtbl;

struct PathnameFromTemplate { /* PlaceHolder Structure */
    struct PathnameFromTemplate_vtbl *vftable;
};

struct PathnameFromTemplate_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *CompileTemplate;
    void *CreateUniqueFile;
    void *SetSequenceFlags;
    void *GetSequenceFlags;
    void *_vector_deleting_destructor_;
};

typedef BOOL *PBOOL;

typedef EVENT_DESCRIPTOR *PCEVENT_DESCRIPTOR;

typedef WCHAR *PCNZWCH;

typedef WCHAR *PCWSTR;

typedef DWORD *PDWORD;

typedef struct Pen Pen, *PPen;

struct Pen { /* PlaceHolder Structure */
};

typedef struct _EVENT_FILTER_DESCRIPTOR *PEVENT_FILTER_DESCRIPTOR;

typedef void (*PENABLECALLBACK)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID);

typedef enum PenAlignment {
} PenAlignment;

typedef enum tagPERCEIVED {
    PERCEIVED_TYPE_CUSTOM=-3,
    PERCEIVED_TYPE_FIRST=-3,
    PERCEIVED_TYPE_UNSPECIFIED=-2,
    PERCEIVED_TYPE_FOLDER=-1,
    PERCEIVED_TYPE_UNKNOWN=0,
    PERCEIVED_TYPE_TEXT=1,
    PERCEIVED_TYPE_IMAGE=2,
    PERCEIVED_TYPE_AUDIO=3,
    PERCEIVED_TYPE_VIDEO=4,
    PERCEIVED_TYPE_COMPRESSED=5,
    PERCEIVED_TYPE_DOCUMENT=6,
    PERCEIVED_TYPE_SYSTEM=7,
    PERCEIVED_TYPE_APPLICATION=8,
    PERCEIVED_TYPE_GAMEMEDIA=9,
    PERCEIVED_TYPE_CONTACTS=10,
    PERCEIVED_TYPE_LAST=10
} tagPERCEIVED;

typedef enum tagPERCEIVED PERCEIVED;

typedef DWORD PERCEIVEDFLAG;

typedef struct _EVENT_DATA_DESCRIPTOR *PEVENT_DATA_DESCRIPTOR;

typedef struct _FILETIME *PFILETIME;

typedef HKEY *PHKEY;

typedef struct PhotoAcquire PhotoAcquire, *PPhotoAcquire;

typedef struct PhotoAcquire_vtbl PhotoAcquire_vtbl, *PPhotoAcquire_vtbl;

struct PhotoAcquire { /* PlaceHolder Structure */
    struct PhotoAcquire_vtbl *vftable;
};

struct PhotoAcquire_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *CreatePhotoSource;
    void *Acquire;
    void *EnumResults;
    void *_vector_deleting_destructor_;
};

typedef struct PhotoAcquireAutoPlayDropTarget PhotoAcquireAutoPlayDropTarget, *PPhotoAcquireAutoPlayDropTarget;

typedef struct PhotoAcquireAutoPlayDropTarget_vtbl PhotoAcquireAutoPlayDropTarget_vtbl, *PPhotoAcquireAutoPlayDropTarget_vtbl;

struct PhotoAcquireAutoPlayDropTarget { /* PlaceHolder Structure */
    struct PhotoAcquireAutoPlayDropTarget_vtbl *vftable;
};

struct PhotoAcquireAutoPlayDropTarget_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *DragEnter;
    void *DragOver;
    void *Accessible_GetChildState;
    void *Drop;
    void *_vector_deleting_destructor_;
};

typedef struct PhotoAcquireAutoPlayHWEventHandler PhotoAcquireAutoPlayHWEventHandler, *PPhotoAcquireAutoPlayHWEventHandler;

typedef struct PhotoAcquireAutoPlayHWEventHandler_vtbl PhotoAcquireAutoPlayHWEventHandler_vtbl, *PPhotoAcquireAutoPlayHWEventHandler_vtbl;

struct PhotoAcquireAutoPlayHWEventHandler { /* PlaceHolder Structure */
    struct PhotoAcquireAutoPlayHWEventHandler_vtbl *vftable;
};

struct PhotoAcquireAutoPlayHWEventHandler_vtbl {
    void *QueryInterface;
    void *AddRef;
    void *Release;
    void *MonitorFromWindow;
    void *HandleEvent;
    void *GdiGradientFill;
    void *_scalar_deleting_destructor_;
};

typedef struct PhotoAcquireDeviceSelectionDialog PhotoAcquireDeviceSelectionDialog, *PPhotoAcquireDeviceSelectionDialog;

typedef struct PhotoAcquireDeviceSelectionDialog_vtbl PhotoAcquireDeviceSelectionDialog_vtbl, *PPhotoAcquireDeviceSelectionDialog_vtbl;

struct PhotoAcquireDeviceSelectionDialog { /* PlaceHolder Structure */
    struct PhotoAcquireDeviceSelectionDialog_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct PhotoAcquireDeviceSelectionDialog_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *SetTitle;
    void *SetSubmitButtonText;
    void *DoModal;
    void *_scalar_deleting_destructor_;
};

typedef struct PhotoAcquireFakeTaskDialog<DeviceSelectionDialog> PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>, *PPhotoAcquireFakeTaskDialog<DeviceSelectionDialog>;

struct PhotoAcquireFakeTaskDialog<DeviceSelectionDialog> { /* PlaceHolder Structure */
    undefined1 pad_0x0[32];
    undefined8 field_0x20;
};

typedef struct PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog> PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog>, *PPhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog>;

struct PhotoAcquireFakeTaskDialog<PhotoAcquireMessageBoxDialog> { /* PlaceHolder Structure */
    undefined1 pad_0x0[56];
    undefined8 field_0x38;
};

typedef struct PhotoAcquireFakeTaskDialog<PhotoAcquireOptionsDialog> PhotoAcquireFakeTaskDialog<PhotoAcquireOptionsDialog>, *PPhotoAcquireFakeTaskDialog<PhotoAcquireOptionsDialog>;

struct PhotoAcquireFakeTaskDialog<PhotoAcquireOptionsDialog> { /* PlaceHolder Structure */
};

typedef struct PhotoAcquireFakeTaskDialog<PhotoAcquirePluginsDialog> PhotoAcquireFakeTaskDialog<PhotoAcquirePluginsDialog>, *PPhotoAcquireFakeTaskDialog<PhotoAcquirePluginsDialog>;

struct PhotoAcquireFakeTaskDialog<PhotoAcquirePluginsDialog> { /* PlaceHolder Structure */
    undefined1 pad_0x0[56];
    undefined8 field_0x38;
};

typedef struct PhotoAcquireFakeTaskDialog<PhotoPickerDialog> PhotoAcquireFakeTaskDialog<PhotoPickerDialog>, *PPhotoAcquireFakeTaskDialog<PhotoPickerDialog>;

struct PhotoAcquireFakeTaskDialog<PhotoPickerDialog> { /* PlaceHolder Structure */
};

typedef struct PhotoAcquireFakeTaskDialog<ProgressDialog> PhotoAcquireFakeTaskDialog<ProgressDialog>, *PPhotoAcquireFakeTaskDialog<ProgressDialog>;

struct PhotoAcquireFakeTaskDialog<ProgressDialog> { /* PlaceHolder Structure */
};

typedef struct PhotoAcquireFakeTaskDialog<ProgressWindow> PhotoAcquireFakeTaskDialog<ProgressWindow>, *PPhotoAcquireFakeTaskDialog<ProgressWindow>;

struct PhotoAcquireFakeTaskDialog<ProgressWindow> { /* PlaceHolder Structure */
};

typedef struct PhotoAcquireFakeTaskDialog<UserInputDialog> PhotoAcquireFakeTaskDialog<UserInputDialog>, *PPhotoAcquireFakeTaskDialog<UserInputDialog>;

struct PhotoAcquireFakeTaskDialog<UserInputDialog> { /* PlaceHolder Structure */
};

typedef struct PhotoAcquireFakeTaskDialog<UserInputStringWindow> PhotoAcquireFakeTaskDialog<UserInputStringWindow>, *PPhotoAcquireFakeTaskDialog<UserInputStringWindow>;

struct PhotoAcquireFakeTaskDialog<UserInputStringWindow> { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
};

typedef struct PhotoAcquireFakeTaskDialogMessageMap PhotoAcquireFakeTaskDialogMessageMap, *PPhotoAcquireFakeTaskDialogMessageMap;

typedef struct PhotoAcquireFakeTaskDialogMessageMap_vtbl PhotoAcquireFakeTaskDialogMessageMap_vtbl, *PPhotoAcquireFakeTaskDialogMessageMap_vtbl;

struct PhotoAcquireFakeTaskDialogMessageMap { /* PlaceHolder Structure */
    struct PhotoAcquireFakeTaskDialogMessageMap_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

struct PhotoAcquireFakeTaskDialogMessageMap_vtbl {
    void *_scalar_deleting_destructor_;
    void *__o__purecall;
};

typedef struct PhotoAcquireFakeTaskDialogWindow<PhotoPickerCustomSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_> PhotoAcquireFakeTaskDialogWindow<PhotoPickerCustomSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>, *PPhotoAcquireFakeTaskDialogWindow<PhotoPickerCustomSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>;

struct PhotoAcquireFakeTaskDialogWindow<PhotoPickerCustomSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_> { /* PlaceHolder Structure */
};

typedef struct PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_> PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>, *PPhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>;

struct PhotoAcquireFakeTaskDialogWindow<PhotoPickerProgressWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_> { /* PlaceHolder Structure */
};

typedef struct PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_> PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>, *PPhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>;

struct PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_> { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
    undefined1 pad_0x30[8];
    undefined8 field_0x38;
};

typedef struct PhotoAcquireInternal PhotoAcquireInternal, *PPhotoAcquireInternal;

struct PhotoAcquireInternal { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[8];
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[8];
    undefined8 field_0x38;
    undefined1 pad_0x40[8];
    undefined8 field_0x48;
};

typedef struct PhotoAcquireMessageBoxDialog PhotoAcquireMessageBoxDialog, *PPhotoAcquireMessageBoxDialog;

struct PhotoAcquireMessageBoxDialog { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
    undefined1 pad_0x30[24];
    undefined8 field_0x48;
};

typedef struct PhotoAcquireModule PhotoAcquireModule, *PPhotoAcquireModule;

typedef struct PhotoAcquireModule_vtbl PhotoAcquireModule_vtbl, *PPhotoAcquireModule_vtbl;

struct PhotoAcquireModule { /* PlaceHolder Structure */
    struct PhotoAcquireModule_vtbl *vftable;
};

struct PhotoAcquireModule_vtbl {
    void *_vector_deleting_destructor_;
    void *Lock;
    void *Unlock;
    void *GetLockCount;
    void *GetGITPtr;
    void *AddCommonRGSReplacements;
};

typedef struct PhotoAcquireOptionsDialog PhotoAcquireOptionsDialog, *PPhotoAcquireOptionsDialog;

struct PhotoAcquireOptionsDialog { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[32];
    undefined8 field_0x30;
    undefined1 pad_0x38[16];
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined1 pad_0x80[5656];
    undefined8 field_0x1698;
    undefined8 field_0x16a0;
    undefined8 field_0x16a8;
    undefined8 field_0x16b0;
    undefined8 field_0x16b8;
};

typedef struct PhotoAcquirePluginsDialog PhotoAcquirePluginsDialog, *PPhotoAcquirePluginsDialog;

struct PhotoAcquirePluginsDialog { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
};

typedef struct PhotoAcquireSettings PhotoAcquireSettings, *PPhotoAcquireSettings;

struct PhotoAcquireSettings { /* PlaceHolder Structure */
    undefined1 pad_0x0[1144];
    undefined8 field_0x478;
};

typedef struct PhotoAcquireSettingsManager PhotoAcquireSettingsManager, *PPhotoAcquireSettingsManager;

struct PhotoAcquireSettingsManager { /* PlaceHolder Structure */
};

typedef struct PhotoDeviceBase PhotoDeviceBase, *PPhotoDeviceBase;

typedef struct PhotoDeviceBase_vtbl PhotoDeviceBase_vtbl, *PPhotoDeviceBase_vtbl;

struct PhotoDeviceBase { /* PlaceHolder Structure */
    struct PhotoDeviceBase_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
};

struct PhotoDeviceBase_vtbl {
    void *_vector_deleting_destructor_;
    void *ShowProperties;
    void *MatchesPnpId;
    void *PropertiesRequireElevation;
    void *__o__purecall;
    void *__o__purecall_0x14;
    void *GetDefaultIcon;
};

typedef struct PhotoDeviceDigitalVideo PhotoDeviceDigitalVideo, *PPhotoDeviceDigitalVideo;

typedef struct PhotoDeviceDigitalVideo_vtbl PhotoDeviceDigitalVideo_vtbl, *PPhotoDeviceDigitalVideo_vtbl;

struct PhotoDeviceDigitalVideo { /* PlaceHolder Structure */
    struct PhotoDeviceDigitalVideo_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
};

struct PhotoDeviceDigitalVideo_vtbl {
    void *_vector_deleting_destructor_;
    void *ShowProperties;
    void *MatchesPnpId;
    void *PropertiesRequireElevation;
    void *GetIcon;
    void *GetFriendlyName;
    void *GetDefaultIcon;
};

typedef struct PhotoDeviceFileSystem PhotoDeviceFileSystem, *PPhotoDeviceFileSystem;

typedef struct PhotoDeviceFileSystem_vtbl PhotoDeviceFileSystem_vtbl, *PPhotoDeviceFileSystem_vtbl;

struct PhotoDeviceFileSystem { /* PlaceHolder Structure */
    struct PhotoDeviceFileSystem_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
};

struct PhotoDeviceFileSystem_vtbl {
    void *_vector_deleting_destructor_;
    void *ShowProperties;
    void *MatchesPnpId;
    void *PropertiesRequireElevation;
    void *GetIcon;
    void *GetFriendlyName;
    void *GetDefaultIcon;
};

typedef struct PhotoDeviceWiaSti PhotoDeviceWiaSti, *PPhotoDeviceWiaSti;

typedef struct PhotoDeviceWiaSti_vtbl PhotoDeviceWiaSti_vtbl, *PPhotoDeviceWiaSti_vtbl;

struct PhotoDeviceWiaSti { /* PlaceHolder Structure */
    struct PhotoDeviceWiaSti_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[288];
    undefined8 field_0x140;
};

struct PhotoDeviceWiaSti_vtbl {
    void *_vector_deleting_destructor_;
    void *ShowProperties;
    void *MatchesPnpId;
    void *PropertiesRequireElevation;
    void *GetIcon;
    void *GetFriendlyName;
    void *GetDefaultIcon;
};

typedef struct PhotoDeviceWpd PhotoDeviceWpd, *PPhotoDeviceWpd;

typedef struct PhotoDeviceWpd_vtbl PhotoDeviceWpd_vtbl, *PPhotoDeviceWpd_vtbl;

struct PhotoDeviceWpd { /* PlaceHolder Structure */
    struct PhotoDeviceWpd_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
};

struct PhotoDeviceWpd_vtbl {
    void *_scalar_deleting_destructor_;
    void *ShowProperties;
    void *MatchesPnpId;
    void *PropertiesRequireElevation;
    void *GetIcon;
    void *GetFriendlyName;
    void *GetDefaultIcon;
};

typedef struct PhotoPickerAddTagsButton PhotoPickerAddTagsButton, *PPhotoPickerAddTagsButton;

typedef struct PhotoPickerAddTagsButton_vtbl PhotoPickerAddTagsButton_vtbl, *PPhotoPickerAddTagsButton_vtbl;

struct PhotoPickerAddTagsButton { /* PlaceHolder Structure */
    struct PhotoPickerAddTagsButton_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined1 pad_0x10[360];
    undefined8 field_0x178;
};

struct PhotoPickerAddTagsButton_vtbl {
    void *AddRef;
    void *AddRef_0x4;
    void *OnInPlaceEditEnd;
};

typedef struct PhotoPickerClientWorker PhotoPickerClientWorker, *PPhotoPickerClientWorker;

struct PhotoPickerClientWorker { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined1 pad_0x40[24];
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
};

typedef struct PhotoPickerClientWorkerJob PhotoPickerClientWorkerJob, *PPhotoPickerClientWorkerJob;

struct PhotoPickerClientWorkerJob { /* PlaceHolder Structure */
};

typedef struct PhotoPickerCustomSelectionWindow PhotoPickerCustomSelectionWindow, *PPhotoPickerCustomSelectionWindow;

typedef struct PhotoPickerCustomSelectionWindow_vtbl PhotoPickerCustomSelectionWindow_vtbl, *PPhotoPickerCustomSelectionWindow_vtbl;

struct PhotoPickerCustomSelectionWindow { /* PlaceHolder Class Structure */
    struct PhotoPickerCustomSelectionWindow_vtbl *vftable;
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
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined1 pad_0x60[8];
    undefined8 field_0x68;
    undefined1 pad_0x70[24];
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined1 pad_0x98[4704];
    undefined8 field_0x12f8;
    undefined8 field_0x1300;
    undefined8 field_0x1308;
    undefined8 field_0x1310;
    undefined1 pad_0x1318[360];
    undefined8 field_0x1480;
    undefined1 pad_0x1488[336];
    undefined8 field_0x15d8;
    undefined1 pad_0x15e0[16];
    undefined8 field_0x15f0;
    undefined8 field_0x15f8;
    undefined1 pad_0x1600[16];
    undefined8 field_0x1610;
    undefined8 field_0x1618;
    undefined8 field_0x1620;
    undefined1 pad_0x1628[8];
    undefined8 field_0x1630;
    undefined8 field_0x1638;
    undefined8 field_0x1640;
    undefined1 pad_0x1648[16];
    undefined8 field_0x1658;
    undefined8 field_0x1660;
    undefined8 field_0x1668;
    undefined8 field_0x1670;
    undefined8 field_0x1678;
    undefined8 field_0x1680;
    undefined8 field_0x1688;
    undefined8 field_0x1690;
};

struct PhotoPickerCustomSelectionWindow_vtbl {
    void *AddRef;
    void *AddRef_0x4;
    void *OnContentChanged;
    void *OnContentChanged_0xc;
    void *OnScroll;
    void *OnContentChanged_0x14;
    void *OnSelectionChanged;
    void *OnContentChanged_0x1c;
    void *OnScroll_0x20;
    void *OnContentChanged_0x24;
    void *OnContentChanged_0x28;
    void *OnFocusChanged;
    void *OnExpandCollapse;
};

typedef struct PhotoPickerDialog PhotoPickerDialog, *PPhotoPickerDialog;

struct PhotoPickerDialog { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
    undefined1 pad_0x30[8];
    undefined8 field_0x38;
    undefined1 pad_0x40[16];
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined1 pad_0x80[32];
    undefined8 field_0xa0;
    undefined1 pad_0xa8[40];
    undefined8 field_0xd0;
    undefined1 pad_0xd8[48];
    undefined8 field_0x108;
    undefined8 field_0x110;
    undefined1 pad_0x118[384];
    undefined8 field_0x298;
    undefined1 pad_0x2a0[32];
    undefined8 field_0x2c0;
    undefined1 pad_0x2c8[24];
    undefined8 field_0x2e0;
    undefined8 field_0x2e8;
    undefined1 pad_0x2f0[776];
    undefined8 field_0x5f8;
    undefined1 pad_0x600[32];
    undefined8 field_0x620;
    undefined1 pad_0x628[32];
    undefined8 field_0x648;
    undefined1 pad_0x650[4760];
    undefined8 field_0x18e8;
    undefined1 pad_0x18f0[896];
    undefined8 field_0x1c70;
    undefined1 pad_0x1c78[24];
    undefined8 field_0x1c90;
    undefined1 pad_0x1c98[56];
    undefined8 field_0x1cd0;
    undefined1 pad_0x1cd8[32];
    undefined8 field_0x1cf8;
    undefined8 field_0x1d00;
    undefined8 field_0x1d08;
    undefined1 pad_0x1d10[16];
    undefined8 field_0x1d20;
    undefined8 field_0x1d28;
    undefined8 field_0x1d30;
    undefined8 field_0x1d38;
    undefined8 field_0x1d40;
    undefined8 field_0x1d48;
    undefined8 field_0x1d50;
    undefined8 field_0x1d58;
    undefined8 field_0x1d60;
    undefined8 field_0x1d68;
    undefined8 field_0x1d70;
    undefined8 field_0x1d78;
    undefined8 field_0x1d80;
    undefined8 field_0x1d88;
    undefined8 field_0x1d90;
    undefined8 field_0x1d98;
    undefined8 field_0x1da0;
    undefined8 field_0x1da8;
    undefined8 field_0x1db0;
    undefined8 field_0x1db8;
    undefined8 field_0x1dc0;
};

typedef struct PhotoPickerEventThumbView PhotoPickerEventThumbView, *PPhotoPickerEventThumbView;

typedef struct PhotoPickerEventThumbView_vtbl PhotoPickerEventThumbView_vtbl, *PPhotoPickerEventThumbView_vtbl;

struct PhotoPickerEventThumbView { /* PlaceHolder Structure */
    struct PhotoPickerEventThumbView_vtbl *vftable;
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
    undefined1 pad_0x40[40];
    undefined8 field_0x68;
};

struct PhotoPickerEventThumbView_vtbl {
    void *ProcessWindowMessage;
    void *_vector_deleting_destructor_;
    void *GetWindowProc;
    void *OnContentChanged;
};

typedef struct PhotoPickerEventView PhotoPickerEventView, *PPhotoPickerEventView;

struct PhotoPickerEventView { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[232];
    undefined8 field_0x100;
    undefined8 field_0x108;
    undefined8 field_0x110;
    undefined8 field_0x118;
    undefined8 field_0x120;
    undefined8 field_0x128;
    undefined8 field_0x130;
    undefined8 field_0x138;
    undefined8 field_0x140;
};

typedef struct PhotoPickerInPlaceEdit PhotoPickerInPlaceEdit, *PPhotoPickerInPlaceEdit;

typedef struct PhotoPickerInPlaceEdit_vtbl PhotoPickerInPlaceEdit_vtbl, *PPhotoPickerInPlaceEdit_vtbl;

struct PhotoPickerInPlaceEdit { /* PlaceHolder Structure */
    struct PhotoPickerInPlaceEdit_vtbl *vftable;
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
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined1 pad_0x60[80];
    undefined8 field_0xb0;
    undefined1 pad_0xb8[24];
    undefined8 field_0xd0;
    undefined8 field_0xd8;
    undefined8 field_0xe0;
    undefined8 field_0xe8;
};

struct PhotoPickerInPlaceEdit_vtbl {
    void *ProcessWindowMessage;
    void *_vector_deleting_destructor_;
    void *GetWindowProc;
    void *OnFinalMessage;
    void *OnAutoCompleteItemActivate;
};

typedef struct PhotoPickerItemThumbView PhotoPickerItemThumbView, *PPhotoPickerItemThumbView;

typedef struct PhotoPickerItemThumbView_vtbl PhotoPickerItemThumbView_vtbl, *PPhotoPickerItemThumbView_vtbl;

struct PhotoPickerItemThumbView { /* PlaceHolder Structure */
    struct PhotoPickerItemThumbView_vtbl *vftable;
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
    undefined1 pad_0x50[24];
    undefined8 field_0x68;
};

struct PhotoPickerItemThumbView_vtbl {
    void *ProcessWindowMessage;
    void *_scalar_deleting_destructor_;
    void *GetWindowProc;
    void *OnContentChanged;
};

typedef struct PhotoPickerItemView PhotoPickerItemView, *PPhotoPickerItemView;

struct PhotoPickerItemView { /* PlaceHolder Structure */
};

typedef struct PhotoPickerList PhotoPickerList, *PPhotoPickerList;

struct PhotoPickerList { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[48];
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
};

typedef struct PhotoPickerListView PhotoPickerListView, *PPhotoPickerListView;

typedef struct PhotoPickerListView_vtbl PhotoPickerListView_vtbl, *PPhotoPickerListView_vtbl;

struct PhotoPickerListView { /* PlaceHolder Structure */
    struct PhotoPickerListView_vtbl *vftable;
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
    undefined1 pad_0x40[24];
    undefined8 field_0x58;
    undefined1 pad_0x60[56];
    undefined8 field_0x98;
    undefined1 pad_0xa0[32];
    undefined8 field_0xc0;
    undefined1 pad_0xc8[24];
    undefined8 field_0xe0;
    undefined1 pad_0xe8[256];
    undefined8 field_0x1e8;
    undefined1 pad_0x1f0[4264];
    undefined8 field_0x1298;
    undefined8 field_0x12a0;
    undefined8 field_0x12a8;
};

struct PhotoPickerListView_vtbl {
    void *AddRef;
    void *AddRef_0x4;
    void *OnInPlaceEditEnd;
    void *_vector_deleting_destructor_;
};

typedef struct PhotoPickerNoEraseBkgndControlSubclass PhotoPickerNoEraseBkgndControlSubclass, *PPhotoPickerNoEraseBkgndControlSubclass;

typedef struct PhotoPickerNoEraseBkgndControlSubclass_vtbl PhotoPickerNoEraseBkgndControlSubclass_vtbl, *PPhotoPickerNoEraseBkgndControlSubclass_vtbl;

struct PhotoPickerNoEraseBkgndControlSubclass { /* PlaceHolder Structure */
    struct PhotoPickerNoEraseBkgndControlSubclass_vtbl *vftable;
};

struct PhotoPickerNoEraseBkgndControlSubclass_vtbl {
    void *ProcessWindowMessage;
    void *_scalar_deleting_destructor_;
    void *GetWindowProc;
    void *OnContentChanged;
};

typedef struct PhotoPickerProgressWindow PhotoPickerProgressWindow, *PPhotoPickerProgressWindow;

struct PhotoPickerProgressWindow { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
    undefined1 pad_0x30[8];
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined1 pad_0x60[16];
    undefined8 field_0x70;
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined8 field_0x98;
    undefined8 field_0xa0;
    undefined1 pad_0xa8[40];
    undefined8 field_0xd0;
    undefined1 pad_0xd8[64];
    undefined8 field_0x118;
    undefined1 pad_0x120[32];
    undefined8 field_0x140;
    undefined1 pad_0x148[96];
    undefined8 field_0x1a8;
    undefined1 pad_0x1b0[72];
    undefined8 field_0x1f8;
    undefined1 pad_0x200[24];
    undefined8 field_0x218;
};

typedef struct PhotoPickerSimpleSelectionWindow PhotoPickerSimpleSelectionWindow, *PPhotoPickerSimpleSelectionWindow;

struct PhotoPickerSimpleSelectionWindow { /* PlaceHolder Structure */
    undefined1 pad_0x0[40];
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined1 pad_0x60[40];
    undefined8 field_0x88;
    undefined1 pad_0x90[312];
    undefined8 field_0x1c8;
    undefined1 pad_0x1d0[232];
    undefined8 field_0x2b8;
    undefined8 field_0x2c0;
    undefined1 pad_0x2c8[16];
    undefined8 field_0x2d8;
    undefined8 field_0x2e0;
    undefined8 field_0x2e8;
    undefined8 field_0x2f0;
    undefined8 field_0x2f8;
    undefined8 field_0x300;
    undefined8 field_0x308;
    undefined1 pad_0x310[40];
    undefined8 field_0x338;
    undefined8 field_0x340;
    undefined8 field_0x348;
    undefined8 field_0x350;
    undefined8 field_0x358;
};

typedef struct PhotoPickerThumbCache PhotoPickerThumbCache, *PPhotoPickerThumbCache;

struct PhotoPickerThumbCache { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined1 pad_0x20[40];
    undefined8 field_0x48;
    undefined1 pad_0x50[40];
    undefined8 field_0x78;
    undefined8 field_0x80;
    undefined8 field_0x88;
    undefined8 field_0x90;
    undefined1 pad_0x98[24];
    undefined8 field_0xb0;
    undefined1 pad_0xb8[8];
    undefined8 field_0xc0;
    undefined8 field_0xc8;
    undefined1 pad_0xd0[8];
    undefined8 field_0xd8;
    undefined1 pad_0xe0[8];
    undefined8 field_0xe8;
};

typedef struct PhotoPickerTrackBar PhotoPickerTrackBar, *PPhotoPickerTrackBar;

typedef struct PhotoPickerTrackBar_vtbl PhotoPickerTrackBar_vtbl, *PPhotoPickerTrackBar_vtbl;

struct PhotoPickerTrackBar { /* PlaceHolder Structure */
    struct PhotoPickerTrackBar_vtbl *vftable;
};

struct PhotoPickerTrackBar_vtbl {
    void *ProcessWindowMessage;
    void *_vector_deleting_destructor_;
    void *GetWindowProc;
    void *OnContentChanged;
};

typedef struct PhotoProgressDialog PhotoProgressDialog, *PPhotoProgressDialog;

struct PhotoProgressDialog { /* PlaceHolder Structure */
};

typedef struct PhysicalID PhysicalID, *PPhysicalID;

struct PhysicalID { /* PlaceHolder Structure */
};

typedef enum PixelOffsetMode {
} PixelOffsetMode;

typedef LONG *PLONG;

typedef struct Point Point, *PPoint;

struct Point { /* PlaceHolder Structure */
};

typedef struct PointF PointF, *PPointF;

struct PointF { /* PlaceHolder Structure */
};

typedef ULONGLONG *PREGHANDLE;

typedef struct PrivateAutoPerfTrace PrivateAutoPerfTrace, *PPrivateAutoPerfTrace;

struct PrivateAutoPerfTrace { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef enum _PROGRESS_INVOKE_SETTING PROG_INVOKE_SETTING;

typedef struct ProgressDialog ProgressDialog, *PProgressDialog;

struct ProgressDialog { /* PlaceHolder Structure */
    undefined1 pad_0x0[32];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[8];
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined8 field_0x58;
    undefined8 field_0x60;
    undefined8 field_0x68;
};

typedef struct ProgressDialogThreadData ProgressDialogThreadData, *PProgressDialogThreadData;

struct ProgressDialogThreadData { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct ProgressWindow ProgressWindow, *PProgressWindow;

struct ProgressWindow { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[24];
    undefined8 field_0x28;
    undefined1 pad_0x30[24];
    undefined8 field_0x48;
};

typedef enum PROPDESC_FORMAT_FLAGS {
    PDFF_DEFAULT=0,
    PDFF_PREFIXNAME=1,
    PDFF_FILENAME=2,
    PDFF_ALWAYSKB=4,
    PDFF_RESERVED_RIGHTTOLEFT=8,
    PDFF_SHORTTIME=16,
    PDFF_LONGTIME=32,
    PDFF_HIDETIME=64,
    PDFF_SHORTDATE=128,
    PDFF_LONGDATE=256,
    PDFF_HIDEDATE=512,
    PDFF_RELATIVEDATE=1024,
    PDFF_USEEDITINVITATION=2048,
    PDFF_READONLY=4096,
    PDFF_NOAUTOREADINGORDER=8192
} PROPDESC_FORMAT_FLAGS;

typedef struct _tagpropertykey PROPERTYKEY;

typedef struct tagPROPVARIANT tagPROPVARIANT, *PtagPROPVARIANT;

typedef struct tagPROPVARIANT PROPVARIANT;

struct tagPROPVARIANT {
};

typedef struct tagSCROLLBARINFO tagSCROLLBARINFO, *PtagSCROLLBARINFO;

typedef struct tagSCROLLBARINFO *PSCROLLBARINFO;

struct tagSCROLLBARINFO {
    DWORD cbSize;
    RECT rcScrollBar;
    int dxyLineButton;
    int xyThumbTop;
    int xyThumbBottom;
    int reserved;
    DWORD rgstate[6];
};

typedef PVOID PSID;

typedef struct _SINGLE_LIST_ENTRY *PSINGLE_LIST_ENTRY;

typedef union _SLIST_HEADER *PSLIST_HEADER;

typedef struct _SP_DEVICE_INTERFACE_DATA *PSP_DEVICE_INTERFACE_DATA;

typedef struct _SP_DEVICE_INTERFACE_DETAIL_DATA_W *PSP_DEVICE_INTERFACE_DETAIL_DATA_W;

typedef struct _SP_DEVINFO_DATA *PSP_DEVINFO_DATA;

typedef struct Ptr<_ACL> Ptr<_ACL>, *PPtr<_ACL>;

struct Ptr<_ACL> { /* PlaceHolder Structure */
};

typedef struct Ptr<_GUID> Ptr<_GUID>, *PPtr<_GUID>;

struct Ptr<_GUID> { /* PlaceHolder Structure */
};

typedef struct Ptr<AcquisitionHelpers::DeviceEventParameters> Ptr<AcquisitionHelpers::DeviceEventParameters>, *PPtr<AcquisitionHelpers::DeviceEventParameters>;

struct Ptr<AcquisitionHelpers::DeviceEventParameters> { /* PlaceHolder Structure */
};

typedef struct Ptr<AutoplayThreadData> Ptr<AutoplayThreadData>, *PPtr<AutoplayThreadData>;

struct Ptr<AutoplayThreadData> { /* PlaceHolder Structure */
};

typedef struct Ptr<Base::String> Ptr<Base::String>, *PPtr<Base::String>;

struct Ptr<Base::String> { /* PlaceHolder Structure */
};

typedef struct Ptr<Gdiplus::Bitmap> Ptr<Gdiplus::Bitmap>, *PPtr<Gdiplus::Bitmap>;

struct Ptr<Gdiplus::Bitmap> { /* PlaceHolder Structure */
};

typedef struct Ptr<Gdiplus::CachedBitmap> Ptr<Gdiplus::CachedBitmap>, *PPtr<Gdiplus::CachedBitmap>;

struct Ptr<Gdiplus::CachedBitmap> { /* PlaceHolder Structure */
};

typedef struct Ptr<Gdiplus::Font> Ptr<Gdiplus::Font>, *PPtr<Gdiplus::Font>;

struct Ptr<Gdiplus::Font> { /* PlaceHolder Structure */
};

typedef struct Ptr<Gdiplus::Graphics> Ptr<Gdiplus::Graphics>, *PPtr<Gdiplus::Graphics>;

struct Ptr<Gdiplus::Graphics> { /* PlaceHolder Structure */
};

typedef struct Ptr<Gdiplus::Image> Ptr<Gdiplus::Image>, *PPtr<Gdiplus::Image>;

struct Ptr<Gdiplus::Image> { /* PlaceHolder Structure */
};

typedef struct Ptr<Gdiplus::Pen> Ptr<Gdiplus::Pen>, *PPtr<Gdiplus::Pen>;

struct Ptr<Gdiplus::Pen> { /* PlaceHolder Structure */
};

typedef struct Ptr<PhotoPickerThumbCache> Ptr<PhotoPickerThumbCache>, *PPtr<PhotoPickerThumbCache>;

struct Ptr<PhotoPickerThumbCache> { /* PlaceHolder Structure */
};

typedef struct Ptr<ProgressDialogThreadData> Ptr<ProgressDialogThreadData>, *PPtr<ProgressDialogThreadData>;

struct Ptr<ProgressDialogThreadData> { /* PlaceHolder Structure */
};

typedef struct Ptr<ProgressWindow> Ptr<ProgressWindow>, *PPtr<ProgressWindow>;

struct Ptr<ProgressWindow> { /* PlaceHolder Structure */
};

typedef struct Ptr<SupportedFileTypes> Ptr<SupportedFileTypes>, *PPtr<SupportedFileTypes>;

struct Ptr<SupportedFileTypes> { /* PlaceHolder Structure */
};

typedef struct Ptr<unsigned_short> Ptr<unsigned_short>, *PPtr<unsigned_short>;

struct Ptr<unsigned_short> { /* PlaceHolder Structure */
};

typedef struct Ptr<UserInputInfoBase> Ptr<UserInputInfoBase>, *PPtr<UserInputInfoBase>;

struct Ptr<UserInputInfoBase> { /* PlaceHolder Structure */
};

typedef struct Ptr<UserInputStringInfo> Ptr<UserInputStringInfo>, *PPtr<UserInputStringInfo>;

struct Ptr<UserInputStringInfo> { /* PlaceHolder Structure */
};

typedef struct Ptr<UserInputStringWindow> Ptr<UserInputStringWindow>, *PPtr<UserInputStringWindow>;

struct Ptr<UserInputStringWindow> { /* PlaceHolder Structure */
};

typedef struct PtrArray<MiscUtil::DiscreteEventClusterer::ItemData> PtrArray<MiscUtil::DiscreteEventClusterer::ItemData>, *PPtrArray<MiscUtil::DiscreteEventClusterer::ItemData>;

struct PtrArray<MiscUtil::DiscreteEventClusterer::ItemData> { /* PlaceHolder Structure */
};

typedef struct PtrArray<unsigned_char> PtrArray<unsigned_char>, *PPtrArray<unsigned_char>;

struct PtrArray<unsigned_char> { /* PlaceHolder Structure */
};

typedef struct PtrArray<unsigned_short> PtrArray<unsigned_short>, *PPtrArray<unsigned_short>;

struct PtrArray<unsigned_short> { /* PlaceHolder Structure */
};

typedef struct PtrBase<AutoplayThreadData> PtrBase<AutoplayThreadData>, *PPtrBase<AutoplayThreadData>;

struct PtrBase<AutoplayThreadData> { /* PlaceHolder Structure */
};

typedef struct PtrHeap<_SP_DEVICE_INTERFACE_DETAIL_DATA_W,ATL::CLocalAllocator> PtrHeap<_SP_DEVICE_INTERFACE_DETAIL_DATA_W,ATL::CLocalAllocator>, *PPtrHeap<_SP_DEVICE_INTERFACE_DETAIL_DATA_W,ATL::CLocalAllocator>;

struct PtrHeap<_SP_DEVICE_INTERFACE_DETAIL_DATA_W,ATL::CLocalAllocator> { /* PlaceHolder Structure */
};

typedef struct PtrHeap<_STI_DEVICE_INFORMATIONW,ATL::CLocalAllocator> PtrHeap<_STI_DEVICE_INFORMATIONW,ATL::CLocalAllocator>, *PPtrHeap<_STI_DEVICE_INFORMATIONW,ATL::CLocalAllocator>;

struct PtrHeap<_STI_DEVICE_INFORMATIONW,ATL::CLocalAllocator> { /* PlaceHolder Structure */
};

typedef struct PtrHeap<unsigned_short*,ATL::CLocalAllocator> PtrHeap<unsigned_short*,ATL::CLocalAllocator>, *PPtrHeap<unsigned_short*,ATL::CLocalAllocator>;

struct PtrHeap<unsigned_short*,ATL::CLocalAllocator> { /* PlaceHolder Structure */
};

typedef struct PtrHeap<unsigned_short,ATL::CLocalAllocator> PtrHeap<unsigned_short,ATL::CLocalAllocator>, *PPtrHeap<unsigned_short,ATL::CLocalAllocator>;

struct PtrHeap<unsigned_short,ATL::CLocalAllocator> { /* PlaceHolder Structure */
};

typedef struct PtrHeapCom<_ITEMID_CHILD> PtrHeapCom<_ITEMID_CHILD>, *PPtrHeapCom<_ITEMID_CHILD>;

struct PtrHeapCom<_ITEMID_CHILD> { /* PlaceHolder Structure */
};

typedef struct PtrHeapCom<_ITEMIDLIST_ABSOLUTE> PtrHeapCom<_ITEMIDLIST_ABSOLUTE>, *PPtrHeapCom<_ITEMIDLIST_ABSOLUTE>;

struct PtrHeapCom<_ITEMIDLIST_ABSOLUTE> { /* PlaceHolder Structure */
};

typedef struct PtrHeapCom<_ITEMIDLIST_RELATIVE> PtrHeapCom<_ITEMIDLIST_RELATIVE>, *PPtrHeapCom<_ITEMIDLIST_RELATIVE>;

struct PtrHeapCom<_ITEMIDLIST_RELATIVE> { /* PlaceHolder Structure */
};

typedef struct PtrHeapCom<unsigned_short> PtrHeapCom<unsigned_short>, *PPtrHeapCom<unsigned_short>;

struct PtrHeapCom<unsigned_short> { /* PlaceHolder Structure */
};

typedef struct PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister> PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>, *PPtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>;

struct PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister> { /* PlaceHolder Structure */
};

typedef struct PtrRef<AcquisitionWorker> PtrRef<AcquisitionWorker>, *PPtrRef<AcquisitionWorker>;

struct PtrRef<AcquisitionWorker> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_> PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>, *PPtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>;

struct PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_> { /* PlaceHolder Structure */
};

typedef struct PtrRef<class_DataStructs::GroupedDataSet> PtrRef<class_DataStructs::GroupedDataSet>, *PPtrRef<class_DataStructs::GroupedDataSet>;

struct PtrRef<class_DataStructs::GroupedDataSet> { /* PlaceHolder Structure */
};

typedef struct PtrRef<class_LabelEnumString> PtrRef<class_LabelEnumString>, *PPtrRef<class_LabelEnumString>;

struct PtrRef<class_LabelEnumString> { /* PlaceHolder Structure */
};

typedef struct PtrRef<CReadOnlyStreamOnStaticMemory> PtrRef<CReadOnlyStreamOnStaticMemory>, *PPtrRef<CReadOnlyStreamOnStaticMemory>;

struct PtrRef<CReadOnlyStreamOnStaticMemory> { /* PlaceHolder Structure */
};

typedef struct PtrRef<DataStructs::GroupedDataSet> PtrRef<DataStructs::GroupedDataSet>, *PPtrRef<DataStructs::GroupedDataSet>;

struct PtrRef<DataStructs::GroupedDataSet> { /* PlaceHolder Structure */
};

typedef struct PtrRef<DataStructs::IGroupedDataSetNotify> PtrRef<DataStructs::IGroupedDataSetNotify>, *PPtrRef<DataStructs::IGroupedDataSetNotify>;

struct PtrRef<DataStructs::IGroupedDataSetNotify> { /* PlaceHolder Structure */
};

typedef struct PtrRef<HardwareHandlerClassFactory> PtrRef<HardwareHandlerClassFactory>, *PPtrRef<HardwareHandlerClassFactory>;

struct PtrRef<HardwareHandlerClassFactory> { /* PlaceHolder Structure */
};

typedef struct PtrRef<IHoverTooltip> PtrRef<IHoverTooltip>, *PPtrRef<IHoverTooltip>;

struct PtrRef<IHoverTooltip> { /* PlaceHolder Structure */
};

typedef struct PtrRef<IMLangFontLink> PtrRef<IMLangFontLink>, *PPtrRef<IMLangFontLink>;

struct PtrRef<IMLangFontLink> { /* PlaceHolder Structure */
};

typedef struct PtrRef<LabelEnumString> PtrRef<LabelEnumString>, *PPtrRef<LabelEnumString>;

struct PtrRef<LabelEnumString> { /* PlaceHolder Structure */
};

typedef struct PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_> PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_>, *PPtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_>;

struct PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_> { /* PlaceHolder Structure */
};

typedef struct PtrRef<PhotoAcquireAutoPlayHWEventHandler> PtrRef<PhotoAcquireAutoPlayHWEventHandler>, *PPtrRef<PhotoAcquireAutoPlayHWEventHandler>;

struct PtrRef<PhotoAcquireAutoPlayHWEventHandler> { /* PlaceHolder Structure */
};

typedef struct PtrRef<PhotoDeviceDigitalVideo> PtrRef<PhotoDeviceDigitalVideo>, *PPtrRef<PhotoDeviceDigitalVideo>;

struct PtrRef<PhotoDeviceDigitalVideo> { /* PlaceHolder Structure */
};

typedef struct PtrRef<PhotoDeviceFileSystem> PtrRef<PhotoDeviceFileSystem>, *PPtrRef<PhotoDeviceFileSystem>;

struct PtrRef<PhotoDeviceFileSystem> { /* PlaceHolder Structure */
};

typedef struct PtrRef<PhotoDeviceWiaSti> PtrRef<PhotoDeviceWiaSti>, *PPtrRef<PhotoDeviceWiaSti>;

struct PtrRef<PhotoDeviceWiaSti> { /* PlaceHolder Structure */
};

typedef struct PtrRef<PhotoDeviceWpd> PtrRef<PhotoDeviceWpd>, *PPtrRef<PhotoDeviceWpd>;

struct PtrRef<PhotoDeviceWpd> { /* PlaceHolder Structure */
};

typedef struct PtrRef<PhotoPickerEventView> PtrRef<PhotoPickerEventView>, *PPtrRef<PhotoPickerEventView>;

struct PtrRef<PhotoPickerEventView> { /* PlaceHolder Structure */
};

typedef struct PtrRef<PhotoPickerList> PtrRef<PhotoPickerList>, *PPtrRef<PhotoPickerList>;

struct PtrRef<PhotoPickerList> { /* PlaceHolder Structure */
};

typedef struct PtrRef<PicList::IEmptyListView> PtrRef<PicList::IEmptyListView>, *PPtrRef<PicList::IEmptyListView>;

struct PtrRef<PicList::IEmptyListView> { /* PlaceHolder Structure */
};

typedef struct PtrRef<PicList::IGroupAdornView> PtrRef<PicList::IGroupAdornView>, *PPtrRef<PicList::IGroupAdornView>;

struct PtrRef<PicList::IGroupAdornView> { /* PlaceHolder Structure */
};

typedef struct PtrRef<PicList::IItemView> PtrRef<PicList::IItemView>, *PPtrRef<PicList::IItemView>;

struct PtrRef<PicList::IItemView> { /* PlaceHolder Structure */
};

typedef struct PtrRef<PicList::IList> PtrRef<PicList::IList>, *PPtrRef<PicList::IList>;

struct PtrRef<PicList::IList> { /* PlaceHolder Structure */
};

typedef struct PtrRef<PicList::IListViewKeyHandler> PtrRef<PicList::IListViewKeyHandler>, *PPtrRef<PicList::IListViewKeyHandler>;

struct PtrRef<PicList::IListViewKeyHandler> { /* PlaceHolder Structure */
};

typedef struct PtrRef<PicList::IListViewNotify> PtrRef<PicList::IListViewNotify>, *PPtrRef<PicList::IListViewNotify>;

struct PtrRef<PicList::IListViewNotify> { /* PlaceHolder Structure */
};

typedef struct PtrRef<PicList::IListViewScrollTip> PtrRef<PicList::IListViewScrollTip>, *PPtrRef<PicList::IListViewScrollTip>;

struct PtrRef<PicList::IListViewScrollTip> { /* PlaceHolder Structure */
};

typedef struct PtrRef<PicListPrivate::ListViewInternalDataSetNotify> PtrRef<PicListPrivate::ListViewInternalDataSetNotify>, *PPtrRef<PicListPrivate::ListViewInternalDataSetNotify>;

struct PtrRef<PicListPrivate::ListViewInternalDataSetNotify> { /* PlaceHolder Structure */
};

typedef struct PtrRef<UIControls::IInPlaceEditNotify> PtrRef<UIControls::IInPlaceEditNotify>, *PPtrRef<UIControls::IInPlaceEditNotify>;

struct PtrRef<UIControls::IInPlaceEditNotify> { /* PlaceHolder Structure */
};

typedef struct PtrRef<UIControls::IInPlaceEditNotifyChange> PtrRef<UIControls::IInPlaceEditNotifyChange>, *PPtrRef<UIControls::IInPlaceEditNotifyChange>;

struct PtrRef<UIControls::IInPlaceEditNotifyChange> { /* PlaceHolder Structure */
};

typedef uint *PUINT;

typedef union _ULARGE_INTEGER ULARGE_INTEGER;

typedef ULARGE_INTEGER *PULARGE_INTEGER;

typedef WCHAR *PWSTR;

typedef struct Rect Rect, *PRect;

struct Rect { /* PlaceHolder Structure */
};

typedef struct RectF RectF, *PRectF;

struct RectF { /* PlaceHolder Structure */
};

typedef struct RefCountBase RefCountBase, *PRefCountBase;

struct RefCountBase { /* PlaceHolder Structure */
};

typedef ULONGLONG REGHANDLE;

typedef struct RegKey RegKey, *PRegKey;

struct RegKey { /* PlaceHolder Structure */
};

typedef ACCESS_MASK REGSAM;

typedef struct RelatedItemIndices RelatedItemIndices, *PRelatedItemIndices;

struct RelatedItemIndices { /* PlaceHolder Structure */
};

typedef struct ResourceString ResourceString, *PResourceString;

struct ResourceString { /* PlaceHolder Structure */
};

typedef struct ResourceStringFormat ResourceStringFormat, *PResourceStringFormat;

struct ResourceStringFormat { /* PlaceHolder Structure */
};

typedef enum RetrievalMode {
} RetrievalMode;

typedef struct _RGNDATA RGNDATA;

typedef struct RoundRectPath RoundRectPath, *PRoundRectPath;

struct RoundRectPath { /* PlaceHolder Structure */
};

typedef ulong RPCOLEDATAREP;

typedef struct tagRPCOLEMESSAGE tagRPCOLEMESSAGE, *PtagRPCOLEMESSAGE;

typedef struct tagRPCOLEMESSAGE RPCOLEMESSAGE;

struct tagRPCOLEMESSAGE {
    void *reserved1;
    RPCOLEDATAREP dataRepresentation;
    void *Buffer;
    ULONG cbBuffer;
    ULONG iMethod;
    void *reserved2[5];
    ULONG rpcFlags;
};

typedef uint size_t;

typedef size_t rsize_t;

typedef struct _s__RTTICompleteObjectLocator RTTICompleteObjectLocator;

typedef struct SaveValue<bool> SaveValue<bool>, *PSaveValue<bool>;

struct SaveValue<bool> { /* PlaceHolder Structure */
};

typedef struct SaveValue<unsigned_long> SaveValue<unsigned_long>, *PSaveValue<unsigned_long>;

struct SaveValue<unsigned_long> { /* PlaceHolder Structure */
};

typedef struct ScrollNotify ScrollNotify, *PScrollNotify;

struct ScrollNotify { /* PlaceHolder Structure */
};

typedef enum _SE_OBJECT_TYPE SE_OBJECT_TYPE;

typedef DWORD SECURITY_INFORMATION;

typedef struct SelectyHDC SelectyHDC, *PSelectyHDC;

struct SelectyHDC { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct SelectyRect SelectyRect, *PSelectyRect;

struct SelectyRect { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined8 field_0x38;
};

typedef struct SelectyRectBounds SelectyRectBounds, *PSelectyRectBounds;

struct SelectyRectBounds { /* PlaceHolder Structure */
};

typedef struct SelfVariant SelfVariant, *PSelfVariant;

struct SelfVariant { /* PlaceHolder Structure */
};

typedef struct SetAndRestoreCursor SetAndRestoreCursor, *PSetAndRestoreCursor;

struct SetAndRestoreCursor { /* PlaceHolder Structure */
};

typedef struct SetAndRestoreErrorMode SetAndRestoreErrorMode, *PSetAndRestoreErrorMode;

struct SetAndRestoreErrorMode { /* PlaceHolder Structure */
};

typedef struct SetInterpolationModeAndRestore SetInterpolationModeAndRestore, *PSetInterpolationModeAndRestore;

struct SetInterpolationModeAndRestore { /* PlaceHolder Structure */
};

typedef struct SetPageUnitAndRestore SetPageUnitAndRestore, *PSetPageUnitAndRestore;

struct SetPageUnitAndRestore { /* PlaceHolder Structure */
};

typedef struct SetPixelOffsetModeAndRestore SetPixelOffsetModeAndRestore, *PSetPixelOffsetModeAndRestore;

struct SetPixelOffsetModeAndRestore { /* PlaceHolder Structure */
};

typedef struct SetSmoothingModeAndRestore SetSmoothingModeAndRestore, *PSetSmoothingModeAndRestore;

struct SetSmoothingModeAndRestore { /* PlaceHolder Structure */
};

typedef ULONG SFGAOF;

typedef struct SGroupHeaderElementID SGroupHeaderElementID, *PSGroupHeaderElementID;

struct SGroupHeaderElementID { /* PlaceHolder Structure */
};

typedef struct SH<void*,SH_HANDLE> SH<void*,SH_HANDLE>, *PSH<void*,SH_HANDLE>;

struct SH<void*,SH_HANDLE> { /* PlaceHolder Structure */
};

typedef struct ShadowPainter ShadowPainter, *PShadowPainter;

struct ShadowPainter { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
};

typedef struct _SHChangeNotifyEntry SHChangeNotifyEntry;

typedef DWORD SHCONTF;

typedef struct ShellAttachmentItem ShellAttachmentItem, *PShellAttachmentItem;

typedef struct ShellAttachmentItem_vtbl ShellAttachmentItem_vtbl, *PShellAttachmentItem_vtbl;

struct ShellAttachmentItem { /* PlaceHolder Structure */
    struct ShellAttachmentItem_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct ShellAttachmentItem_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetItemName;
    void *GetThumbnail;
    void *GetProperty;
    void *SetProperty;
    void *GetStream;
    void *CanDelete;
    void *Delete;
    void *GetSubItemCount;
    void *GetSubItemAt;
    void *_vector_deleting_destructor_;
};

typedef struct _SHELLEXECUTEINFOW SHELLEXECUTEINFOW;

typedef struct ShellPhotoAcquireItem ShellPhotoAcquireItem, *PShellPhotoAcquireItem;

struct ShellPhotoAcquireItem { /* PlaceHolder Structure */
    undefined1 pad_0x0[16];
    undefined8 field_0x10;
    undefined1 pad_0x18[8];
    undefined8 field_0x20;
    undefined1 pad_0x28[8];
    undefined8 field_0x30;
    undefined8 field_0x38;
};

typedef struct ShellPhotoAcquireSource ShellPhotoAcquireSource, *PShellPhotoAcquireSource;

struct ShellPhotoAcquireSource { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[520];
    undefined8 field_0x220;
    undefined8 field_0x228;
    undefined8 field_0x230;
    undefined8 field_0x238;
    undefined8 field_0x240;
    undefined8 field_0x248;
    undefined8 field_0x250;
    undefined8 field_0x258;
    undefined8 field_0x260;
    undefined8 field_0x268;
    undefined8 field_0x270;
    undefined8 field_0x278;
    undefined8 field_0x280;
    undefined8 field_0x288;
    undefined8 field_0x290;
    undefined8 field_0x298;
    undefined8 field_0x2a0;
    undefined8 field_0x2a8;
    undefined8 field_0x2b0;
    undefined8 field_0x2b8;
    undefined8 field_0x2c0;
    undefined8 field_0x2c8;
    undefined8 field_0x2d0;
    undefined8 field_0x2d8;
    undefined8 field_0x2e0;
    undefined8 field_0x2e8;
    undefined8 field_0x2f0;
    undefined8 field_0x2f8;
    undefined8 field_0x300;
    undefined8 field_0x308;
    undefined8 field_0x310;
    undefined8 field_0x318;
};

typedef struct _SHFILEINFOW SHFILEINFOW;

typedef DWORD SHGDNF;

typedef struct ShowFocusSetter ShowFocusSetter, *PShowFocusSetter;

struct ShowFocusSetter { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct SimplePropVariantWrapper SimplePropVariantWrapper, *PSimplePropVariantWrapper;

struct SimplePropVariantWrapper { /* PlaceHolder Structure */
};

typedef struct tagSIZE tagSIZE, *PtagSIZE;

typedef struct tagSIZE SIZE;

struct tagSIZE {
    LONG cx;
    LONG cy;
};

typedef ULONG_PTR SIZE_T;

typedef struct SmartAnimator SmartAnimator, *PSmartAnimator;

struct SmartAnimator { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
};

typedef struct SmartFontCacheEntry SmartFontCacheEntry, *PSmartFontCacheEntry;

struct SmartFontCacheEntry { /* PlaceHolder Structure */
};

typedef struct SmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_> SmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>, *PSmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>;

struct SmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_> { /* PlaceHolder Structure */
};

typedef struct SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_> SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_>, *PSmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_>;

struct SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_> { /* PlaceHolder Structure */
};

typedef struct SmartLoadLibrary SmartLoadLibrary, *PSmartLoadLibrary;

struct SmartLoadLibrary { /* PlaceHolder Structure */
};

typedef struct SmartLockBits SmartLockBits, *PSmartLockBits;

struct SmartLockBits { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
};

typedef struct SmartMenu SmartMenu, *PSmartMenu;

struct SmartMenu { /* PlaceHolder Structure */
};

typedef struct SmartSHChangeNotifyDeregister SmartSHChangeNotifyDeregister, *PSmartSHChangeNotifyDeregister;

struct SmartSHChangeNotifyDeregister { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct SmartShellChangeNotificationLock SmartShellChangeNotificationLock, *PSmartShellChangeNotificationLock;

struct SmartShellChangeNotificationLock { /* PlaceHolder Structure */
};

typedef struct SmartTheme SmartTheme, *PSmartTheme;

struct SmartTheme { /* PlaceHolder Structure */
};

typedef struct SmartWpdDeviceList SmartWpdDeviceList, *PSmartWpdDeviceList;

struct SmartWpdDeviceList { /* PlaceHolder Structure */
};

typedef enum SmoothingMode {
} SmoothingMode;

typedef LPOLESTR *SNB;

typedef struct SolidBrush SolidBrush, *PSolidBrush;

struct SolidBrush { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct SP<unsigned_char,class_SP_HLOCAL<unsigned_char>_> SP<unsigned_char,class_SP_HLOCAL<unsigned_char>_>, *PSP<unsigned_char,class_SP_HLOCAL<unsigned_char>_>;

struct SP<unsigned_char,class_SP_HLOCAL<unsigned_char>_> { /* PlaceHolder Structure */
};

typedef struct SP<unsigned_char,SP_HLOCAL<unsigned_char>_> SP<unsigned_char,SP_HLOCAL<unsigned_char>_>, *PSP<unsigned_char,SP_HLOCAL<unsigned_char>_>;

struct SP<unsigned_char,SP_HLOCAL<unsigned_char>_> { /* PlaceHolder Structure */
};

typedef struct SP<unsigned_short*,class_SP_MEM<unsigned_short*>_> SP<unsigned_short*,class_SP_MEM<unsigned_short*>_>, *PSP<unsigned_short*,class_SP_MEM<unsigned_short*>_>;

struct SP<unsigned_short*,class_SP_MEM<unsigned_short*>_> { /* PlaceHolder Structure */
};

typedef struct SP<unsigned_short*,SP_MEM<unsigned_short*>_> SP<unsigned_short*,SP_MEM<unsigned_short*>_>, *PSP<unsigned_short*,SP_MEM<unsigned_short*>_>;

struct SP<unsigned_short*,SP_MEM<unsigned_short*>_> { /* PlaceHolder Structure */
};

typedef struct SP<unsigned_short,SP_MEM<unsigned_short>_> SP<unsigned_short,SP_MEM<unsigned_short>_>, *PSP<unsigned_short,SP_MEM<unsigned_short>_>;

struct SP<unsigned_short,SP_MEM<unsigned_short>_> { /* PlaceHolder Structure */
};

typedef struct SpecialKeyGetter SpecialKeyGetter, *PSpecialKeyGetter;

typedef struct SpecialKeyGetter_vtbl SpecialKeyGetter_vtbl, *PSpecialKeyGetter_vtbl;

struct SpecialKeyGetter { /* PlaceHolder Structure */
    struct SpecialKeyGetter_vtbl *vftable;
};

struct SpecialKeyGetter_vtbl {
    void *ProcessWindowMessage;
    void *_vector_deleting_destructor_;
    void *GetWindowProc;
    void *OnContentChanged;
};

typedef int SRRF;

typedef struct StackThumbnailPainter StackThumbnailPainter, *PStackThumbnailPainter;

struct StackThumbnailPainter { /* PlaceHolder Structure */
    undefined1 pad_0x0[48];
    undefined8 field_0x30;
};

typedef struct StaticTextEx StaticTextEx, *PStaticTextEx;

typedef struct StaticTextEx_vtbl StaticTextEx_vtbl, *PStaticTextEx_vtbl;

struct StaticTextEx { /* PlaceHolder Structure */
    struct StaticTextEx_vtbl *vftable;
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
};

struct StaticTextEx_vtbl {
    void *ProcessWindowMessage;
    void *_scalar_deleting_destructor_;
    void *GetWindowProc;
    void *OnContentChanged;
    void *PaintBackground;
    void *PaintContent;
};

typedef struct tagSTATSTG tagSTATSTG, *PtagSTATSTG;

typedef struct tagSTATSTG STATSTG;

struct tagSTATSTG {
    LPOLESTR pwcsName;
    DWORD type;
    ULARGE_INTEGER cbSize;
    FILETIME mtime;
    FILETIME ctime;
    FILETIME atime;
    DWORD grfMode;
    DWORD grfLocksSupported;
    CLSID clsid;
    DWORD grfStateBits;
    DWORD reserved;
};

typedef enum Status {
} Status;

typedef struct StiDeviceInformationWrapper StiDeviceInformationWrapper, *PStiDeviceInformationWrapper;

struct StiDeviceInformationWrapper { /* PlaceHolder Structure */
    undefined1 pad_0x0[264];
    undefined8 field_0x108;
    undefined8 field_0x110;
    undefined8 field_0x118;
    undefined8 field_0x120;
};

typedef int STIF_FLAGS;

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

typedef enum StringAlignment {
} StringAlignment;

typedef enum StringDigitSubstitute {
} StringDigitSubstitute;

typedef struct stringdispid stringdispid, *Pstringdispid;

struct stringdispid { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct StringFileInfo StringFileInfo, *PStringFileInfo;

struct StringFileInfo {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct StringFormat StringFormat, *PStringFormat;

struct StringFormat { /* PlaceHolder Structure */
};

typedef struct StringInfo StringInfo, *PStringInfo;

struct StringInfo {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct StringLinkedList StringLinkedList, *PStringLinkedList;

struct StringLinkedList { /* PlaceHolder Structure */
};

typedef struct StringTable StringTable, *PStringTable;

struct StringTable {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct _STRRET STRRET;

typedef wchar_t *STRSAFE_PCNZWCH;

typedef struct SupportedFileTypes SupportedFileTypes, *PSupportedFileTypes;

struct SupportedFileTypes { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef struct SuspendDestructionForWindow<PhotoPickerDialog> SuspendDestructionForWindow<PhotoPickerDialog>, *PSuspendDestructionForWindow<PhotoPickerDialog>;

struct SuspendDestructionForWindow<PhotoPickerDialog> { /* PlaceHolder Structure */
};

typedef enum tagSYSKIND {
    SYS_WIN16=0,
    SYS_WIN32=1,
    SYS_MAC=2,
    SYS_WIN64=3
} tagSYSKIND;

typedef enum tagSYSKIND SYSKIND;

typedef struct SystemCursorT<32514> SystemCursorT<32514>, *PSystemCursorT<32514>;

struct SystemCursorT<32514> { /* PlaceHolder Structure */
};

typedef enum tagDEVICE_SELECTION_DEVICE_TYPE {
} tagDEVICE_SELECTION_DEVICE_TYPE;

typedef enum tagERROR_ADVISE_MESSAGE_TYPE {
} tagERROR_ADVISE_MESSAGE_TYPE;

typedef enum tagERROR_ADVISE_RESULT {
} tagERROR_ADVISE_RESULT;

typedef struct tagNMHDR tagNMHDR, *PtagNMHDR;

struct tagNMHDR { /* PlaceHolder Structure */
};

typedef enum tagPhotoAcquireDeviceType {
} tagPhotoAcquireDeviceType;

typedef enum tagPhotoAcquireNamespaceType {
} tagPhotoAcquireNamespaceType;

typedef enum tagPHOTOPICKER_ITEM_TYPE {
} tagPHOTOPICKER_ITEM_TYPE;

typedef enum tagPhotoPickerEntryPoint {
} tagPhotoPickerEntryPoint;

typedef enum tagPROGRESS_DIALOG_CHECKBOX_ID {
} tagPROGRESS_DIALOG_CHECKBOX_ID;

typedef enum tagPROGRESS_DIALOG_IMAGE_TYPE {
} tagPROGRESS_DIALOG_IMAGE_TYPE;

typedef struct tagTLIBATTR tagTLIBATTR, *PtagTLIBATTR;

struct tagTLIBATTR {
    GUID guid;
    LCID lcid;
    SYSKIND syskind;
    WORD wMajorVerNum;
    WORD wMinorVerNum;
    WORD wLibFlags;
};

typedef struct tagTOOLINFOW tagTOOLINFOW, *PtagTOOLINFOW;

struct tagTOOLINFOW { /* PlaceHolder Structure */
};

typedef struct tagTYPEATTR tagTYPEATTR, *PtagTYPEATTR;

typedef enum tagTYPEKIND {
    TKIND_ENUM=0,
    TKIND_RECORD=1,
    TKIND_MODULE=2,
    TKIND_INTERFACE=3,
    TKIND_DISPATCH=4,
    TKIND_COCLASS=5,
    TKIND_ALIAS=6,
    TKIND_UNION=7,
    TKIND_MAX=8
} tagTYPEKIND;

typedef enum tagTYPEKIND TYPEKIND;

struct tagTYPEATTR {
    GUID guid;
    LCID lcid;
    DWORD dwReserved;
    MEMBERID memidConstructor;
    MEMBERID memidDestructor;
    LPOLESTR lpstrSchema;
    ULONG cbSizeInstance;
    TYPEKIND typekind;
    WORD cFuncs;
    WORD cVars;
    WORD cImplTypes;
    WORD cbSizeVft;
    WORD cbAlignment;
    WORD wTypeFlags;
    WORD wMajorVerNum;
    WORD wMinorVerNum;
    TYPEDESC tdescAlias;
    IDLDESC idldescType;
};

typedef enum tagUSER_INPUT_STRING_TYPE {
} tagUSER_INPUT_STRING_TYPE;

typedef struct tagWINDOWPLACEMENT tagWINDOWPLACEMENT, *PtagWINDOWPLACEMENT;

struct tagWINDOWPLACEMENT {
    UINT length;
    UINT flags;
    UINT showCmd;
    POINT ptMinPosition;
    POINT ptMaxPosition;
    RECT rcNormalPosition;
};

typedef struct tagXFORM tagXFORM, *PtagXFORM;

struct tagXFORM {
    FLOAT eM11;
    FLOAT eM12;
    FLOAT eM21;
    FLOAT eM22;
    FLOAT eDx;
    FLOAT eDy;
};

typedef struct ThemedImageResource ThemedImageResource, *PThemedImageResource;

struct ThemedImageResource { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef enum THEMESIZE {
    TS_MIN=0,
    TS_TRUE=1,
    TS_DRAW=2
} THEMESIZE;

typedef struct Thread Thread, *PThread;

typedef struct Thread_vtbl Thread_vtbl, *PThread_vtbl;

struct Thread { /* PlaceHolder Structure */
    struct Thread_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
};

struct Thread_vtbl {
    void *_scalar_deleting_destructor_;
    void *__o__purecall;
};

typedef struct _s_ThrowInfo ThrowInfo;

typedef struct ThumbnailAdornmentPainter ThumbnailAdornmentPainter, *PThumbnailAdornmentPainter;

struct ThumbnailAdornmentPainter { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
};

typedef struct _TIME_ZONE_INFORMATION TIME_ZONE_INFORMATION;

typedef void (*TIMERPROC)(HWND, UINT, UINT_PTR, DWORD);

typedef struct tagTLIBATTR TLIBATTR;

typedef struct TransferPlugin TransferPlugin, *PTransferPlugin;

struct TransferPlugin { /* PlaceHolder Structure */
};

typedef struct TransferPluginList TransferPluginList, *PTransferPluginList;

struct TransferPluginList { /* PlaceHolder Structure */
};

typedef struct TransferSettings TransferSettings, *PTransferSettings;

struct TransferSettings { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined8 field_0x30;
    undefined1 pad_0x38[528];
    undefined8 field_0x248;
    undefined1 pad_0x250[528];
    undefined8 field_0x460;
    undefined8 field_0x468;
};

typedef struct type_info type_info, *Ptype_info;

struct type_info { /* PlaceHolder Class Structure */
};

typedef struct tagTYPEATTR TYPEATTR;

typedef enum Unit {
} Unit;

typedef struct UserInputDialog UserInputDialog, *PUserInputDialog;

struct UserInputDialog { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[24];
    undefined8 field_0x28;
    undefined1 pad_0x30[24];
    undefined8 field_0x48;
    undefined8 field_0x50;
};

typedef struct UserInputInfoBase UserInputInfoBase, *PUserInputInfoBase;

struct UserInputInfoBase { /* PlaceHolder Structure */
    undefined1 pad_0x0[24];
    undefined8 field_0x18;
    undefined8 field_0x20;
};

typedef struct UserInputString UserInputString, *PUserInputString;

typedef struct UserInputString_vtbl UserInputString_vtbl, *PUserInputString_vtbl;

struct UserInputString { /* PlaceHolder Structure */
    struct UserInputString_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
    undefined8 field_0x20;
    undefined1 pad_0x28[24];
    undefined8 field_0x40;
};

struct UserInputString_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetSubmitButtonText;
    void *GetPrompt;
    void *GetStringId;
    void *GetStringType;
    void *GetTooltipText;
    void *GetWindowHandle;
    void *GetDefault;
    void *GetMruCount;
    void *GetMruEntryAt;
    void *GetImage;
    void *_vector_deleting_destructor_;
};

typedef struct UserInputStringInfo UserInputStringInfo, *PUserInputStringInfo;

struct UserInputStringInfo { /* PlaceHolder Structure */
    undefined1 pad_0x0[48];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
    undefined8 field_0x48;
    undefined8 field_0x50;
    undefined1 pad_0x58[8];
    undefined8 field_0x60;
};

typedef struct UserInputStringWindow UserInputStringWindow, *PUserInputStringWindow;

struct UserInputStringWindow { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[16];
    undefined8 field_0x20;
    undefined8 field_0x28;
    undefined1 pad_0x30[24];
    undefined8 field_0x48;
    undefined8 field_0x50;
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

typedef struct VideoSprocketRenderer VideoSprocketRenderer, *PVideoSprocketRenderer;

struct VideoSprocketRenderer { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined8 field_0x18;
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

typedef struct WantWmMouseLeave WantWmMouseLeave, *PWantWmMouseLeave;

struct WantWmMouseLeave { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
};

typedef enum WICBitmapTransformOptions {
} WICBitmapTransformOptions;

typedef struct Window<PicList::ListView,33,UIBase::Acc::NameNone> Window<PicList::ListView,33,UIBase::Acc::NameNone>, *PWindow<PicList::ListView,33,UIBase::Acc::NameNone>;

struct Window<PicList::ListView,33,UIBase::Acc::NameNone> { /* PlaceHolder Structure */
};

typedef struct Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>, *PWindow<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>;

struct Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> { /* PlaceHolder Structure */
};

typedef struct WindowBase WindowBase, *PWindowBase;

struct WindowBase { /* PlaceHolder Structure */
};

typedef struct WindowBufferedPainter WindowBufferedPainter, *PWindowBufferedPainter;

struct WindowBufferedPainter { /* PlaceHolder Structure */
    undefined1 pad_0x0[48];
    undefined8 field_0x30;
};

typedef struct WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>, *PWindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>;

struct WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> { /* PlaceHolder Structure */
};

typedef struct tagWINDOWPLACEMENT WINDOWPLACEMENT;

typedef struct WindowRoot<PicList::ListView> WindowRoot<PicList::ListView>, *PWindowRoot<PicList::ListView>;

struct WindowRoot<PicList::ListView> { /* PlaceHolder Structure */
};

typedef struct WindowRoot<UIControls::ButtonEx> WindowRoot<UIControls::ButtonEx>, *PWindowRoot<UIControls::ButtonEx>;

struct WindowRoot<UIControls::ButtonEx> { /* PlaceHolder Structure */
};

typedef void (*WINEVENTPROC)(HWINEVENTHOOK, DWORD, HWND, LONG, LONG, DWORD, DWORD);

typedef struct WmPaintBufferedPainter<GdipUtil::BufferedPainter> WmPaintBufferedPainter<GdipUtil::BufferedPainter>, *PWmPaintBufferedPainter<GdipUtil::BufferedPainter>;

struct WmPaintBufferedPainter<GdipUtil::BufferedPainter> { /* PlaceHolder Structure */
    undefined1 pad_0x0[48];
    undefined8 field_0x30;
    undefined8 field_0x38;
    undefined8 field_0x40;
};

typedef struct WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass> WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>, *PWmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>;

struct WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass> { /* PlaceHolder Structure */
    undefined1 pad_0x0[48];
    undefined8 field_0x30;
};

typedef struct WmPaintGraphics WmPaintGraphics, *PWmPaintGraphics;

struct WmPaintGraphics { /* PlaceHolder Structure */
    undefined1 pad_0x0[8];
    undefined8 field_0x8;
    undefined1 pad_0x10[56];
    undefined8 field_0x48;
    undefined8 field_0x50;
};

typedef struct tagWNDCLASSEXW WNDCLASSEXW;

typedef BOOL (*WNDENUMPROC)(HWND, LPARAM);

typedef struct WpdAttachmentItem WpdAttachmentItem, *PWpdAttachmentItem;

typedef struct WpdAttachmentItem_vtbl WpdAttachmentItem_vtbl, *PWpdAttachmentItem_vtbl;

struct WpdAttachmentItem { /* PlaceHolder Structure */
    struct WpdAttachmentItem_vtbl *vftable;
    undefined field1_0x4;
    undefined field2_0x5;
    undefined field3_0x6;
    undefined field4_0x7;
    undefined8 field_0x8;
    undefined8 field_0x10;
    undefined1 pad_0x18[16];
    undefined8 field_0x28;
};

struct WpdAttachmentItem_vtbl {
    void *__o__purecall;
    void *__o__purecall_0x4;
    void *__o__purecall_0x8;
    void *GetItemName;
    void *GetThumbnail;
    void *GetProperty;
    void *SetProperty;
    void *GetStream;
    void *GetSubItemCount;
    void *Revert;
    void *GetSubItemCount_0x28;
    void *GetSubItemAt;
    void *_scalar_deleting_destructor_;
};

typedef enum WTS_ALPHATYPE {
} WTS_ALPHATYPE;

typedef struct tagXFORM XFORM;

