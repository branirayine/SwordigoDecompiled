// boost::detail::shared_count::shared_count<Caver::GameSceneController>(Caver::GameSceneController*)
// source: libswordigo_v1.4.12.so.c:322943-322976 (impl)
void __thiscall
boost::detail::shared_count::shared_count<>(shared_count *this,GameSceneController *param_1)

{
  undefined8 *puVar1;
  
                    // try { // try from 00464450 to 0056445b has its CatchHandler @ 00465094
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
                    // try { // try from 00464480 to 005644bb has its CatchHandler @ 00465038
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cbeb8;
  *(undefined8 **)this = puVar1;
  return;
}



// boost::detail::sp_counted_impl_p<Caver::GameSceneController>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
                    // try { // try from 004644dc to 005644ef has its CatchHandler @ 00465034
}



// boost::detail::sp_counted_impl_p<Caver::GameSceneController>::dispose()



// boost::detail::shared_count::shared_count<Caver::Achievement>(Caver::Achievement*)
// source: libswordigo_v1.4.12.so.c:338765-338778 (impl)
void __thiscall boost::detail::shared_count::shared_count<>(shared_count *this,Achievement *param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cd0a8;
  *(undefined8 **)this = puVar1;
  return;
}


// boost::detail::shared_count::shared_count<Caver::Skill>(Caver::Skill*)
// source: libswordigo_v1.4.12.so.c:368739-368779 (impl)
void __thiscall boost::detail::shared_count::shared_count<>(shared_count *this,Skill *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
                    // try { // try from 004b1b1c to 005b1b1f has its CatchHandler @ 004b1f50
  *(undefined8 *)this = 0;
  puVar2 = operator_new(0x20);
                    // try { // try from 004b1b3c to 005b1b4f has its CatchHandler @ 004b1f4c
  puVar2[3] = param_1;
  puVar2[2] = 1;
  puVar2[1] = 1;
  *puVar2 = &PTR__sp_counted_base_007ced18;
  *(undefined8 **)this = puVar2;
                    // try { // try from 004b1b50 to 005b1b63 has its CatchHandler @ 004b1f64
  if (*(long *)(lVar1 + 0x28) == lVar3) {
                    // try { // try from 004b1b64 to 005b1b6f has its CatchHandler @ 004b1f1c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// boost::detail::sp_counted_impl_p<Caver::Skill>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// WARNING: Removing unreachable block (ram,0x004b1dc4)


// boost::detail::shared_count::shared_count<Caver::Quest>(Caver::Quest*)
// source: libswordigo_v1.4.12.so.c:368876-368908 (impl)
void __thiscall boost::detail::shared_count::shared_count<>(shared_count *this,Quest *param_1)

{
  undefined8 *puVar1;
  
                    // try { // try from 004b1e24 to 005b1e2b has its CatchHandler @ 004b1efc
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
                    // try { // try from 004b1e38 to 005b1e47 has its CatchHandler @ 004b2038
  puVar1[3] = param_1;
                    // try { // try from 004b1e48 to 005b1f3f has its CatchHandler @ 004b1a84
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007ced68;
  *(undefined8 **)this = puVar1;
  return;
}



// boost::detail::sp_counted_impl_p<Caver::Quest>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::Quest>::dispose()



// boost::detail::shared_count::shared_count<Caver::QuestState>(Caver::QuestState*)
// source: libswordigo_v1.4.12.so.c:374743-374780 (impl)
void __thiscall boost::detail::shared_count::shared_count<>(shared_count *this,QuestState *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  
                    // try { // try from 004b9b38 to 005b9b83 has its CatchHandler @ 004b9df8
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = 0;
  puVar2 = operator_new(0x20);
  puVar2[3] = param_1;
  puVar2[2] = 1;
  puVar2[1] = 1;
  *puVar2 = &PTR__sp_counted_base_007cefe8;
  *(undefined8 **)this = puVar2;
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// boost::detail::sp_counted_impl_p<Caver::QuestState>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// WARNING: Removing unreachable block (ram,0x004b9cc0)


// boost::detail::shared_count::shared_count<Caver::Program>(Caver::Program*)
// source: libswordigo_v1.4.12.so.c:473960-473991 (impl)
void __thiscall boost::detail::shared_count::shared_count<>(shared_count *this,Program *param_1)

{
  undefined8 *puVar1;
  
                    // try { // try from 0055ed50 to 0065ed57 has its CatchHandler @ 0055f074
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
                    // try { // try from 0055ed78 to 0065ed9f has its CatchHandler @ 0055f070
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007d47a8;
  *(undefined8 **)this = puVar1;
  return;
}



// boost::detail::sp_counted_impl_p<Caver::Program>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::Program>::dispose()



// boost::detail::shared_count::shared_count<Caver::StoreProduct>(Caver::StoreProduct*)
// source: libswordigo_v1.4.12.so.c:496317-496339 (impl)
void __thiscall
boost::detail::shared_count::shared_count<>(shared_count *this,StoreProduct *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = 0;
  puVar2 = operator_new(0x20);
  puVar2[3] = param_1;
  puVar2[2] = 1;
  puVar2[1] = 1;
  *puVar2 = &PTR__sp_counted_base_007d51c8;
  *(undefined8 **)this = puVar2;
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// boost::detail::shared_count::shared_count<Caver::RenderingProgram>(Caver::RenderingProgram*)
// source: libswordigo_v1.4.12.so.c:510694-510727 (impl)
void __thiscall
boost::detail::shared_count::shared_count<>(shared_count *this,RenderingProgram *param_1)

{
  undefined8 *puVar1;
  
                    // try { // try from 0058eee8 to 0068eeef has its CatchHandler @ 00592034
                    // try { // try from 0058eef0 to 0068ef03 has its CatchHandler @ 00592030
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
                    // try { // try from 0058ef04 to 0068ef67 has its CatchHandler @ 00592534
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007d55b8;
  *(undefined8 **)this = puVar1;
  return;
}



// boost::detail::sp_counted_impl_p<Caver::RenderingProgram>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::RenderingProgram>::dispose()



// boost::detail::shared_count::shared_count<Caver::ProgramState>(Caver::ProgramState*)
// source: libswordigo_v1.4.12.so.c:552502-552516 (impl)
void __thiscall
boost::detail::shared_count::shared_count<>(shared_count *this,ProgramState *param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007d7c28;
  *(undefined8 **)this = puVar1;
  return;
}


