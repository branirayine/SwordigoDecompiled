// boost::detail::shared_count::shared_count<Caver::PlayerProfile>(Caver::PlayerProfile*)
// source: libswordigo_v1.4.12.so.c:56200-56214 (impl)
void __thiscall
boost::detail::shared_count::shared_count<>(shared_count *this,PlayerProfile *param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007b90c8;
  *(undefined8 **)this = puVar1;
  return;
}


// boost::detail::shared_count::shared_count<Caver::ProfileManager>(Caver::ProfileManager*)
// source: libswordigo_v1.4.12.so.c:361566-361598 (impl)
void __thiscall
boost::detail::shared_count::shared_count<>(shared_count *this,ProfileManager *param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)this = 0;
                    // try { // try from 004a794c to 005a795f has its CatchHandler @ 004a884c
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
                    // try { // try from 004a7970 to 005a797b has its CatchHandler @ 004a8814
  *puVar1 = &PTR__sp_counted_base_007ce9b8;
  *(undefined8 **)this = puVar1;
  return;
}



// boost::detail::sp_counted_impl_p<Caver::ProfileManager>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::ProfileManager>::dispose()



// boost::detail::shared_count::shared_count<Caver::ProfileManager_Android>(Caver::ProfileManager_Android*)
// source: libswordigo_v1.4.12.so.c:496017-496031 (impl)
void __thiscall
boost::detail::shared_count::shared_count<>(shared_count *this,ProfileManager_Android *param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007d5088;
  *(undefined8 **)this = puVar1;
  return;
}


