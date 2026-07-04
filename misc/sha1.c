// boost::uuids::detail::sha1::get_digest(unsigned int (&) [5])
// source: libswordigo_v1.4.12.so.c:544385-544527 (impl)
void __thiscall boost::uuids::detail::sha1::get_digest(sha1 *this,unsigned_int *param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  
  lVar1 = *(long *)(this + 0x58);
  *(long *)(this + 0x58) = lVar1 + 1;
  this[lVar1 + 0x14] = (sha1)0x80;
  uVar2 = *(ulong *)(this + 0x58);
  if (uVar2 == 0x40) {
    *(undefined8 *)(this + 0x58) = 0;
    process_block(this);
    uVar2 = *(ulong *)(this + 0x58);
  }
  uVar3 = uVar2;
  if (uVar2 < 0x39) {
    if (uVar2 != 0x38) {
      do {
                    // try { // try from 005b7b18 to 006b7b1b has its CatchHandler @ 005b7c68
                    // try { // try from 005b7b1c to 006b7c8b has its CatchHandler @ 005b7610
        *(ulong *)(this + 0x58) = uVar2 + 1;
        this[uVar2 + 0x14] = (sha1)0x0;
        uVar2 = *(ulong *)(this + 0x58);
        if (uVar2 == 0x40) {
          *(undefined8 *)(this + 0x58) = 0;
          process_block(this);
          uVar2 = *(ulong *)(this + 0x58);
        }
      } while (uVar2 < 0x38);
    }
  }
  else {
    do {
      *(ulong *)(this + 0x58) = uVar3 + 1;
      this[uVar3 + 0x14] = (sha1)0x0;
      uVar3 = *(ulong *)(this + 0x58);
      if (uVar3 == 0x40) {
        *(undefined8 *)(this + 0x58) = 0;
        process_block(this);
        uVar3 = *(ulong *)(this + 0x58);
      }
      uVar2 = 0;
    } while (uVar3 != 0);
    do {
      *(ulong *)(this + 0x58) = uVar2 + 1;
      this[uVar2 + 0x14] = (sha1)0x0;
      uVar2 = *(ulong *)(this + 0x58);
      if (uVar2 == 0x40) {
        *(undefined8 *)(this + 0x58) = 0;
        process_block(this);
        uVar2 = *(ulong *)(this + 0x58);
      }
    } while (uVar2 < 0x38);
  }
  *(ulong *)(this + 0x58) = uVar2 + 1;
  this[uVar2 + 0x14] = SUB81((ulong)*(undefined8 *)(this + 0x68) >> 0x18,0);
  lVar1 = *(long *)(this + 0x58);
  if (lVar1 == 0x40) {
    *(undefined8 *)(this + 0x58) = 0;
    process_block(this);
    lVar1 = *(long *)(this + 0x58);
  }
  *(long *)(this + 0x58) = lVar1 + 1;
  this[lVar1 + 0x14] = SUB81((ulong)*(undefined8 *)(this + 0x68) >> 0x10,0);
  lVar1 = *(long *)(this + 0x58);
  if (lVar1 == 0x40) {
    *(undefined8 *)(this + 0x58) = 0;
    process_block(this);
    lVar1 = *(long *)(this + 0x58);
  }
  *(long *)(this + 0x58) = lVar1 + 1;
  this[lVar1 + 0x14] = SUB81((ulong)*(undefined8 *)(this + 0x68) >> 8,0);
  lVar1 = *(long *)(this + 0x58);
  if (lVar1 == 0x40) {
    *(undefined8 *)(this + 0x58) = 0;
    process_block(this);
    lVar1 = *(long *)(this + 0x58);
  }
                    // catch() { ... } // from try @ 005b77dc with catch @ 005b7be8
                    // catch() { ... } // from try @ 005b7660 with catch @ 005b7bec
  *(long *)(this + 0x58) = lVar1 + 1;
  this[lVar1 + 0x14] = SUB81(*(undefined8 *)(this + 0x68),0);
                    // catch() { ... } // from try @ 005b78fc with catch @ 005b7bf8
  lVar1 = *(long *)(this + 0x58);
  if (lVar1 == 0x40) {
    *(undefined8 *)(this + 0x58) = 0;
    process_block(this);
    lVar1 = *(long *)(this + 0x58);
  }
  *(long *)(this + 0x58) = lVar1 + 1;
  this[lVar1 + 0x14] = SUB81((ulong)*(undefined8 *)(this + 0x60) >> 0x18,0);
  lVar1 = *(long *)(this + 0x58);
  if (lVar1 == 0x40) {
    *(undefined8 *)(this + 0x58) = 0;
    process_block(this);
    lVar1 = *(long *)(this + 0x58);
  }
  *(long *)(this + 0x58) = lVar1 + 1;
  this[lVar1 + 0x14] = SUB81((ulong)*(undefined8 *)(this + 0x60) >> 0x10,0);
  lVar1 = *(long *)(this + 0x58);
                    // catch() { ... } // from try @ 005b7b18 with catch @ 005b7c68
  if (lVar1 == 0x40) {
    *(undefined8 *)(this + 0x58) = 0;
                    // catch() { ... } // from try @ 005b7784 with catch @ 005b7c74
    process_block(this);
                    // catch() { ... } // from try @ 005b76e0 with catch @ 005b7c78
    lVar1 = *(long *)(this + 0x58);
  }
  *(long *)(this + 0x58) = lVar1 + 1;
                    // try { // try from 005b7c8c to 006b7ceb has its CatchHandler @ 005b7c8c
                    // catch() { ... } // from try @ 005b7c8c with catch @ 005b7c8c
                    // catch() { ... } // from try @ 005b7cf0 with catch @ 005b7c8c
                    // catch() { ... } // from try @ 005b7d74 with catch @ 005b7c8c
                    // catch() { ... } // from try @ 005b7e54 with catch @ 005b7c8c
  this[lVar1 + 0x14] = SUB81((ulong)*(undefined8 *)(this + 0x60) >> 8,0);
  lVar1 = *(long *)(this + 0x58);
  if (lVar1 == 0x40) {
    *(undefined8 *)(this + 0x58) = 0;
    process_block(this);
    lVar1 = *(long *)(this + 0x58);
  }
  *(long *)(this + 0x58) = lVar1 + 1;
  this[lVar1 + 0x14] = SUB81(*(undefined8 *)(this + 0x60),0);
  if (*(long *)(this + 0x58) == 0x40) {
    *(undefined8 *)(this + 0x58) = 0;
    process_block(this);
  }
  *(undefined4 *)param_1 = *(undefined4 *)this;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 4);
                    // try { // try from 005b7cec to 006b7cef has its CatchHandler @ 005b7df4
                    // try { // try from 005b7cf0 to 006b7cff has its CatchHandler @ 005b7c8c
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(this + 0xc);
                    // try { // try from 005b7d00 to 006b7d73 has its CatchHandler @ 005b7e08
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(this + 0x10);
  return;
}



// WARNING: Removing unreachable block (ram,0x005b7ef4)


// boost::uuids::detail::sha1::process_byte(unsigned char)
// source: libswordigo_v1.4.12.so.c:544531-544691 (impl)
void __thiscall boost::uuids::detail::sha1::process_byte(sha1 *this,uchar param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined8 extraout_x0;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  sha1 *psVar8;
  undefined1 auStack_88 [8];
  long local_80;
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [16];
  undefined **local_60;
  undefined1 auStack_58 [8];
  undefined **local_50;
  long *local_48;
  char *pcStack_40;
  char *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  lVar5 = *(long *)(this + 0x58);
  *(long *)(this + 0x58) = lVar5 + 1;
  this[lVar5 + 0x14] = (sha1)param_1;
  if (*(long *)(this + 0x58) == 0x40) {
    *(undefined8 *)(this + 0x58) = 0;
    process_block(this);
  }
  psVar8 = this + 0x60;
  uVar6 = *(ulong *)psVar8;
  if (uVar6 < 0xfffffff8) {
    lVar5 = 8;
                    // try { // try from 005b7d74 to 006b7e2b has its CatchHandler @ 005b7c8c
  }
  else {
    psVar8 = this + 0x68;
    uVar6 = *(ulong *)psVar8;
    *(undefined8 *)(this + 0x60) = 0;
    if (0xfffffffe < uVar6) {
      FUN_00666bb8(&local_80,&LAB_0069748c,auStack_88);
      FUN_0064ab28(auStack_78,&local_80);
                    // catch() { ... } // from try @ 005b7cec with catch @ 005b7df4
      local_60 = &PTR_FUN_007b7650;
      FUN_0066a528(auStack_58,auStack_70);
                    // catch() { ... } // from try @ 005b7d00 with catch @ 005b7e08
      local_60 = &PTR__error_info_injector_007d7430;
      local_50 = &PTR__error_info_injector_007d7458;
                    // try { // try from 005b7e2c to 006b7e53 has its CatchHandler @ 005b7e5c
      pcStack_40 = "void boost::uuids::detail::sha1::process_byte(unsigned char)";
      local_48 = (long *)0x0;
      local_38 = "./../../../../Dependencies/boost\\boost/uuid/sha1.hpp";
      local_30 = 0x68;
      throw_exception<>((error_info_injector *)&local_60);
                    // try { // try from 005b7e54 to 006b7e5f has its CatchHandler @ 005b7c8c
      local_50 = &PTR___cxa_pure_virtual_007bc9e0;
                    // catch() { ... } // from try @ 005b7e2c with catch @ 005b7e5c
      if (local_48 != (long *)0x0) {
        (**(code **)(*local_48 + 0x20))(local_48);
      }
      FUN_0064a024(&local_60);
      FUN_0064a024(auStack_78);
      if ((undefined8 *)(local_80 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 005b7ec0 to 006b7f37 has its CatchHandler @ 005b7ec0
                    // catch() { ... } // from try @ 005b7ec0 with catch @ 005b7ec0
                    // catch() { ... } // from try @ 005b7f3c with catch @ 005b7ec0
                    // catch() { ... } // from try @ 005b7fe4 with catch @ 005b7ec0
                    // catch() { ... } // from try @ 005b8158 with catch @ 005b7ec0
        piVar7 = (int *)(local_80 + -8);
        do {
          iVar1 = *piVar7;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar3) {
            *piVar7 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 < 1) {
          operator_delete((undefined8 *)(local_80 + -0x18));
        }
      }
                    // WARNING: Subroutine does not return
      FUN_006818c4(extraout_x0);
    }
    lVar5 = 1;
  }
  *(ulong *)psVar8 = uVar6 + lVar5;
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// void boost::throw_exception<boost::exception_detail::error_info_injector<std::runtime_error>
// >(boost::exception_detail::error_info_injector<std::runtime_error> const&)

void boost::throw_exception<>(error_info_injector *param_1)

{
  clone_impl<> *this;
  undefined **local_68;
  undefined1 auStack_60 [8];
  undefined **local_58;
  long *plStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  this = (clone_impl<> *)__cxa_allocate_exception(0x40);
                    // try { // try from 005b7f38 to 006b7f3b has its CatchHandler @ 005b80ac
                    // try { // try from 005b7f3c to 006b7f63 has its CatchHandler @ 005b7ec0
  local_68 = &PTR_FUN_007b7650;
  FUN_0066a528(auStack_60,param_1 + 8);
  plStack_50 = *(long **)(param_1 + 0x18);
  local_58 = &PTR___cxa_pure_virtual_007bc9e0;
                    // try { // try from 005b7f64 to 006b7f6b has its CatchHandler @ 005b809c
  if (plStack_50 != (long *)0x0) {
                    // try { // try from 005b7f70 to 006b7f77 has its CatchHandler @ 005b8098
    (**(code **)(*plStack_50 + 0x18))();
  }
                    // try { // try from 005b7f78 to 006b7fe3 has its CatchHandler @ 005b80c0
  local_38 = *(undefined4 *)(param_1 + 0x30);
  uStack_40 = *(undefined8 *)(param_1 + 0x28);
  local_48 = *(undefined8 *)(param_1 + 0x20);
  local_68 = &PTR__error_info_injector_007d7430;
  local_58 = &PTR__error_info_injector_007d7458;
  exception_detail::clone_impl<>::clone_impl(this,(error_info_injector *)&local_68);
                    // WARNING: Subroutine does not return
  __cxa_throw(this,&exception_detail::clone_impl<>::typeinfo,
              exception_detail::clone_impl<>::~clone_impl);
}



// boost::exception_detail::error_info_injector<std::runtime_error>::~error_info_injector()

void __thiscall
boost::exception_detail::error_info_injector<>::~error_info_injector(error_info_injector<> *this)

{
  *(undefined ***)(this + 0x10) = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 0x18) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x18) + 0x20))();
  }
  FUN_0064a024(this);
  return;
}



// boost::uuids::detail::sha1::process_block()



// boost::uuids::detail::sha1::process_block()
// source: libswordigo_v1.4.12.so.c:544692-545566 (impl)
void __thiscall boost::uuids::detail::sha1::process_block(sha1 *this)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  uint3 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  uint local_130 [66];
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
                    // catch() { ... } // from try @ 005b7f70 with catch @ 005b8098
                    // catch() { ... } // from try @ 005b7f64 with catch @ 005b809c
  uVar16 = *(undefined8 *)(this + 0x1c);
  uVar15 = *(undefined8 *)(this + 0x14);
                    // catch() { ... } // from try @ 005b7f38 with catch @ 005b80ac
                    // catch() { ... } // from try @ 005b7f78 with catch @ 005b80c0
  uVar4 = CONCAT12((char)((ulong)uVar15 >> 0x20),(short)uVar15) & 0xff00ff;
                    // try { // try from 005b8130 to 006b8157 has its CatchHandler @ 005b8178
                    // try { // try from 005b8158 to 006b817b has its CatchHandler @ 005b7ec0
  uStack_168 = CONCAT17((char)((ulong)uVar16 >> 0x20),
                        CONCAT16((char)((ulong)uVar16 >> 0x28),
                                 CONCAT15((char)((ulong)uVar16 >> 0x30),
                                          CONCAT14((char)((ulong)uVar16 >> 0x38),
                                                   CONCAT13((char)uVar16,
                                                            CONCAT12((char)((ulong)uVar16 >> 8),
                                                                     CONCAT11((char)((ulong)uVar16
                                                                                    >> 0x10),
                                                                              (char)((ulong)uVar16
                                                                                    >> 0x18))))))));
  local_170 = CONCAT17((char)(uVar4 >> 0x10),
                       CONCAT16((char)((ulong)uVar15 >> 0x28),
                                CONCAT15((char)((ulong)uVar15 >> 0x30),
                                         CONCAT14((char)((ulong)uVar15 >> 0x38),
                                                  CONCAT13((char)uVar4,
                                                           CONCAT12((char)((ulong)uVar15 >> 8),
                                                                    CONCAT11((char)((ulong)uVar15 >>
                                                                                   0x10),
                                                                             (char)((ulong)uVar15 >>
                                                                                   0x18))))))));
  uVar16 = *(undefined8 *)(this + 0x2c);
  uVar15 = *(undefined8 *)(this + 0x24);
                    // catch() { ... } // from try @ 005b8130 with catch @ 005b8178
  uVar4 = CONCAT12((char)((ulong)uVar15 >> 0x20),(short)uVar15) & 0xff00ff;
  uStack_158 = CONCAT17((char)((ulong)uVar16 >> 0x20),
                        CONCAT16((char)((ulong)uVar16 >> 0x28),
                                 CONCAT15((char)((ulong)uVar16 >> 0x30),
                                          CONCAT14((char)((ulong)uVar16 >> 0x38),
                                                   CONCAT13((char)uVar16,
                                                            CONCAT12((char)((ulong)uVar16 >> 8),
                                                                     CONCAT11((char)((ulong)uVar16
                                                                                    >> 0x10),
                                                                              (char)((ulong)uVar16
                                                                                    >> 0x18))))))));
  local_160 = CONCAT17((char)(uVar4 >> 0x10),
                       CONCAT16((char)((ulong)uVar15 >> 0x28),
                                CONCAT15((char)((ulong)uVar15 >> 0x30),
                                         CONCAT14((char)((ulong)uVar15 >> 0x38),
                                                  CONCAT13((char)uVar4,
                                                           CONCAT12((char)((ulong)uVar15 >> 8),
                                                                    CONCAT11((char)((ulong)uVar15 >>
                                                                                   0x10),
                                                                             (char)((ulong)uVar15 >>
                                                                                   0x18))))))));
  uVar16 = *(undefined8 *)(this + 0x3c);
  uVar15 = *(undefined8 *)(this + 0x34);
  uVar4 = CONCAT12((char)((ulong)uVar15 >> 0x20),(short)uVar15) & 0xff00ff;
                    // try { // try from 005b82d4 to 006b840f has its CatchHandler @ 005b82d4
                    // catch() { ... } // from try @ 005b82d4 with catch @ 005b82d4
                    // catch() { ... } // from try @ 005b8424 with catch @ 005b82d4
                    // catch() { ... } // from try @ 005b8610 with catch @ 005b82d4
  uStack_148 = CONCAT17((char)((ulong)uVar16 >> 0x20),
                        CONCAT16((char)((ulong)uVar16 >> 0x28),
                                 CONCAT15((char)((ulong)uVar16 >> 0x30),
                                          CONCAT14((char)((ulong)uVar16 >> 0x38),
                                                   CONCAT13((char)uVar16,
                                                            CONCAT12((char)((ulong)uVar16 >> 8),
                                                                     CONCAT11((char)((ulong)uVar16
                                                                                    >> 0x10),
                                                                              (char)((ulong)uVar16
                                                                                    >> 0x18))))))));
  local_150 = CONCAT17((char)(uVar4 >> 0x10),
                       CONCAT16((char)((ulong)uVar15 >> 0x28),
                                CONCAT15((char)((ulong)uVar15 >> 0x30),
                                         CONCAT14((char)((ulong)uVar15 >> 0x38),
                                                  CONCAT13((char)uVar4,
                                                           CONCAT12((char)((ulong)uVar15 >> 8),
                                                                    CONCAT11((char)((ulong)uVar15 >>
                                                                                   0x10),
                                                                             (char)((ulong)uVar15 >>
                                                                                   0x18))))))));
  uVar16 = *(undefined8 *)(this + 0x4c);
  uVar15 = *(undefined8 *)(this + 0x44);
  uVar4 = CONCAT12((char)((ulong)uVar15 >> 0x20),(short)uVar15) & 0xff00ff;
  uStack_138 = CONCAT17((char)((ulong)uVar16 >> 0x20),
                        CONCAT16((char)((ulong)uVar16 >> 0x28),
                                 CONCAT15((char)((ulong)uVar16 >> 0x30),
                                          CONCAT14((char)((ulong)uVar16 >> 0x38),
                                                   CONCAT13((char)uVar16,
                                                            CONCAT12((char)((ulong)uVar16 >> 8),
                                                                     CONCAT11((char)((ulong)uVar16
                                                                                    >> 0x10),
                                                                              (char)((ulong)uVar16
                                                                                    >> 0x18))))))));
  local_140 = CONCAT17((char)(uVar4 >> 0x10),
                       CONCAT16((char)((ulong)uVar15 >> 0x28),
                                CONCAT15((char)((ulong)uVar15 >> 0x30),
                                         CONCAT14((char)((ulong)uVar15 >> 0x38),
                                                  CONCAT13((char)uVar4,
                                                           CONCAT12((char)((ulong)uVar15 >> 8),
                                                                    CONCAT11((char)((ulong)uVar15 >>
                                                                                   0x10),
                                                                             (char)((ulong)uVar15 >>
                                                                                   0x18))))))));
  lVar13 = 0;
  do {
    lVar1 = lVar13 + 4;
    uVar9 = *(uint *)((long)&local_150 + lVar13) ^ *(uint *)((long)&local_140 + lVar13 + 4) ^
            *(uint *)((long)&uStack_168 + lVar13) ^ *(uint *)((long)&local_170 + lVar13);
    *(uint *)((long)local_130 + lVar13) = uVar9 >> 0x1f | uVar9 << 1;
    lVar13 = lVar1;
  } while (lVar1 != 0x100);
  uVar14 = 0;
  uVar5 = *(uint *)(this + 0x10);
  uVar6 = *(uint *)(this + 4);
  uVar8 = *(uint *)(this + 0xc);
  uVar9 = *(uint *)this;
  uVar2 = *(uint *)(this + 8);
  do {
    uVar7 = uVar2;
    uVar12 = uVar9;
    uVar10 = uVar8;
    if (uVar14 < 0x14) {
                    // try { // try from 005b8410 to 006b8417 has its CatchHandler @ 005b85c8
      uVar9 = uVar10 & (uVar6 ^ 0xffffffff) | uVar7 & uVar6;
                    // try { // try from 005b8418 to 006b8423 has its CatchHandler @ 005b8568
      iVar11 = 0x5a827999;
    }
    else {
                    // try { // try from 005b8424 to 006b85e7 has its CatchHandler @ 005b82d4
      if (uVar14 < 0x28) {
        uVar9 = uVar7 ^ uVar6 ^ uVar10;
        iVar11 = 0x6ed9eba1;
      }
      else if (uVar14 < 0x3c) {
        uVar9 = (uVar10 | uVar7) & uVar6 | uVar10 & uVar7;
        iVar11 = -0x70e44324;
      }
      else {
        uVar9 = uVar7 ^ uVar6 ^ uVar10;
        iVar11 = -0x359d3e2a;
      }
    }
    lVar13 = uVar14 * 4;
    uVar14 = uVar14 + 1;
    uVar9 = uVar5 + (uVar12 >> 0x1b | uVar12 << 5) + uVar9 + iVar11 +
            *(int *)((long)&local_170 + lVar13);
    uVar2 = uVar6 >> 2 | uVar6 << 0x1e;
    uVar5 = uVar10;
    uVar6 = uVar12;
    uVar8 = uVar7;
  } while (uVar14 != 0x50);
  *(uint *)this = uVar9 + *(uint *)this;
  *(uint *)(this + 4) = uVar12 + *(uint *)(this + 4);
  *(uint *)(this + 8) = uVar2 + *(uint *)(this + 8);
  *(uint *)(this + 0xc) = uVar7 + *(uint *)(this + 0xc);
  *(uint *)(this + 0x10) = uVar10 + *(uint *)(this + 0x10);
  if (*(long *)(lVar3 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<std::runtime_error>
// >::~clone_impl()

void __thiscall boost::exception_detail::clone_impl<>::~clone_impl(clone_impl<> *this)

{
  *(undefined ***)(this + 0x10) = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 0x18) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x18) + 0x20))();
  }
  FUN_0064a024(this);
  return;
}



// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<std::runtime_error>
// >::clone_impl(boost::exception_detail::error_info_injector<std::runtime_error> const&)

void __thiscall
boost::exception_detail::clone_impl<>::clone_impl(clone_impl<> *this,error_info_injector *param_1)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  *(undefined ***)this = &PTR_FUN_007b7650;
  FUN_0066a528(this + 8,param_1 + 8);
                    // catch() { ... } // from try @ 005b8418 with catch @ 005b8568
  *(undefined ***)(this + 0x10) = &PTR___cxa_pure_virtual_007bc9e0;
  plVar1 = *(long **)(param_1 + 0x18);
  *(long **)(this + 0x18) = plVar1;
  if (plVar1 == (long *)0x0) {
    plVar1 = (long *)0x0;
  }
  else {
    (**(code **)(*plVar1 + 0x18))();
    plVar1 = *(long **)(this + 0x18);
  }
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  uVar4 = *(undefined8 *)(param_1 + 0x28);
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  *(undefined ***)this = &PTR__clone_impl_007d73a8;
  *(undefined ***)(this + 0x10) = &PTR__clone_impl_007d73e0;
                    // catch() { ... } // from try @ 005b8410 with catch @ 005b85c8
  *(undefined8 *)(this + 0x28) = uVar4;
  *(undefined8 *)(this + 0x20) = uVar3;
  *(undefined ***)(this + 0x38) = &PTR_clone_007d7400;
  plVar2 = *(long **)(param_1 + 0x18);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x20))();
  }
  *(long **)(this + 0x18) = plVar2;
                    // try { // try from 005b85e8 to 006b860f has its CatchHandler @ 005b8618
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x18))(plVar2);
  }
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  uVar3 = *(undefined8 *)(param_1 + 0x20);
                    // try { // try from 005b8610 to 006b861b has its CatchHandler @ 005b82d4
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0x20) = uVar3;
                    // catch() { ... } // from try @ 005b85e8 with catch @ 005b8618
                    // catch() { ... } // from try @ 005b8710 with catch @ 005b861c
                    // catch() { ... } // from try @ 005b88e4 with catch @ 005b861c
                    // catch() { ... } // from try @ 005b8bdc with catch @ 005b861c
  return;
}



// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<std::runtime_error>
// >::~clone_impl()

void __thiscall boost::exception_detail::clone_impl<>::~clone_impl(clone_impl<> *this)

{
  *(undefined ***)(this + 0x10) = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 0x18) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x18) + 0x20))();
  }
  FUN_0064a024(this);
  operator_delete(this);
  return;
}



// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<std::runtime_error>
// >::clone() const

clone_impl<> * __thiscall boost::exception_detail::clone_impl<>::clone(clone_impl<> *this)

{
  clone_impl<> *this_00;
  
  this_00 = operator_new(0x40);
  clone_impl(this_00,(clone_impl *)this);
  return this_00 + 0x38;
}



// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<std::runtime_error>
// >::rethrow() const

void __thiscall boost::exception_detail::clone_impl<>::rethrow(clone_impl<> *this)

{
  clone_impl<> *this_00;
  
                    // try { // try from 005b8710 to 006b88cf has its CatchHandler @ 005b861c
  this_00 = (clone_impl<> *)__cxa_allocate_exception(0x40);
  clone_impl(this_00,(clone_impl *)this);
                    // WARNING: Subroutine does not return
  __cxa_throw(this_00,&typeinfo,~clone_impl);
}



// non-virtual thunk to
// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<std::runtime_error>
// >::~clone_impl()

void __thiscall boost::exception_detail::clone_impl<>::~clone_impl(clone_impl<> *this)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 0x20))();
  }
  FUN_0064a024(this + -0x10);
  return;
}



// non-virtual thunk to
// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<std::runtime_error>
// >::~clone_impl()

void __thiscall boost::exception_detail::clone_impl<>::~clone_impl(clone_impl<> *this)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 0x20))();
  }
  FUN_0064a024(this + -0x10);
  operator_delete(this + -0x10);
  return;
}



// non-virtual thunk to
// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<std::runtime_error>
// >::clone() const

undefined8 * __thiscall boost::exception_detail::clone_impl<>::clone(clone_impl<> *this)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = operator_new(0x40);
  *puVar1 = &PTR_FUN_007b7650;
  FUN_0066a528(puVar1 + 1,this + -0x30);
  plVar2 = *(long **)(this + -0x20);
  puVar1[2] = &PTR___cxa_pure_virtual_007bc9e0;
  puVar1[3] = plVar2;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x18))();
  }
  *(undefined4 *)(puVar1 + 6) = *(undefined4 *)(this + -8);
  uVar4 = *(undefined8 *)(this + -0x10);
  uVar3 = *(undefined8 *)(this + -0x18);
  *puVar1 = &PTR__clone_impl_007d73a8;
  puVar1[2] = &PTR__clone_impl_007d73e0;
  puVar1[5] = uVar4;
  puVar1[4] = uVar3;
  puVar1[7] = &PTR_clone_007d7400;
  return puVar1 + 7;
}



// non-virtual thunk to
// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<std::runtime_error>
// >::rethrow() const

void __thiscall boost::exception_detail::clone_impl<>::rethrow(clone_impl<> *this)

{
  clone_impl<> *this_00;
  
                    // try { // try from 005b88d0 to 006b88d7 has its CatchHandler @ 005b8ae8
                    // try { // try from 005b88d8 to 006b88e3 has its CatchHandler @ 005b8a78
  this_00 = (clone_impl<> *)__cxa_allocate_exception(0x40);
                    // try { // try from 005b88e4 to 006b8b07 has its CatchHandler @ 005b861c
  clone_impl(this_00,(clone_impl *)(this + -0x38));
                    // WARNING: Subroutine does not return
  __cxa_throw(this_00,&typeinfo,~clone_impl);
}



// non-virtual thunk to
// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<std::runtime_error>
// >::~clone_impl()

void __thiscall boost::exception_detail::clone_impl<>::~clone_impl(clone_impl<> *this)

{
  *(undefined ***)(this + -0x28) = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + -0x20) != (long *)0x0) {
    (**(code **)(**(long **)(this + -0x20) + 0x20))();
  }
  FUN_0064a024(this + -0x38);
  return;
}



// non-virtual thunk to
// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<std::runtime_error>
// >::~clone_impl()

void __thiscall boost::exception_detail::clone_impl<>::~clone_impl(clone_impl<> *this)

{
  *(undefined ***)(this + -0x28) = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + -0x20) != (long *)0x0) {
    (**(code **)(**(long **)(this + -0x20) + 0x20))();
  }
  FUN_0064a024(this + -0x38);
  operator_delete(this + -0x38);
  return;
}



// boost::exception_detail::error_info_injector<std::runtime_error>::~error_info_injector()

void __thiscall
boost::exception_detail::error_info_injector<>::~error_info_injector(error_info_injector<> *this)

{
  *(undefined ***)(this + 0x10) = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 0x18) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x18) + 0x20))();
  }
  FUN_0064a024(this);
  operator_delete(this);
  return;
}



// non-virtual thunk to
// boost::exception_detail::error_info_injector<std::runtime_error>::~error_info_injector()

void __thiscall
boost::exception_detail::error_info_injector<>::~error_info_injector(error_info_injector<> *this)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 0x20))();
  }
  FUN_0064a024(this + -0x10);
  return;
}



// non-virtual thunk to
// boost::exception_detail::error_info_injector<std::runtime_error>::~error_info_injector()

void __thiscall
boost::exception_detail::error_info_injector<>::~error_info_injector(error_info_injector<> *this)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 8) != (long *)0x0) {
                    // catch() { ... } // from try @ 005b88d8 with catch @ 005b8a78
    (**(code **)(**(long **)(this + 8) + 0x20))();
  }
  FUN_0064a024(this + -0x10);
  operator_delete(this + -0x10);
  return;
}



// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<std::runtime_error>
// >::clone_impl(boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<std::runtime_error>
// > const&)

void __thiscall
boost::exception_detail::clone_impl<>::clone_impl(clone_impl<> *this,clone_impl *param_1)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *(undefined ***)this = &PTR_FUN_007b7650;
  FUN_0066a528(this + 8,param_1 + 8);
  *(undefined ***)(this + 0x10) = &PTR___cxa_pure_virtual_007bc9e0;
  plVar1 = *(long **)(param_1 + 0x18);
  *(long **)(this + 0x18) = plVar1;
  if (plVar1 != (long *)0x0) {
                    // catch() { ... } // from try @ 005b88d0 with catch @ 005b8ae8
    (**(code **)(*plVar1 + 0x18))();
  }
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  uVar3 = *(undefined8 *)(param_1 + 0x28);
  uVar2 = *(undefined8 *)(param_1 + 0x20);
                    // try { // try from 005b8b08 to 006b8bdb has its CatchHandler @ 005b8be4
  *(undefined ***)this = &PTR__clone_impl_007d73a8;
  *(undefined ***)(this + 0x10) = &PTR__clone_impl_007d73e0;
  *(undefined8 *)(this + 0x28) = uVar3;
  *(undefined8 *)(this + 0x20) = uVar2;
  *(undefined ***)(this + 0x38) = &PTR_clone_007d7400;
  return;
}



// unsigned long boost::uniform_int<unsigned
// long>::generate<boost::random::detail::pass_through_engine<boost::random::detail::pass_through_engine<boost::random::mersenne_twister<unsigned
// int, 32, 624, 397, 31, 2567483615u, 11, 7, 2636928640u, 15, 4022730752u, 18, 3346425566u>*> >
// >(boost::random::detail::pass_through_engine<boost::random::detail::pass_through_engine<boost::random::mersenne_twister<unsigned
// int, 32, 624, 397, 31, 2567483615u, 11, 7, 2636928640u, 15, 4022730752u, 18, 3346425566u>*> >&,
// unsigned long, unsigned long, unsigned long)

ulong boost::uniform_int<>::generate<>
                (pass_through_engine *param_1,ulong param_2,ulong param_3,ulong param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong unaff_x27;
  
  uVar4 = param_2;
  if (param_4 != 0) {
    if (param_4 == 0xffffffff) {
      uVar4 = random::detail::pass_through_engine<>::operator()((pass_through_engine<> *)param_1);
                    // catch() { ... } // from try @ 005b86fc with catch @ 005b8b94
      uVar4 = param_2 + (uVar4 & 0xffffffff);
    }
    else {
      uVar8 = param_4 >> 0x20;
      uVar9 = (uint)param_4;
      if (uVar8 == 0) {
        uVar1 = uVar9 + 1;
                    // try { // try from 005b8c84 to 006b8ccf has its CatchHandler @ 005b8be8
        uVar2 = 0;
        if (uVar1 != 0) {
          uVar2 = 0xffffffff / uVar1;
        }
        if (~(uVar2 * uVar1) == uVar9) {
          uVar2 = uVar2 + 1;
        }
        do {
          uVar3 = random::detail::pass_through_engine<>::operator()
                            ((pass_through_engine<> *)param_1);
          uVar1 = 0;
          if (uVar2 != 0) {
            uVar1 = uVar3 / uVar2;
          }
        } while (uVar9 < uVar1);
        uVar4 = param_2 + uVar1;
      }
      else {
        if (uVar9 == 0xffffffff) {
          uVar8 = uVar8 + 1;
        }
        if (param_4 != 0xffffffffffffffff) {
          uVar8 = param_4 + 1 >> 0x20;
        }
        do {
          uVar10 = 0;
          if (uVar8 == 0) {
            uVar11 = 1;
          }
          else {
            uVar4 = 1;
            do {
              uVar5 = random::detail::pass_through_engine<>::operator()
                                ((pass_through_engine<> *)param_1);
                    // try { // try from 005b8bdc to 006b8be7 has its CatchHandler @ 005b861c
              uVar11 = uVar4 << 0x20;
                    // catch() { ... } // from try @ 005b8b08 with catch @ 005b8be4
                    // try { // try from 005b8be8 to 006b8c47 has its CatchHandler @ 005b8be8
                    // catch() { ... } // from try @ 005b8be8 with catch @ 005b8be8
                    // catch() { ... } // from try @ 005b8c50 with catch @ 005b8be8
                    // catch() { ... } // from try @ 005b8c84 with catch @ 005b8be8
                    // catch() { ... } // from try @ 005b8cd8 with catch @ 005b8be8
                    // catch() { ... } // from try @ 005b8d04 with catch @ 005b8be8
                    // catch() { ... } // from try @ 005b8d5c with catch @ 005b8be8
              uVar10 = uVar10 + uVar4 * (uVar5 & 0xffffffff);
              if (uVar11 == param_4 + 1) {
                iVar7 = 1;
                uVar4 = uVar10;
                goto LAB_005b8c6c;
              }
              uVar4 = uVar11;
            } while (uVar11 <= uVar8);
          }
          uVar4 = 0;
          if (uVar11 != 0) {
            uVar4 = param_4 / uVar11;
          }
          uVar6 = generate<>(param_1,0,uVar4,uVar4);
          uVar5 = 0;
          if (uVar11 != 0) {
            uVar5 = 0xffffffffffffffff / uVar11;
          }
          uVar4 = unaff_x27;
          if (uVar5 < uVar6) {
            iVar7 = 3;
          }
          else {
            uVar5 = uVar6 * uVar11 + uVar10;
                    // try { // try from 005b8c48 to 006b8c4f has its CatchHandler @ 005b8f88
                    // try { // try from 005b8c50 to 006b8c73 has its CatchHandler @ 005b8be8
            iVar7 = 3;
            if (!CARRY8(uVar6 * uVar11,uVar10) && uVar5 <= param_4) {
              iVar7 = 1;
              uVar4 = uVar5 + param_2;
            }
          }
LAB_005b8c6c:
          unaff_x27 = uVar4;
                    // try { // try from 005b8c74 to 006b8c83 has its CatchHandler @ 005b9008
        } while (iVar7 == 3);
      }
    }
  }
  return uVar4;
}



// boost::random::detail::pass_through_engine<boost::random::detail::pass_through_engine<boost::random::mersenne_twister<unsigned
// int, 32, 624, 397, 31, 2567483615u, 11, 7, 2636928640u, 15, 4022730752u, 18, 3346425566u>*>
// >::TEMPNAMEPLACEHOLDERVALUE()

uint __thiscall
boost::random::detail::pass_through_engine<>::operator()(pass_through_engine<> *this)

{
  long lVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  long lVar6;
  
                    // try { // try from 005b8cd0 to 006b8cd7 has its CatchHandler @ 005b8fc8
  puVar4 = *(uint **)this;
  uVar5 = puVar4[0x4e0];
                    // try { // try from 005b8cd8 to 006b8cfb has its CatchHandler @ 005b8be8
  if (uVar5 == 0x270) {
    uVar5 = *puVar4;
    lVar6 = 0;
    do {
      uVar3 = uVar5 & 0x80000000;
      uVar5 = *(uint *)((long)puVar4 + lVar6 + 4);
                    // try { // try from 005b8cfc to 006b8d03 has its CatchHandler @ 005b8f48
      lVar1 = lVar6 + 4;
                    // try { // try from 005b8d04 to 006b8d4b has its CatchHandler @ 005b8be8
      *(uint *)((long)puVar4 + lVar6 + 0x9c0) =
           *(uint *)((long)puVar4 + lVar6 + 0x634) ^ (uVar5 & 0x7ffffffe | uVar3) >> 1 ^
           -(uVar5 & 1) & 0x9908b0df;
      lVar6 = lVar1;
    } while (lVar1 != 0x9c0);
    uVar5 = puVar4[0x4e0];
  }
  else if (0x4df < (int)uVar5) {
    uVar5 = puVar4[0x270];
    lVar6 = 0;
    do {
      puVar2 = (uint *)((long)puVar4 + lVar6);
                    // try { // try from 005b8d4c to 006b8d5b has its CatchHandler @ 005b8f10
      uVar3 = uVar5 & 0x80000000;
      uVar5 = puVar2[0x271];
      lVar6 = lVar6 + 4;
                    // try { // try from 005b8d5c to 006b9077 has its CatchHandler @ 005b8be8
      *puVar2 = puVar2[0x3fd] ^ (uVar5 & 0x7ffffffe | uVar3) >> 1 ^ -(uVar5 & 1) & 0x9908b0df;
    } while (lVar6 != 0x38c);
    uVar5 = puVar4[0x353];
    lVar6 = 0;
    do {
      puVar2 = (uint *)((long)puVar4 + lVar6);
      uVar3 = uVar5 & 0x80000000;
      uVar5 = puVar2[0x354];
      lVar6 = lVar6 + 4;
      puVar2[0xe3] = *puVar2 ^ (uVar5 & 0x7ffffffe | uVar3) >> 1 ^ -(uVar5 & 1) & 0x9908b0df;
    } while (lVar6 != 0x630);
    uVar5 = 0;
    puVar4[0x26f] =
         puVar4[0x18c] ^ (*puVar4 & 0x7ffffffe | puVar4[0x4df] & 0x80000000) >> 1 ^
         -(*puVar4 & 1) & 0x9908b0df;
    puVar4[0x4e0] = 0;
  }
  uVar3 = puVar4[(int)uVar5] ^ puVar4[(int)uVar5] >> 0xb;
  uVar3 = (uVar3 & 0x13a58ad) << 7 ^ uVar3;
  uVar3 = (uVar3 & 0x1df8c) << 0xf ^ uVar3;
  puVar4[0x4e0] = uVar5 + 1;
  return uVar3 ^ uVar3 >> 0x12;
}



// boost::date_time::microsec_clock<boost::posix_time::ptime>::create_time(tm* (*)(long const*,
// tm*))

long boost::date_time::microsec_clock<>::create_time(_func_tm_ptr_long_ptr_tm_ptr *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  long lVar6;
  tm *ptVar7;
  long lVar8;
  long lVar9;
  tm tStack_98;
  __time_t local_60;
  timeval local_58;
  uint local_48 [4];
  long local_38;
  
  lVar6 = tpidr_el0;
  local_38 = *(long *)(lVar6 + 0x28);
  gettimeofday(&local_58,(__timezone_ptr_t)0x0);
  local_60 = local_58.tv_sec;
  ptVar7 = (*param_1)(&local_60,&tStack_98);
  uVar1 = ptVar7->tm_year + 0x76c;
  uVar2 = uVar1 & 0xffff;
  if (uVar2 < 0x578) {
    gregorian::bad_year::bad_year((bad_year *)local_48);
    throw_exception<>((bad_year *)local_48);
LAB_005b9074:
                    // catch() { ... } // from try @ 005b90e4 with catch @ 005b9078
                    // catch() { ... } // from try @ 005b91b4 with catch @ 005b9078
    gregorian::bad_year::bad_year((bad_year *)local_48);
    throw_exception<>((bad_year *)local_48);
LAB_005b9084:
    gregorian::bad_month::bad_month((bad_month *)local_48);
    throw_exception<>((bad_month *)local_48);
LAB_005b9094:
    gregorian::bad_month::bad_month((bad_month *)local_48);
    throw_exception<>((bad_month *)local_48);
LAB_005b90a4:
    gregorian::bad_day_of_month::bad_day_of_month((bad_day_of_month *)local_48);
    throw_exception<>((bad_day_of_month *)local_48);
  }
  else {
    if (10000 < uVar2) goto LAB_005b9074;
    uVar2 = ptVar7->tm_mon + 1;
    if ((uVar2 & 0xffff) == 0) goto LAB_005b9084;
    if (0xc < (uVar2 & 0xffff)) goto LAB_005b9094;
    uVar4 = (ushort)ptVar7->tm_mday;
    if (uVar4 == 0) goto LAB_005b90a4;
    if (uVar4 < 0x20) {
      gregorian::date::date((date *)local_48,uVar1 & 0xffff,uVar2 & 0xffff);
      uVar1 = ptVar7->tm_min;
      uVar2 = ptVar7->tm_hour;
      uVar5 = ptVar7->tm_sec;
      if ((int)(uVar1 | uVar2 | uVar5) < 0) {
        uVar3 = -uVar5;
        if (-1 < (int)uVar5) {
          uVar3 = uVar5;
        }
                    // catch() { ... } // from try @ 005b8d4c with catch @ 005b8f10
        uVar5 = -uVar1;
        if (-1 < (int)uVar1) {
          uVar5 = uVar1;
        }
        uVar1 = -uVar2;
        if (-1 < (int)uVar2) {
          uVar1 = uVar2;
        }
        lVar9 = -((ulong)(uint)local_58.tv_usec +
                 ((long)(int)uVar1 * 0xe10 + (long)(int)uVar5 * 0x3c + (long)(int)uVar3) * 1000000);
      }
      else {
        lVar9 = (ulong)(uint)local_58.tv_usec +
                ((long)(int)uVar2 * 0xe10 + (long)(int)uVar1 * 0x3c + (long)(int)uVar5) * 1000000;
      }
                    // catch() { ... } // from try @ 005b8cfc with catch @ 005b8f48
                    // catch() { ... } // from try @ 005b8c48 with catch @ 005b8f88
      if ((local_48[0] + 2 < 3) || (lVar9 + 0x8000000000000002U < 3)) {
        if (lVar9 == -0x8000000000000000) {
LAB_005b8f70:
          if (local_48[0] == 0xfffffffe) {
LAB_005b8f78:
            lVar8 = 0x7ffffffffffffffe;
          }
          else {
LAB_005b8fb4:
            if (lVar9 == -0x8000000000000000) {
              lVar8 = 0x7ffffffffffffffe;
              if (local_48[0] == 0xffffffff) goto LAB_005b9040;
              lVar8 = -0x8000000000000000;
            }
            else {
                    // catch() { ... } // from try @ 005b8cd0 with catch @ 005b8fc8
              lVar8 = lVar9;
              if (lVar9 == 0x7fffffffffffffff) {
                lVar8 = 0x7ffffffffffffffe;
                if (local_48[0] == 0) goto LAB_005b9040;
                lVar8 = 0x7fffffffffffffff;
              }
            }
            if (1 < lVar9 + 0x8000000000000001U) {
              if (local_48[0] == 0xffffffff) {
                lVar8 = 0x7fffffffffffffff;
              }
              else {
                if (local_48[0] != 0) goto LAB_005b9034;
                lVar8 = -0x8000000000000000;
              }
            }
          }
        }
        else {
          lVar8 = 0x7ffffffffffffffe;
          if (lVar9 != 0x7ffffffffffffffe) {
            if (lVar9 == 0x7fffffffffffffff) goto LAB_005b8f70;
            if (local_48[0] + 1 < 2) goto LAB_005b8fb4;
                    // catch() { ... } // from try @ 005b8c74 with catch @ 005b9008
            if (local_48[0] == 0xfffffffe) goto LAB_005b8f78;
LAB_005b9034:
            lVar8 = lVar9 + (ulong)local_48[0];
          }
        }
      }
      else {
        lVar8 = lVar9 + (ulong)local_48[0] * 86400000000;
      }
LAB_005b9040:
      if (*(long *)(lVar6 + 0x28) == local_38) {
        return lVar8;
      }
      goto LAB_005b90c4;
    }
  }
  gregorian::bad_day_of_month::bad_day_of_month((bad_day_of_month *)local_48);
  throw_exception<>((bad_day_of_month *)local_48);
LAB_005b90c4:
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// boost::date_time::c_time::localtime(long const*, tm*)



