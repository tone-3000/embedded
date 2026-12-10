// Have NeuralAmpModelerCore build every A2 model with this repository's engine.
//
// For a NeuralAmpModelerCore that has nam::a2::set_factory, built with
// NAM_ENABLE_A2_FAST. Call install() once, before loading models:
//
//   nam_a2_engine::install();
//   auto model = nam::get_dsp("capture.nam");   // A2 models now run on the engine
#pragma once

#include "NAM/standard/a2/model.h"

#include "a2_engine_dsp.h"

namespace nam_a2_engine
{

/// Register the engine as NeuralAmpModelerCore's A2 implementation.
inline void install()
{
  nam::a2::set_factory(create_dsp);
}

/// Go back to NeuralAmpModelerCore's own A2 implementation. Models that exist keep the one they were built with.
inline void uninstall()
{
  nam::a2::set_factory(nullptr);
}

} // namespace nam_a2_engine
