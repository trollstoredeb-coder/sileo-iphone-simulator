#include <emscripten/emscripten.h>

namespace {
  bool app_is_open = false;
  constexpr int kTransitionMs = 380;
  constexpr int kEasingProfile = 1;
}

extern "C" {
  EMSCRIPTEN_KEEPALIVE int app_open() {
    app_is_open = true;
    return kTransitionMs;
  }

  EMSCRIPTEN_KEEPALIVE int app_close() {
    app_is_open = false;
    return kTransitionMs;
  }

  EMSCRIPTEN_KEEPALIVE int app_is_open_state() {
    return app_is_open ? 1 : 0;
  }

  EMSCRIPTEN_KEEPALIVE int app_transition_duration() {
    return kTransitionMs;
  }

  EMSCRIPTEN_KEEPALIVE int app_transition_easing() {
    return kEasingProfile;
  }
}
