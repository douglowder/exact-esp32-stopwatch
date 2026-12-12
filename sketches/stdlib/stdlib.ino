// The standard-function fixture, on the Stopwatch board (exact_rt_m5):
// exact-cpp/rt-test/stdlib/app.contract compiled to C++ by plan2cpp
// (app_gen.cpp) over exact_rt. Every pure standard function the C++ target
// admits, over text with accented and astral characters, so the board's
// values can be compared with rt-test/stdlib/reference.txt. It answers the
// same agent lines as the other sketches, so exact-cpp/tools/agent.py reads
// its state and view over the serial port.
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
