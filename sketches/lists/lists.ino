// The list fixture, on the Stopwatch board (exact_rt_m5):
// exact-cpp/rt-test/lists/app.contract compiled to C++ by plan2cpp
// (app_gen.cpp) over exact_rt. `map` and `filter` over a list, a callback
// that reads the item's index, a callback that closes over state, and a
// `map` nested inside another. It answers the same agent lines as the other
// sketches, so exact-cpp/tools/agent.py reads its state and view.
#include <exact_rt.h>
#include <exact_rt_m5.h>

namespace app {
extern const rt::App kApp;
}

namespace {

constexpr uint8_t kBrightness = 77;  // 30 %

rt_m5::Board board;
rt::Host host(app::kApp, board, {});
bool running = false;

}  // namespace

void setup() {
  board.begin(kBrightness);
  running = host.boot();
}

void loop() {
  if (!running) return;
  host.turn();
}
