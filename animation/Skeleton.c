// Caver::Skeleton::Skeleton(int)
// source: libswordigo_v1.4.12.so.c:462918-463029 (impl)
// address: 0x002deb01
void __thiscall Caver::Skeleton::Skeleton(Skeleton *this,int param_1)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  ulong *puVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  
                    // catch() { ... } // from try @ 00550d28 with catch @ 00550d88
  uVar9 = (ulong)param_1;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar9;
  uVar4 = (uVar9 + (long)param_1 * 8) * 0x10;
                    // try { // try from 00550da8 to 00650dcf has its CatchHandler @ 00550dd8
  uVar1 = uVar4 + 8;
  if (SUB168(auVar2 * ZEXT816(0x90),8) != 0 || 0xfffffffffffffff7 < uVar4) {
    uVar1 = 0xffffffffffffffff;
  }
  *(int *)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar3 = operator_new__(uVar1);
  puVar5 = puVar3 + 1;
                    // try { // try from 00550dd0 to 00650ddb has its CatchHandler @ 00550cbc
  *puVar3 = uVar9;
                    // catch() { ... } // from try @ 00550da8 with catch @ 00550dd8
  if (param_1 != 0) {
                    // catch() { ... } // from try @ 00550dfc with catch @ 00550ddc
                    // catch() { ... } // from try @ 00550e60 with catch @ 00550ddc
                    // try { // try from 00550df4 to 00650dfb has its CatchHandler @ 00550e2c
                    // try { // try from 00550dfc to 00650e33 has its CatchHandler @ 00550ddc
    uVar1 = (uVar9 * 0x90 - 0x90) / 0x90 + 1;
    puVar6 = puVar5;
    if (1 < uVar1) {
      uVar7 = uVar1 & 0x3fffffffffffffe;
      puVar8 = puVar3 + 0x13;
      puVar6 = puVar5 + uVar7 * 0x12;
                    // catch() { ... } // from try @ 00550df4 with catch @ 00550e2c
      uVar4 = uVar7;
      do {
        puVar8[-0x12] = (ulong)&DAT_007fd2f8;
                    // try { // try from 00550e34 to 00650e3b has its CatchHandler @ 00550e48
        *puVar8 = (ulong)&DAT_007fd2f8;
        uVar4 = uVar4 - 2;
        puVar8 = puVar8 + 0x24;
      } while (uVar4 != 0);
                    // try { // try from 00550e44 to 00650e47 has its CatchHandler @ 00550e58
                    // catch() { ... } // from try @ 00550e34 with catch @ 00550e48
      if (uVar1 == uVar7) goto LAB_00550e70;
    }
    puVar6 = puVar6 + -1;
                    // catch() { ... } // from try @ 00550e44 with catch @ 00550e58
                    // try { // try from 00550e5c to 00650e5f has its CatchHandler @ 00550e68
    do {
                    // try { // try from 00550e60 to 00650e6b has its CatchHandler @ 00550ddc
      puVar6[1] = (ulong)&DAT_007fd2f8;
      puVar6 = puVar6 + 0x12;
                    // catch() { ... } // from try @ 00550e5c with catch @ 00550e68
    } while (puVar3 + uVar9 * 0x12 != puVar6);
  }
LAB_00550e70:
                    // catch() { ... } // from try @ 00550e8c with catch @ 00550e70
  *(ulong **)(this + 8) = puVar5;
  return;
}



// Caver::Skeleton::BoneIndexForName(std::string const&) const

ulong __thiscall Caver::Skeleton::BoneIndexForName(Skeleton *this,string *param_1)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  void *__s1;
  size_t __n;
  undefined8 *puVar4;
  
                    // try { // try from 00550e84 to 00650e8b has its CatchHandler @ 00550ea8
                    // try { // try from 00550e8c to 00650ebb has its CatchHandler @ 00550e70
  iVar1 = *(int *)this;
  if (0 < iVar1) {
    __s1 = *(void **)param_1;
                    // catch() { ... } // from try @ 00550e84 with catch @ 00550ea8
    puVar4 = *(undefined8 **)(this + 8);
    uVar3 = 0;
    __n = *(size_t *)((long)__s1 + -0x18);
    do {
                    // catch() { ... } // from try @ 00550fd8 with catch @ 00550ec4
                    // catch() { ... } // from try @ 00551154 with catch @ 00550ec4
      if ((__n == *(size_t *)((long)*puVar4 + -0x18)) &&
         (iVar2 = memcmp(__s1,(void *)*puVar4,__n), iVar2 == 0)) goto LAB_00550ee8;
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 0x12;
    } while ((long)uVar3 < (long)iVar1);
  }
  uVar3 = 0xffffffff;
LAB_00550ee8:
                    // try { // try from 00550ef8 to 00650f1f has its CatchHandler @ 00551070
  return uVar3 & 0xffffffff;
}



// Caver::SkeletonInstance::InitWithSkeleton(boost::shared_ptr<Caver::Skeleton const> const&)



