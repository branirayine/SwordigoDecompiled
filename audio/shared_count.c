// boost::detail::shared_count::shared_count<Caver::MusicPlayer>(Caver::MusicPlayer*)
// source: libswordigo_v1.4.12.so.c:498940-498953 (impl)
void __thiscall boost::detail::shared_count::shared_count<>(shared_count *this,MusicPlayer *param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007d52e8;
  *(undefined8 **)this = puVar1;
  return;
}


// boost::detail::shared_count::shared_count<Caver::AudioBuffer>(Caver::AudioBuffer*)
// source: libswordigo_v1.4.12.so.c:504463-504495 (impl)
void __thiscall boost::detail::shared_count::shared_count<>(shared_count *this,AudioBuffer *param_1)

{
  undefined8 *puVar1;
  
                    // try { // try from 0058773c to 0068774f has its CatchHandler @ 005882c4
                    // try { // try from 00587750 to 00687763 has its CatchHandler @ 005882d0
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
                    // try { // try from 00587764 to 00687773 has its CatchHandler @ 00588264
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007d5428;
  *(undefined8 **)this = puVar1;
  return;
}



// boost::detail::sp_counted_impl_p<Caver::AudioBuffer>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::AudioBuffer>::dispose()



