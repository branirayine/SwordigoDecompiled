// char>(boost::call_traits<std::string >::param_type, char*, unsigned long)
// source: libswordigo_v1.4.12.so.c:505426-505698 (impl)
uint boost::detail::lexical_cast<>(long *param_1)

{
  long lVar1;
  bool bVar2;
  undefined **local_a8;
  pointer_____offset_0x10___ *local_a0;
  pointer_____offset_0x10___ *ppuStack_98;
  uint local_8c;
  undefined **local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [8];
  long local_48;
  long local_40;
  long local_38;
  
                    // catch() { ... } // from try @ 005889bc with catch @ 00588b50
                    // catch() { ... } // from try @ 00588974 with catch @ 00588b60
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 0058892c with catch @ 00588b70
  local_88 = &PTR_FUN_007b7710;
  uStack_80 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_78 = 0;
                    // try { // try from 00588b94 to 00688d2b has its CatchHandler @ 00588d34
  FUN_0063db28(auStack_50);
  local_88 = &PTR_FUN_007d4a48;
  local_48 = *param_1;
  local_40 = local_48 + *(long *)(local_48 + -0x18);
  bVar2 = lexical_stream_limited_src<>::operator>>
                    ((lexical_stream_limited_src<> *)&local_88,&local_8c);
  if (bVar2) {
    local_88 = &PTR_FUN_007b7710;
    FUN_0063c0c8(auStack_50);
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return local_8c;
    }
  }
  else {
    local_a8 = &PTR__bad_cast_007d4c58;
    ppuStack_98 = &unsigned_int::typeinfo;
    local_a0 = &std::string::typeinfo;
    throw_exception<>((bad_lexical_cast *)&local_a8);
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Type propagation algorithm not settling
// bool boost::detail::lexical_stream_limited_src<char, std::streambuf, std::char_traits<char>
// >::TEMPNAMEPLACEHOLDERVALUE(unsigned int&)

bool __thiscall
boost::detail::lexical_stream_limited_src<>::operator>>
          (lexical_stream_limited_src<> *this,uint *param_1)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  long *plVar5;
  undefined **local_160;
  undefined **local_158 [2];
  uint local_148 [52];
  undefined8 local_78;
  undefined2 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  *(undefined8 *)(this + 8) = *(undefined8 *)(this + 0x40);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(this + 0x40);
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(this + 0x48);
  FUN_00621e3c(local_158 + 1);
  local_78 = 0;
  local_70 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_158[1] = &PTR_FUN_007b6bd0;
  local_160 = &PTR_FUN_007b6ba8;
  local_158[0] = (undefined **)0x0;
  FUN_006210e8(local_158 + 1,this);
  *(uint *)((long)local_148 + (long)local_160[-3]) =
       *(uint *)((long)local_148 + (long)local_160[-3]) & 0xffffefff;
  *(undefined8 *)((long)local_158 + (long)local_160[-3]) = 6;
  plVar5 = (long *)FUN_00625138(&local_160,param_1);
  bVar3 = false;
  lVar1 = (long)plVar5 + *(long *)(*plVar5 + -0x18);
                    // try { // try from 00588d2c to 00688d37 has its CatchHandler @ 005888e8
                    // catch() { ... } // from try @ 00588b94 with catch @ 00588d34
                    // catch() { ... } // from try @ 00588d4c with catch @ 00588d38
  if ((lVar1 != 0) && ((*(uint *)(lVar1 + 0x20) & 5) == 0)) {
    iVar4 = FUN_006236b8(&local_160);
                    // try { // try from 00588d48 to 00688d4b has its CatchHandler @ 00588d5c
    bVar3 = iVar4 == -1;
                    // try { // try from 00588d4c to 00688d6f has its CatchHandler @ 00588d38
  }
                    // catch() { ... } // from try @ 00588d48 with catch @ 00588d5c
  local_160 = &PTR_FUN_007b6ba8;
  local_158[1] = &PTR_FUN_007b6bd0;
                    // catch() { ... } // from try @ 00588e20 with catch @ 00588d70
  local_158[0] = (undefined **)0x0;
  FUN_006221dc(local_158 + 1);
  if (*(long *)(lVar2 + 0x28) == local_48) {
                    // try { // try from 00588d88 to 00688d8f has its CatchHandler @ 00588e2c
    return bVar3;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// float boost::detail::lexical_cast<float, std::string, false, char>(boost::call_traits<std::string
// >::param_type, char*, unsigned long)

float boost::detail::lexical_cast<>(long *param_1)

{
  long lVar1;
  bool bVar2;
  undefined **local_b8;
  pointer_____offset_0x10___ *local_b0;
  pointer_____offset_0x10___ *ppuStack_a8;
  float local_9c;
  undefined **local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [8];
  long local_58;
  long local_50;
  long local_48;
  
                    // try { // try from 00588df8 to 00688e1f has its CatchHandler @ 00588e28
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    // try { // try from 00588e20 to 00688e3b has its CatchHandler @ 00588d70
                    // catch() { ... } // from try @ 00588df8 with catch @ 00588e28
  local_98 = &PTR_FUN_007b7710;
                    // catch() { ... } // from try @ 00588d88 with catch @ 00588e2c
  uStack_90 = 0;
  local_70 = 0;
  uStack_68 = 0;
                    // try { // try from 00588e3c to 00688e47 has its CatchHandler @ 00588e48
  local_80 = 0;
  uStack_78 = 0;
  local_88 = 0;
  FUN_0063db28(auStack_60);
                    // catch() { ... } // from try @ 00588e3c with catch @ 00588e48
                    // try { // try from 00588e4c to 00688e4f has its CatchHandler @ 00588e54
  local_98 = &PTR_FUN_007d4a48;
                    // catch() { ... } // from try @ 00588e4c with catch @ 00588e54
  local_58 = *param_1;
  local_50 = local_58 + *(long *)(local_58 + -0x18);
  bVar2 = lexical_stream_limited_src<>::operator>>
                    ((lexical_stream_limited_src<> *)&local_98,&local_9c);
  if (bVar2) {
                    // catch() { ... } // from try @ 00588eec with catch @ 00588e7c
                    // catch() { ... } // from try @ 00588f90 with catch @ 00588e7c
    local_98 = &PTR_FUN_007b7710;
    FUN_0063c0c8(auStack_60);
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return local_9c;
    }
  }
  else {
    local_b8 = &PTR__bad_cast_007d4c58;
    ppuStack_a8 = &float::typeinfo;
    local_b0 = &std::string::typeinfo;
                    // try { // try from 00588ee8 to 00688eeb has its CatchHandler @ 00588f48
                    // try { // try from 00588eec to 00688f67 has its CatchHandler @ 00588e7c
    throw_exception<>((bad_lexical_cast *)&local_b8);
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Type propagation algorithm not settling
// bool boost::detail::lexical_stream_limited_src<char, std::streambuf, std::char_traits<char>
// >::TEMPNAMEPLACEHOLDERVALUE(float&)

bool __thiscall
boost::detail::lexical_stream_limited_src<>::operator>>
          (lexical_stream_limited_src<> *this,float *param_1)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  long *plVar5;
  undefined **local_160;
  undefined **local_158 [2];
  uint local_148 [52];
  undefined8 local_78;
  undefined2 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
                    // catch() { ... } // from try @ 00588ee8 with catch @ 00588f48
  *(undefined8 *)(this + 8) = *(undefined8 *)(this + 0x40);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(this + 0x40);
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(this + 0x48);
  FUN_00621e3c(local_158 + 1);
                    // try { // try from 00588f68 to 00688f8f has its CatchHandler @ 00588f98
  local_78 = 0;
  local_70 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_158[1] = &PTR_FUN_007b6bd0;
  local_160 = &PTR_FUN_007b6ba8;
                    // try { // try from 00588f90 to 00688f9b has its CatchHandler @ 00588e7c
  local_158[0] = (undefined **)0x0;
                    // catch() { ... } // from try @ 00588f68 with catch @ 00588f98
  FUN_006210e8(local_158 + 1,this);
  *(uint *)((long)local_148 + (long)local_160[-3]) =
       *(uint *)((long)local_148 + (long)local_160[-3]) & 0xffffefff;
  *(undefined8 *)((long)local_158 + (long)local_160[-3]) = 9;
  plVar5 = (long *)FUN_00625888(&local_160,param_1);
  bVar3 = false;
  lVar1 = (long)plVar5 + *(long *)(*plVar5 + -0x18);
  if ((lVar1 != 0) && ((*(uint *)(lVar1 + 0x20) & 5) == 0)) {
    iVar4 = FUN_006236b8(&local_160);
    bVar3 = iVar4 == -1;
  }
  local_160 = &PTR_FUN_007b6ba8;
  local_158[1] = &PTR_FUN_007b6bd0;
  local_158[0] = (undefined **)0x0;
  FUN_006221dc(local_158 + 1);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return bVar3;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00589120
// WARNING: Restarted to delay deadcode elimination for space: register
// Caver::LoadContentsOfFile(std::string const&, std::string*)



