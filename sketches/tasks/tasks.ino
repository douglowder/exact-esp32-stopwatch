// The gated-task fixture, on the Stopwatch board (exact_rt_m5):
// exact-cpp/rt-test/tasks/app.contract compiled to C++ by plan2cpp
// (app_gen.cpp) over exact_rt. A gated repeating task, a gated one-shot and
// an ungated mount task, so arming and idling run on the board's own clock.
// It answers the same agent lines as the other sketches, so
// exact-cpp/tools/agent.py reads its state and view over the serial port.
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
