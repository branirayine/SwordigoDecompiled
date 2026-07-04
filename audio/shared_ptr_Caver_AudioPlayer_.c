// boost::shared_ptr<Caver::AudioPlayer>::shared_ptr<Caver::AudioPlayer>(Caver::AudioPlayer*)
// source: libswordigo_v1.4.12.so.c:501217-501232 (impl)
void __thiscall boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,AudioPlayer *param_1)

{
  undefined8 *puVar1;
  
  *(AudioPlayer **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007d5378;
  *(undefined8 **)(this + 8) = puVar1;
  detail::sp_enable_shared_from_this(this,param_1,param_1);
  return;
}


