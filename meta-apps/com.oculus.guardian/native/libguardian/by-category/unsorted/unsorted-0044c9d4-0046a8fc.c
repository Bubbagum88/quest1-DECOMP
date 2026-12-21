// unsorted part 14 of 17. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0044c9d4  readFromSysfsTree  [symbol]
//   0044d01c  FUN_0044d01c  [none]
//   00457d28  FUN_00457d28  [none]
//   00457d58  throw_exception_<folly::BadExpectedAccess<folly::json_pointer::parse_error>,folly::json_pointer::parse_error>  [symbol]
//   00457d98  throw_exception<folly::BadExpectedAccess<folly::json_pointer::parse_error>>  [symbol]
//   00457ddc  formatHelper  [symbol]
//   00458168  validate  [symbol]
//   00458218  FUN_00458218  [none]
//   00458220  initSlow  [symbol]
//   004586a4  insertThousandsGroupingUnsafe  [symbol]
//   00458878  FUN_00458878  [none]
//   00458900  FUN_00458900  [none]
//   00458954  FUN_00458954  [none]
//   00458a0c  initMedium  [symbol]
//   00458aa8  initLarge  [symbol]
//   00458b24  FUN_00458b24  [none]
//   00458ba8  FUN_00458ba8  [none]
//   00458dc4  FUN_00458dc4  [none]
//   00458e74  FUN_00458e74  [none]
//   00458fb0  FUN_00458fb0  [none]
//   00458ffc  FUN_00458ffc  [none]
//   00459100  throw_exception<std::length_error>  [symbol]
//   0045913c  FUN_0045913c  [none]
//   0045916c  FUN_0045916c  [none]
//   0045917c  throw_exception_<folly::BadFormatArg,folly::BadFormatArg::ErrorStrTag,folly::Range<char_const*>>  [symbol]
//   004591b8  FUN_004591b8  [none]
//   004610a0  getCurrentThreadID  [symbol]
//   004610a4  getOSThreadIDSlow  [symbol]
//   004610ac  getOSThreadID  [symbol]
//   00461128  FUN_00461128  [none]
//   00461130  FUN_00461130  [none]
//   00461144  FUN_00461144  [none]
//   00461148  FUN_00461148  [none]
//   00461288  bucketFor  [symbol]
//   00461878  sessionHandle  [symbol]
//   00461884  sessionHandle  [symbol]
//   00461890  handleManager  [symbol]
//   00461898  handleManager  [symbol]
//   004618a0  initialize  [symbol]
//   00461c00  initialize  [symbol]
//   00461d60  destroy  [symbol]
//   00461d68  pause  [symbol]
//   00461e8c  pause  [symbol]
//   00461e94  resume  [symbol]
//   00462064  resume  [symbol]
//   004626a4  xrApiHelper  [symbol]
//   004626ac  xrApiHelper  [symbol]
//   004627a0  pollEvent  [symbol]
//   004628c4  pollEvent  [symbol]
//   004628cc  clear  [symbol]
//   0046301c  onLeaveVrMode  [symbol]
//   0046309c  onLeaveVrMode  [symbol]
//   004630a4  onResumeVrMode  [symbol]
//   00463124  onResumeVrMode  [symbol]
//   004636f8  name  [symbol]
//   00463700  owner  [symbol]
//   00463708  id  [symbol]
//   00463710  ~HandleManagedObjectAutomatic  [symbol]
//   00463768  ~HandleManagedObjectAutomatic  [symbol]
//   0046378c  prepare  [symbol]
//   00463860  parent  [symbol]
//   004638b8  child  [symbol]
//   00463910  append  [symbol]
//   00463b44  insert  [symbol]
//   00463c34  remove  [symbol]
//   00463cfc  erase  [symbol]
//   00463d44  contains  [symbol]
//   00463da8  init  [symbol]
//   00463e10  registerHandler  [symbol]
//   00463fb4  FUN_00463fb4  [none]
//   0046404c  unregisterHandler  [symbol]
//   00464070  forkInstrumented  [symbol]
//   00464138  throw_exception_<std::invalid_argument,char_const*>  [symbol]
//   00464180  throw_exception<std::invalid_argument>  [symbol]
//   004641bc  FUN_004641bc  [none]
//   004641ec  FUN_004641ec  [none]
//   004641f8  FUN_004641f8  [none]
//   0046463c  layerHandle  [symbol]
//   00464648  layerHandle  [symbol]
//   00464654  initialize  [symbol]
//   00464768  initialize  [symbol]
//   00464770  destroy  [symbol]
//   00464778  pause  [symbol]
//   00464814  pause  [symbol]
//   0046481c  resume  [symbol]
//   004648ac  resume  [symbol]
//   00464a14  setStyle  [symbol]
//   00464b98  setStyle  [symbol]
//   00464ba0  setHandsIntensity  [symbol]
//   00464c78  setHandsIntensity  [symbol]
//   00464f7c  createGeometryInstance  [symbol]
//   00465294  createGeometryInstance  [symbol]
//   0046529c  destroyGeometryInstance  [symbol]
//   00465388  destroyGeometryInstance  [symbol]
//   004655d0  setGeometryInstanceTransformation  [symbol]
//   00465780  setGeometryInstanceTransformation  [symbol]
//   00465788  getGeometryInstanceTransformation  [symbol]
//   00465910  getGeometryInstanceTransformation  [symbol]
//   00465918  layerId  [symbol]
//   00465920  layerId  [symbol]
//   00465928  clear  [symbol]
//   00465988  clear  [symbol]
//   00466298  HandleManagedObjectAutomatic  [symbol]
//   0046630c  ~HandleManagedObjectAutomatic  [symbol]
//   00466388  onDestroyedByManager  [symbol]
//   0046638c  ~HandleManagedObjectAutomatic  [symbol]
//   00466870  featureHandle  [symbol]
//   0046687c  featureHandle  [symbol]
//   00466888  initialize  [symbol]
//   00466940  initialize  [symbol]
//   00466948  destroy  [symbol]
//   004669bc  destroy  [symbol]
//   004669c4  isInitialized  [symbol]
//   004669cc  isInitialized  [symbol]
//   004669d4  start  [symbol]
//   004669e4  start  [symbol]
//   004669f4  pause  [symbol]
//   00466a04  pause  [symbol]
//   00466a14  isRunning  [symbol]
//   00466a5c  isRunning  [symbol]
//   00466aa8  onLeaveVrMode  [symbol]
//   00466b00  onLeaveVrMode  [symbol]
//   00466b08  onResumeVrMode  [symbol]
//   00466b60  onResumeVrMode  [symbol]
//   00466b78  setGuardianBoundary  [symbol]
//   00466c4c  setGuardianBoundary  [symbol]
//   00466d04  sendGuardianEvent  [symbol]
//   00466d14  sendGuardianEvent  [symbol]
//   00466d24  isPlayspaceClear  [symbol]
//   00466d40  isPlayspaceClear  [symbol]
//   00466dec  owner  [symbol]
//   00466df4  owner  [symbol]
//   00467b70  erase  [symbol]
//   00467bcc  clear  [symbol]
//   00467c2c  clear  [symbol]
//   00467cac  serviceClientSupported  [symbol]
//   00467cb4  createServiceClient  [symbol]
//   00467d1c  ~InternalServiceClientImpl  [symbol]
//   00467d20  ~InternalServiceClientImpl  [symbol]
//   00467d24  init  [symbol]
//   00467d5c  shutdown  [symbol]
//   004681d0  sendSessionClientEvent  [symbol]
//   00468540  layerInterface  [symbol]
//   00468548  geometryInterface  [symbol]
//   0046869c  pollEvent  [symbol]
//   00468b20  setGuardianBoundary  [symbol]
//   00468cf0  sendGuardianEvent  [symbol]
//   00468dc4  isPlayspaceClear  [symbol]
//   00469158  initializeLayer  [symbol]
//   00469254  destroyLayer  [symbol]
//   00469334  setLayerPaused  [symbol]
//   00469418  setLayerStyle  [symbol]
//   004694f0  setHandsIntensity  [symbol]
//   00469dac  createGeometryInstance  [symbol]
//   00469eb4  destroyGeometryInstance  [symbol]
//   0046a154  setGeometryInstanceTransformation  [symbol]
//   0046a25c  setGuardianBoundary  [symbol]
//   0046a26c  sendGuardianEvent  [symbol]
//   0046a274  isPlayspaceClear  [symbol]
//   0046a2ac  ~InternalServiceClientImpl  [symbol]
//   0046a2b0  ~InternalServiceClientImpl  [symbol]
//   0046a2b8  initializeLayer  [symbol]
//   0046a2c0  destroyLayer  [symbol]
//   0046a2c8  setLayerPaused  [symbol]
//   0046a2d4  setLayerStyle  [symbol]
//   0046a2dc  setHandsIntensity  [symbol]
//   0046a2fc  createGeometryInstance  [symbol]
//   0046a304  destroyGeometryInstance  [symbol]
//   0046a31c  setGeometryInstanceTransformation  [symbol]
//   0046a324  ~InternalServiceClientImpl  [symbol]
//   0046a328  ~InternalServiceClientImpl  [symbol]
//   0046a358  ~InternalServiceClientImpl  [symbol]
//   0046a35c  ~InternalServiceClientImpl  [symbol]
//   0046a364  InitClient  [symbol]
//   0046a554  RegisterClientEventHandler<MrEventDataBuffer>  [symbol]
//   0046a8fc  target  [symbol]

// ==== 0044c9d4  readFromSysfsTree  size=1376

/* folly::CacheLocality::readFromSysfsTree(std::__ndk1::function<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > (std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >)> const&) */

void __thiscall folly::CacheLocality::readFromSysfsTree(CacheLocality *this,function *param_1)

{
  char ****ppppcVar1;
  long lVar2;
  char **ppcVar3;
  char **ppcVar4;
  void *pvVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  runtime_error *this_00;
  ulong uVar9;
  ulong *in_x8;
  char ****ppppcVar10;
  char ***pppcVar11;
  char ***pppcVar12;
  long lVar13;
  ulong uVar14;
  char ****ppppcVar15;
  char ****ppppcVar16;
  int iVar17;
  ulong uVar18;
  undefined8 local_188;
  char ***local_180;
  byte local_178 [16];
  void *local_168;
  byte local_160 [8];
  ulong local_158;
  void *local_150;
  byte local_148 [16];
  void *local_138;
  byte local_130 [16];
  void *local_120;
  char **local_118;
  char **local_110;
  char **local_108;
  char ***local_100;
  undefined8 *local_f8;
  undefined8 *local_f0;
  undefined8 *local_e8;
  char ***local_e0;
  char ***pppcStack_d8;
  char ***local_d0 [2];
  void *local_c0;
  undefined8 *puStack_b8;
  undefined8 *local_b0;
  char ****local_a0;
  char ***pppcStack_98;
  char ***pppcStack_90;
  char ***local_88;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 0044ca28 to 0054cb07 has its CatchHandler @ 0044ca28
                       catch() { ... } // from try @ 0044ca28 with catch @ 0044ca28
                       catch() { ... } // from try @ 0044cb14 with catch @ 0044ca28 */
  local_c0 = (void *)0x0;
  puStack_b8 = (undefined8 *)0x0;
  local_b0 = (undefined8 *)0x0;
  local_e0 = (char ***)0x0;
  pppcStack_d8 = (char ***)0x0;
  local_d0[0] = (char ***)0x0;
  local_f8 = (undefined8 *)0x0;
  local_f0 = (undefined8 *)0x0;
  local_e8 = (undefined8 *)0x0;
LAB_0044ca5c:
  ppppcVar16 = (char ****)0x0;
  local_100 = (char ***)((long)local_f0 - (long)local_f8 >> 3);
  local_118 = (char **)0x0;
  local_110 = (char **)0x0;
  local_108 = (char **)0x0;
  do {
    pppcStack_98 = (char ***)0x0;
    local_88 = (char ***)0x0;
    local_a0 = (char ****)local_100;
    pppcStack_90 = (char ***)ppppcVar16;
    fmt::v8::vformat(local_130,"/sys/devices/system/cpu/cpu{}/cache/index{}/",0x2c,0x44,&local_a0);
    FUN_002d1014(local_148,local_130,"type");
    plVar8 = *(long **)(this + 0x20);
    if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_002f6178();
    }
    (**(code **)(*plVar8 + 0x30))(&local_a0,plVar8,local_148);
    if ((local_148[0] & 1) != 0) {
      operator_delete(local_138);
    }
    FUN_002d1014(local_178,local_130,"shared_cpu_list");
    plVar8 = *(long **)(this + 0x20);
    if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_002f6178();
    }
    (**(code **)(*plVar8 + 0x30))(local_160,plVar8,local_178);
    if ((local_178[0] & 1) != 0) {
      operator_delete(local_168);
    }
                    /* try { // try from 0044cb08 to 0054cb13 has its CatchHandler @ 0044cb80 */
                    /* try { // try from 0044cb14 to 0054cbb7 has its CatchHandler @ 0044ca28 */
    ppppcVar1 = (char ****)((ulong)local_a0 >> 1 & 0x7f);
    if (((ulong)local_a0 & 1) != 0) {
      ppppcVar1 = (char ****)pppcStack_98;
    }
    if (ppppcVar1 == (char ****)0x0) {
LAB_0044cb58:
      iVar17 = 4;
    }
    else {
      uVar18 = (ulong)(local_160[0] >> 1);
      if ((local_160[0] & 1) != 0) {
        uVar18 = local_158;
      }
      if (uVar18 == 0) goto LAB_0044cb58;
      ppppcVar1 = (char ****)((ulong)&local_a0 | 1);
      if (((ulong)local_a0 & 1) != 0) {
        ppppcVar1 = (char ****)pppcStack_90;
      }
      if (*(char *)ppppcVar1 == 'I') {
        iVar17 = 6;
      }
      else {
        local_180 = (char ***)FUN_0044d01c(local_160);
        ppcVar4 = local_110;
        ppcVar3 = local_118;
        if (local_110 == local_108) {
          FUN_0044e4c8(&local_118,&local_180);
        }
        else {
                    /* catch() { ... } // from try @ 0044cb08 with catch @ 0044cb80 */
          *local_110 = (char *)local_180;
          local_110 = local_110 + 1;
        }
        if (local_180 == local_100) {
          uVar18 = (long)ppcVar4 - (long)ppcVar3 >> 3;
          while ((ulong)((long)puStack_b8 - (long)local_c0 >> 3) <= uVar18) {
                    /* catch() { ... } // from try @ 0044cd24 with catch @ 0044cbb8 */
            local_188 = 0;
            if (puStack_b8 < local_b0) {
              *puStack_b8 = 0;
              puStack_b8 = puStack_b8 + 1;
            }
            else {
              FUN_0044e680(&local_c0,&local_188);
            }
          }
          *(long *)((long)local_c0 + uVar18 * 8) = *(long *)((long)local_c0 + uVar18 * 8) + 1;
        }
        iVar17 = 0;
      }
    }
    if ((local_160[0] & 1) != 0) {
      operator_delete(local_150);
    }
    if (((ulong)local_a0 & 1) != 0) {
                    /* try { // try from 0044cc1c to 0054cc2f has its CatchHandler @ 0044cd48 */
      operator_delete(pppcStack_90);
    }
    if ((local_130[0] & 1) != 0) {
      operator_delete(local_120);
    }
    if ((iVar17 != 6) && (iVar17 != 0)) break;
    ppppcVar16 = (char ****)((long)ppppcVar16 + 1);
                    /* try { // try from 0044cc48 to 0054cc53 has its CatchHandler @ 0044cd2c */
  } while( true );
  if (local_118 == local_110) {
    if ((char ***)local_118 != (char ***)0x0) {
      local_110 = local_118;
      operator_delete(local_118);
    }
                    /* catch() { ... } // from try @ 0044cda4 with catch @ 0044ce00 */
    if (local_f8 == local_f0) {
      this_00 = (runtime_error *)__cxa_allocate_exception(0x10);
      std::runtime_error::runtime_error(this_00,"unable to load cache sharing info");
                    /* WARNING: Subroutine does not return */
      __cxa_throw(this_00,&std::runtime_error::typeinfo,std::runtime_error::~runtime_error);
    }
    local_a0 = &local_e0;
    FUN_0044e888(local_f8,local_f0,&local_a0);
    std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>::vector
              ((vector<unsigned_long,std::__ndk1::allocator<unsigned_long>> *)&local_a0,
               (long)local_f0 - (long)local_f8 >> 3);
    puVar7 = local_b0;
    puVar6 = puStack_b8;
    pvVar5 = local_c0;
    if (local_f0 == local_f8) {
      pppcVar12 = (char ***)0x0;
    }
    else {
      pppcVar11 = (char ***)0x0;
      do {
        local_a0[local_f8[(long)pppcVar11]] = pppcVar11;
        pppcVar11 = (char ***)((long)pppcVar11 + 1);
        pppcVar12 = (char ***)((long)local_f0 - (long)local_f8 >> 3);
      } while (pppcVar11 < pppcVar12);
    }
    *in_x8 = (ulong)pppcVar12;
    local_c0 = (void *)0x0;
    puStack_b8 = (void *)0x0;
    local_b0 = (undefined8 *)0x0;
    in_x8[2] = (ulong)puVar6;
    in_x8[1] = (ulong)pvVar5;
    in_x8[3] = (ulong)puVar7;
    in_x8[5] = (ulong)pppcStack_98;
    in_x8[4] = (ulong)local_a0;
    in_x8[6] = (ulong)pppcStack_90;
    if (local_f8 != (undefined8 *)0x0) {
      local_f0 = local_f8;
      operator_delete(local_f8);
    }
    std::__ndk1::
    __vector_base<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>,std::__ndk1::allocator<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>>>
    ::~__vector_base((__vector_base<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>,std::__ndk1::allocator<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>>>
                      *)&local_e0);
    if (local_c0 != (void *)0x0) {
      puStack_b8 = local_c0;
      operator_delete(local_c0);
    }
    if (*(long *)(lVar2 + 0x28) == local_78) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (pppcStack_d8 < local_d0[0]) {
    *pppcStack_d8 = (char **)0x0;
    pppcStack_d8[1] = (char **)0x0;
    pppcStack_d8[2] = (char **)0x0;
    *pppcStack_d8 = local_118;
    pppcStack_d8[1] = local_110;
    pppcStack_d8[2] = local_108;
    local_118 = (char **)0x0;
    local_110 = (char **)0x0;
    local_108 = (char **)0x0;
    pppcStack_d8 = pppcStack_d8 + 3;
  }
  else {
                    /* try { // try from 0044cc98 to 0054cca3 has its CatchHandler @ 0044cd48 */
                    /* try { // try from 0044cca8 to 0054ccc7 has its CatchHandler @ 0044cd38 */
    uVar9 = ((long)pppcStack_d8 - (long)local_e0 >> 3) * -0x5555555555555555;
    uVar18 = uVar9 + 1;
    if (0xaaaaaaaaaaaaaaa < uVar18) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    lVar13 = (long)local_d0[0] - (long)local_e0 >> 3;
    uVar14 = lVar13 * 0x5555555555555556;
    if (uVar18 <= uVar14) {
      uVar18 = uVar14;
    }
    if (0x555555555555554 < (ulong)(lVar13 * -0x5555555555555555)) {
      uVar18 = 0xaaaaaaaaaaaaaaa;
    }
    std::__ndk1::
    __split_buffer<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>,std::__ndk1::allocator<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>>&>
    ::__split_buffer((__split_buffer<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>,std::__ndk1::allocator<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>>&>
                      *)&local_a0,uVar18,uVar9,(allocator *)local_d0);
    pppcVar12 = local_88;
    *pppcStack_90 = (char **)0x0;
    pppcStack_90[1] = (char **)0x0;
    pppcStack_90[2] = (char **)0x0;
    *pppcStack_90 = local_118;
    pppcStack_90[1] = local_110;
    pppcStack_90[2] = local_108;
                    /* try { // try from 0044cd1c to 0054cd23 has its CatchHandler @ 0044cd28 */
    local_118 = (char **)0x0;
    local_110 = (char **)0x0;
    local_108 = (char **)0x0;
                    /* try { // try from 0044cd24 to 0054cd63 has its CatchHandler @ 0044cbb8 */
    ppppcVar16 = (char ****)(pppcStack_90 + 3);
    pppcStack_90 = local_e0;
    ppppcVar1 = (char ****)pppcStack_d8;
    ppppcVar10 = (char ****)pppcStack_98;
                    /* catch() { ... } // from try @ 0044cd1c with catch @ 0044cd28 */
    while (ppppcVar1 != (char ****)local_e0) {
      ppppcVar10[-3] = (char ***)0x0;
      ppppcVar10[-2] = (char ***)0x0;
                    /* catch() { ... } // from try @ 0044cca8 with catch @ 0044cd38 */
      ppppcVar10[-1] = (char ***)0x0;
      ppppcVar15 = ppppcVar1 + -3;
      ppppcVar10[-3] = *ppppcVar15;
                    /* catch() { ... } // from try @ 0044cc1c with catch @ 0044cd48
                       catch() { ... } // from try @ 0044cc98 with catch @ 0044cd48 */
      ppppcVar10[-2] = ppppcVar1[-2];
      ppppcVar10[-1] = ppppcVar1[-1];
      *ppppcVar15 = (char ***)0x0;
      ppppcVar1[-2] = (char ***)0x0;
      ppppcVar1[-1] = (char ***)0x0;
                    /* catch() { ... } // from try @ 0044cdac with catch @ 0044cd64 */
      ppppcVar10 = ppppcVar10 + -3;
      pppcStack_90 = pppcStack_d8;
      ppppcVar1 = ppppcVar15;
    }
    pppcStack_98 = local_e0;
    local_88 = local_d0[0];
    local_d0[0] = pppcVar12;
                    /* try { // try from 0044cda4 to 0054cdab has its CatchHandler @ 0044ce00 */
    local_a0 = (char ****)local_e0;
    local_e0 = (char ***)ppppcVar10;
    pppcStack_d8 = (char ***)ppppcVar16;
    std::__ndk1::
    __split_buffer<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>,std::__ndk1::allocator<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>>&>
    ::~__split_buffer((__split_buffer<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>,std::__ndk1::allocator<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>>&>
                       *)&local_a0);
  }
                    /* try { // try from 0044cdac to 0054ce1f has its CatchHandler @ 0044cd64 */
  if (local_f0 == local_e8) {
    FUN_0044e4c8(&local_f8,&local_100);
  }
  else {
    *local_f0 = local_100;
    local_f0 = local_f0 + 1;
  }
  if (local_118 != (char **)0x0) {
    local_110 = local_118;
    operator_delete(local_118);
  }
  goto LAB_0044ca5c;
}


// ==== 0044d01c  FUN_0044d01c  size=260

void FUN_0044d01c(byte *param_1,undefined8 param_2,undefined8 param_3,char *param_4)

{
  char *pcVar1;
  long lVar2;
  runtime_error *this;
  byte *__nptr;
  byte local_58 [16];
  char *local_48;
  byte *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  __nptr = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    __nptr = param_1 + 1;
  }
  strtoul((char *)__nptr,(char **)&local_40,10);
  if (((local_40 != __nptr) && (*local_40 < 0x2e)) &&
     ((1L << ((ulong)*local_40 & 0x3f) & 0x300000000401U) != 0)) {
    if (*(long *)(lVar2 + 0x28) == local_38) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  this = (runtime_error *)__cxa_allocate_exception(0x10);
  folly::
  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[21],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[2]>
            ((folly *)"error parsing list \'",(char *)param_1,(basic_string *)0x22fcc2,param_4);
  pcVar1 = (char *)((ulong)local_58 | 1);
  if ((local_58[0] & 1) != 0) {
    pcVar1 = local_48;
  }
  std::runtime_error::runtime_error(this,pcVar1);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,&std::runtime_error::typeinfo,std::runtime_error::~runtime_error);
}


// ==== 00457d28  FUN_00457d28  size=48

void FUN_00457d28(undefined4 *param_1)

{
                    /* try { // try from 00457d28 to 00557db3 has its CatchHandler @ 00457b28 */
  if (*(char *)(param_1 + 6) == '\x01') {
    return;
  }
  if (*(char *)(param_1 + 6) == '\x02') {
    folly::detail::
    throw_exception_<folly::BadExpectedAccess<folly::json_pointer::parse_error>,folly::json_pointer::parse_error>
              (*param_1);
  }
                    /* WARNING: Subroutine does not return */
  folly::detail::throw_exception_<folly::BadExpectedAccess<void>>();
}


// ==== 00457d58  throw_exception_<folly::BadExpectedAccess<folly::json_pointer::parse_error>,folly::json_pointer::parse_error>  size=64

/* void folly::detail::throw_exception_<folly::BadExpectedAccess<folly::json_pointer::parse_error>,
   folly::json_pointer::parse_error>(folly::json_pointer::parse_error) */

void folly::detail::
     throw_exception_<folly::BadExpectedAccess<folly::json_pointer::parse_error>,folly::json_pointer::parse_error>
               (undefined4 param_1)

{
  undefined8 extraout_x0;
  undefined **local_30;
  undefined4 local_28;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00457d20 with catch @ 00457d60
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00457c84 with catch @ 00457d74
                        */
  local_30 = &PTR__bad_array_new_length_00519278;
  local_28 = param_1;
  throw_exception<folly::BadExpectedAccess<folly::json_pointer::parse_error>>
            ((BadExpectedAccess *)&local_30);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00457c0c with catch @ 00457d8c
                        */
  std::bad_array_new_length::~bad_array_new_length((bad_array_new_length *)&local_30);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00457bcc with catch @ 00457d90
                        */
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00457c74 with catch @ 00457d94
                       catch(type#1 @ 00000000) { ... } // from try @ 00457cac with catch @ 00457d94
                        */
  _Unwind_Resume(extraout_x0);
}


// ==== 00457d98  throw_exception<folly::BadExpectedAccess<folly::json_pointer::parse_error>>  size=68

/* void folly::throw_exception<folly::BadExpectedAccess<folly::json_pointer::parse_error>
   >(folly::BadExpectedAccess<folly::json_pointer::parse_error>&&) */

void folly::throw_exception<folly::BadExpectedAccess<folly::json_pointer::parse_error>>
               (BadExpectedAccess *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)__cxa_allocate_exception(0x10);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00457b8c with catch @ 00457db0
                        */
                    /* try { // try from 00457db4 to 00557e03 has its CatchHandler @ 00457db4
                       catch() { ... } // from try @ 00457db4 with catch @ 00457db4
                       catch() { ... } // from try @ 00457e0c with catch @ 00457db4 */
  *puVar1 = &PTR__bad_array_new_length_00519278;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_1 + 8);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&BadExpectedAccess<folly::json_pointer::parse_error>::typeinfo,
              std::bad_array_new_length::~bad_array_new_length);
}


// ==== 00457ddc  formatHelper  size=872

/* folly::FormatValue<double, void>::formatHelper(folly::basic_fbstring<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>, folly::fbstring_core<char> >&,
   int&, folly::FormatArg&) const */

void __thiscall
folly::FormatValue<double,void>::formatHelper
          (FormatValue<double,void> *this,basic_fbstring *param_1,int *param_2,FormatArg *param_3)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  int extraout_w1;
  long lVar8;
  FormatArg FVar9;
  undefined1 extraout_w8;
  undefined1 uVar10;
  undefined *extraout_x9;
  undefined *puVar11;
  undefined *extraout_x10;
  undefined *puVar12;
  undefined4 extraout_w11;
  undefined4 uVar13;
  undefined1 *puVar14;
  FormatArg *pFVar15;
  undefined1 uVar16;
  double dVar17;
  undefined1 auStack_148 [8];
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined *puStack_138;
  undefined *local_130;
  undefined1 local_128;
  undefined4 local_124;
  int iStack_120;
  undefined4 local_11c;
  undefined4 uStack_118;
  undefined1 *local_110;
  undefined4 local_108;
  uint local_100;
  undefined1 local_f4;
  char local_f3;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 00457e04 to 00557e0b has its CatchHandler @ 00457e70 */
                    /* try { // try from 00457e0c to 00557e8b has its CatchHandler @ 00457db4 */
  FormatArg::validate(param_3,1);
  pFVar15 = param_3 + 0x24;
  FVar9 = *pFVar15;
  if (FVar9 == (FormatArg)0x0) {
    FVar9 = (FormatArg)0x67;
    *pFVar15 = (FormatArg)0x67;
  }
  iVar1 = (int)(char)FVar9;
  iVar5 = isupper(iVar1);
  iVar7 = *(int *)(param_3 + 0x20);
  puVar11 = &DAT_0021c639;
  puVar12 = &UNK_0021eeb5;
  if (iVar5 != 0) {
    puVar11 = &DAT_0022689d;
    puVar12 = &DAT_00226cf7;
  }
                    /* catch() { ... } // from try @ 00457e04 with catch @ 00457e70 */
  uVar10 = 0x65;
  if (iVar5 != 0) {
    uVar10 = 0x45;
  }
  if (iVar7 == -1) {
    iVar7 = 6;
    *(undefined4 *)(param_3 + 0x20) = 6;
  }
  puVar14 = (undefined1 *)((ulong)&local_f4 | 1);
  local_108 = 0x81;
  local_100 = 0;
  if (param_3[0x12] == (FormatArg)0x1) {
    bVar3 = false;
    uVar16 = 0x2b;
  }
  else if (param_3[0x12] == (FormatArg)0x3) {
    bVar3 = false;
    uVar16 = 0x20;
  }
  else {
    uVar16 = 0;
    bVar3 = true;
  }
  dVar17 = *(double *)this;
  uVar13 = 3;
  if (param_3[0x15] == (FormatArg)0x0) {
    uVar13 = 1;
  }
                    /* try { // try from 00457ef0 to 00557f53 has its CatchHandler @ 00457ef0
                       catch(type#1 @ 00000000) { ... } // from try @ 00457ef0 with catch @ 00457ef0
                       catch(type#1 @ 00000000) { ... } // from try @ 00458030 with catch @ 00457ef0
                       catch(type#1 @ 00000000) { ... } // from try @ 004580b0 with catch @ 00457ef0
                       catch(type#1 @ 00000000) { ... } // from try @ 00458120 with catch @ 00457ef0
                       catch(type#1 @ 00000000) { ... } // from try @ 0045816c with catch @ 00457ef0
                       catch(type#1 @ 00000000) { ... } // from try @ 004581c4 with catch @ 00457ef0
                        */
  local_110 = puVar14;
  if (iVar1 < 0x47) {
    if (iVar1 == 0x25) {
LAB_00457f78:
      dVar17 = dVar17 * 100.0;
    }
    else {
      if (iVar1 == 0x45) goto switchD_00457f34_caseD_65;
      if (iVar1 != 0x46) goto switchD_00457f34_caseD_68;
    }
switchD_00457f34_caseD_66:
    local_128 = uVar10;
    if (0x3c < iVar7) {
      iVar7 = 0x3c;
      *(undefined4 *)(param_3 + 0x20) = 0x3c;
    }
                    /* try { // try from 00457f94 to 00557faf has its CatchHandler @ 00458268 */
    local_124 = 0xfffffffc;
    local_11c = 0;
    uStack_118 = 0;
    local_140 = uVar13;
    puStack_138 = puVar12;
    local_130 = puVar11;
    iStack_120 = iVar7;
    uVar6 = double_conversion::DoubleToStringConverter::ToFixed
                      ((DoubleToStringConverter *)&local_140,dVar17,iVar7,
                       (StringBuilder *)&local_110);
    if ((uVar6 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00454f7c(param_3,"fixed double conversion failed");
    }
  }
  else {
    switch(iVar1) {
    case 0x65:
switchD_00457f34_caseD_65:
      if (0x78 < iVar7) {
        iVar7 = 0x78;
        *(undefined4 *)(param_3 + 0x20) = 0x78;
      }
                    /* try { // try from 00457f54 to 00557f6f has its CatchHandler @ 0045826c */
      local_124 = 0xfffffffc;
      local_11c = 0;
      uStack_118 = 0;
      local_140 = uVar13;
      puStack_138 = puVar12;
      local_130 = puVar11;
      local_128 = uVar10;
      iStack_120 = iVar7;
      uVar6 = double_conversion::DoubleToStringConverter::ToExponential
                        ((DoubleToStringConverter *)&local_140,dVar17,iVar7,
                         (StringBuilder *)&local_110);
      if ((uVar6 & 1) == 0) {
        dVar17 = (double)FUN_0045916c(param_3);
        puVar11 = extraout_x9;
        puVar12 = extraout_x10;
        uVar13 = extraout_w11;
        iVar7 = extraout_w1;
        uVar10 = extraout_w8;
        goto LAB_00457f78;
      }
      goto LAB_00458020;
    case 0x66:
      goto switchD_00457f34_caseD_66;
    case 0x67:
    case 0x6e:
      goto switchD_00457f34_caseD_67;
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x6b:
    case 0x6c:
    case 0x6d:
      goto switchD_00457f34_caseD_68;
    }
    if (iVar1 != 0x47) goto switchD_00457f34_caseD_68;
switchD_00457f34_caseD_67:
                    /* try { // try from 00457fd4 to 00557fef has its CatchHandler @ 00458264 */
    if (iVar7 < 1) {
      iVar7 = 1;
LAB_00457ff0:
      *(int *)(param_3 + 0x20) = iVar7;
    }
    else if (0x78 < iVar7) {
      iVar7 = 0x78;
      goto LAB_00457ff0;
    }
    local_124 = 0xfffffffc;
    local_11c = 0;
    uStack_118 = 0;
    local_140 = uVar13;
    puStack_138 = puVar12;
    local_130 = puVar11;
    local_128 = uVar10;
    iStack_120 = iVar7;
                    /* try { // try from 00458014 to 0055802f has its CatchHandler @ 00458244 */
    uVar6 = double_conversion::DoubleToStringConverter::ToShortestIeeeNumber
                      ((DoubleToStringConverter *)&local_140,&local_110,0);
    if ((uVar6 & 1) == 0) {
                    /* try { // try from 00458120 to 0055815f has its CatchHandler @ 00457ef0 */
      FUN_0045916c(param_3);
switchD_00457f34_caseD_68:
                    /* WARNING: Subroutine does not return */
      FUN_004548ac(param_3,"invalid specifier \'",pFVar15,"\'");
    }
  }
LAB_00458020:
  uVar4 = local_100;
  lVar8 = (long)(int)local_100;
  local_110[lVar8] = 0;
                    /* try { // try from 00458030 to 00558067 has its CatchHandler @ 00457ef0 */
  local_100 = 0xffffffff;
  *param_2 = 0;
  if (bVar3) {
    if (local_f3 != '-') goto LAB_00458088;
  }
  else if (local_f3 != '-') {
    if ((local_f3 != 'N') && (local_f3 != 'n')) {
                    /* try { // try from 00458068 to 00558073 has its CatchHandler @ 00458228 */
      puVar14 = &local_f4;
      *param_2 = 1;
                    /* try { // try from 00458078 to 0055807f has its CatchHandler @ 00458210 */
      lVar8 = (long)(int)(uVar4 + 1);
      local_f4 = uVar16;
    }
    goto LAB_00458088;
  }
  *param_2 = 1;
LAB_00458088:
  FUN_00458218(&local_140,puVar14,lVar8,auStack_148);
                    /* try { // try from 004580a0 to 005580af has its CatchHandler @ 00458230 */
  if ((basic_fbstring *)&local_140 == param_1) {
    if (0x3f < (byte)param_1[0x17]) {
      FUN_00458900(&local_140);
    }
  }
  else {
    if (0x3f < (byte)param_1[0x17]) {
                    /* try { // try from 004580b0 to 00558103 has its CatchHandler @ 00457ef0 */
      FUN_00458900(param_1);
    }
    *(undefined **)(param_1 + 0x10) = local_130;
    *(undefined **)(param_1 + 8) = puStack_138;
    *(ulong *)param_1 = CONCAT44(uStack_13c,local_140);
  }
  if (-1 < (int)local_100) {
    local_110[local_100] = 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* try { // try from 00458104 to 0055811f has its CatchHandler @ 00458248 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00458168  validate  size=176

/* folly::FormatArg::validate(folly::FormatArg::Type) const */

void __thiscall folly::FormatArg::validate(FormatArg *this,int param_2)

{
                    /* try { // try from 0045816c to 005581bb has its CatchHandler @ 00457ef0 */
  if ((*(int *)(this + 0x50) != 0) || (*(long *)(this + 0x28) != *(long *)(this + 0x30))) {
                    /* WARNING: Subroutine does not return */
    FUN_00454f7c(this,"index not allowed");
  }
  if (param_2 == 2) {
    if (this[0x11] == (FormatArg)0x3) {
                    /* WARNING: Subroutine does not return */
      FUN_00454f7c(this,"\'=\'alignment only allowed on numbers");
    }
                    /* try { // try from 004581bc to 005581c3 has its CatchHandler @ 004581fc */
    if (this[0x12] != (FormatArg)0x0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00458078 with catch @ 00458210
                        */
                    /* WARNING: Subroutine does not return */
      FUN_00454f7c(this,"sign specifier only allowed on numbers");
    }
  }
  else if (param_2 != 1) {
    if (param_2 != 0) {
      return;
    }
    if (*(int *)(this + 0x20) == -1) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00454f7c(this,"precision not allowed on integers");
  }
                    /* try { // try from 004581c4 to 0055826f has its CatchHandler @ 00457ef0 */
  if (this[0x13] != (FormatArg)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00454f7c(this,"base prefix (\'#\') specifier only allowed on integers");
  }
  if (this[0x14] == (FormatArg)0x0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004581bc with catch @ 004581fc
                        */
  FUN_00454f7c(this,"thousands separator (\',\') only allowed on integers");
}


// ==== 00458218  FUN_00458218  size=8

void FUN_00458218(void)

{
  FUN_00458954();
  return;
}


// ==== 00458220  initSlow  size=1156

/* folly::FormatArg::initSlow() */

void __thiscall folly::FormatArg::initSlow(FormatArg *this)

{
  void *__s;
  FormatArg *pFVar1;
  FormatArg FVar2;
  long lVar3;
  char *pcVar4;
  undefined8 uVar5;
  FormatArg *pFVar6;
  FormatArg *pFVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  FormatArg *pFVar11;
  FormatArg *pFVar12;
  long lVar13;
  FormatArg *pFVar14;
  undefined4 uVar15;
  FormatArg **local_a0;
  undefined1 auStack_98 [8];
  FormatArg *local_90;
  FormatArg *pFStack_88;
  FormatArg *local_80;
  FormatArg *pFStack_78;
  FormatArg *local_70;
  FormatArg *pFStack_68;
  undefined1 local_60;
  long local_58;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00458068 with catch @ 00458228
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00458160 with catch @ 0045822c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004580a0 with catch @ 00458230
                        */
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00458014 with catch @ 00458244
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00458104 with catch @ 00458248
                        */
  __s = *(void **)this;
  pFVar1 = *(FormatArg **)(this + 8);
  pcVar4 = memchr(__s,0x3a,(long)pFVar1 - (long)__s);
  *(void **)(this + 0x28) = __s;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00457fd4 with catch @ 00458264
                        */
  if (pcVar4 == (char *)0x0) {
    *(FormatArg **)(this + 0x30) = pFVar1;
    goto LAB_004582d0;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00457f94 with catch @ 00458268
                        */
  *(char **)(this + 0x30) = pcVar4;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00457f54 with catch @ 0045826c
                        */
                    /* try { // try from 00458270 to 005582ab has its CatchHandler @ 00458270
                       catch() { ... } // from try @ 00458270 with catch @ 00458270
                       catch() { ... } // from try @ 004582b4 with catch @ 00458270 */
  if (*pcVar4 != ':') goto LAB_004585ac;
  pFVar6 = (FormatArg *)(pcVar4 + 1);
  if (pFVar6 == pFVar1) goto LAB_004582d0;
  pFVar12 = (FormatArg *)(pcVar4 + 2);
  if ((pFVar12 == pFVar1) || (*(FormatArg *)(&DAT_00254cb7 + (byte)*pFVar12) == (FormatArg)0x5)) {
                    /* try { // try from 004582ac to 005582b3 has its CatchHandler @ 00458300 */
                    /* try { // try from 004582b4 to 0055831b has its CatchHandler @ 00458270 */
    if (*(FormatArg *)(&DAT_00254cb7 + (byte)*pFVar6) != (FormatArg)0x5) {
      this[0x11] = *(FormatArg *)(&DAT_00254cb7 + (byte)*pFVar6);
      pFVar6 = pFVar12;
      goto joined_r0x004582c4;
    }
  }
  else {
    FVar2 = *(FormatArg *)(pcVar4 + 1);
                    /* catch() { ... } // from try @ 004582ac with catch @ 00458300 */
    pFVar6 = (FormatArg *)(pcVar4 + 3);
    this[0x11] = *(FormatArg *)(&DAT_00254cb7 + (byte)*pFVar12);
    this[0x10] = FVar2;
joined_r0x004582c4:
    if (pFVar6 == pFVar1) goto LAB_004582d0;
  }
  uVar9 = (ulong)(byte)*pFVar6;
  if (*(FormatArg *)(&DAT_00254db7 + uVar9) != (FormatArg)0x4) {
    pFVar6 = pFVar6 + 1;
    this[0x12] = *(FormatArg *)(&DAT_00254db7 + uVar9);
    if (pFVar6 == pFVar1) goto LAB_004582d0;
    uVar9 = (ulong)(byte)*pFVar6;
  }
  uVar8 = (uint)uVar9;
  if (uVar8 == 0x23) {
    pFVar6 = pFVar6 + 1;
    this[0x13] = (FormatArg)0x1;
    if (pFVar6 == pFVar1) goto LAB_004582d0;
    uVar8 = (uint)(byte)*pFVar6;
  }
  if (uVar8 == 0x30) {
                    /* try { // try from 00458368 to 005583cb has its CatchHandler @ 00458368
                       catch(type#1 @ 00000000) { ... } // from try @ 00458368 with catch @ 00458368
                       catch(type#1 @ 00000000) { ... } // from try @ 004584a8 with catch @ 00458368
                       catch(type#1 @ 00000000) { ... } // from try @ 004584f8 with catch @ 00458368
                       catch(type#1 @ 00000000) { ... } // from try @ 00458540 with catch @ 00458368
                       catch(type#1 @ 00000000) { ... } // from try @ 0045857c with catch @ 00458368
                       catch(type#1 @ 00000000) { ... } // from try @ 00458628 with catch @ 00458368
                        */
    if (this[0x11] != (FormatArg)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00454f7c(this,"alignment specified twice");
    }
    pFVar6 = pFVar6 + 1;
    *(undefined2 *)(this + 0x10) = 0x330;
    if (pFVar6 == pFVar1) goto LAB_004582d0;
    uVar8 = (uint)(byte)*pFVar6;
  }
  if (uVar8 == 0x2a) {
    pFVar12 = pFVar6 + 1;
    *(undefined4 *)(this + 0x18) = 0xfffffffe;
    if (pFVar12 == pFVar1) goto LAB_004582d0;
    pFVar14 = pFVar12;
    if ((byte)*pFVar12 - 0x30 < 10) {
      pFVar7 = pFVar6 + 1;
      pFVar6 = pFVar6 + 2;
      do {
        pFVar11 = pFVar6;
        pFStack_88 = pFVar1;
        pFVar14 = pFVar1;
        if (pFVar1 == pFVar11) break;
        pFStack_88 = pFVar7 + 1;
                    /* try { // try from 004583cc to 005583e7 has its CatchHandler @ 004586dc */
        pFVar7 = pFStack_88;
        pFVar6 = pFVar11 + 1;
        pFVar14 = pFVar11;
      } while ((byte)*pFVar11 - 0x30 < 10);
                    /* try { // try from 004584a8 to 005584df has its CatchHandler @ 00458368 */
      local_90 = pFVar12;
      local_80 = pFVar12;
      pFStack_78 = pFStack_88;
      uVar5 = detail::str_to_integral<int>((Range *)&local_80);
      local_60 = (undefined1)uVar5;
      if (((uint)uVar5 & 0xff) == 1) {
        uVar15 = (undefined4)((ulong)uVar5 >> 0x20);
        pFStack_68 = pFStack_78;
        local_70 = local_80;
      }
      else {
        uVar15 = 0;
        local_70 = (FormatArg *)CONCAT71(local_70._1_7_,(char)((ulong)uVar5 >> 8));
        local_60 = 2;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004584f0 with catch @ 00458688
                        */
      }
      local_80 = (FormatArg *)&local_90;
                    /* try { // try from 004584e0 to 005584eb has its CatchHandler @ 004586a0 */
      uVar9 = FUN_00459410(&local_70,auStack_98,&local_80);
                    /* try { // try from 004584f0 to 005584f7 has its CatchHandler @ 00458688 */
                    /* try { // try from 004584f8 to 00558533 has its CatchHandler @ 00458368 */
      if (((uint)uVar9 & 0xff) != 1) goto LAB_0045864c;
      *(undefined4 *)(this + 0x1c) = uVar15;
      local_a0 = &local_70;
      pFVar12 = pFVar14;
    }
joined_r0x00458498:
    pFVar6 = pFVar14;
    if (pFVar1 == pFVar12) goto LAB_004582d0;
  }
  else {
    pFVar7 = pFVar6;
    pFVar12 = pFVar6;
    if (uVar8 - 0x30 < 10) {
      do {
        pFVar12 = pFVar12 + 1;
        pFStack_88 = pFVar1;
        pFVar14 = pFVar1;
        if (pFVar1 == pFVar12) break;
        pFStack_88 = pFVar7 + 1;
                    /* try { // try from 0045840c to 00558427 has its CatchHandler @ 004586d8 */
        pFVar7 = pFStack_88;
        pFVar14 = pFVar12;
      } while ((byte)*pFVar12 - 0x30 < 10);
      local_90 = pFVar6;
      local_80 = pFVar6;
      pFStack_78 = pFStack_88;
      uVar5 = detail::str_to_integral<int>((Range *)&local_80);
      local_60 = (undefined1)uVar5;
                    /* try { // try from 0045844c to 00558467 has its CatchHandler @ 004586d4 */
      if (((uint)uVar5 & 0xff) == 1) {
        uVar15 = (undefined4)((ulong)uVar5 >> 0x20);
        pFStack_68 = pFStack_78;
        local_70 = local_80;
      }
      else {
        uVar15 = 0;
        local_70 = (FormatArg *)CONCAT71(local_70._1_7_,(char)((ulong)uVar5 >> 8));
        local_60 = 2;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00458620 with catch @ 00458674
                        */
      }
      local_80 = (FormatArg *)&local_90;
      uVar9 = FUN_00459410(&local_70,auStack_98,&local_80);
                    /* try { // try from 0045848c to 005584a7 has its CatchHandler @ 004586d0 */
      if (((uint)uVar9 & 0xff) != 1) goto LAB_0045864c;
      *(undefined4 *)(this + 0x18) = uVar15;
      local_a0 = &local_70;
      goto joined_r0x00458498;
    }
  }
  FVar2 = *pFVar6;
  if (FVar2 == (FormatArg)0x2c) {
    pFVar6 = pFVar6 + 1;
    this[0x14] = (FormatArg)0x1;
    if (pFVar6 == pFVar1) goto LAB_004582d0;
    FVar2 = *pFVar6;
  }
  pFVar12 = pFVar6;
                    /* try { // try from 00458534 to 0055853f has its CatchHandler @ 004586b4 */
  if (FVar2 == (FormatArg)0x2e) {
    pFVar7 = pFVar6 + 1;
    pFVar12 = pFVar1;
                    /* try { // try from 00458540 to 0055856f has its CatchHandler @ 00458368 */
    if (pFVar7 == pFVar1) {
LAB_0045858c:
      this[0x15] = (FormatArg)0x1;
    }
    else {
      lVar13 = (long)pFVar1 - (long)pFVar6;
      lVar10 = 1;
      do {
        FVar2 = pFVar6[lVar10];
        if (9 < (byte)FVar2 - 0x30) {
                    /* try { // try from 0045857c to 0055861f has its CatchHandler @ 00458368 */
          lVar13 = lVar10;
          pFVar12 = pFVar6 + lVar10;
          break;
        }
        lVar10 = lVar10 + 1;
      } while (lVar13 != lVar10);
      if (lVar13 == 1) goto LAB_0045858c;
      local_90 = pFVar7;
      pFStack_88 = pFVar12;
      local_80 = pFVar7;
      pFStack_78 = pFVar12;
      uVar5 = detail::str_to_integral<int>((Range *)&local_80);
      local_60 = (undefined1)uVar5;
      if (((uint)uVar5 & 0xff) == 1) {
        uVar15 = (undefined4)((ulong)uVar5 >> 0x20);
        pFStack_68 = pFStack_78;
        local_70 = local_80;
      }
      else {
        uVar15 = 0;
        local_70 = (FormatArg *)CONCAT71(local_70._1_7_,(char)((ulong)uVar5 >> 8));
        local_60 = 2;
      }
      local_80 = (FormatArg *)&local_90;
      uVar9 = FUN_00459410(&local_70,auStack_98,&local_80);
      if (((uint)uVar9 & 0xff) != 1) {
LAB_0045864c:
        local_a0 = &local_70;
        FUN_004594dc(&local_a0,uVar9 >> 8 & 0xffffffff);
                    /* WARNING: Subroutine does not return */
        detail::
        throw_exception_<folly::BadExpectedAccess<folly::ConversionCode>,folly::ConversionCode>
                  (uVar9 >> 8 & 0xffffffff);
      }
      *(undefined4 *)(this + 0x20) = uVar15;
      local_a0 = &local_70;
                    /* try { // try from 00458620 to 00558627 has its CatchHandler @ 00458674 */
                    /* try { // try from 00458628 to 005586df has its CatchHandler @ 00458368 */
      if ((9 < ((byte)FVar2 - 0x30 & 0xff)) && (*pFVar12 == (FormatArg)0x2e)) {
        pFVar12 = pFVar12 + 1;
        goto LAB_0045858c;
      }
    }
    if (pFVar12 == pFVar1) goto LAB_004582d0;
    FVar2 = *pFVar12;
  }
  this[0x24] = FVar2;
  if (pFVar12 + 1 != pFVar1) {
LAB_004585ac:
                    /* WARNING: Subroutine does not return */
    FUN_00454f7c(this,"extra characters in format string");
  }
LAB_004582d0:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004584e0 with catch @ 004586a0
                        */
    __stack_chk_fail();
  }
  return;
}


// ==== 004586a4  insertThousandsGroupingUnsafe  size=128

/* folly::detail::insertThousandsGroupingUnsafe(char*, char**) */

void folly::detail::insertThousandsGroupingUnsafe(char *param_1,char **param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00458570 with catch @ 004586b0
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00458534 with catch @ 004586b4
                        */
  uVar4 = (int)*param_2 - (int)param_1;
  uVar5 = uVar4 - 1;
  uVar6 = uVar5 / 3 + uVar4;
  *param_2 = *param_2 + (ulong)uVar5 / 3;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0045844c with catch @ 004586d4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0045840c with catch @ 004586d8
                        */
  param_1[uVar6] = '\0';
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0045848c with catch @ 004586d0
                        */
  while( true ) {
    uVar6 = uVar6 - 1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004583cc with catch @ 004586dc
                        */
    uVar3 = uVar4;
                    /* try { // try from 004586e0 to 00558713 has its CatchHandler @ 004586e0
                       catch() { ... } // from try @ 004586e0 with catch @ 004586e0
                       catch() { ... } // from try @ 0045871c with catch @ 004586e0 */
    if (2 < uVar4) {
      uVar3 = 3;
    }
    uVar2 = uVar3;
    if (uVar3 < 2) {
      uVar3 = 1;
      uVar2 = uVar3;
    }
    do {
      uVar1 = (ulong)uVar5;
      uVar5 = uVar5 - 1;
      uVar3 = uVar3 - 1;
      param_1[uVar6] = param_1[uVar1];
      uVar6 = uVar6 - 1;
    } while (uVar3 != 0);
    if (uVar6 == 0xffffffff) break;
    param_1[uVar6] = ',';
                    /* try { // try from 00458714 to 0055871b has its CatchHandler @ 00458750 */
    uVar4 = uVar4 - uVar2;
                    /* try { // try from 0045871c to 0055876b has its CatchHandler @ 004586e0 */
  }
  return;
}


// ==== 00458878  FUN_00458878  size=136

void FUN_00458878(ulong *param_1,undefined8 *param_2)

{
  void *__src;
  ulong __n;
  undefined1 *__dest;
  ulong uVar1;
  
  __src = (void *)*param_2;
  __n = param_2[1] - (long)__src;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 004588fc to 0055896b has its CatchHandler @ 004587b8 */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
                    /* try { // try from 0045889c to 005588b7 has its CatchHandler @ 00458960 */
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_004588e4;
  }
  else {
                    /* try { // try from 004588b8 to 005588ef has its CatchHandler @ 004587b8 */
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = operator_new(uVar1);
    param_1[1] = __n;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar1 | 1;
  }
  memcpy(__dest,__src,__n);
LAB_004588e4:
  __dest[__n] = 0;
                    /* try { // try from 004588f0 to 005588fb has its CatchHandler @ 00458944 */
  return;
}


// ==== 00458900  FUN_00458900  size=84

void FUN_00458900(long *param_1)

{
  void *__ptr;
  long lVar1;
  
  __ptr = (void *)*param_1;
  if ((*(byte *)((long)param_1 + 0x17) & 0xc0) != 0x80) {
    __ptr = (void *)((long)__ptr + -8);
    lVar1 = FUN_005061a0(0xffffffffffffffff,__ptr);
    if (lVar1 != 1) {
      return;
    }
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004588f0 with catch @ 00458944
                        */
  free(__ptr);
  return;
}


// ==== 00458954  FUN_00458954  size=184

void FUN_00458954(fbstring_core<char> *param_1,char *param_2,ulong param_3,uint param_4)

{
  ulong uVar1;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0045889c with catch @ 00458960
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0045885c with catch @ 00458964
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0045881c with catch @ 00458968
                        */
  if ((0x17 < param_3) || ((param_4 & 1) != 0)) {
    if (param_3 < 0xff) {
      folly::fbstring_core<char>::initMedium(param_1,param_2,param_3);
      return;
    }
    folly::fbstring_core<char>::initLarge(param_1,param_2,param_3);
    return;
  }
  if (((ulong)param_2 & 7) == 0) {
    uVar1 = param_3 + 7 >> 3;
    if (uVar1 != 1) {
      if (uVar1 != 2) {
        if (uVar1 != 3) goto LAB_004589f0;
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
      }
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    }
    *(undefined8 *)param_1 = *(undefined8 *)param_2;
  }
  else if (param_3 != 0) {
    memcpy(param_1,param_2,param_3);
  }
LAB_004589f0:
  param_1[0x17] = (fbstring_core<char>)('\x17' - (char)param_3);
  param_1[param_3] = (fbstring_core<char>)0x0;
  return;
}


// ==== 00458a0c  initMedium  size=156

/* folly::fbstring_core<char>::initMedium(char const*, unsigned long) */

void __thiscall
folly::fbstring_core<char>::initMedium(fbstring_core<char> *this,char *param_1,ulong param_2)

{
  ulong uVar1;
  size_t sVar2;
  void *__dest;
  size_t __size;
  
  __size = param_2 + 1;
  if (param_2 == 0xffffffffffffffff) {
    __size = 0;
  }
  else {
    uVar1 = FUN_00458b24();
    if (((uVar1 & 1) != 0) && (sVar2 = nallocx(__size,0), sVar2 != 0)) {
      __size = sVar2;
    }
  }
  __dest = malloc(__size);
  if (__dest == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    detail::throw_exception_<std::bad_alloc>();
  }
  *(void **)this = __dest;
  if (param_2 != 0) {
    memcpy(__dest,param_1,param_2);
  }
  *(ulong *)(this + 8) = param_2;
  *(size_t *)(this + 0x10) = __size - 1 | 0x8000000000000000;
  *(undefined1 *)((long)__dest + param_2) = 0;
  return;
}


// ==== 00458aa8  initLarge  size=124

/* folly::fbstring_core<char>::initLarge(char const*, unsigned long) */

void __thiscall
folly::fbstring_core<char>::initLarge(fbstring_core<char> *this,char *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  ulong local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = param_2;
  lVar2 = FUN_00458fb0(param_1,&local_40);
  *(long *)this = lVar2 + 8;
  *(ulong *)(this + 8) = param_2;
  *(ulong *)(this + 0x10) = local_40 | 0x4000000000000000;
  *(undefined1 *)(lVar2 + 8 + param_2) = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00458b24  FUN_00458b24  size=132

byte FUN_00458b24(void)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  
  if ((folly::canNallocx()::rv & 1) == 0) {
    iVar2 = __cxa_guard_acquire(&folly::canNallocx()::rv);
    if (iVar2 != 0) {
      uVar3 = FUN_00458ba8();
      if ((uVar3 & 1) == 0) {
        bVar1 = FUN_00458dc4();
      }
      else {
        bVar1 = 1;
      }
      folly::canNallocx()::rv = bVar1 & 1;
      __cxa_guard_release(&folly::canNallocx()::rv);
    }
  }
  return folly::canNallocx()::rv;
}


// ==== 00458ba8  FUN_00458ba8  size=540

/* WARNING: Removing unreachable block (ram,0x00458cf0) */

void FUN_00458ba8(void)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long local_38;
  long *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((folly::usingJEMalloc()::result & 1) == 0) &&
     (iVar3 = __cxa_guard_acquire(&folly::usingJEMalloc()::result), iVar3 != 0)) {
    local_38 = 8;
    iVar3 = mallctl("thread.allocatedp",&local_30,&local_38,0,0);
    bVar2 = false;
    if ((iVar3 == 0) && (local_38 == 8)) {
      lVar4 = *local_30;
      if (((folly::usingJEMalloc()::{lambda()#1}::operator()()::ptr & 1) == 0) &&
         (iVar3 = __cxa_guard_acquire(&folly::usingJEMalloc()::{lambda()#1}::operator()()::ptr),
         iVar3 != 0)) {
        folly::usingJEMalloc()::{lambda()#1}::operator()()::ptr = malloc(1);
        __cxa_guard_release(&folly::usingJEMalloc()::{lambda()#1}::operator()()::ptr);
      }
      bVar2 = false;
      if (folly::usingJEMalloc()::{lambda()#1}::operator()()::ptr != (void *)0x0) {
        free(folly::usingJEMalloc()::{lambda()#1}::operator()()::ptr);
        bVar2 = lVar4 != *local_30;
      }
    }
    folly::usingJEMalloc()::result = bVar2;
    __cxa_guard_release(&folly::usingJEMalloc()::result);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(folly::usingJEMalloc()::result != '\0');
  }
  return;
}


// ==== 00458dc4  FUN_00458dc4  size=176

void FUN_00458dc4(void)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  undefined1 auStack_20 [8];
  long local_18;
  
  lVar1 = tpidr_el0;
  local_18 = *(long *)(lVar1 + 0x28);
  if ((folly::usingTCMalloc()::result & 1) == 0) {
    iVar3 = __cxa_guard_acquire(&folly::usingTCMalloc()::result);
    if (iVar3 != 0) {
      bVar2 = FUN_00458e74(auStack_20);
      folly::usingTCMalloc()::result = bVar2 & 1;
      __cxa_guard_release(&folly::usingTCMalloc()::result);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00458e70 to 00558fc3 has its CatchHandler @ 00458e70
                       catch() { ... } // from try @ 00458e70 with catch @ 00458e70
                       catch() { ... } // from try @ 00458fd0 with catch @ 00458e70
                       catch() { ... } // from try @ 0045900c with catch @ 00458e70 */
  __stack_chk_fail(folly::usingTCMalloc()::result != 0);
}


// ==== 00458e74  FUN_00458e74  size=308

void FUN_00458e74(void)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  long local_38;
  long local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_30 = 0;
  uVar4 = __strlen_chk("generic.current_allocated_bytes",0x20);
  MallocExtension_Internal_GetNumericProperty("generic.current_allocated_bytes",uVar4,&local_30);
  if (((folly::usingTCMalloc()::{lambda()#1}::operator()()::ptr & 1) == 0) &&
     (iVar3 = __cxa_guard_acquire(&folly::usingTCMalloc()::{lambda()#1}::operator()()::ptr),
     iVar3 != 0)) {
    folly::usingTCMalloc()::{lambda()#1}::operator()()::ptr = malloc(1);
    __cxa_guard_release(&folly::usingTCMalloc()::{lambda()#1}::operator()()::ptr);
  }
  if (folly::usingTCMalloc()::{lambda()#1}::operator()()::ptr == (void *)0x0) {
    bVar2 = false;
  }
  else {
    local_38 = 0;
    uVar4 = __strlen_chk("generic.current_allocated_bytes",0x20);
    MallocExtension_Internal_GetNumericProperty("generic.current_allocated_bytes",uVar4,&local_38);
    free(folly::usingTCMalloc()::{lambda()#1}::operator()()::ptr);
    bVar2 = local_30 != local_38;
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}


// ==== 00458fb0  FUN_00458fb0  size=76

long FUN_00458fb0(void *param_1,size_t *param_2)

{
  long lVar1;
  size_t __n;
  
  __n = *param_2;
                    /* try { // try from 00458fc4 to 00558fcf has its CatchHandler @ 0045913c */
  lVar1 = FUN_00458ffc(param_2);
                    /* try { // try from 00458fd0 to 00558fff has its CatchHandler @ 00458e70 */
  if (__n != 0) {
    memcpy((void *)(lVar1 + 8),param_1,__n);
  }
  return lVar1;
}


// ==== 00458ffc  FUN_00458ffc  size=236

void FUN_00458ffc(long *param_1)

{
  long lVar1;
  ulong uVar2;
  size_t sVar3;
  undefined8 *puVar4;
  long lVar5;
  size_t __size;
  undefined **local_48 [2];
  long local_38;
  
                    /* try { // try from 00459000 to 0055900b has its CatchHandler @ 00459138 */
                    /* try { // try from 0045900c to 00559157 has its CatchHandler @ 00458e70 */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar5 = *param_1;
  if (lVar5 != -1) {
    __size = lVar5 + 9;
    if (lVar5 + 1U < 0xfffffffffffffff8) {
      uVar2 = FUN_00458b24();
      if (((uVar2 & 1) != 0) && (sVar3 = nallocx(__size,0), sVar3 != 0)) {
        __size = sVar3;
      }
      puVar4 = malloc(__size);
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = 1;
        *param_1 = __size - 9;
        if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      goto LAB_004590e0;
    }
    std::logic_error::logic_error((logic_error *)local_48,"");
    local_48[0] = &PTR__logic_error_00522438;
    folly::throw_exception<std::length_error>((length_error *)local_48);
  }
  std::logic_error::logic_error((logic_error *)local_48,"");
  local_48[0] = &PTR__logic_error_00522438;
  folly::throw_exception<std::length_error>((length_error *)local_48);
LAB_004590e0:
                    /* WARNING: Subroutine does not return */
  folly::detail::throw_exception_<std::bad_alloc>();
}


// ==== 00459100  throw_exception<std::length_error>  size=60

/* void folly::throw_exception<std::length_error>(std::length_error&&) */

void folly::throw_exception<std::length_error>(length_error *param_1)

{
  undefined8 uVar1;
  
  uVar1 = __cxa_allocate_exception(0x10);
  FUN_0045913c(uVar1,param_1);
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00459000 with catch @ 00459138 */
  __cxa_throw(uVar1,&std::length_error::typeinfo,std::logic_error::~logic_error);
}


// ==== 0045913c  FUN_0045913c  size=48

void FUN_0045913c(logic_error *param_1,logic_error *param_2)

{
                    /* catch() { ... } // from try @ 00458fc4 with catch @ 0045913c */
  std::logic_error::logic_error(param_1,param_2);
                    /* catch() { ... } // from try @ 0045919c with catch @ 00459158 */
  *(undefined ***)param_1 = &PTR__logic_error_00522438;
  return;
}


// ==== 0045916c  FUN_0045916c  size=16

void FUN_0045916c(detail *param_1)

{
                    /* WARNING: Subroutine does not return */
  folly::detail::
  throw_exception_<folly::BadFormatArg,folly::BadFormatArg::ErrorStrTag,folly::Range<char_const*>>
            (param_1,*(undefined8 *)param_1,*(undefined8 *)(param_1 + 8));
}


// ==== 0045917c  throw_exception_<folly::BadFormatArg,folly::BadFormatArg::ErrorStrTag,folly::Range<char_const*>>  size=60

/* void folly::detail::throw_exception_<folly::BadFormatArg, folly::BadFormatArg::ErrorStrTag,
   folly::Range<char const*> >(folly::BadFormatArg::ErrorStrTag, folly::Range<char const*>) */

void __thiscall
folly::detail::
throw_exception_<folly::BadFormatArg,folly::BadFormatArg::ErrorStrTag,folly::Range<char_const*>>
          (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 extraout_x0;
  BadFormatArg aBStack_30 [16];
  
                    /* try { // try from 00459188 to 0055919b has its CatchHandler @ 004591dc */
  FUN_004591b8(aBStack_30,param_2,param_2,param_3);
                    /* try { // try from 0045919c to 005591ef has its CatchHandler @ 00459158 */
  throw_exception<folly::BadFormatArg>(aBStack_30);
  std::logic_error::~logic_error((logic_error *)aBStack_30);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x0);
}


// ==== 004591b8  FUN_004591b8  size=184

void FUN_004591b8(logic_error *param_1,undefined8 param_2,undefined8 param_3,Range *param_4)

{
  long lVar1;
  basic_string local_70 [16];
  void *local_60;
  undefined *local_58;
  undefined *puStack_50;
  char *local_48;
  char *pcStack_40;
  undefined8 local_38;
  Range *pRStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00459188 with catch @ 004591dc */
  local_48 = "invalid format argument {";
  pcStack_40 = "";
  local_58 = &DAT_00230f69;
  puStack_50 = &DAT_00230f6c;
  local_38 = param_3;
  pRStack_30 = param_4;
  folly::
  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>>
            ((folly *)&local_48,(Range *)&local_38,(Range *)&local_58,param_4);
  std::logic_error::logic_error(param_1,local_70);
  *(undefined ***)param_1 = &PTR__logic_error_005223f8;
  if (((byte)local_70[0] & 1) != 0) {
    operator_delete(local_60);
  }
  *(undefined ***)param_1 = &PTR__logic_error_00519180;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004610a0  getCurrentThreadID  size=4

/* folly::getCurrentThreadID() */

void folly::getCurrentThreadID(void)

{
  pthread_self();
  return;
}


// ==== 004610a4  getOSThreadIDSlow  size=8

/* folly::detail::getOSThreadIDSlow() */

void folly::detail::getOSThreadIDSlow(void)

{
  syscall(0xb2);
  return;
}


// ==== 004610ac  getOSThreadID  size=124

/* folly::getOSThreadID() */

long folly::getOSThreadID(void)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  
  lVar1 = DAT_005270f8;
  plVar2 = (long *)__emutls_get_address(&DAT_00527100);
  if (lVar1 == *plVar2) {
    plVar2 = (long *)__emutls_get_address(&DAT_00527120);
    lVar3 = *plVar2;
  }
  else {
    lVar3 = syscall(0xb2);
    plVar2 = (long *)__emutls_get_address(&DAT_00527100);
    *plVar2 = lVar1;
    plVar2 = (long *)__emutls_get_address(&DAT_00527120);
    *plVar2 = lVar3;
  }
  return lVar3;
}


// ==== 00461128  FUN_00461128  size=8

undefined8 FUN_00461128(void)

{
  return 1;
}


// ==== 00461130  FUN_00461130  size=20

undefined8 FUN_00461130(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  
  if (param_1 == 0) {
    uVar1 = *param_2;
    param_3[1] = param_2[1];
    *param_3 = uVar1;
  }
  return 0;
}


// ==== 00461144  FUN_00461144  size=4

void FUN_00461144(void)

{
  return;
}


// ==== 00461148  FUN_00461148  size=32

void FUN_00461148(void)

{
  FUN_00506170(1,&DAT_005270f8);
  return;
}


// ==== 00461288  bucketFor  size=180

/* folly::parking_lot_detail::Bucket::bucketFor(unsigned long) */

undefined * folly::parking_lot_detail::Bucket::bucketFor(ulong param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  if ((DAT_0054fc88 & 1) == 0) {
    iVar2 = __cxa_guard_acquire(&DAT_0054fc88);
    if (iVar2 != 0) {
      memset(&DAT_0054bc88,0,0x4000);
      lVar3 = 0;
      do {
        lVar1 = lVar3 + 0x40;
        *(undefined8 *)((long)&DAT_0054bca8 + lVar3) = 0;
        *(undefined8 *)(lVar3 + 0x54bc90) = 0;
        *(undefined8 *)(&DAT_0054bc88 + lVar3) = 0;
        *(undefined8 *)(lVar3 + 0x54bca0) = 0;
        *(undefined8 *)(&DAT_0054bc98 + lVar3) = 0;
        lVar3 = lVar1;
      } while (lVar1 != 0x4000);
      __cxa_guard_release(&DAT_0054fc88);
    }
  }
  return &DAT_0054bc88 + (param_1 & 0xff) * 0x40;
}


// ==== 00461878  sessionHandle  size=12

/* mr::MrSessionMrService::sessionHandle() const */

undefined8 __thiscall mr::MrSessionMrService::sessionHandle(MrSessionMrService *this)

{
  return *(undefined8 *)(this + 8);
}


// ==== 00461884  sessionHandle  size=12

/* non-virtual thunk to mr::MrSessionMrService::sessionHandle() const */

undefined8 __thiscall mr::MrSessionMrService::sessionHandle(MrSessionMrService *this)

{
                    /* try { // try from 00461884 to 005618bf has its CatchHandler @ 00461940 */
  return *(undefined8 *)(this + -0x10);
}


// ==== 00461890  handleManager  size=8

/* mr::MrSessionMrService::handleManager() */

MrSessionMrService * __thiscall mr::MrSessionMrService::handleManager(MrSessionMrService *this)

{
  return this + 0x60;
}


// ==== 00461898  handleManager  size=8

/* non-virtual thunk to mr::MrSessionMrService::handleManager() */

MrSessionMrService * __thiscall mr::MrSessionMrService::handleManager(MrSessionMrService *this)

{
  return this + 0x48;
}


// ==== 004618a0  initialize  size=800

/* mr::MrSessionMrService::initialize(MrSessionConfiguration const*) */

ulong __thiscall
mr::MrSessionMrService::initialize(MrSessionMrService *this,MrSessionConfiguration *param_1)

{
  long lVar1;
  bool bVar2;
  undefined4 uVar3;
  service_client *this_00;
  long *plVar4;
  GeometryServiceClientInterface *pGVar5;
  TriangleMeshServiceDelegate *this_01;
  MrSessionConfigurationServiceHeader *pMVar6;
  undefined8 uVar7;
  long *plVar8;
  code *pcVar9;
  undefined8 extraout_x8;
  long lVar10;
  long extraout_x9;
  ulong uVar11;
  service_client *psVar12;
  undefined1 auVar13 [16];
  long *local_78;
  long lStack_70;
  char *local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004618c4 to 005618ff has its CatchHandler @ 0046193c */
  std::__ndk1::mutex::lock((mutex *)(this + 0xe0));
  if (param_1 == (MrSessionConfiguration *)0x0) {
                    /* try { // try from 00461b60 to 00561b9b has its CatchHandler @ 00461c1c */
    local_78 = (long *)0x21eb11;
    lStack_70 = 0;
    local_68 = "nullptr";
    uStack_60 = 0;
    arvr::logging::detail::CheckFormatter<>::
    fmtAndLogFatalOp1<char_const*,char_const*,void_const*,char_const*,decltype(nullptr)>
              ((CheckFormatter<> *)"config != nullptr",&local_78,
               "Session configuration is expected to be validated by the API function.",0x46);
    uVar7 = extraout_x8;
    lVar10 = extraout_x9;
  }
  else {
    lVar10 = *(long *)(param_1 + 0x10);
    uVar7 = 0x100000001;
    if (lVar10 == 0x100000001) {
      if (*(long *)(this + 0x28) == 0) {
        auVar13 = service_client::serviceClientSupported();
        pMVar6 = auVar13._8_8_;
        psVar12 = (service_client *)param_1;
        if ((auVar13._0_8_ & 1) == 0) {
          uVar11 = 0xfffffff6;
        }
        else {
          do {
                    /* catch() { ... } // from try @ 0046181c with catch @ 00461940
                       catch() { ... } // from try @ 00461884 with catch @ 00461940 */
            if (*(int *)psVar12 == 0x3d094) break;
            psVar12 = *(service_client **)(psVar12 + 8);
          } while (psVar12 != (service_client *)0x0);
          do {
            if (*(int *)param_1 == 0x3d093) {
              if (psVar12 != (service_client *)0x0) goto LAB_0046199c;
              if (*(long *)(param_1 + 0x28) == 0) goto LAB_00461a28;
              if (param_1 != (MrSessionConfiguration *)0x0) {
                bVar2 = true;
                this_00 = (service_client *)param_1;
                goto LAB_004619b8;
              }
              uVar11 = 0;
              goto LAB_00461a50;
            }
            param_1 = *(MrSessionConfiguration **)(param_1 + 8);
          } while (param_1 != (MrSessionConfiguration *)0x0);
          if (psVar12 == (service_client *)0x0) {
LAB_00461a28:
            uVar11 = 0xfffffffd;
LAB_00461b04:
            plVar4 = *(long **)(this + 0x28);
            *(undefined8 *)(this + 0x28) = 0;
            if (plVar4 == (long *)0x0) goto LAB_00461b1c;
            pcVar9 = *(code **)(*plVar4 + 8);
          }
          else {
            param_1 = (MrSessionConfiguration *)0x0;
LAB_0046199c:
            auVar13 = xr_api_helper::requiresSessionHandle();
            pMVar6 = auVar13._8_8_;
            if (((auVar13._0_8_ & 1) != 0) && (*(long *)(psVar12 + 0x28) == 0)) goto LAB_00461a28;
            if (psVar12 != (service_client *)0x0) {
              bVar2 = false;
              this_00 = psVar12;
LAB_004619b8:
              service_client::createServiceClient(this_00,pMVar6);
              plVar4 = local_78;
              local_78 = (long *)0x0;
              plVar8 = *(long **)(this + 0x28);
              *(long **)(this + 0x28) = plVar4;
              if (plVar8 != (long *)0x0) {
                (**(code **)(*plVar8 + 8))(plVar8);
                plVar4 = local_78;
                local_78 = (long *)0x0;
                if (plVar4 != (long *)0x0) {
                  (**(code **)(*plVar4 + 8))();
                }
                plVar4 = *(long **)(this + 0x28);
              }
              if (plVar4 == (long *)0x0) {
                uVar11 = 0xfffffffa;
              }
              else {
                auVar13 = (**(code **)(*plVar4 + 0x10))();
                pMVar6 = auVar13._8_8_;
                uVar11 = auVar13._0_8_ & 0xffffffff;
                if (-1 < auVar13._0_4_) {
                  if (!bVar2) goto LAB_00461a34;
                  if (param_1 == (MrSessionConfiguration *)0x0) {
                    local_78 = (long *)0x0;
                  }
                  else {
LAB_00461a50:
                    xr_api_helper::createXrApiHelper(*(void **)(param_1 + 0x28));
                  }
                  goto LAB_00461a5c;
                }
              }
              goto LAB_00461b04;
            }
            uVar11 = 0;
LAB_00461a34:
            xr_api_helper::createXrApiHelper
                      (*(xr_api_helper **)(psVar12 + 0x28),(XrSession_T *)pMVar6);
LAB_00461a5c:
            plVar4 = local_78;
            local_78 = (long *)0x0;
            plVar8 = *(long **)(this + 0x20);
            *(long **)(this + 0x20) = plVar4;
            if (plVar8 == (long *)0x0) {
                    /* try { // try from 00461af8 to 00561b07 has its CatchHandler @ 00461c1c */
              local_78 = (long *)0x0;
            }
            else {
              (**(code **)(*plVar8 + 8))();
              plVar4 = local_78;
              local_78 = (long *)0x0;
                    /* try { // try from 00461a84 to 00561af7 has its CatchHandler @ 00461a84
                       catch() { ... } // from try @ 00461a84 with catch @ 00461a84
                       catch() { ... } // from try @ 00461bdc with catch @ 00461a84 */
              if (plVar4 != (long *)0x0) {
                (**(code **)(*plVar4 + 8))();
              }
              plVar4 = *(long **)(this + 0x20);
            }
            if (plVar4 == (long *)0x0) {
              uVar11 = 0xfffffff6;
              goto LAB_00461b04;
            }
            uVar3 = handleDataTypeForInterface<mr::MrSessionInterface>();
            HandleManagedObject::registerHandle(this,this + 0x60,this + 0x18,uVar3,0);
            pGVar5 = (GeometryServiceClientInterface *)
                     (**(code **)(**(long **)(this + 0x28) + 0x70))();
            this_01 = operator_new(0x10);
            TriangleMeshServiceDelegate::TriangleMeshServiceDelegate(this_01,pGVar5);
            plVar4 = *(long **)(this + 0x40);
            *(TriangleMeshServiceDelegate **)(this + 0x40) = this_01;
            if (plVar4 == (long *)0x0) goto LAB_00461b1c;
            pcVar9 = *(code **)(*plVar4 + 0x30);
          }
          (*pcVar9)();
        }
      }
      else {
                    /* try { // try from 00461900 to 00561953 has its CatchHandler @ 004617a8 */
        if ((DAT_005270e8 & 0xf) != 0) {
          arvr::logging::log(1,arvr::logging::detail::
                               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                               ::channel,DAT_005270e0,
                             "Session cannot be initialized because it is in a wrong state.",0x3d);
        }
        uVar11 = 0xfffffffb;
      }
LAB_00461b1c:
                    /* try { // try from 00461b1c to 00561b57 has its CatchHandler @ 00461c18 */
      std::__ndk1::mutex::unlock((mutex *)(this + 0xe0));
      if (*(long *)(lVar1 + 0x28) == local_58) {
        return uVar11;
      }
      goto LAB_00461bbc;
    }
  }
  local_78 = (long *)0x21c1d4;
  local_68 = "((((0) & 0xffffULL) << 48) | (((1) & 0xffffULL) << 32) | ((1) & 0xffffffffULL))";
                    /* try { // try from 00461ba0 to 00561bdb has its CatchHandler @ 00461c18 */
  lStack_70 = lVar10;
  uStack_60 = uVar7;
  arvr::logging::detail::CheckFormatter<>::
  fmtAndLogFatalOp1<char_const*,char_const*,unsigned_long,char_const*,unsigned_long_long>
            ((CheckFormatter<> *)
             "config->apiVersion == ((((0) & 0xffffULL) << 48) | (((1) & 0xffffULL) << 32) | ((1) & 0xffffffffULL))"
             ,&local_78,"API version is expected to be verified by the API function",0x3a);
LAB_00461bbc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00461c00  initialize  size=8

/* non-virtual thunk to mr::MrSessionMrService::initialize(MrSessionConfiguration const*) */

void __thiscall
mr::MrSessionMrService::initialize(MrSessionMrService *this,MrSessionConfiguration *param_1)

{
  initialize(this + -0x18,param_1);
  return;
}


// ==== 00461d60  destroy  size=8

/* non-virtual thunk to mr::MrSessionMrService::destroy() */

void __thiscall mr::MrSessionMrService::destroy(MrSessionMrService *this)

{
  destroy(this + -0x18);
  return;
}


// ==== 00461d68  pause  size=260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* mr::MrSessionMrService::pause() */

int __thiscall mr::MrSessionMrService::pause(MrSessionMrService *this)

{
  int iVar1;
  long *plVar2;
  ulong uVar3;
  long *plVar4;
  
  std::__ndk1::mutex::lock((mutex *)(this + 0xe0));
  plVar2 = *(long **)(this + 0x28);
  if (plVar2 == (long *)0x0) {
    if ((_DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "Session cannot be paused because it is in a wrong state.",0x38);
    }
    iVar1 = -5;
  }
  else {
    plVar4 = *(long **)(this + 0x30);
    if (plVar4 != (long *)0x0) {
                    /* try { // try from 00461d9c to 00561dd7 has its CatchHandler @ 00461e58 */
      (**(code **)(*plVar4 + 0x30))(plVar4);
      plVar2 = *(long **)(this + 0x28);
    }
    iVar1 = (**(code **)(*plVar2 + 0x48))(plVar2,1);
    if (iVar1 == -6) {
                    /* try { // try from 00461ddc to 00561e17 has its CatchHandler @ 00461e54 */
      if (2 < (_DAT_005270e8 & 0xf)) {
        arvr::logging::log(3,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "MR Session disconnected prior to sending the \"paused\" event.",0x3c);
      }
      iVar1 = 0;
    }
    uVar3 = xr_api_helper::requiresSessionHandle();
    if ((uVar3 & 1) != 0) {
      plVar2 = *(long **)(this + 0x20);
      *(undefined8 *)(this + 0x20) = 0;
      if (plVar2 != (long *)0x0) {
                    /* try { // try from 00461e18 to 00561e6b has its CatchHandler @ 00461cc0 */
        (**(code **)(*plVar2 + 8))();
      }
    }
  }
                    /* catch() { ... } // from try @ 00461d58 with catch @ 00461e54
                       catch() { ... } // from try @ 00461ddc with catch @ 00461e54 */
  std::__ndk1::mutex::unlock((mutex *)(this + 0xe0));
                    /* catch() { ... } // from try @ 00461d34 with catch @ 00461e58
                       catch() { ... } // from try @ 00461d9c with catch @ 00461e58 */
  return iVar1;
}


// ==== 00461e8c  pause  size=8

/* non-virtual thunk to mr::MrSessionMrService::pause() */

void __thiscall mr::MrSessionMrService::pause(MrSessionMrService *this)

{
  pause(this + -0x18);
  return;
}


// ==== 00461e94  resume  size=432

/* WARNING: Removing unreachable block (ram,0x00462028) */
/* mr::MrSessionMrService::resume(MrSessionConfiguration const*) */

undefined4 __thiscall
mr::MrSessionMrService::resume(MrSessionMrService *this,MrSessionConfiguration *param_1)

{
  long lVar1;
  byte bVar2;
  undefined4 uVar3;
  long *plVar4;
  XrSession_T *extraout_x1;
  long lVar5;
  MrSessionConfiguration *pMVar6;
  undefined8 local_50;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  std::__ndk1::mutex::lock((mutex *)(this + 0xe0));
  if (*(long *)(this + 0x28) == 0) {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "Session cannot be resumed because it is in a wrong state.",0x39);
    }
    uVar3 = 0xfffffffb;
    goto LAB_00461fc0;
  }
  if (*(long *)(this + 0x20) == 0) {
    pMVar6 = param_1;
    if (param_1 != (MrSessionConfiguration *)0x0) {
      do {
        if (*(int *)pMVar6 == 0x3d094) break;
        pMVar6 = *(MrSessionConfiguration **)(pMVar6 + 8);
      } while (pMVar6 != (MrSessionConfiguration *)0x0);
      do {
        if (*(int *)param_1 == 0x3d093) {
          if (pMVar6 != (MrSessionConfiguration *)0x0) goto LAB_00461fa0;
          if ((param_1 == (MrSessionConfiguration *)0x0) ||
             (*(void **)(param_1 + 0x28) == (void *)0x0)) goto LAB_00461fbc;
                    /* try { // try from 00461f94 to 00561fcf has its CatchHandler @ 00462090 */
          xr_api_helper::createXrApiHelper(*(void **)(param_1 + 0x28));
          goto LAB_00461ffc;
        }
        param_1 = *(MrSessionConfiguration **)(param_1 + 8);
                    /* try { // try from 00461f70 to 00561f7f has its CatchHandler @ 00462094 */
      } while (param_1 != (MrSessionConfiguration *)0x0);
      if (pMVar6 != (MrSessionConfiguration *)0x0) {
LAB_00461fa0:
        bVar2 = xr_api_helper::requiresSessionHandle();
        if ((bVar2 & *(xr_api_helper **)(pMVar6 + 0x28) == (xr_api_helper *)0x0) == 0) {
          xr_api_helper::createXrApiHelper(*(xr_api_helper **)(pMVar6 + 0x28),extraout_x1);
LAB_00461ffc:
          plVar4 = *(long **)(this + 0x20);
          *(undefined8 *)(this + 0x20) = local_50;
          if (plVar4 != (long *)0x0) {
                    /* try { // try from 00462018 to 00562053 has its CatchHandler @ 00462090 */
            (**(code **)(*plVar4 + 8))();
          }
          goto LAB_00461edc;
        }
      }
    }
LAB_00461fbc:
    uVar3 = 0xfffffffd;
  }
  else {
LAB_00461edc:
    if (*(long **)(this + 0x30) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x30) + 0x38))();
    }
                    /* try { // try from 00461efc to 00561f6f has its CatchHandler @ 00461efc
                       catch() { ... } // from try @ 00461efc with catch @ 00461efc
                       catch() { ... } // from try @ 00462054 with catch @ 00461efc */
    uVar3 = (**(code **)(**(long **)(this + 0x28) + 0x48))(*(long **)(this + 0x28),2);
  }
LAB_00461fc0:
  std::__ndk1::mutex::unlock((mutex *)(this + 0xe0));
  if (*(long *)(lVar1 + 0x28) == lVar5) {
                    /* try { // try from 00461fd8 to 00562013 has its CatchHandler @ 00462094 */
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00462064  resume  size=8

/* non-virtual thunk to mr::MrSessionMrService::resume(MrSessionConfiguration const*) */

void __thiscall
mr::MrSessionMrService::resume(MrSessionMrService *this,MrSessionConfiguration *param_1)

{
  resume(this + -0x18,param_1);
  return;
}


// ==== 004626a4  xrApiHelper  size=8

/* mr::MrSessionMrService::xrApiHelper() const */

undefined8 __thiscall mr::MrSessionMrService::xrApiHelper(MrSessionMrService *this)

{
                    /* try { // try from 004626a4 to 005626b3 has its CatchHandler @ 004627c8 */
  return *(undefined8 *)(this + 0x20);
}


// ==== 004626ac  xrApiHelper  size=8

/* non-virtual thunk to mr::MrSessionMrService::xrApiHelper() const */

undefined8 __thiscall mr::MrSessionMrService::xrApiHelper(MrSessionMrService *this)

{
  return *(undefined8 *)(this + 8);
}


// ==== 004627a0  pollEvent  size=264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* mr::MrSessionMrService::pollEvent(MrEventDataBuffer&) */

int __thiscall
mr::MrSessionMrService::pollEvent(MrSessionMrService *this,MrEventDataBuffer *param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  mutex *this_00;
  
  lVar2 = std::__ndk1::chrono::steady_clock::now();
  this_00 = (mutex *)(this + 0x110);
                    /* catch() { ... } // from try @ 004626c8 with catch @ 004627c4
                       catch() { ... } // from try @ 0046274c with catch @ 004627c4 */
                    /* catch() { ... } // from try @ 004626a4 with catch @ 004627c8
                       catch() { ... } // from try @ 0046270c with catch @ 004627c8 */
  std::__ndk1::mutex::lock(this_00);
  if (lVar2 - *(long *)(this + 0x108) < 66000000) {
    iVar1 = 1;
  }
  else {
    *(long *)(this + 0x108) = lVar2;
    std::__ndk1::mutex::unlock(this_00);
    this_00 = (mutex *)(this + 0xe0);
    std::__ndk1::mutex::lock(this_00);
    plVar3 = *(long **)(this + 0x28);
    if (plVar3 == (long *)0x0) {
      if ((_DAT_005270e8 & 0xf) != 0) {
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "Cannot poll event because the session is in a wrong state.",0x3a);
      }
      iVar1 = -5;
    }
    else {
      iVar1 = (**(code **)(*plVar3 + 0x80))(plVar3,param_1);
      if ((iVar1 < 0) && ((_DAT_005270e8 & 0xf) != 0)) {
        arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>
                  ((LogFormatter<MrResult> *)
                   &arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                    ::channel,1,"Polling event failed with error code: {}",0x28,iVar1);
      }
    }
  }
  std::__ndk1::mutex::unlock(this_00);
  return iVar1;
}


// ==== 004628c4  pollEvent  size=8

/* non-virtual thunk to mr::MrSessionMrService::pollEvent(MrEventDataBuffer&) */

void __thiscall
mr::MrSessionMrService::pollEvent(MrSessionMrService *this,MrEventDataBuffer *param_1)

{
  pollEvent(this + -0x18,param_1);
  return;
}


// ==== 004628cc  clear  size=128

/* std::__ndk1::__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,
   std::__ndk1::default_delete<mr::MrCompositionLayer> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,
   std::__ndk1::default_delete<mr::MrCompositionLayer> > > >::clear() */

void __thiscall
std::__ndk1::
__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
::clear(__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
        *this)

{
  long lVar1;
  __list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
  *p_Var2;
  __list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
  *p_Var3;
  long *plVar4;
  
  if (*(long *)(this + 0x10) != 0) {
    lVar1 = *(long *)this;
    p_Var3 = *(__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
               **)(this + 8);
                    /* try { // try from 004628ec to 0056295f has its CatchHandler @ 004628ec
                       catch() { ... } // from try @ 004628ec with catch @ 004628ec
                       catch() { ... } // from try @ 00462a44 with catch @ 004628ec */
    *(undefined8 *)(*(long *)p_Var3 + 8) = *(undefined8 *)(lVar1 + 8);
    **(undefined8 **)(lVar1 + 8) = *(undefined8 *)p_Var3;
    *(undefined8 *)(this + 0x10) = 0;
    while (p_Var3 != this) {
      p_Var2 = *(__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
                 **)(p_Var3 + 8);
      plVar4 = *(long **)(p_Var3 + 0x10);
      *(undefined8 *)(p_Var3 + 0x10) = 0;
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 8))();
      }
      operator_delete(p_Var3);
      p_Var3 = p_Var2;
    }
  }
  return;
}


// ==== 0046301c  onLeaveVrMode  size=128

/* mr::MrPassthroughFeatureMrServiceImpl::onLeaveVrMode() */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::onLeaveVrMode(MrPassthroughFeatureMrServiceImpl *this)

{
  int iVar1;
  
                    /* try { // try from 00463020 to 00563093 has its CatchHandler @ 00463020
                       catch() { ... } // from try @ 00463020 with catch @ 00463020
                       catch() { ... } // from try @ 00463178 with catch @ 00463020 */
  if (this[0x30] == (MrPassthroughFeatureMrServiceImpl)0x1) {
    iVar1 = (**(code **)(**(long **)(this + 0x28) + 0x38))();
    if (iVar1 < 0) {
      if ((DAT_005270e8 & 0xf) != 0) {
                    /* try { // try from 00463094 to 005630a3 has its CatchHandler @ 004631b8 */
        arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>
                  ((LogFormatter<MrResult> *)
                   &arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                    ::channel,1,"pause failed with error code: {}",0x20,iVar1);
        return;
      }
    }
    else {
      this[0x30] = (MrPassthroughFeatureMrServiceImpl)0x2;
    }
  }
  return;
}


// ==== 0046309c  onLeaveVrMode  size=8

/* non-virtual thunk to mr::MrPassthroughFeatureMrServiceImpl::onLeaveVrMode() */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::onLeaveVrMode(MrPassthroughFeatureMrServiceImpl *this)

{
  onLeaveVrMode(this + -0x18);
  return;
}


// ==== 004630a4  onResumeVrMode  size=128

/* mr::MrPassthroughFeatureMrServiceImpl::onResumeVrMode() */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::onResumeVrMode(MrPassthroughFeatureMrServiceImpl *this)

{
  int iVar1;
  
                    /* try { // try from 004630b8 to 005630f3 has its CatchHandler @ 004631b4 */
  if (this[0x30] == (MrPassthroughFeatureMrServiceImpl)0x2) {
    iVar1 = (**(code **)(**(long **)(this + 0x28) + 0x30))();
    if (iVar1 < 0) {
      if ((DAT_005270e8 & 0xf) != 0) {
                    /* try { // try from 004630fc to 00563137 has its CatchHandler @ 004631b8 */
        arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>
                  ((LogFormatter<MrResult> *)
                   &arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                    ::channel,1,"start failed with error code: {}",0x20,iVar1);
        return;
      }
    }
    else {
      this[0x30] = (MrPassthroughFeatureMrServiceImpl)0x1;
    }
  }
  return;
}


// ==== 00463124  onResumeVrMode  size=8

/* non-virtual thunk to mr::MrPassthroughFeatureMrServiceImpl::onResumeVrMode() */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::onResumeVrMode(MrPassthroughFeatureMrServiceImpl *this)

{
  onResumeVrMode(this + -0x18);
  return;
}


// ==== 004636f8  name  size=8

/* non-virtual thunk to mr::ShaderProgramService::name() const */

ShaderProgramService * __thiscall mr::ShaderProgramService::name(ShaderProgramService *this)

{
  return this + 0x10;
}


// ==== 00463700  owner  size=8

/* non-virtual thunk to mr::ShaderProgramService::owner() const */

undefined8 __thiscall mr::ShaderProgramService::owner(ShaderProgramService *this)

{
  return *(undefined8 *)(this + 0x28);
}


// ==== 00463708  id  size=8

/* non-virtual thunk to mr::ShaderProgramService::id() const */

undefined4 __thiscall mr::ShaderProgramService::id(ShaderProgramService *this)

{
  return *(undefined4 *)(this + 8);
}


// ==== 00463710  ~HandleManagedObjectAutomatic  size=68

/* mr::HandleManagedObjectAutomatic<mr::ShaderProgram>::~HandleManagedObjectAutomatic() */

void __thiscall
mr::HandleManagedObjectAutomatic<mr::ShaderProgram>::~HandleManagedObjectAutomatic
          (HandleManagedObjectAutomatic<mr::ShaderProgram> *this)

{
                    /* try { // try from 00463718 to 0056374b has its CatchHandler @ 00463680 */
  *(undefined ***)this = &PTR__HandleManagedObjectAutomatic_005197f0;
  if (*(long *)(this + 8) != 0) {
    HandleManagedObject::destroyHandle((HandleManagedObject *)this);
  }
                    /* try { // try from 0046374c to 00563797 has its CatchHandler @ 004637d4 */
  HandleManagedObject::~HandleManagedObject((HandleManagedObject *)this);
  return;
}


// ==== 00463768  ~HandleManagedObjectAutomatic  size=36

/* mr::HandleManagedObjectAutomatic<mr::ShaderProgram>::~HandleManagedObjectAutomatic() */

void __thiscall
mr::HandleManagedObjectAutomatic<mr::ShaderProgram>::~HandleManagedObjectAutomatic
          (HandleManagedObjectAutomatic<mr::ShaderProgram> *this)

{
  ~HandleManagedObjectAutomatic(this);
  operator_delete(this);
  return;
}


// ==== 0046378c  prepare  size=200

/* folly::AtForkList::prepare() */

void __thiscall folly::AtForkList::prepare(AtForkList *this)

{
  AtForkList *pAVar1;
  ulong uVar2;
  AtForkList *pAVar3;
  AtForkList *pAVar4;
  AtForkList *pAVar5;
  
                    /* try { // try from 00463798 to 005637e7 has its CatchHandler @ 00463680 */
  std::__ndk1::mutex::lock((mutex *)this);
  pAVar3 = *(AtForkList **)(this + 0x30);
  pAVar1 = this + 0x28;
joined_r0x004637b0:
  pAVar5 = pAVar1;
  if (pAVar1 == pAVar3) {
    return;
  }
  do {
    pAVar4 = *(AtForkList **)pAVar5;
    if (*(long *)(pAVar4 + 0x58) != 0) {
      uVar2 = (**(code **)(pAVar4 + 0x50))(pAVar4 + 0x20);
      if ((uVar2 & 1) == 0) break;
                    /* catch() { ... } // from try @ 004636f4 with catch @ 004637d4
                       catch() { ... } // from try @ 0046374c with catch @ 004637d4 */
      pAVar4 = *(AtForkList **)pAVar5;
      pAVar3 = *(AtForkList **)(this + 0x30);
    }
    pAVar5 = pAVar4;
    if (pAVar4 == pAVar3) {
      return;
    }
  } while( true );
  pAVar3 = pAVar1;
  if (pAVar5 == *(AtForkList **)(this + 0x30)) {
    return;
  }
  while (pAVar4 = pAVar3, pAVar4 != pAVar5) {
    pAVar3 = *(AtForkList **)pAVar4;
    if (*(long *)(pAVar3 + 0x98) != 0) {
      (**(code **)(pAVar3 + 0x90))(pAVar3 + 0x60);
      pAVar3 = *(AtForkList **)pAVar4;
    }
  }
  pAVar3 = *(AtForkList **)(this + 0x30);
  goto joined_r0x004637b0;
}


// ==== 00463860  parent  size=84

/* folly::AtForkList::parent() */

void __thiscall folly::AtForkList::parent(AtForkList *this)

{
  AtForkList *pAVar1;
  
  for (pAVar1 = *(AtForkList **)(this + 0x30); pAVar1 != this + 0x28;
      pAVar1 = *(AtForkList **)(pAVar1 + 8)) {
    if (*(long *)(pAVar1 + 0x98) != 0) {
      (**(code **)(pAVar1 + 0x90))(pAVar1 + 0x60);
    }
  }
  std::__ndk1::mutex::unlock((mutex *)this);
  return;
}


// ==== 004638b8  child  size=84

/* folly::AtForkList::child() */

void __thiscall folly::AtForkList::child(AtForkList *this)

{
  AtForkList *pAVar1;
  
                    /* try { // try from 004638c8 to 0056393b has its CatchHandler @ 004638c8
                       catch() { ... } // from try @ 004638c8 with catch @ 004638c8
                       catch() { ... } // from try @ 00463960 with catch @ 004638c8
                       catch() { ... } // from try @ 004639e0 with catch @ 004638c8 */
  for (pAVar1 = *(AtForkList **)(this + 0x30); pAVar1 != this + 0x28;
      pAVar1 = *(AtForkList **)(pAVar1 + 8)) {
    if (*(long *)(pAVar1 + 0xd8) != 0) {
      (**(code **)(pAVar1 + 0xd0))(pAVar1 + 0xa0);
    }
  }
  std::__ndk1::mutex::unlock((mutex *)this);
  return;
}


// ==== 00463910  append  size=448

/* folly::AtForkList::append(void const*, folly::Function<bool ()>, folly::Function<void ()>,
   folly::Function<void ()>) */

void __thiscall
folly::AtForkList::append(AtForkList *this,void *param_1,long param_3,long param_4,long param_5)

{
  long lVar1;
  long *plVar2;
  undefined8 local_140;
  void *local_138;
  void *local_130 [2];
  undefined1 auStack_120 [48];
  undefined8 local_f0;
  code *local_e8;
  undefined1 auStack_e0 [48];
  undefined8 local_b0;
  code *local_a8;
  undefined1 auStack_a0 [48];
  undefined8 local_70;
  code *local_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_138 = param_1;
                    /* try { // try from 0046393c to 0056395f has its CatchHandler @ 00463a1c */
  std::__ndk1::mutex::lock((mutex *)this);
  if (param_1 != (void *)0x0) {
    for (plVar2 = *(long **)(this + 0x48); plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
                    /* try { // try from 00463960 to 00563993 has its CatchHandler @ 004638c8 */
      if ((void *)plVar2[4] <= param_1) {
        if (param_1 <= (void *)plVar2[4]) {
          detail::throw_exception_<std::invalid_argument,char_const*>("at-fork: append: duplicate");
          goto LAB_00463acc;
        }
        plVar2 = plVar2 + 1;
      }
    }
  }
  local_f0 = *(undefined8 *)(param_3 + 0x30);
  local_e8 = *(code **)(param_3 + 0x38);
                    /* try { // try from 00463994 to 005639df has its CatchHandler @ 00463a1c */
  *(code **)(param_3 + 0x30) = FUN_004641ec;
  *(undefined8 *)(param_3 + 0x38) = 0;
  local_130[0] = param_1;
  if (local_e8 != (code *)0x0) {
    (*local_e8)(0,param_3,auStack_120);
  }
  local_b0 = *(undefined8 *)(param_4 + 0x30);
  local_a8 = *(code **)(param_4 + 0x38);
  *(code **)(param_4 + 0x30) = FUN_004641f8;
  *(undefined8 *)(param_4 + 0x38) = 0;
  if (local_a8 != (code *)0x0) {
    (*local_a8)(0,param_4,auStack_e0);
  }
                    /* try { // try from 004639e0 to 00563a2f has its CatchHandler @ 004638c8 */
  local_70 = *(undefined8 *)(param_5 + 0x30);
  local_68 = *(code **)(param_5 + 0x38);
  *(code **)(param_5 + 0x30) = FUN_004641f8;
  *(undefined8 *)(param_5 + 0x38) = 0;
  if (local_68 != (code *)0x0) {
    (*local_68)(0,param_5,auStack_a0);
  }
  local_140 = std::__ndk1::
              list<folly::AtForkList::Task,std::__ndk1::allocator<folly::AtForkList::Task>>::insert
                        ((list<folly::AtForkList::Task,std::__ndk1::allocator<folly::AtForkList::Task>>
                          *)(this + 0x28),
                         (list<folly::AtForkList::Task,std::__ndk1::allocator<folly::AtForkList::Task>>
                          *)(this + 0x28),local_130);
                    /* catch() { ... } // from try @ 0046393c with catch @ 00463a1c
                       catch() { ... } // from try @ 00463994 with catch @ 00463a1c */
  if (local_138 != (void *)0x0) {
    std::__ndk1::
    __tree<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::__map_value_compare<void_const*,std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::less<void_const*>,true>,std::__ndk1::allocator<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>>>
    ::
    __emplace_unique_key_args<void_const*,void_const*&,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>&>
              ((__tree<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::__map_value_compare<void_const*,std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::less<void_const*>,true>,std::__ndk1::allocator<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>>>
                *)(this + 0x40),&local_138,&local_138,(__list_iterator *)&local_140);
  }
  if (local_68 != (code *)0x0) {
    (*local_68)(1,auStack_a0,0);
  }
  if (local_a8 != (code *)0x0) {
    (*local_a8)(1,auStack_e0,0);
  }
  if (local_e8 != (code *)0x0) {
    (*local_e8)(1,auStack_120,0);
  }
  std::__ndk1::mutex::unlock((mutex *)this);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
LAB_00463acc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00463b44  insert  size=240

/* std::__ndk1::list<folly::AtForkList::Task, std::__ndk1::allocator<folly::AtForkList::Task>
   >::insert(std::__ndk1::__list_const_iterator<folly::AtForkList::Task, void*>,
   folly::AtForkList::Task&&) */

long * __thiscall
std::__ndk1::list<folly::AtForkList::Task,std::__ndk1::allocator<folly::AtForkList::Task>>::insert
          (list<folly::AtForkList::Task,std::__ndk1::allocator<folly::AtForkList::Task>> *this,
          long *param_2,long *param_3)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = operator_new(0xe0);
  *plVar1 = 0;
  plVar1[2] = *param_3;
                    /* try { // try from 00463b84 to 00563ba7 has its CatchHandler @ 00463c64 */
  pcVar2 = (code *)param_3[9];
  plVar1[10] = param_3[8];
  plVar1[0xb] = (long)pcVar2;
  param_3[8] = (long)FUN_004641ec;
  param_3[9] = 0;
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(0,param_3 + 2,plVar1 + 4);
  }
                    /* try { // try from 00463ba8 to 00563bdb has its CatchHandler @ 00463b10 */
  pcVar2 = (code *)param_3[0x11];
  plVar1[0x12] = param_3[0x10];
  plVar1[0x13] = (long)pcVar2;
  param_3[0x10] = (long)FUN_004641f8;
  param_3[0x11] = 0;
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(0,param_3 + 10,plVar1 + 0xc);
  }
  pcVar2 = (code *)param_3[0x19];
                    /* try { // try from 00463bdc to 00563c27 has its CatchHandler @ 00463c64 */
  plVar1[0x1a] = param_3[0x18];
  plVar1[0x1b] = (long)pcVar2;
  param_3[0x18] = (long)FUN_004641f8;
  param_3[0x19] = 0;
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(0,param_3 + 0x12,plVar1 + 0x14);
  }
  *(long **)(*param_2 + 8) = plVar1;
  *plVar1 = *param_2;
  *param_2 = (long)plVar1;
  plVar1[1] = (long)param_2;
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
                    /* try { // try from 00463c28 to 00563c77 has its CatchHandler @ 00463b10 */
  return plVar1;
}


// ==== 00463c34  remove  size=176

/* folly::AtForkList::remove(void const*) */

void __thiscall folly::AtForkList::remove(AtForkList *this,void *param_1)

{
  AtForkList *pAVar1;
  AtForkList *pAVar2;
  undefined8 uVar3;
  AtForkList *pAVar4;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  std::__ndk1::mutex::lock((mutex *)this);
  pAVar1 = this + 0x48;
  pAVar2 = *(AtForkList **)pAVar1;
  pAVar4 = pAVar1;
  if (pAVar2 != (AtForkList *)0x0) {
    do {
                    /* catch() { ... } // from try @ 00463b84 with catch @ 00463c64
                       catch() { ... } // from try @ 00463bdc with catch @ 00463c64 */
      if (*(void **)(pAVar2 + 0x20) >= param_1) {
        pAVar4 = pAVar2;
      }
      pAVar2 = *(AtForkList **)(pAVar2 + (ulong)(*(void **)(pAVar2 + 0x20) < param_1) * 8);
    } while (pAVar2 != (AtForkList *)0x0);
    if ((pAVar4 != pAVar1) && (*(void **)(pAVar4 + 0x20) <= param_1)) {
      uVar3 = *(undefined8 *)(pAVar4 + 0x28);
      FUN_003c664c(this + 0x40,pAVar4);
      operator_delete(pAVar4);
      std::__ndk1::list<folly::AtForkList::Task,std::__ndk1::allocator<folly::AtForkList::Task>>::
      erase((list<folly::AtForkList::Task,std::__ndk1::allocator<folly::AtForkList::Task>> *)
            (this + 0x28),uVar3);
      std::__ndk1::mutex::unlock((mutex *)this);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  detail::throw_exception_<std::out_of_range,char_const*>("at-fork: remove: missing");
}


// ==== 00463cfc  erase  size=72

/* std::__ndk1::list<folly::AtForkList::Task, std::__ndk1::allocator<folly::AtForkList::Task>
   >::erase(std::__ndk1::__list_const_iterator<folly::AtForkList::Task, void*>) */

long __thiscall
std::__ndk1::list<folly::AtForkList::Task,std::__ndk1::allocator<folly::AtForkList::Task>>::erase
          (list<folly::AtForkList::Task,std::__ndk1::allocator<folly::AtForkList::Task>> *this,
          long *param_2)

{
  long lVar1;
  
  lVar1 = param_2[1];
  *(long *)(*param_2 + 8) = lVar1;
  *(long *)param_2[1] = *param_2;
  this = this + 0x10;
  *(long *)this = *(long *)this + -1;
  FUN_00464328(this,param_2 + 2);
  operator_delete(param_2);
  return lVar1;
}


// ==== 00463d44  contains  size=100

/* folly::AtForkList::contains(void const*) */

undefined8 __thiscall folly::AtForkList::contains(AtForkList *this,void *param_1)

{
  long *plVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  if (param_1 != (void *)0x0) {
                    /* try { // try from 00463d58 to 00563dcb has its CatchHandler @ 00463d58
                       catch() { ... } // from try @ 00463d58 with catch @ 00463d58
                       catch() { ... } // from try @ 00463df0 with catch @ 00463d58
                       catch() { ... } // from try @ 00463e70 with catch @ 00463d58 */
    std::__ndk1::mutex::lock((mutex *)this);
    for (plVar1 = *(long **)(this + 0x48); plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
      if ((void *)plVar1[4] <= param_1) {
        if (param_1 <= (void *)plVar1[4]) {
          uVar2 = 1;
          goto LAB_00463d90;
        }
        plVar1 = plVar1 + 1;
      }
    }
    uVar2 = 0;
LAB_00463d90:
    std::__ndk1::mutex::unlock((mutex *)this);
  }
  return uVar2;
}


// ==== 00463da8  init  size=80

/* folly::AtFork::init() */

void folly::AtFork::init(void)

{
  int iVar1;
  
  if (((DAT_0054fca0 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0054fca0), iVar1 != 0)) {
    FUN_00463fb4();
                    /* try { // try from 00463df0 to 00563e23 has its CatchHandler @ 00463d58 */
    __cxa_guard_release(&DAT_0054fca0);
    return;
  }
                    /* try { // try from 00463dcc to 00563def has its CatchHandler @ 00463eac */
  return;
}


// ==== 00463e10  registerHandler  size=336

/* folly::AtFork::registerHandler(void const*, folly::Function<bool ()>, folly::Function<void ()>,
   folly::Function<void ()>) */

void folly::AtFork::registerHandler(undefined8 param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  AtForkList *pAVar2;
  undefined1 auStack_120 [48];
  undefined8 local_f0;
  code *local_e8;
  undefined1 auStack_e0 [48];
  undefined8 local_b0;
  code *local_a8;
  undefined1 auStack_a0 [48];
  undefined8 local_70;
  code *local_68;
  long local_58;
  
                    /* try { // try from 00463e24 to 00563e6f has its CatchHandler @ 00463eac */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  init();
  pAVar2 = (AtForkList *)FUN_00463fb4();
  local_70 = *(undefined8 *)(param_2 + 0x30);
  local_68 = *(code **)(param_2 + 0x38);
  *(code **)(param_2 + 0x30) = FUN_004641ec;
  *(undefined8 *)(param_2 + 0x38) = 0;
  if (local_68 != (code *)0x0) {
                    /* try { // try from 00463e70 to 00563ebf has its CatchHandler @ 00463d58 */
    (*local_68)(0,param_2,auStack_a0);
  }
  local_b0 = *(undefined8 *)(param_3 + 0x30);
  local_a8 = *(code **)(param_3 + 0x38);
  *(code **)(param_3 + 0x30) = FUN_004641f8;
  *(undefined8 *)(param_3 + 0x38) = 0;
  if (local_a8 != (code *)0x0) {
    (*local_a8)(0,param_3,auStack_e0);
  }
                    /* catch() { ... } // from try @ 00463dcc with catch @ 00463eac
                       catch() { ... } // from try @ 00463e24 with catch @ 00463eac */
  local_f0 = *(undefined8 *)(param_4 + 0x30);
  local_e8 = *(code **)(param_4 + 0x38);
  *(code **)(param_4 + 0x30) = FUN_004641f8;
  *(undefined8 *)(param_4 + 0x38) = 0;
  if (local_e8 != (code *)0x0) {
    (*local_e8)(0,param_4,auStack_120);
  }
  AtForkList::append(pAVar2,param_1,auStack_a0,auStack_e0,auStack_120);
  if (local_e8 != (code *)0x0) {
    (*local_e8)(1,auStack_120,0);
  }
  if (local_a8 != (code *)0x0) {
    (*local_a8)(1,auStack_e0,0);
  }
  if (local_68 != (code *)0x0) {
    (*local_68)(1,auStack_a0,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00463fb4  FUN_00463fb4  size=128

undefined8 * FUN_00463fb4(void)

{
  int iVar1;
  
  if (((DAT_0054fcb0 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0054fcb0), iVar1 != 0)) {
    DAT_0054fca8 = operator_new(0x58);
    DAT_0054fca8[1] = 0;
    *DAT_0054fca8 = 0;
    DAT_0054fca8[3] = 0;
    DAT_0054fca8[2] = 0;
    DAT_0054fca8[4] = 0;
    DAT_0054fca8[5] = DAT_0054fca8 + 5;
    DAT_0054fca8[6] = DAT_0054fca8 + 5;
    DAT_0054fca8[7] = 0;
                    /* try { // try from 00464014 to 00564037 has its CatchHandler @ 004640f4 */
    DAT_0054fca8[9] = 0;
    DAT_0054fca8[10] = 0;
    DAT_0054fca8[8] = DAT_0054fca8 + 9;
    __cxa_guard_release(&DAT_0054fcb0);
  }
  return DAT_0054fca8;
}


// ==== 0046404c  unregisterHandler  size=36

/* folly::AtFork::unregisterHandler(void const*) */

void folly::AtFork::unregisterHandler(void *param_1)

{
  AtForkList *this;
  
  this = (AtForkList *)FUN_00463fb4();
                    /* try { // try from 0046406c to 005640b7 has its CatchHandler @ 004640f4 */
  AtForkList::remove(this,param_1);
  return;
}


// ==== 00464070  forkInstrumented  size=172

/* folly::AtFork::forkInstrumented(int (*)()) */

int folly::AtFork::forkInstrumented(_func_int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  char *pcVar3;
  AtForkList *this;
  undefined1 *puVar4;
  
  pcVar3 = (char *)__emutls_get_address(&DAT_00527140);
  if (*pcVar3 == '\x01') {
                    /* WARNING: Could not recover jumptable at 0x004640ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (*param_1)();
    return iVar2;
  }
  this = (AtForkList *)FUN_00463fb4();
                    /* try { // try from 004640b8 to 00564107 has its CatchHandler @ 00463fa0 */
  AtForkList::prepare(this);
  puVar4 = (undefined1 *)__emutls_get_address(&DAT_00527140);
  uVar1 = *puVar4;
  *puVar4 = 1;
  iVar2 = (*param_1)();
  puVar4 = (undefined1 *)__emutls_get_address(&DAT_00527140);
  *puVar4 = uVar1;
  if (iVar2 == 0) {
    AtForkList::child(this);
  }
  else {
                    /* catch() { ... } // from try @ 00464014 with catch @ 004640f4
                       catch() { ... } // from try @ 0046406c with catch @ 004640f4 */
    AtForkList::parent(this);
  }
  return iVar2;
}


// ==== 00464138  throw_exception_<std::invalid_argument,char_const*>  size=72

/* void folly::detail::throw_exception_<std::invalid_argument, char const*>(char const*) */

void folly::detail::throw_exception_<std::invalid_argument,char_const*>(char *param_1)

{
  undefined8 extraout_x0;
  undefined **local_30 [2];
  
  std::logic_error::logic_error((logic_error *)local_30,param_1);
  local_30[0] = &PTR__logic_error_005223f8;
  throw_exception<std::invalid_argument>((invalid_argument *)local_30);
  std::logic_error::~logic_error((logic_error *)local_30);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x0);
}


// ==== 00464180  throw_exception<std::invalid_argument>  size=60

/* void folly::throw_exception<std::invalid_argument>(std::invalid_argument&&) */

void folly::throw_exception<std::invalid_argument>(invalid_argument *param_1)

{
  undefined8 uVar1;
  
  uVar1 = __cxa_allocate_exception(0x10);
  FUN_004641bc(uVar1,param_1);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar1,&std::invalid_argument::typeinfo,std::logic_error::~logic_error);
}


// ==== 004641bc  FUN_004641bc  size=48

void FUN_004641bc(logic_error *param_1,logic_error *param_2)

{
  std::logic_error::logic_error(param_1,param_2);
  *(undefined ***)param_1 = &PTR__logic_error_005223f8;
                    /* try { // try from 004641e8 to 0056425b has its CatchHandler @ 004641e8
                       catch() { ... } // from try @ 004641e8 with catch @ 004641e8
                       catch() { ... } // from try @ 00464280 with catch @ 004641e8
                       catch() { ... } // from try @ 00464300 with catch @ 004641e8 */
  return;
}


// ==== 004641ec  FUN_004641ec  size=12

void FUN_004641ec(void)

{
                    /* WARNING: Subroutine does not return */
  folly::detail::throw_exception_<std::__ndk1::bad_function_call>();
}


// ==== 004641f8  FUN_004641f8  size=12

void FUN_004641f8(void)

{
                    /* WARNING: Subroutine does not return */
  folly::detail::throw_exception_<std::__ndk1::bad_function_call>();
}


// ==== 0046463c  layerHandle  size=12

/* mr::MrCompositionLayerMrService::layerHandle() const */

undefined8 __thiscall
mr::MrCompositionLayerMrService::layerHandle(MrCompositionLayerMrService *this)

{
  return *(undefined8 *)(this + 8);
}


// ==== 00464648  layerHandle  size=12

/* non-virtual thunk to mr::MrCompositionLayerMrService::layerHandle() const */

undefined8 __thiscall
mr::MrCompositionLayerMrService::layerHandle(MrCompositionLayerMrService *this)

{
  return *(undefined8 *)(this + -0x10);
}


// ==== 00464654  initialize  size=276

/* mr::MrCompositionLayerMrService::initialize(MrCompositionLayerConfiguration const&) */

int __thiscall
mr::MrCompositionLayerMrService::initialize
          (MrCompositionLayerMrService *this,MrCompositionLayerConfiguration *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (this[0x40] == (MrCompositionLayerMrService)0x0) {
                    /* try { // try from 00464678 to 005646eb has its CatchHandler @ 00464678
                       catch() { ... } // from try @ 00464678 with catch @ 00464678
                       catch() { ... } // from try @ 00464710 with catch @ 00464678
                       catch() { ... } // from try @ 00464790 with catch @ 00464678 */
    *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x10);
    iVar1 = (**(code **)**(undefined8 **)(this + 0x30))
                      (*(undefined8 **)(this + 0x30),param_1,this + 0x3c);
    if (iVar1 < 0) {
                    /* try { // try from 00464710 to 00564743 has its CatchHandler @ 00464678 */
      if ((DAT_005270e8 & 0xf) != 0) {
        arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>
                  ((LogFormatter<MrResult> *)
                   &arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                    ::channel,1,"Failed to initialize a layer: {}",0x20,iVar1);
      }
    }
    else {
      this[0x40] = (MrCompositionLayerMrService)0x1;
      this[0x41] = (MrCompositionLayerMrService)(~(byte)param_1[0x14] & 1);
      uVar3 = (**(code **)(**(long **)(this + 0x20) + 0x18))();
      uVar4 = (**(code **)(**(long **)(this + 0x20) + 0x10))();
      uVar2 = handleDataTypeForInterface<mr::MrCompositionLayer>();
                    /* try { // try from 004646ec to 0056470f has its CatchHandler @ 004647cc */
      HandleManagedObject::registerHandle(this,uVar3,this + 0x18,uVar2,uVar4);
    }
                    /* try { // try from 00464744 to 0056478f has its CatchHandler @ 004647cc */
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            ((CheckFormatter<> *)0x1,"!isInitialized_",&DAT_00232a58,0);
}


// ==== 00464768  initialize  size=8

/* non-virtual thunk to mr::MrCompositionLayerMrService::initialize(MrCompositionLayerConfiguration
   const&) */

void __thiscall
mr::MrCompositionLayerMrService::initialize
          (MrCompositionLayerMrService *this,MrCompositionLayerConfiguration *param_1)

{
  initialize(this + -0x18,param_1);
  return;
}


// ==== 00464770  destroy  size=8

/* non-virtual thunk to mr::MrCompositionLayerMrService::destroy() */

void __thiscall mr::MrCompositionLayerMrService::destroy(MrCompositionLayerMrService *this)

{
  destroy(this + -0x18);
  return;
}


// ==== 00464778  pause  size=156

/* mr::MrCompositionLayerMrService::pause() */

int __thiscall mr::MrCompositionLayerMrService::pause(MrCompositionLayerMrService *this)

{
  int iVar1;
  
  if (this[0x41] == (MrCompositionLayerMrService)0x0) {
    iVar1 = (**(code **)(**(long **)(this + 0x30) + 0x10))
                      (*(long **)(this + 0x30),*(undefined4 *)(this + 0x3c),1);
    if (iVar1 < 0) {
                    /* catch() { ... } // from try @ 004646ec with catch @ 004647cc
                       catch() { ... } // from try @ 00464744 with catch @ 004647cc */
      if ((DAT_005270e8 & 0xf) != 0) {
        arvr::logging::detail::LogFormatter<long,MrResult>::fmtAndLog<long,MrResult>
                  ((LogFormatter<long,MrResult> *)
                   &arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                    ::channel,1,"Failed to pause a layer id {}: {}",0x21,(long)*(int *)(this + 0x3c)
                   ,iVar1);
      }
    }
    else {
      this[0x41] = (MrCompositionLayerMrService)0x1;
    }
  }
  else {
                    /* try { // try from 00464790 to 005647df has its CatchHandler @ 00464678 */
    iVar1 = 0;
  }
  return iVar1;
}


// ==== 00464814  pause  size=8

/* non-virtual thunk to mr::MrCompositionLayerMrService::pause() */

void __thiscall mr::MrCompositionLayerMrService::pause(MrCompositionLayerMrService *this)

{
  pause(this + -0x18);
  return;
}


// ==== 0046481c  resume  size=144

/* mr::MrCompositionLayerMrService::resume() */

int __thiscall mr::MrCompositionLayerMrService::resume(MrCompositionLayerMrService *this)

{
  int iVar1;
  
  if (this[0x41] == (MrCompositionLayerMrService)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(**(long **)(this + 0x30) + 0x10))
                      (*(long **)(this + 0x30),*(undefined4 *)(this + 0x3c),0);
    if (iVar1 < 0) {
      if ((DAT_005270e8 & 0xf) != 0) {
        arvr::logging::detail::LogFormatter<long,MrResult>::fmtAndLog<long,MrResult>
                  ((LogFormatter<long,MrResult> *)
                   &arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                    ::channel,1,"Failed to resume a layer id {}: {}",0x22,
                   (long)*(int *)(this + 0x3c),iVar1);
      }
    }
    else {
      this[0x41] = (MrCompositionLayerMrService)0x0;
    }
  }
  return iVar1;
}


// ==== 004648ac  resume  size=8

/* non-virtual thunk to mr::MrCompositionLayerMrService::resume() */

void __thiscall mr::MrCompositionLayerMrService::resume(MrCompositionLayerMrService *this)

{
  resume(this + -0x18);
  return;
}


// ==== 00464a14  setStyle  size=388

/* mr::MrCompositionLayerMrService::setStyle(MrPassthroughStyle const&) */

int __thiscall
mr::MrCompositionLayerMrService::setStyle
          (MrCompositionLayerMrService *this,MrPassthroughStyle *param_1)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  ulong uVar4;
  long lVar5;
  long local_60 [5];
  long local_38;
  
                    /* catch() { ... } // from try @ 00464934 with catch @ 00464a14
                       catch() { ... } // from try @ 0046498c with catch @ 00464a14 */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(long *)(this + 0x48) != 0) {
    iVar2 = -5;
    goto LAB_00464a5c;
  }
  if ((*(uint *)(this + 0x38) & 0xfffffffe) == 2) {
LAB_00464a58:
    iVar2 = -3;
  }
  else {
    iVar2 = -3;
    if ((*(float *)(param_1 + 0x10) < 0.0) || (1.0 < *(float *)(param_1 + 0x10))) goto LAB_00464a5c;
    local_60[1] = 0;
    local_60[0] = 0;
    local_60[3] = 0;
    local_60[2] = 0;
    piVar3 = *(int **)(param_1 + 8);
    if (piVar3 != (int *)0x0) {
      uVar4 = 0;
      do {
        lVar5 = 0;
        while (*piVar3 != (&DAT_0020f3b0)[lVar5]) {
          lVar5 = lVar5 + 1;
          if (lVar5 == 4) {
            if ((DAT_005270e8 & 0xe) != 0) {
                    /* try { // try from 00464b7c to 00564b9f has its CatchHandler @ 00464c5c */
              arvr::logging::detail::LogFormatter<MrStructureType>::fmtAndLog<MrStructureType>
                        ((LogFormatter<MrStructureType> *)
                         &arvr::logging::detail::
                          ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                          ::channel,2,
                         "Found a structure of unknown type {} attached to the style chain.",0x41);
            }
            goto LAB_00464a58;
          }
        }
        if (local_60[lVar5] == 0) {
          local_60[lVar5] = (long)piVar3;
        }
        piVar3 = *(int **)(piVar3 + 2);
        uVar4 = uVar4 + 1;
      } while (piVar3 != (int *)0x0);
      if (1 < uVar4) goto LAB_00464a58;
    }
                    /* try { // try from 00464b08 to 00564b7b has its CatchHandler @ 00464b08
                       catch() { ... } // from try @ 00464b08 with catch @ 00464b08
                       catch() { ... } // from try @ 00464ba0 with catch @ 00464b08
                       catch() { ... } // from try @ 00464c20 with catch @ 00464b08 */
    iVar2 = (**(code **)(**(long **)(this + 0x30) + 0x18))
                      (*(long **)(this + 0x30),*(undefined4 *)(this + 0x3c));
    if ((iVar2 < 0) && ((DAT_005270e8 & 0xf) != 0)) {
      arvr::logging::detail::LogFormatter<long,MrResult>::fmtAndLog<long,MrResult>
                ((LogFormatter<long,MrResult> *)
                 &arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                  ::channel,1,"Failed to set the style for a layer {}: {}",0x2a,
                 (long)*(int *)(this + 0x3c),iVar2);
    }
  }
LAB_00464a5c:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00464b98  setStyle  size=8

/* non-virtual thunk to mr::MrCompositionLayerMrService::setStyle(MrPassthroughStyle const&) */

void __thiscall
mr::MrCompositionLayerMrService::setStyle
          (MrCompositionLayerMrService *this,MrPassthroughStyle *param_1)

{
  setStyle(this + -0x18,param_1);
  return;
}


// ==== 00464ba0  setHandsIntensity  size=216

/* mr::MrCompositionLayerMrService::setHandsIntensity(MrPassthroughHandsIntensity const&) */

int __thiscall
mr::MrCompositionLayerMrService::setHandsIntensity
          (MrCompositionLayerMrService *this,MrPassthroughHandsIntensity *param_1)

{
  int iVar1;
  
                    /* try { // try from 00464ba0 to 00564bd3 has its CatchHandler @ 00464b08 */
  if (*(long *)(this + 0x48) == 0) {
    if ((*(uint *)(this + 0x38) & 0xfffffffe) == 2) {
                    /* try { // try from 00464bd4 to 00564c1f has its CatchHandler @ 00464c5c */
      iVar1 = -3;
      if ((0.0 <= *(float *)(param_1 + 0x10)) && (*(float *)(param_1 + 0x10) <= 1.0)) {
        iVar1 = -3;
                    /* try { // try from 00464c20 to 00564c6f has its CatchHandler @ 00464b08 */
        if ((0.0 <= *(float *)(param_1 + 0x14)) &&
           (((*(float *)(param_1 + 0x14) <= 1.0 &&
             (iVar1 = (**(code **)(**(long **)(this + 0x30) + 0x20))
                                (*(long **)(this + 0x30),*(undefined4 *)(this + 0x3c)), iVar1 < 0))
            && ((DAT_005270e8 & 0xf) != 0)))) {
                    /* catch() { ... } // from try @ 00464b7c with catch @ 00464c5c
                       catch() { ... } // from try @ 00464bd4 with catch @ 00464c5c */
          arvr::logging::detail::LogFormatter<long,MrResult>::fmtAndLog<long,MrResult>
                    ((LogFormatter<long,MrResult> *)
                     &arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                      ::channel,1,"Failed to set hands intensity for a layer {}: {}",0x30,
                     (long)*(int *)(this + 0x3c),iVar1);
        }
      }
    }
    else {
      iVar1 = -3;
    }
  }
  else {
    iVar1 = -5;
  }
  return iVar1;
}


// ==== 00464c78  setHandsIntensity  size=8

/* non-virtual thunk to
   mr::MrCompositionLayerMrService::setHandsIntensity(MrPassthroughHandsIntensity const&) */

void __thiscall
mr::MrCompositionLayerMrService::setHandsIntensity
          (MrCompositionLayerMrService *this,MrPassthroughHandsIntensity *param_1)

{
  setHandsIntensity(this + -0x18,param_1);
  return;
}


// ==== 00464f7c  createGeometryInstance  size=496

/* mr::MrCompositionLayerMrService::createGeometryInstance(mr::TriangleMeshSdk*, XrSpace_T*, long,
   MrMatrix4f const*, mr::TriangleMeshGeometryInstance**) */

int __thiscall
mr::MrCompositionLayerMrService::createGeometryInstance
          (MrCompositionLayerMrService *this,TriangleMeshSdk *param_1,XrSpace_T *param_2,
          long param_3,MrMatrix4f *param_4,TriangleMeshGeometryInstance **param_5)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  MrCompositionLayerMrService *local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined1 local_a4 [12];
  char *local_98;
  undefined8 uStack_90;
  char *local_88;
  undefined8 uStack_80;
  long local_58;
  
                    /* try { // try from 00464f98 to 0056500b has its CatchHandler @ 00464f98
                       catch() { ... } // from try @ 00464f98 with catch @ 00464f98
                       catch() { ... } // from try @ 00465030 with catch @ 00464f98
                       catch() { ... } // from try @ 004650b0 with catch @ 00464f98 */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_a4._4_8_ = param_1;
  if (param_4 == (MrMatrix4f *)0x0) {
    iVar2 = -3;
  }
  else {
    plVar3 = (long *)(**(code **)(**(long **)(this + 0x20) + 0x78))();
    if (plVar3 == (long *)0x0) {
      if ((DAT_005270e8 & 0xf) != 0) {
                    /* catch() { ... } // from try @ 0046500c with catch @ 004650ec
                       catch() { ... } // from try @ 00465064 with catch @ 004650ec */
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,"XrApiHelper is null",0x13);
      }
      iVar2 = -5;
    }
    else {
      uVar4 = (**(code **)(*plVar3 + 0x10))();
      if ((uVar4 & 1) != 0) {
        if (param_2 == (XrSpace_T *)0x0) {
          local_98 = "static_cast<XrSpace>(nullptr)";
          uStack_90 = 0;
          local_88 = "space";
          uStack_80 = 0;
          arvr::logging::detail::CheckFormatter<>::
          fmtAndLogFatalOp1<char_const*,char_const*,void_const*,char_const*,void_const*>
                    ((CheckFormatter<> *)"static_cast<XrSpace>(nullptr) != space",&local_98,
                     &DAT_00232a58,0);
          goto LAB_00465168;
        }
        if (param_3 < 1) {
                    /* WARNING: Subroutine does not return */
          arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                    ((CheckFormatter<> *)0x1,"time > 0",&DAT_00232a58,0);
        }
      }
      plVar3 = (long *)(**(code **)(**(long **)(this + 0x20) + 0x78))();
                    /* try { // try from 0046500c to 0056502f has its CatchHandler @ 004650ec */
      uVar4 = (**(code **)(*plVar3 + 0x18))(plVar3,param_4,param_2,param_3,&local_98);
      if ((uVar4 & 1) == 0) {
        iVar2 = -10;
      }
      else {
        local_a4._0_4_ = 0;
                    /* try { // try from 00465030 to 00565063 has its CatchHandler @ 00464f98 */
        iVar2 = (**(code **)(**(long **)(this + 0x30) + 0x40))
                          (*(long **)(this + 0x30),*(undefined4 *)(this + 0x3c),
                           *(undefined4 *)(param_1 + 0x20),&local_98,local_a4);
        if (-1 < iVar2) {
          uStack_b8 = (**(code **)(**(long **)(this + 0x20) + 0x18))();
          local_b0 = *(undefined8 *)(this + 8);
                    /* try { // try from 00465064 to 005650af has its CatchHandler @ 004650ec */
          local_c0 = this;
          std::__ndk1::
          list<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>
          ::
          emplace_back<mr::HandleManagedObjectCreateInfo,int&,mr::MrCompositionLayerMrService*,mr::TriangleMeshSdk*&,MrMatrix4f_const&,decltype(nullptr)>
                    ((HandleManagedObjectCreateInfo *)(this + 0x50),(int *)&uStack_b8,
                     (MrCompositionLayerMrService **)local_a4,(TriangleMeshSdk **)&local_c0,
                     (MrMatrix4f *)(local_a4 + 4),(_func_decltype_nullptr **)param_4);
          *param_5 = (TriangleMeshGeometryInstance *)(*(long *)(this + 0x50) + 0x10);
        }
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* try { // try from 004650b0 to 005650ff has its CatchHandler @ 00464f98 */
    return iVar2;
  }
LAB_00465168:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00465294  createGeometryInstance  size=8

/* non-virtual thunk to
   mr::MrCompositionLayerMrService::createGeometryInstance(mr::TriangleMeshSdk*, XrSpace_T*, long,
   MrMatrix4f const*, mr::TriangleMeshGeometryInstance**) */

void __thiscall
mr::MrCompositionLayerMrService::createGeometryInstance
          (MrCompositionLayerMrService *this,TriangleMeshSdk *param_1,XrSpace_T *param_2,
          long param_3,MrMatrix4f *param_4,TriangleMeshGeometryInstance **param_5)

{
  createGeometryInstance(this + -0x18,param_1,param_2,param_3,param_4,param_5);
  return;
}


// ==== 0046529c  destroyGeometryInstance  size=236

/* mr::MrCompositionLayerMrService::destroyGeometryInstance(mr::TriangleMeshGeometryInstance*) */

undefined8 __thiscall
mr::MrCompositionLayerMrService::destroyGeometryInstance
          (MrCompositionLayerMrService *this,TriangleMeshGeometryInstance *param_1)

{
  MrCompositionLayerMrService *pMVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  MrCompositionLayerMrService *pMVar4;
  
                    /* try { // try from 004652ac to 005652f7 has its CatchHandler @ 00465334 */
  pMVar4 = *(MrCompositionLayerMrService **)(this + 0x58);
  pMVar1 = this + 0x50;
  if (pMVar4 == pMVar1) {
LAB_004652e0:
    if (pMVar4 != pMVar1) {
      uVar2 = *(undefined4 *)(param_1 + 0x18);
      *(long *)(*(long *)pMVar4 + 8) = *(long *)(pMVar4 + 8);
                    /* try { // try from 004652f8 to 00565347 has its CatchHandler @ 004651e0 */
      **(long **)(pMVar4 + 8) = *(long *)pMVar4;
      *(long *)(this + 0x60) = *(long *)(this + 0x60) + -1;
      (*(code *)**(undefined8 **)(pMVar4 + 0x10))();
      operator_delete(pMVar4);
                    /* catch() { ... } // from try @ 00465254 with catch @ 00465334
                       catch() { ... } // from try @ 004652ac with catch @ 00465334 */
                    /* WARNING: Could not recover jumptable at 0x00465340. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(**(long **)(this + 0x30) + 0x48))
                        (*(long **)(this + 0x30),*(undefined4 *)(this + 0x3c),uVar2);
      return uVar3;
    }
  }
  else {
    do {
      if (pMVar4 + 0x10 == (MrCompositionLayerMrService *)param_1) goto LAB_004652e0;
      pMVar4 = *(MrCompositionLayerMrService **)(pMVar4 + 8);
    } while (pMVar4 != pMVar1);
  }
  if ((DAT_005270e8 & 0xe) != 0) {
    arvr::logging::detail::LogFormatter<void_const*>::fmtAndLog<void_const*>
              ((LogFormatter<void_const*> *)
               &arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                ::channel,2,"Mesh instance {} not found in the local list.",0x2d);
  }
  return 0xfffffffd;
}


// ==== 00465388  destroyGeometryInstance  size=8

/* non-virtual thunk to
   mr::MrCompositionLayerMrService::destroyGeometryInstance(mr::TriangleMeshGeometryInstance*) */

void __thiscall
mr::MrCompositionLayerMrService::destroyGeometryInstance
          (MrCompositionLayerMrService *this,TriangleMeshGeometryInstance *param_1)

{
  destroyGeometryInstance(this + -0x18,param_1);
  return;
}


// ==== 004655d0  setGeometryInstanceTransformation  size=432

/* mr::MrCompositionLayerMrService::setGeometryInstanceTransformation(mr::TriangleMeshGeometryInstance*,
   XrSpace_T*, long, MrMatrix4f const*) */

undefined8 __thiscall
mr::MrCompositionLayerMrService::setGeometryInstanceTransformation
          (MrCompositionLayerMrService *this,TriangleMeshGeometryInstance *param_1,
          XrSpace_T *param_2,long param_3,MrMatrix4f *param_4)

{
  MrCompositionLayerMrService *pMVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  MrCompositionLayerMrService *pMVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  char *local_88;
  undefined8 uStack_80;
  char *local_78;
  undefined8 uStack_70;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (param_4 == (MrMatrix4f *)0x0) {
LAB_004656c0:
    uVar5 = 0xfffffffd;
  }
  else {
    plVar3 = (long *)(**(code **)(**(long **)(this + 0x20) + 0x78))();
    if (plVar3 != (long *)0x0) {
      uVar4 = (**(code **)(*plVar3 + 0x10))();
      if ((uVar4 & 1) != 0) {
        if (param_2 == (XrSpace_T *)0x0) {
          local_88 = "static_cast<XrSpace>(nullptr)";
          uStack_80 = 0;
          local_78 = "space";
          uStack_70 = 0;
          arvr::logging::detail::CheckFormatter<>::
          fmtAndLogFatalOp1<char_const*,char_const*,void_const*,char_const*,void_const*>
                    ((CheckFormatter<> *)"static_cast<XrSpace>(nullptr) != space",&local_88,
                     &DAT_00232a58,0);
          goto LAB_0046577c;
        }
        if (param_3 < 1) {
                    /* WARNING: Subroutine does not return */
          arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                    ((CheckFormatter<> *)0x1,"time > 0",&DAT_00232a58,0);
        }
      }
      pMVar6 = *(MrCompositionLayerMrService **)(this + 0x58);
      pMVar1 = this + 0x50;
      if (pMVar6 == pMVar1) {
LAB_0046565c:
        if (pMVar6 != pMVar1) {
          plVar3 = (long *)(**(code **)(**(long **)(this + 0x20) + 0x78))();
          (**(code **)(*plVar3 + 0x18))(plVar3,param_4,param_2,param_3,&local_88);
          uVar5 = (**(code **)(**(long **)(this + 0x30) + 0x60))
                            (*(long **)(this + 0x30),*(undefined4 *)(param_1 + 0x18),&local_88);
          if (-1 < (int)uVar5) {
            uVar9 = *(undefined8 *)(param_4 + 0x20);
            uVar8 = *(undefined8 *)(param_4 + 0x38);
            uVar7 = *(undefined8 *)(param_4 + 0x30);
            uVar13 = *(undefined8 *)(param_4 + 8);
            uVar12 = *(undefined8 *)param_4;
            uVar11 = *(undefined8 *)(param_4 + 0x18);
            uVar10 = *(undefined8 *)(param_4 + 0x10);
            *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_4 + 0x28);
            *(undefined8 *)(param_1 + 0x50) = uVar9;
            *(undefined8 *)(param_1 + 0x68) = uVar8;
            *(undefined8 *)(param_1 + 0x60) = uVar7;
            *(undefined8 *)(param_1 + 0x38) = uVar13;
            *(undefined8 *)(param_1 + 0x30) = uVar12;
            *(undefined8 *)(param_1 + 0x48) = uVar11;
            *(undefined8 *)(param_1 + 0x40) = uVar10;
          }
          goto LAB_004656c4;
        }
      }
      else {
        do {
          if (pMVar6 + 0x10 == (MrCompositionLayerMrService *)param_1) goto LAB_0046565c;
          pMVar6 = *(MrCompositionLayerMrService **)(pMVar6 + 8);
        } while (pMVar6 != pMVar1);
      }
      goto LAB_004656c0;
    }
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,"XrApiHelper is null",0x13);
    }
    uVar5 = 0xfffffffb;
  }
LAB_004656c4:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return uVar5;
  }
LAB_0046577c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00465780  setGeometryInstanceTransformation  size=8

/* non-virtual thunk to
   mr::MrCompositionLayerMrService::setGeometryInstanceTransformation(mr::TriangleMeshGeometryInstance*,
   XrSpace_T*, long, MrMatrix4f const*) */

void __thiscall
mr::MrCompositionLayerMrService::setGeometryInstanceTransformation
          (MrCompositionLayerMrService *this,TriangleMeshGeometryInstance *param_1,
          XrSpace_T *param_2,long param_3,MrMatrix4f *param_4)

{
  setGeometryInstanceTransformation(this + -0x18,param_1,param_2,param_3,param_4);
  return;
}


// ==== 00465788  getGeometryInstanceTransformation  size=392

/* mr::MrCompositionLayerMrService::getGeometryInstanceTransformation(mr::TriangleMeshGeometryInstance*,
   XrSpace_T*, long, MrMatrix4f*) const */

undefined8 __thiscall
mr::MrCompositionLayerMrService::getGeometryInstanceTransformation
          (MrCompositionLayerMrService *this,TriangleMeshGeometryInstance *param_1,
          XrSpace_T *param_2,long param_3,MrMatrix4f *param_4)

{
  MrCompositionLayerMrService *pMVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  MrCompositionLayerMrService *pMVar6;
  char *local_68;
  undefined8 uStack_60;
  char *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (param_4 == (MrMatrix4f *)0x0) {
LAB_00465850:
    uVar5 = 0xfffffffd;
  }
  else {
    plVar3 = (long *)(**(code **)(**(long **)(this + 0x20) + 0x78))();
                    /* try { // try from 004657d4 to 00565927 has its CatchHandler @ 004657d4
                       catch() { ... } // from try @ 004657d4 with catch @ 004657d4
                       catch() { ... } // from try @ 00465934 with catch @ 004657d4
                       catch() { ... } // from try @ 00465970 with catch @ 004657d4 */
    if (plVar3 != (long *)0x0) {
      uVar4 = (**(code **)(*plVar3 + 0x10))();
      if ((uVar4 & 1) != 0) {
        if (param_2 == (XrSpace_T *)0x0) {
          local_68 = "static_cast<XrSpace>(nullptr)";
          uStack_60 = 0;
          local_58 = "space";
          uStack_50 = 0;
          arvr::logging::detail::CheckFormatter<>::
          fmtAndLogFatalOp1<char_const*,char_const*,void_const*,char_const*,void_const*>
                    ((CheckFormatter<> *)"static_cast<XrSpace>(nullptr) != space",&local_68,
                     &DAT_00232a58,0);
          goto LAB_0046590c;
        }
        if (param_3 < 1) {
                    /* WARNING: Subroutine does not return */
          arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                    ((CheckFormatter<> *)0x1,"time > 0",&DAT_00232a58,0);
        }
      }
      pMVar6 = *(MrCompositionLayerMrService **)(this + 0x58);
      pMVar1 = this + 0x50;
      if (pMVar6 == pMVar1) {
LAB_00465814:
        if (pMVar6 != pMVar1) {
          plVar3 = (long *)(**(code **)(**(long **)(this + 0x20) + 0x78))();
          (**(code **)(*plVar3 + 0x28))(plVar3,param_1 + 0x30,param_2,param_3,param_4);
          uVar5 = 0;
          goto LAB_00465854;
        }
      }
      else {
        do {
          if (pMVar6 + 0x10 == (MrCompositionLayerMrService *)param_1) goto LAB_00465814;
          pMVar6 = *(MrCompositionLayerMrService **)(pMVar6 + 8);
        } while (pMVar6 != pMVar1);
      }
      goto LAB_00465850;
    }
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,"XrApiHelper is null",0x13);
    }
    uVar5 = 0xfffffffb;
  }
LAB_00465854:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return uVar5;
  }
LAB_0046590c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00465910  getGeometryInstanceTransformation  size=8

/* non-virtual thunk to
   mr::MrCompositionLayerMrService::getGeometryInstanceTransformation(mr::TriangleMeshGeometryInstance*,
   XrSpace_T*, long, MrMatrix4f*) const */

void __thiscall
mr::MrCompositionLayerMrService::getGeometryInstanceTransformation
          (MrCompositionLayerMrService *this,TriangleMeshGeometryInstance *param_1,
          XrSpace_T *param_2,long param_3,MrMatrix4f *param_4)

{
  getGeometryInstanceTransformation(this + -0x18,param_1,param_2,param_3,param_4);
  return;
}


// ==== 00465918  layerId  size=8

/* mr::MrCompositionLayerMrService::layerId() const */

undefined4 __thiscall mr::MrCompositionLayerMrService::layerId(MrCompositionLayerMrService *this)

{
  return *(undefined4 *)(this + 0x3c);
}


// ==== 00465920  layerId  size=8

/* non-virtual thunk to mr::MrCompositionLayerMrService::layerId() const */

undefined4 __thiscall mr::MrCompositionLayerMrService::layerId(MrCompositionLayerMrService *this)

{
  return *(undefined4 *)(this + 0x24);
}


// ==== 00465928  clear  size=96

/* std::__ndk1::__list_imp<mr::TriangleMeshGeometryInstance*,
   std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*> >::clear() */

void __thiscall
std::__ndk1::
__list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
::clear(__list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
        *this)

{
  long lVar1;
  __list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
  *p_Var2;
  __list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
  *p_Var3;
  
                    /* try { // try from 00465928 to 00565933 has its CatchHandler @ 00465aa0 */
                    /* try { // try from 00465934 to 00565963 has its CatchHandler @ 004657d4 */
  if (*(long *)(this + 0x10) != 0) {
    lVar1 = *(long *)this;
    p_Var2 = *(__list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
               **)(this + 8);
    *(undefined8 *)(*(long *)p_Var2 + 8) = *(undefined8 *)(lVar1 + 8);
    **(undefined8 **)(lVar1 + 8) = *(undefined8 *)p_Var2;
    *(undefined8 *)(this + 0x10) = 0;
                    /* try { // try from 00465964 to 0056596f has its CatchHandler @ 00465a9c */
    while (p_Var2 != this) {
      p_Var3 = *(__list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
                 **)(p_Var2 + 8);
      operator_delete(p_Var2);
                    /* try { // try from 00465970 to 00565abb has its CatchHandler @ 004657d4 */
      p_Var2 = p_Var3;
    }
  }
  return;
}


// ==== 00465988  clear  size=124

/* std::__ndk1::__list_imp<mr::TriangleMeshGeometryInstance,
   std::__ndk1::allocator<mr::TriangleMeshGeometryInstance> >::clear() */

void __thiscall
std::__ndk1::
__list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>
::clear(__list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>
        *this)

{
  long lVar1;
  __list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>
  *p_Var2;
  __list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>
  *p_Var3;
  
  if (*(long *)(this + 0x10) != 0) {
    lVar1 = *(long *)this;
    p_Var2 = *(__list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>
               **)(this + 8);
    *(undefined8 *)(*(long *)p_Var2 + 8) = *(undefined8 *)(lVar1 + 8);
    **(undefined8 **)(lVar1 + 8) = *(undefined8 *)p_Var2;
    *(undefined8 *)(this + 0x10) = 0;
    while (p_Var2 != this) {
      p_Var3 = *(__list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>
                 **)(p_Var2 + 8);
      (*(code *)**(undefined8 **)(p_Var2 + 0x10))();
      operator_delete(p_Var2);
      p_Var2 = p_Var3;
    }
  }
  return;
}


// ==== 00466298  HandleManagedObjectAutomatic  size=96

/* mr::HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance>::HandleManagedObjectAutomatic(mr::HandleManagedObjectCreateInfo
   const&, mr::TriangleMeshGeometryInstance*) */

void __thiscall
mr::HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance>::HandleManagedObjectAutomatic
          (HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance> *this,
          HandleManagedObjectCreateInfo *param_1,TriangleMeshGeometryInstance *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  HandleManagedObject::HandleManagedObject((HandleManagedObject *)this);
  *(undefined ***)this = &PTR__HandleManagedObjectAutomatic_00519a60;
  uVar1 = *(undefined8 *)param_1;
  uVar2 = *(undefined8 *)(param_1 + 8);
  uVar3 = handleDataTypeForInterface<mr::TriangleMeshGeometryInstance>();
                    /* try { // try from 004662e4 to 005662ef has its CatchHandler @ 00466400 */
  HandleManagedObject::registerHandle(this,uVar1,param_2,uVar3,uVar2);
                    /* try { // try from 004662f0 to 0056641f has its CatchHandler @ 00466104 */
  return;
}


// ==== 0046630c  ~HandleManagedObjectAutomatic  size=68

/* mr::HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance>::~HandleManagedObjectAutomatic()
    */

void __thiscall
mr::HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance>::~HandleManagedObjectAutomatic
          (HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance> *this)

{
  *(undefined ***)this = &PTR__HandleManagedObjectAutomatic_00519a60;
  if (*(long *)(this + 8) != 0) {
    HandleManagedObject::destroyHandle((HandleManagedObject *)this);
  }
  HandleManagedObject::~HandleManagedObject((HandleManagedObject *)this);
  return;
}


// ==== 00466388  onDestroyedByManager  size=4

/* mr::TriangleMeshGeometryInstance::onDestroyedByManager(unsigned long) */

void mr::TriangleMeshGeometryInstance::onDestroyedByManager(ulong param_1)

{
  return;
}


// ==== 0046638c  ~HandleManagedObjectAutomatic  size=36

/* mr::HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance>::~HandleManagedObjectAutomatic()
    */

void __thiscall
mr::HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance>::~HandleManagedObjectAutomatic
          (HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance> *this)

{
  ~HandleManagedObjectAutomatic(this);
  operator_delete(this);
  return;
}


// ==== 00466870  featureHandle  size=12

/* mr::MrFreespaceFeatureMrServiceImpl::featureHandle() const */

undefined8 __thiscall
mr::MrFreespaceFeatureMrServiceImpl::featureHandle(MrFreespaceFeatureMrServiceImpl *this)

{
  return *(undefined8 *)(this + 8);
}


// ==== 0046687c  featureHandle  size=12

/* non-virtual thunk to mr::MrFreespaceFeatureMrServiceImpl::featureHandle() const */

undefined8 __thiscall
mr::MrFreespaceFeatureMrServiceImpl::featureHandle(MrFreespaceFeatureMrServiceImpl *this)

{
  return *(undefined8 *)(this + -0x10);
}


// ==== 00466888  initialize  size=184

/* mr::MrFreespaceFeatureMrServiceImpl::initialize(MrBaseInStructure const*) */

int __thiscall
mr::MrFreespaceFeatureMrServiceImpl::initialize
          (MrFreespaceFeatureMrServiceImpl *this,MrBaseInStructure *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_1 == (MrBaseInStructure *)0x0) {
    if (this[0x30] == (MrFreespaceFeatureMrServiceImpl)0x0) {
      iVar1 = (**(code **)**(undefined8 **)(this + 0x28))(*(undefined8 **)(this + 0x28),0);
      if (-1 < iVar1) {
                    /* try { // try from 004668e0 to 005668ef has its CatchHandler @ 00466c68 */
        uVar3 = (**(code **)(**(long **)(this + 0x20) + 0x18))();
                    /* try { // try from 004668f0 to 00566933 has its CatchHandler @ 0046667c */
        uVar4 = (**(code **)(**(long **)(this + 0x20) + 0x10))();
        uVar2 = handleDataTypeForInterface<mr::MrFreespaceFeature>();
        HandleManagedObject::registerHandle(this,uVar3,this + 0x18,uVar2,uVar4);
        this[0x30] = (MrFreespaceFeatureMrServiceImpl)0x1;
      }
    }
    else {
      iVar1 = -5;
    }
  }
  else {
    iVar1 = -3;
  }
                    /* try { // try from 00466934 to 00566943 has its CatchHandler @ 00466c64 */
  return iVar1;
}


// ==== 00466940  initialize  size=8

/* non-virtual thunk to mr::MrFreespaceFeatureMrServiceImpl::initialize(MrBaseInStructure const*) */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::initialize
          (MrFreespaceFeatureMrServiceImpl *this,MrBaseInStructure *param_1)

{
                    /* try { // try from 00466944 to 0056696f has its CatchHandler @ 0046667c */
  initialize(this + -0x18,param_1);
  return;
}


// ==== 00466948  destroy  size=116

/* mr::MrFreespaceFeatureMrServiceImpl::destroy() */

int __thiscall mr::MrFreespaceFeatureMrServiceImpl::destroy(MrFreespaceFeatureMrServiceImpl *this)

{
  int iVar1;
  
  if (this[0x30] == (MrFreespaceFeatureMrServiceImpl)0x0) {
    iVar1 = -5;
  }
  else {
    iVar1 = (**(code **)(**(long **)(this + 0x28) + 8))();
                    /* try { // try from 00466970 to 0056697f has its CatchHandler @ 00466c60 */
                    /* try { // try from 00466980 to 005669c7 has its CatchHandler @ 0046667c */
    if ((-1 < iVar1) || ((iVar1 + 6U < 6 && ((1 << (ulong)(iVar1 + 6U & 0x1f) & 0x27U) != 0)))) {
      this[0x30] = (MrFreespaceFeatureMrServiceImpl)0x0;
      HandleManagedObject::destroyHandle((HandleManagedObject *)this);
    }
  }
  return iVar1;
}


// ==== 004669bc  destroy  size=8

/* non-virtual thunk to mr::MrFreespaceFeatureMrServiceImpl::destroy() */

void __thiscall mr::MrFreespaceFeatureMrServiceImpl::destroy(MrFreespaceFeatureMrServiceImpl *this)

{
  destroy(this + -0x18);
  return;
}


// ==== 004669c4  isInitialized  size=8

/* mr::MrFreespaceFeatureMrServiceImpl::isInitialized() const */

MrFreespaceFeatureMrServiceImpl __thiscall
mr::MrFreespaceFeatureMrServiceImpl::isInitialized(MrFreespaceFeatureMrServiceImpl *this)

{
                    /* try { // try from 004669c8 to 005669d7 has its CatchHandler @ 00466c5c */
  return this[0x30];
}


// ==== 004669cc  isInitialized  size=8

/* non-virtual thunk to mr::MrFreespaceFeatureMrServiceImpl::isInitialized() const */

MrFreespaceFeatureMrServiceImpl __thiscall
mr::MrFreespaceFeatureMrServiceImpl::isInitialized(MrFreespaceFeatureMrServiceImpl *this)

{
  return this[0x18];
}


// ==== 004669d4  start  size=16

/* mr::MrFreespaceFeatureMrServiceImpl::start() */

void __thiscall mr::MrFreespaceFeatureMrServiceImpl::start(MrFreespaceFeatureMrServiceImpl *this)

{
                    /* try { // try from 004669d8 to 00566ad3 has its CatchHandler @ 0046667c */
                    /* WARNING: Could not recover jumptable at 0x004669e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x28) + 0x40))();
  return;
}


// ==== 004669e4  start  size=16

/* non-virtual thunk to mr::MrFreespaceFeatureMrServiceImpl::start() */

void __thiscall mr::MrFreespaceFeatureMrServiceImpl::start(MrFreespaceFeatureMrServiceImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x004669f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x10) + 0x40))();
  return;
}


// ==== 004669f4  pause  size=16

/* mr::MrFreespaceFeatureMrServiceImpl::pause() */

void __thiscall mr::MrFreespaceFeatureMrServiceImpl::pause(MrFreespaceFeatureMrServiceImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x00466a00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x28) + 0x48))();
  return;
}


// ==== 00466a04  pause  size=16

/* non-virtual thunk to mr::MrFreespaceFeatureMrServiceImpl::pause() */

void __thiscall mr::MrFreespaceFeatureMrServiceImpl::pause(MrFreespaceFeatureMrServiceImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x00466a10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x10) + 0x48))();
  return;
}


// ==== 00466a14  isRunning  size=72

/* mr::MrFreespaceFeatureMrServiceImpl::isRunning() const */

undefined8 __thiscall
mr::MrFreespaceFeatureMrServiceImpl::isRunning(MrFreespaceFeatureMrServiceImpl *this)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = (**(code **)(*(long *)this + 0x28))();
  if ((uVar1 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00466a48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(long **)(this + 0x28) + 0x50))();
    return uVar2;
  }
  return 0;
}


// ==== 00466a5c  isRunning  size=76

/* non-virtual thunk to mr::MrFreespaceFeatureMrServiceImpl::isRunning() const */

undefined8 __thiscall
mr::MrFreespaceFeatureMrServiceImpl::isRunning(MrFreespaceFeatureMrServiceImpl *this)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = (**(code **)(*(long *)(this + -0x18) + 0x28))(this + -0x18);
  if ((uVar1 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00466a94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(long **)(this + 0x10) + 0x50))();
    return uVar2;
  }
  return 0;
}


// ==== 00466aa8  onLeaveVrMode  size=88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* mr::MrFreespaceFeatureMrServiceImpl::onLeaveVrMode() */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::onLeaveVrMode(MrFreespaceFeatureMrServiceImpl *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(long *)this + 0x38))();
  if ((iVar1 < 0) && ((_DAT_005270e8 & 0xf) != 0)) {
                    /* try { // try from 00466ad4 to 00566af3 has its CatchHandler @ 00466c7c */
                    /* try { // try from 00466af4 to 00566c9b has its CatchHandler @ 0046667c */
    arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>
              ((LogFormatter<MrResult> *)
               &arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                ::channel,1,"pause failed with error code: {}",0x20,iVar1);
    return;
  }
  return;
}


// ==== 00466b00  onLeaveVrMode  size=8

/* non-virtual thunk to mr::MrFreespaceFeatureMrServiceImpl::onLeaveVrMode() */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::onLeaveVrMode(MrFreespaceFeatureMrServiceImpl *this)

{
  onLeaveVrMode(this + -0x18);
  return;
}


// ==== 00466b08  onResumeVrMode  size=88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* mr::MrFreespaceFeatureMrServiceImpl::onResumeVrMode() */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::onResumeVrMode(MrFreespaceFeatureMrServiceImpl *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(long *)this + 0x30))();
  if ((iVar1 < 0) && ((_DAT_005270e8 & 0xf) != 0)) {
    arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>
              ((LogFormatter<MrResult> *)
               &arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                ::channel,1,"pause failed with error code: {}",0x20,iVar1);
    return;
  }
  return;
}


// ==== 00466b60  onResumeVrMode  size=8

/* non-virtual thunk to mr::MrFreespaceFeatureMrServiceImpl::onResumeVrMode() */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::onResumeVrMode(MrFreespaceFeatureMrServiceImpl *this)

{
  onResumeVrMode(this + -0x18);
  return;
}


// ==== 00466b78  setGuardianBoundary  size=164

/* mr::MrFreespaceFeatureMrServiceImpl::setGuardianBoundary(int, float const*, int*) */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::setGuardianBoundary
          (MrFreespaceFeatureMrServiceImpl *this,int param_1,float *param_2,int *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  int local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((param_1 < 0) || ((param_1 != 0 && (param_2 == (float *)0x0)))) {
    uVar2 = 0xfffffffd;
  }
  else {
    local_3c = 0;
    auVar3 = makeVector3Span<XrVector3f,float>(param_2,param_1);
    uVar2 = (**(code **)(**(long **)(this + 0x28) + 0x10))
                      (*(long **)(this + 0x28),auVar3._0_8_,auVar3._8_8_,&local_3c);
    if ((param_3 != (int *)0x0) && (-1 < (int)uVar2)) {
      *param_3 = local_3c;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 00466c4c  setGuardianBoundary  size=8

/* non-virtual thunk to mr::MrFreespaceFeatureMrServiceImpl::setGuardianBoundary(int, float const*,
   int*) */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::setGuardianBoundary
          (MrFreespaceFeatureMrServiceImpl *this,int param_1,float *param_2,int *param_3)

{
  setGuardianBoundary(this + -0x18,param_1,param_2,param_3);
  return;
}


// ==== 00466d04  sendGuardianEvent  size=16

/* mr::MrFreespaceFeatureMrServiceImpl::sendGuardianEvent(MrFreespaceGuardianEvent) */

void mr::MrFreespaceFeatureMrServiceImpl::sendGuardianEvent(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00466d10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x28) + 0x20))();
  return;
}


// ==== 00466d14  sendGuardianEvent  size=16

/* non-virtual thunk to
   mr::MrFreespaceFeatureMrServiceImpl::sendGuardianEvent(MrFreespaceGuardianEvent) */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::sendGuardianEvent(MrFreespaceFeatureMrServiceImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x00466d20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x10) + 0x20))();
  return;
}


// ==== 00466d24  isPlayspaceClear  size=28

/* mr::MrFreespaceFeatureMrServiceImpl::isPlayspaceClear(unsigned int*) */

undefined8 __thiscall
mr::MrFreespaceFeatureMrServiceImpl::isPlayspaceClear
          (MrFreespaceFeatureMrServiceImpl *this,uint *param_1)

{
  undefined8 uVar1;
  
  if (param_1 != (uint *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00466d34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(long **)(this + 0x28) + 0x28))();
    return uVar1;
  }
  return 0xfffffffd;
}


// ==== 00466d40  isPlayspaceClear  size=28

/* non-virtual thunk to mr::MrFreespaceFeatureMrServiceImpl::isPlayspaceClear(unsigned int*) */

undefined8 __thiscall
mr::MrFreespaceFeatureMrServiceImpl::isPlayspaceClear
          (MrFreespaceFeatureMrServiceImpl *this,uint *param_1)

{
  undefined8 uVar1;
  
                    /* try { // try from 00466d40 to 00566d47 has its CatchHandler @ 00467080 */
  if (param_1 != (uint *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00466d50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(long **)(this + 0x10) + 0x28))();
    return uVar1;
  }
  return 0xfffffffd;
}


// ==== 00466dec  owner  size=8

/* mr::MrFreespaceFeatureMrServiceImpl::owner() const */

undefined8 __thiscall
mr::MrFreespaceFeatureMrServiceImpl::owner(MrFreespaceFeatureMrServiceImpl *this)

{
  return *(undefined8 *)(this + 0x20);
}


// ==== 00466df4  owner  size=8

/* non-virtual thunk to mr::MrFreespaceFeatureMrServiceImpl::owner() const */

undefined8 __thiscall
mr::MrFreespaceFeatureMrServiceImpl::owner(MrFreespaceFeatureMrServiceImpl *this)

{
  return *(undefined8 *)(this + 8);
}


// ==== 00467b70  erase  size=92

/* std::__ndk1::list<std::__ndk1::unique_ptr<mr::ShaderProgram,
   std::__ndk1::default_delete<mr::ShaderProgram> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::ShaderProgram,
   std::__ndk1::default_delete<mr::ShaderProgram> > >
   >::erase(std::__ndk1::__list_const_iterator<std::__ndk1::unique_ptr<mr::ShaderProgram,
   std::__ndk1::default_delete<mr::ShaderProgram> >, void*>) */

long __thiscall
std::__ndk1::
list<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>>>
::erase(list<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>>>
        *this,long *param_2)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = param_2[1];
  *(long *)(*param_2 + 8) = lVar1;
  *(long *)param_2[1] = *param_2;
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + -1;
  plVar2 = (long *)param_2[2];
  param_2[2] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  operator_delete(param_2);
  return lVar1;
}


// ==== 00467bcc  clear  size=96

/* std::__ndk1::__list_imp<std::__ndk1::pair<mr::MrCompositionLayer*, mr::ShaderProgram*>,
   std::__ndk1::allocator<std::__ndk1::pair<mr::MrCompositionLayer*, mr::ShaderProgram*> >
   >::clear() */

void __thiscall
std::__ndk1::
__list_imp<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>,std::__ndk1::allocator<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>>>
::clear(__list_imp<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>,std::__ndk1::allocator<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>>>
        *this)

{
  long lVar1;
  __list_imp<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>,std::__ndk1::allocator<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>>>
  *p_Var2;
  __list_imp<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>,std::__ndk1::allocator<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>>>
  *p_Var3;
  
  if (*(long *)(this + 0x10) != 0) {
    lVar1 = *(long *)this;
    p_Var2 = *(__list_imp<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>,std::__ndk1::allocator<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>>>
               **)(this + 8);
    *(undefined8 *)(*(long *)p_Var2 + 8) = *(undefined8 *)(lVar1 + 8);
    **(undefined8 **)(lVar1 + 8) = *(undefined8 *)p_Var2;
    *(undefined8 *)(this + 0x10) = 0;
    while (p_Var2 != this) {
      p_Var3 = *(__list_imp<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>,std::__ndk1::allocator<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>>>
                 **)(p_Var2 + 8);
      operator_delete(p_Var2);
      p_Var2 = p_Var3;
    }
  }
  return;
}


// ==== 00467c2c  clear  size=128

/* std::__ndk1::__list_imp<std::__ndk1::unique_ptr<mr::ShaderProgram,
   std::__ndk1::default_delete<mr::ShaderProgram> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::ShaderProgram,
   std::__ndk1::default_delete<mr::ShaderProgram> > > >::clear() */

void __thiscall
std::__ndk1::
__list_imp<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>>>
::clear(__list_imp<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>>>
        *this)

{
  long lVar1;
  __list_imp<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>>>
  *p_Var2;
  __list_imp<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>>>
  *p_Var3;
  long *plVar4;
  
  if (*(long *)(this + 0x10) != 0) {
    lVar1 = *(long *)this;
    p_Var3 = *(__list_imp<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>>>
               **)(this + 8);
    *(undefined8 *)(*(long *)p_Var3 + 8) = *(undefined8 *)(lVar1 + 8);
    **(undefined8 **)(lVar1 + 8) = *(undefined8 *)p_Var3;
    *(undefined8 *)(this + 0x10) = 0;
    while (p_Var3 != this) {
      p_Var2 = *(__list_imp<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>>>
                 **)(p_Var3 + 8);
      plVar4 = *(long **)(p_Var3 + 0x10);
      *(undefined8 *)(p_Var3 + 0x10) = 0;
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 8))();
      }
      operator_delete(p_Var3);
      p_Var3 = p_Var2;
    }
  }
  return;
}


// ==== 00467cac  serviceClientSupported  size=8

/* mr::service_client::serviceClientSupported() */

undefined8 mr::service_client::serviceClientSupported(void)

{
  return 1;
}


// ==== 00467cb4  createServiceClient  size=104

/* mr::service_client::createServiceClient(MrSessionConfigurationServiceHeader const*) */

void __thiscall
mr::service_client::createServiceClient
          (service_client *this,MrSessionConfigurationServiceHeader *param_1)

{
  undefined8 *puVar1;
  undefined8 *in_x8;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = *(undefined8 *)(this + 0x18);
  uVar3 = *(undefined8 *)(this + 0x10);
  uVar2 = *(undefined8 *)(this + 0x20);
  puVar1 = operator_new(0x38);
  puVar1[6] = uVar2;
  *in_x8 = puVar1;
                    /* try { // try from 00467cf8 to 00567d9f has its CatchHandler @ 00467cf8
                       catch() { ... } // from try @ 00467cf8 with catch @ 00467cf8
                       catch() { ... } // from try @ 00467da8 with catch @ 00467cf8 */
  puVar1[5] = uVar4;
  puVar1[4] = uVar3;
  *puVar1 = &PTR__InternalServiceClientImpl_00519e30;
  puVar1[1] = &PTR_createFreespace_00519fb8;
  puVar1[2] = &PTR_initializeLayer_0051a038;
  puVar1[3] = &DAT_0051a0c0;
  return;
}


// ==== 00467d1c  ~InternalServiceClientImpl  size=4

/* mr::InternalServiceClientImpl::~InternalServiceClientImpl() */

void __thiscall
mr::InternalServiceClientImpl::~InternalServiceClientImpl(InternalServiceClientImpl *this)

{
  return;
}


// ==== 00467d20  ~InternalServiceClientImpl  size=4

/* mr::InternalServiceClientImpl::~InternalServiceClientImpl() */

void __thiscall
mr::InternalServiceClientImpl::~InternalServiceClientImpl(InternalServiceClientImpl *this)

{
  free(this);
  return;
}


// ==== 00467d24  init  size=56

/* mr::InternalServiceClientImpl::init() */

undefined4 __thiscall mr::InternalServiceClientImpl::init(InternalServiceClientImpl *this)

{
  MrServiceIPCClient *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  this_00 = (MrServiceIPCClient *)MrServiceIPCClient::instance();
  uVar1 = MrServiceIPCClient::InitClient
                    (this_00,*(_JavaVM **)(this + 0x20),*(_JNIEnv **)(this + 0x28),
                     *(_jobject **)(this + 0x30));
  uVar2 = 0;
  if ((uVar1 & 1) == 0) {
    uVar2 = 0xfffffffa;
  }
  return uVar2;
}


// ==== 00467d5c  shutdown  size=36

/* mr::InternalServiceClientImpl::shutdown() */

undefined8 mr::InternalServiceClientImpl::shutdown(void)

{
  long *plVar1;
  
  plVar1 = (long *)MrServiceIPCClient::instance();
  (**(code **)(*plVar1 + 0x10))();
  return 0;
}


// ==== 004681d0  sendSessionClientEvent  size=212

/* mr::InternalServiceClientImpl::sendSessionClientEvent(MrSessionClientEventType) */

void __thiscall
mr::InternalServiceClientImpl::sendSessionClientEvent(undefined8 param_1,undefined4 param_2)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 local_30;
  undefined4 uStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_30 = 0xffffffff;
  uStack_2c = param_2;
  uVar4 = MrServiceIPCClient::instance();
  iVar2 = MrServiceIPCClient::MrSessionClientSendEventTraced(uVar4,&uStack_2c,&local_30,2,0,0);
  uVar3 = local_30;
  if (iVar2 != 0) {
    if (iVar2 == 9) {
      if ((DAT_005270e8 & 0xf) != 0) {
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "InternalServiceClientImpl: MrSessionClientSendEvent FAILED: not permitted"
                           ,0x49);
      }
      uVar3 = 0xfffffff5;
    }
    else {
      if ((DAT_005270e8 & 0xf) != 0) {
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "InternalServiceClientImpl: MrSessionClientSendEvent FAILED",0x3a);
      }
      uVar3 = 0xfffffffa;
    }
  }
                    /* try { // try from 0046828c to 005682ff has its CatchHandler @ 0046828c
                       catch() { ... } // from try @ 0046828c with catch @ 0046828c
                       catch() { ... } // from try @ 0046839c with catch @ 0046828c */
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


// ==== 00468540  layerInterface  size=8

/* mr::InternalServiceClientImpl::layerInterface() */

InternalServiceClientImpl * __thiscall
mr::InternalServiceClientImpl::layerInterface(InternalServiceClientImpl *this)

{
  return this + 0x10;
}


// ==== 00468548  geometryInterface  size=8

/* mr::InternalServiceClientImpl::geometryInterface() */

InternalServiceClientImpl * __thiscall
mr::InternalServiceClientImpl::geometryInterface(InternalServiceClientImpl *this)

{
  return this + 0x18;
}


// ==== 0046869c  pollEvent  size=52

/* mr::InternalServiceClientImpl::pollEvent(MrEventDataBuffer&) */

bool __thiscall
mr::InternalServiceClientImpl::pollEvent(InternalServiceClientImpl *this,MrEventDataBuffer *param_1)

{
  MrServiceIPCClient *this_00;
  
  this_00 = (MrServiceIPCClient *)MrServiceIPCClient::instance();
  MrServiceIPCClient::ProcessEvent(this_00,param_1);
  return *(int *)param_1 != 0x66;
}


// ==== 00468b20  setGuardianBoundary  size=232

/* mr::InternalServiceClientImpl::setGuardianBoundary(gsl::span<XrVector3f const,
   18446744073709551615ul>, int*) */

void mr::InternalServiceClientImpl::setGuardianBoundary
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_40 = 0xffffffff;
  local_38 = param_3;
  uStack_30 = param_2;
  uVar3 = MrServiceIPCClient::instance();
  iVar2 = MrServiceIPCClient::MrFreespaceSetGuardianBoundaryTraced(uVar3,&local_38,&local_40,2,0,0);
  if (iVar2 == 0) {
    uVar4 = local_40 & 0xffffffff;
                    /* catch() { ... } // from try @ 00468be0 with catch @ 00468bac */
    if (-1 < (int)local_40) {
      *param_4 = local_40._4_4_;
    }
  }
  else if (iVar2 == 9) {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrFreespaceSetGuardianBoundary FAILED: not permitted"
                         ,0x4f);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((DAT_005270e8 & 0xf) != 0) {
                    /* try { // try from 00468bdc to 00568bdf has its CatchHandler @ 00468c34 */
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrFreespaceSetGuardianBoundary FAILED",0x40);
    }
                    /* try { // try from 00468be0 to 00568c47 has its CatchHandler @ 00468bac */
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00468cf0  sendGuardianEvent  size=212

/* mr::InternalServiceClientImpl::sendGuardianEvent(MrFreespaceGuardianEvent) */

void __thiscall
mr::InternalServiceClientImpl::sendGuardianEvent(undefined8 param_1,undefined4 param_2)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 local_30;
  undefined4 uStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_30 = 0xfffffffa;
  uStack_2c = param_2;
  uVar4 = MrServiceIPCClient::instance();
  iVar2 = MrServiceIPCClient::MrFreespaceSendGuardianEventTraced(uVar4,&uStack_2c,&local_30,2,0,0);
  uVar3 = local_30;
  if (iVar2 != 0) {
    if (iVar2 == 9) {
                    /* try { // try from 00468d48 to 00568d73 has its CatchHandler @ 00468db4 */
      if ((DAT_005270e8 & 0xf) != 0) {
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "InternalServiceClientImpl: MrFreespaceSendGuardianEvent FAILED: not permitted"
                           ,0x4d);
      }
      uVar3 = 0xfffffff5;
    }
    else {
      if ((DAT_005270e8 & 0xf) != 0) {
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "InternalServiceClientImpl: MrFreespaceSendGuardianEvent FAILED",0x3e);
      }
      uVar3 = 0xfffffffa;
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
                    /* catch() { ... } // from try @ 00468d48 with catch @ 00468db4 */
  return;
}


// ==== 00468dc4  isPlayspaceClear  size=244

/* mr::InternalServiceClientImpl::isPlayspaceClear(unsigned int*) */

void __thiscall
mr::InternalServiceClientImpl::isPlayspaceClear(InternalServiceClientImpl *this,uint *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 local_38;
  undefined1 local_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c[0] = 6;
  local_38 = 0xffffffff;
  uVar3 = MrServiceIPCClient::instance();
  iVar2 = MrServiceIPCClient::MrSessionIpcOperationOnFreespaceTraced(uVar3,local_2c,&local_38,2,0,0)
  ;
  if (iVar2 == 0) {
    uVar4 = local_38 & 0xffffffff;
    if (-1 < (int)local_38) {
      *param_1 = (uint)(local_38._4_4_ != 0);
    }
  }
  else if (iVar2 == 9) {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrSessionIpcOperationOnFreespace FAILED: not permitted"
                         ,0x51);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrSessionIpcOperationOnFreespace FAILED",0x42);
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00469158  initializeLayer  size=252

/* mr::InternalServiceClientImpl::initializeLayer(MrCompositionLayerConfiguration const*, int*) */

void __thiscall
mr::InternalServiceClientImpl::initializeLayer
          (InternalServiceClientImpl *this,MrCompositionLayerConfiguration *param_1,int *param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 local_40;
  undefined1 local_38 [4];
  undefined4 local_34;
  uint uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38[0] = 1;
  local_34 = *(undefined4 *)(param_1 + 0x10);
  local_40 = 0xffffffff;
  uStack_30 = *(uint *)(param_1 + 0x14) | 4;
  uVar3 = MrServiceIPCClient::instance();
  iVar2 = MrServiceIPCClient::MrPresentationOperationTraced(uVar3,local_38,&local_40,2,0,0);
  if (iVar2 == 0) {
    uVar4 = local_40 & 0xffffffff;
    if (-1 < (int)local_40) {
      *param_2 = local_40._4_4_;
    }
  }
  else if (iVar2 == 9) {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrPresentationOperation FAILED: not permitted",
                         0x48);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrPresentationOperation FAILED",0x39);
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00469254  destroyLayer  size=224

/* mr::InternalServiceClientImpl::destroyLayer(int) */

void __thiscall
mr::InternalServiceClientImpl::destroyLayer(InternalServiceClientImpl *this,int param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong local_40;
  undefined1 local_38 [4];
  int local_34;
  undefined4 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38[0] = 2;
  uStack_30 = 0;
  local_40 = 0xffffffff;
  local_34 = param_1;
  uVar3 = MrServiceIPCClient::instance();
                    /* catch() { ... } // from try @ 00469104 with catch @ 0046928c */
                    /* catch() { ... } // from try @ 004690c8 with catch @ 00469290 */
  iVar2 = MrServiceIPCClient::MrPresentationOperationTraced(uVar3,local_38,&local_40,2,0,0);
  if (iVar2 == 0) {
    uVar4 = local_40 & 0xffffffff;
  }
  else if (iVar2 == 9) {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrPresentationOperation FAILED: not permitted",
                         0x48);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrPresentationOperation FAILED",0x39);
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00469334  setLayerPaused  size=228

/* mr::InternalServiceClientImpl::setLayerPaused(int, bool) */

void __thiscall
mr::InternalServiceClientImpl::setLayerPaused
          (InternalServiceClientImpl *this,int param_1,bool param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong local_40;
  undefined1 local_38 [4];
  int local_34;
  uint uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38[0] = 3;
  uStack_30 = (uint)param_2;
  local_40 = 0xffffffff;
  local_34 = param_1;
  uVar3 = MrServiceIPCClient::instance();
  iVar2 = MrServiceIPCClient::MrPresentationOperationTraced(uVar3,local_38,&local_40,2,0,0);
  if (iVar2 == 0) {
    uVar4 = local_40 & 0xffffffff;
  }
  else if (iVar2 == 9) {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrPresentationOperation FAILED: not permitted",
                         0x48);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((DAT_005270e8 & 0xf) != 0) {
                    /* try { // try from 004693e8 to 0056946b has its CatchHandler @ 004693e8
                       catch() { ... } // from try @ 004693e8 with catch @ 004693e8
                       catch() { ... } // from try @ 00469504 with catch @ 004693e8 */
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrPresentationOperation FAILED",0x39);
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00469418  setLayerStyle  size=216

/* mr::InternalServiceClientImpl::setLayerStyle(int, MrPassthroughStyle const*) */

void __thiscall
mr::InternalServiceClientImpl::setLayerStyle
          (InternalServiceClientImpl *this,int param_1,MrPassthroughStyle *param_2)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 local_3c;
  int aiStack_38 [2];
  MrPassthroughStyle *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_3c = 0xffffffff;
  aiStack_38[0] = param_1;
  local_30 = param_2;
  uVar4 = MrServiceIPCClient::instance();
  iVar2 = MrServiceIPCClient::MrCompositionLayerSetStyleTraced(uVar4,aiStack_38,&local_3c,2,0,0);
  uVar3 = local_3c;
  if (iVar2 != 0) {
                    /* try { // try from 0046946c to 00569473 has its CatchHandler @ 00469580 */
    if (iVar2 == 9) {
      if ((DAT_005270e8 & 0xf) != 0) {
                    /* try { // try from 0046948c to 0056948f has its CatchHandler @ 0046957c */
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "InternalServiceClientImpl: MrCompositionLayerSetStyle FAILED: not permitted"
                           ,0x4b);
      }
      uVar3 = 0xfffffff5;
    }
    else {
      if ((DAT_005270e8 & 0xf) != 0) {
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "InternalServiceClientImpl: MrCompositionLayerSetStyle FAILED",0x3c);
      }
      uVar3 = 0xfffffffa;
    }
  }
                    /* try { // try from 004694d4 to 00569503 has its CatchHandler @ 00469584 */
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


// ==== 004694f0  setHandsIntensity  size=216

/* mr::InternalServiceClientImpl::setHandsIntensity(int, MrPassthroughHandsIntensity const*) */

void __thiscall
mr::InternalServiceClientImpl::setHandsIntensity
          (InternalServiceClientImpl *this,int param_1,MrPassthroughHandsIntensity *param_2)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 local_3c;
  int aiStack_38 [2];
  MrPassthroughHandsIntensity *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 00469504 to 005695cf has its CatchHandler @ 004693e8 */
  local_28 = *(long *)(lVar1 + 0x28);
  local_3c = 0xffffffff;
  aiStack_38[0] = param_1;
  local_30 = param_2;
  uVar4 = MrServiceIPCClient::instance();
  iVar2 = MrServiceIPCClient::MrCompositionLayerSetHandsIntensityTraced
                    (uVar4,aiStack_38,&local_3c,2,0,0);
  uVar3 = local_3c;
  if (iVar2 != 0) {
    if (iVar2 == 9) {
      if ((DAT_005270e8 & 0xf) != 0) {
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "InternalServiceClientImpl: MrCompositionLayerSetHandsIntensity FAILED: not permitted"
                           ,0x54);
      }
      uVar3 = 0xfffffff5;
    }
    else {
                    /* catch() { ... } // from try @ 0046948c with catch @ 0046957c */
                    /* catch() { ... } // from try @ 0046946c with catch @ 00469580 */
                    /* catch() { ... } // from try @ 004694d4 with catch @ 00469584 */
      if ((DAT_005270e8 & 0xf) != 0) {
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "InternalServiceClientImpl: MrCompositionLayerSetHandsIntensity FAILED",
                           0x45);
      }
      uVar3 = 0xfffffffa;
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


// ==== 00469dac  createGeometryInstance  size=264

/* mr::InternalServiceClientImpl::createGeometryInstance(int, int, MrMatrix4f const*, int*) */

void __thiscall
mr::InternalServiceClientImpl::createGeometryInstance
          (InternalServiceClientImpl *this,int param_1,int param_2,MrMatrix4f *param_3,int *param_4)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 local_80;
  undefined1 local_78 [4];
  int local_74;
  int iStack_70;
  undefined8 local_6c;
  undefined8 uStack_64;
  undefined8 local_5c;
  undefined8 uStack_54;
  undefined8 local_4c;
  undefined8 uStack_44;
  undefined8 local_3c;
  undefined8 uStack_34;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_78[0] = 1;
  uStack_44 = *(undefined8 *)(param_3 + 0x28);
  local_4c = *(undefined8 *)(param_3 + 0x20);
  uStack_34 = *(undefined8 *)(param_3 + 0x38);
  local_3c = *(undefined8 *)(param_3 + 0x30);
  uStack_64 = *(undefined8 *)(param_3 + 8);
  local_6c = *(undefined8 *)param_3;
  uStack_54 = *(undefined8 *)(param_3 + 0x18);
  local_5c = *(undefined8 *)(param_3 + 0x10);
  local_80 = 0xffffffff;
  local_74 = param_1;
  iStack_70 = param_2;
  uVar3 = MrServiceIPCClient::instance();
  iVar2 = MrServiceIPCClient::MrCompositionLayerGeometryInstanceOperationTraced
                    (uVar3,local_78,&local_80,2,0,0);
  if (iVar2 == 0) {
    uVar4 = local_80 & 0xffffffff;
    if (-1 < (int)local_80) {
      *param_4 = local_80._4_4_;
                    /* catch() { ... } // from try @ 00469d78 with catch @ 00469e64 */
    }
  }
  else if (iVar2 == 9) {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrCompositionLayerGeometryInstanceOperation FAILED: not permitted"
                         ,0x5c);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((DAT_005270e8 & 0xf) != 0) {
                    /* catch() { ... } // from try @ 00469d50 with catch @ 00469e88 */
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrCompositionLayerGeometryInstanceOperation FAILED"
                         ,0x4d);
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00469eb4  destroyGeometryInstance  size=224

/* mr::InternalServiceClientImpl::destroyGeometryInstance(int, int) */

void __thiscall
mr::InternalServiceClientImpl::destroyGeometryInstance
          (InternalServiceClientImpl *this,int param_1,int param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong local_40;
  undefined1 local_38 [4];
  int local_34;
  int iStack_30;
  long local_28;
  
                    /* try { // try from 00469ec4 to 00569feb has its CatchHandler @ 00469ec4
                       catch() { ... } // from try @ 00469ec4 with catch @ 00469ec4
                       catch() { ... } // from try @ 0046a02c with catch @ 00469ec4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38[0] = 8;
  local_40 = 0xffffffff;
  local_34 = param_1;
  iStack_30 = param_2;
  uVar3 = MrServiceIPCClient::instance();
  iVar2 = MrServiceIPCClient::MrPresentationOperationTraced(uVar3,local_38,&local_40,2,0,0);
  if (iVar2 == 0) {
    uVar4 = local_40 & 0xffffffff;
  }
  else if (iVar2 == 9) {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrPresentationOperation FAILED: not permitted",
                         0x48);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrPresentationOperation FAILED",0x39);
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0046a154  setGeometryInstanceTransformation  size=248

/* mr::InternalServiceClientImpl::setGeometryInstanceTransformation(int, MrMatrix4f const*) */

void __thiscall
mr::InternalServiceClientImpl::setGeometryInstanceTransformation
          (InternalServiceClientImpl *this,int param_1,MrMatrix4f *param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong local_80;
  undefined1 local_78 [4];
  undefined4 local_74;
  int iStack_70;
  undefined8 local_6c;
  undefined8 uStack_64;
  undefined8 local_5c;
  undefined8 uStack_54;
  undefined8 local_4c;
  undefined8 uStack_44;
  undefined8 local_3c;
  undefined8 uStack_34;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_78[0] = 2;
  local_74 = 0;
  uStack_44 = *(undefined8 *)(param_2 + 0x28);
  local_4c = *(undefined8 *)(param_2 + 0x20);
  uStack_34 = *(undefined8 *)(param_2 + 0x38);
  local_3c = *(undefined8 *)(param_2 + 0x30);
  uStack_64 = *(undefined8 *)(param_2 + 8);
  local_6c = *(undefined8 *)param_2;
                    /* try { // try from 0046a180 to 0056a187 has its CatchHandler @ 0046a364 */
  uStack_54 = *(undefined8 *)(param_2 + 0x18);
  local_5c = *(undefined8 *)(param_2 + 0x10);
  local_80 = 0xffffffff;
  iStack_70 = param_1;
  uVar3 = MrServiceIPCClient::instance();
  iVar2 = MrServiceIPCClient::MrCompositionLayerGeometryInstanceOperationTraced
                    (uVar3,local_78,&local_80,2,0,0);
  if (iVar2 == 0) {
                    /* try { // try from 0046a1f8 to 0056a1ff has its CatchHandler @ 0046a340 */
    uVar4 = local_80 & 0xffffffff;
  }
  else if (iVar2 == 9) {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrCompositionLayerGeometryInstanceOperation FAILED: not permitted"
                         ,0x5c);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((DAT_005270e8 & 0xf) != 0) {
                    /* try { // try from 0046a220 to 0056a227 has its CatchHandler @ 0046a34c */
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrCompositionLayerGeometryInstanceOperation FAILED"
                         ,0x4d);
    }
    uVar4 = 0xfffffffa;
  }
                    /* try { // try from 0046a234 to 0056a23f has its CatchHandler @ 0046a348 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0046a25c  setGuardianBoundary  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::setGuardianBoundary(gsl::span<XrVector3f
   const, 18446744073709551615ul>, int*) */

void __thiscall mr::InternalServiceClientImpl::setGuardianBoundary(InternalServiceClientImpl *this)

{
  setGuardianBoundary(this + -8);
  return;
}


// ==== 0046a26c  sendGuardianEvent  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::sendGuardianEvent(MrFreespaceGuardianEvent)
    */

void __thiscall mr::InternalServiceClientImpl::sendGuardianEvent(InternalServiceClientImpl *this)

{
  sendGuardianEvent(this + -8);
  return;
}


// ==== 0046a274  isPlayspaceClear  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::isPlayspaceClear(unsigned int*) */

void __thiscall
mr::InternalServiceClientImpl::isPlayspaceClear(InternalServiceClientImpl *this,uint *param_1)

{
                    /* try { // try from 0046a278 to 0056a293 has its CatchHandler @ 0046a344 */
  isPlayspaceClear(this + -8,param_1);
  return;
}


// ==== 0046a2ac  ~InternalServiceClientImpl  size=4

/* non-virtual thunk to mr::InternalServiceClientImpl::~InternalServiceClientImpl() */

void __thiscall
mr::InternalServiceClientImpl::~InternalServiceClientImpl(InternalServiceClientImpl *this)

{
  return;
}


// ==== 0046a2b0  ~InternalServiceClientImpl  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::~InternalServiceClientImpl() */

void __thiscall
mr::InternalServiceClientImpl::~InternalServiceClientImpl(InternalServiceClientImpl *this)

{
  operator_delete(this + -8);
  return;
}


// ==== 0046a2b8  initializeLayer  size=8

/* non-virtual thunk to
   mr::InternalServiceClientImpl::initializeLayer(MrCompositionLayerConfiguration const*, int*) */

void __thiscall
mr::InternalServiceClientImpl::initializeLayer
          (InternalServiceClientImpl *this,MrCompositionLayerConfiguration *param_1,int *param_2)

{
  initializeLayer(this + -0x10,param_1,param_2);
  return;
}


// ==== 0046a2c0  destroyLayer  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::destroyLayer(int) */

void __thiscall
mr::InternalServiceClientImpl::destroyLayer(InternalServiceClientImpl *this,int param_1)

{
  destroyLayer(this + -0x10,param_1);
  return;
}


// ==== 0046a2c8  setLayerPaused  size=12

/* non-virtual thunk to mr::InternalServiceClientImpl::setLayerPaused(int, bool) */

void __thiscall
mr::InternalServiceClientImpl::setLayerPaused
          (InternalServiceClientImpl *this,int param_1,bool param_2)

{
  setLayerPaused(this + -0x10,param_1,param_2);
  return;
}


// ==== 0046a2d4  setLayerStyle  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::setLayerStyle(int, MrPassthroughStyle const*)
    */

void __thiscall
mr::InternalServiceClientImpl::setLayerStyle
          (InternalServiceClientImpl *this,int param_1,MrPassthroughStyle *param_2)

{
  setLayerStyle(this + -0x10,param_1,param_2);
  return;
}


// ==== 0046a2dc  setHandsIntensity  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::setHandsIntensity(int,
   MrPassthroughHandsIntensity const*) */

void __thiscall
mr::InternalServiceClientImpl::setHandsIntensity
          (InternalServiceClientImpl *this,int param_1,MrPassthroughHandsIntensity *param_2)

{
                    /* try { // try from 0046a2e0 to 0056a2e7 has its CatchHandler @ 0046a33c */
  setHandsIntensity(this + -0x10,param_1,param_2);
  return;
}


// ==== 0046a2fc  createGeometryInstance  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::createGeometryInstance(int, int, MrMatrix4f
   const*, int*) */

void __thiscall
mr::InternalServiceClientImpl::createGeometryInstance
          (InternalServiceClientImpl *this,int param_1,int param_2,MrMatrix4f *param_3,int *param_4)

{
  createGeometryInstance(this + -0x10,param_1,param_2,param_3,param_4);
  return;
}


// ==== 0046a304  destroyGeometryInstance  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::destroyGeometryInstance(int, int) */

void __thiscall
mr::InternalServiceClientImpl::destroyGeometryInstance
          (InternalServiceClientImpl *this,int param_1,int param_2)

{
  destroyGeometryInstance(this + -0x10,param_1,param_2);
  return;
}


// ==== 0046a31c  setGeometryInstanceTransformation  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::setGeometryInstanceTransformation(int,
   MrMatrix4f const*) */

void __thiscall
mr::InternalServiceClientImpl::setGeometryInstanceTransformation
          (InternalServiceClientImpl *this,int param_1,MrMatrix4f *param_2)

{
  setGeometryInstanceTransformation(this + -0x10,param_1,param_2);
  return;
}


// ==== 0046a324  ~InternalServiceClientImpl  size=4

/* non-virtual thunk to mr::InternalServiceClientImpl::~InternalServiceClientImpl() */

void __thiscall
mr::InternalServiceClientImpl::~InternalServiceClientImpl(InternalServiceClientImpl *this)

{
  return;
}


// ==== 0046a328  ~InternalServiceClientImpl  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::~InternalServiceClientImpl() */

void __thiscall
mr::InternalServiceClientImpl::~InternalServiceClientImpl(InternalServiceClientImpl *this)

{
  operator_delete(this + -0x10);
  return;
}


// ==== 0046a358  ~InternalServiceClientImpl  size=4

/* non-virtual thunk to mr::InternalServiceClientImpl::~InternalServiceClientImpl() */

void __thiscall
mr::InternalServiceClientImpl::~InternalServiceClientImpl(InternalServiceClientImpl *this)

{
  return;
}


// ==== 0046a35c  ~InternalServiceClientImpl  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::~InternalServiceClientImpl() */

void __thiscall
mr::InternalServiceClientImpl::~InternalServiceClientImpl(InternalServiceClientImpl *this)

{
  operator_delete(this + -0x18);
  return;
}


// ==== 0046a364  InitClient  size=392

/* mr::MrServiceIPCClient::InitClient(_JavaVM*, _JNIEnv*, _jobject*) */

void __thiscall
mr::MrServiceIPCClient::InitClient
          (MrServiceIPCClient *this,_JavaVM *param_1,_JNIEnv *param_2,_jobject *param_3)

{
  long lVar1;
  __shared_weak_count *this_00;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  code *pcVar6;
  undefined8 local_b0;
  __shared_weak_count *local_a8;
  undefined4 local_a0 [2];
  _JavaVM *local_98;
  _JNIEnv *p_Stack_90;
  _jobject *local_88;
  undefined **local_80;
  MrServiceIPCClient *pMStack_78;
  undefined ***local_60;
  long local_48;
  
                    /* catch() { ... } // from try @ 0046a180 with catch @ 0046a364 */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (this[0x10] == (MrServiceIPCClient)0x0) {
    local_a0[0] = 0x26;
    local_98 = param_1;
    p_Stack_90 = param_2;
    local_88 = param_3;
    iVar2 = ipc_Initialize(local_a0);
    this[0x10] = (MrServiceIPCClient)(iVar2 == 0);
    if (iVar2 != 0) {
      uVar4 = 0;
      goto LAB_0046a4c0;
    }
  }
  ipc_EnsureServiceStarted("com.oculus.mrservice","com.oculus.mrservice.MrService");
  uVar3 = FUN_003b4f9c(0x4024000000000000,this,param_1,param_2,param_3,"com.oculus.mrservice",
                       "com.oculus.mrservice","MrServiceIPCServer",0);
  uVar4 = 0;
  if ((uVar3 & 1) == 0) goto LAB_0046a4c0;
  local_b0 = *(undefined8 *)(this + 0xe8);
  local_a8 = *(__shared_weak_count **)(this + 0xf0);
  if (local_a8 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_a8 + 8);
  }
  local_80 = &PTR_FUN_0051a1a0;
  pMStack_78 = this;
  local_60 = &local_80;
  reflect::RuntimeIPCClientBase::RegisterClientEventHandler<MrEventDataBuffer>
            ((RuntimeIPCClientBase *)this,&local_b0,&local_80);
  if (&local_80 == local_60) {
    pcVar6 = (code *)(*local_60)[4];
LAB_0046a488:
    (*pcVar6)();
  }
  else if (local_60 != (undefined ***)0x0) {
    pcVar6 = (code *)(*local_60)[5];
    goto LAB_0046a488;
  }
  this_00 = local_a8;
  if ((local_a8 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,local_a8 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  uVar4 = 1;
LAB_0046a4c0:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0046a554  RegisterClientEventHandler<MrEventDataBuffer>  size=272

/* void 
   reflect::RuntimeIPCClientBase::RegisterClientEventHandler<MrEventDataBuffer>(std::__ndk1::shared_ptr<reflect::EventHandler<MrEventDataBuffer>
   >, reflect::EventHandler<MrEventDataBuffer>::CallbackType) */

void __thiscall
reflect::RuntimeIPCClientBase::RegisterClientEventHandler<MrEventDataBuffer>
          (RuntimeIPCClientBase *this,long *param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  __shared_weak_count *this_00;
  long lVar5;
  undefined1 auStack_90 [8];
  long local_88;
  function afStack_80 [32];
  function *local_60;
  long local_48;
  
                    /* try { // try from 0046a56c to 0056a763 has its CatchHandler @ 0046a56c
                       catch() { ... } // from try @ 0046a56c with catch @ 0046a56c
                       catch() { ... } // from try @ 0046a784 with catch @ 0046a56c */
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar5 = *param_2;
  FUN_002ecb10(afStack_80,param_3);
  std::__ndk1::function<void(MrEventDataBuffer_const&)>::operator=
            ((function<void(MrEventDataBuffer_const&)> *)(lVar5 + 0x20),afStack_80);
  if (afStack_80 == local_60) {
    pcVar4 = *(code **)(*(long *)local_60 + 0x20);
  }
  else {
    if (local_60 == (function *)0x0) goto LAB_0046a5c8;
    pcVar4 = *(code **)(*(long *)local_60 + 0x28);
  }
  (*pcVar4)();
LAB_0046a5c8:
  local_88 = *param_2 + 0x10;
  lVar3 = FUN_003ba3fc(this + 0xc0,local_88,&DAT_00255a3b,&local_88,auStack_90);
  lVar5 = *param_2;
  lVar1 = param_2[1];
  if (lVar1 != 0) {
    FUN_00506170(1,lVar1 + 8);
  }
  this_00 = *(__shared_weak_count **)(lVar3 + 0x20);
  *(long *)(lVar3 + 0x18) = lVar5;
  *(long *)(lVar3 + 0x20) = lVar1;
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,this_00 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0046a8fc  target  size=80

/* std::__ndk1::__function::__func<mr::MrServiceIPCClient::InitClient(_JavaVM*, _JNIEnv*,
   _jobject*)::{lambda(MrEventDataBuffer const&)#1},
   std::__ndk1::allocator<mr::MrServiceIPCClient::InitClient(_JavaVM*, _JNIEnv*,
   _jobject*)::{lambda(MrEventDataBuffer const&)#1}>, void (MrEventDataBuffer
   const&)>::target(std::type_info const&) const */

__func<mr::MrServiceIPCClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*)::_lambda(MrEventDataBuffer_const&)_1_,std::__ndk1::allocator<mr::MrServiceIPCClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*)::_lambda(MrEventDataBuffer_const&)_1_>,void(MrEventDataBuffer_const&)>
* __thiscall
std::__ndk1::__function::
__func<mr::MrServiceIPCClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*)::{lambda(MrEventDataBuffer_const&)#1},std::__ndk1::allocator<mr::MrServiceIPCClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*)::{lambda(MrEventDataBuffer_const&)#1}>,void(MrEventDataBuffer_const&)>
::target(__func<mr::MrServiceIPCClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*)::_lambda(MrEventDataBuffer_const&)_1_,std::__ndk1::allocator<mr::MrServiceIPCClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*)::_lambda(MrEventDataBuffer_const&)_1_>,void(MrEventDataBuffer_const&)>
         *this,type_info *param_1)

{
  int iVar1;
  __func<mr::MrServiceIPCClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*)::_lambda(MrEventDataBuffer_const&)_1_,std::__ndk1::allocator<mr::MrServiceIPCClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*)::_lambda(MrEventDataBuffer_const&)_1_>,void(MrEventDataBuffer_const&)>
  *p_Var2;
  
  if ((*(char **)(param_1 + 8) ==
       "ZN2mr18MrServiceIPCClient10InitClientEP7_JavaVMP7_JNIEnvP8_jobjectEUlRK17MrEventDataBufferE_"
      ) || (iVar1 = strcmp(*(char **)(param_1 + 8),
                           "ZN2mr18MrServiceIPCClient10InitClientEP7_JavaVMP7_JNIEnvP8_jobjectEUlRK17MrEventDataBufferE_"
                          ), iVar1 == 0)) {
    p_Var2 = this + 8;
  }
  else {
    p_Var2 = (__func<mr::MrServiceIPCClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*)::_lambda(MrEventDataBuffer_const&)_1_,std::__ndk1::allocator<mr::MrServiceIPCClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*)::_lambda(MrEventDataBuffer_const&)_1_>,void(MrEventDataBuffer_const&)>
              *)0x0;
  }
  return p_Var2;
}


