// boost::shared_ptr<Caver::LevelUpViewController>::shared_ptr<Caver::LevelUpViewController>(Caver::LevelUpViewController*)
// source: libswordigo_v1.4.12.so.c:316556-316579 (impl)
void __thiscall boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,LevelUpViewController *param_1)

{
  undefined8 *puVar1;
  
  *(LevelUpViewController **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cc098;
  *(undefined8 **)(this + 8) = puVar1;
  if (param_1 != (LevelUpViewController *)0x0) {
    enable_shared_from_this<>::_internal_accept_owner<>
              ((enable_shared_from_this<> *)(param_1 + 8),(shared_ptr *)this,param_1);
  }
                    // try { // try from 004589e8 to 005589f3 has its CatchHandler @ 0045854c
  return;
}



// WARNING: Removing unreachable block (ram,0x00459094)


