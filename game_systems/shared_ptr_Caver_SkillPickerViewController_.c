// boost::shared_ptr<Caver::SkillPickerViewController>::shared_ptr<Caver::SkillPickerViewController>(Caver::SkillPickerViewController*)
// source: libswordigo_v1.4.12.so.c:317650-317685 (impl)
void __thiscall
boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,SkillPickerViewController *param_1)

{
  undefined8 *puVar1;
  
  *(SkillPickerViewController **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cc188;
  *(undefined8 **)(this + 8) = puVar1;
  if (param_1 != (SkillPickerViewController *)0x0) {
    enable_shared_from_this<>::_internal_accept_owner<>
              ((enable_shared_from_this<> *)(param_1 + 8),(shared_ptr *)this,param_1);
  }
                    // try { // try from 0045abc4 to 0055abd7 has its CatchHandler @ 0045b3a8
  return;
}



// non-virtual thunk to Caver::GameViewController::GameControlButtonDown(Caver::GameControlButton)

void __thiscall Caver::GameViewController::GameControlButtonDown(GameViewController *this)

{
  GameControlButtonDown(this + -0x50);
  return;
}



// WARNING: Removing unreachable block (ram,0x0045ae20)


