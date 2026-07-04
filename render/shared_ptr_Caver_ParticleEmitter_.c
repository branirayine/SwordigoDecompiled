// boost::shared_ptr<Caver::ParticleEmitter>::shared_ptr<Caver::BlastParticleEmitter>(Caver::BlastParticleEmitter*)
// source: libswordigo_v1.4.12.so.c:464894-464909 (impl)
void __thiscall boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,BlastParticleEmitter *param_1)

{
  undefined8 *puVar1;
  
  *(BlastParticleEmitter **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007d43d8;
  *(undefined8 **)(this + 8) = puVar1;
  detail::sp_enable_shared_from_this(this,param_1,param_1);
  return;
}


// boost::shared_ptr<Caver::ParticleEmitter>::shared_ptr<Caver::SparkParticleEmitter>(Caver::SparkParticleEmitter*)
// source: libswordigo_v1.4.12.so.c:464952-464984 (impl)
void __thiscall boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,SparkParticleEmitter *param_1)

{
  undefined8 *puVar1;
  
  *(SparkParticleEmitter **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007d4428;
                    // try { // try from 005537c4 to 006537cb has its CatchHandler @ 00553b38
  *(undefined8 **)(this + 8) = puVar1;
  detail::sp_enable_shared_from_this(this,param_1,param_1);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::SparkParticleEmitter>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::SparkParticleEmitter>::dispose()



// boost::shared_ptr<Caver::ParticleEmitter>::shared_ptr<Caver::TrailParticleEmitter>(Caver::TrailParticleEmitter*)
// source: libswordigo_v1.4.12.so.c:465013-465045 (impl)
void __thiscall boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,TrailParticleEmitter *param_1)

{
  undefined8 *puVar1;
  
  *(TrailParticleEmitter **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
                    // try { // try from 00553860 to 006538cf has its CatchHandler @ 00553b50
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007d4478;
  *(undefined8 **)(this + 8) = puVar1;
  detail::sp_enable_shared_from_this(this,param_1,param_1);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::TrailParticleEmitter>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::TrailParticleEmitter>::dispose()



// boost::shared_ptr<Caver::ParticleEmitter>::shared_ptr<Caver::WhooshParticleEmitter>(Caver::WhooshParticleEmitter*)
// source: libswordigo_v1.4.12.so.c:465072-465105 (impl)
void __thiscall boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,WhooshParticleEmitter *param_1)

{
  undefined8 *puVar1;
  
                    // try { // try from 005538f0 to 006538f7 has its CatchHandler @ 00553c6c
  *(WhooshParticleEmitter **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
                    // try { // try from 0055391c to 0065398b has its CatchHandler @ 00553b54
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007d44c8;
  *(undefined8 **)(this + 8) = puVar1;
  detail::sp_enable_shared_from_this(this,param_1,param_1);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::WhooshParticleEmitter>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::WhooshParticleEmitter>::dispose()



// boost::shared_ptr<Caver::ParticleEmitter>::shared_ptr<Caver::FountainParticleEmitter>(Caver::FountainParticleEmitter*)
// source: libswordigo_v1.4.12.so.c:465133-465156 (impl)
void __thiscall
boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,FountainParticleEmitter *param_1)

{
  undefined8 *puVar1;
  
                    // try { // try from 005539a8 to 006539af has its CatchHandler @ 00553c6c
  *(FountainParticleEmitter **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
                    // try { // try from 005539d0 to 006539d3 has its CatchHandler @ 00553b30
  *puVar1 = &PTR__sp_counted_base_007d0728;
  *(undefined8 **)(this + 8) = puVar1;
  detail::sp_enable_shared_from_this(this,param_1,param_1);
  return;
}



// Caver::ParticleSystem::ParticleSystem()



