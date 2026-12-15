#include "shell/lockscreen/lockscreen_login_box.h"
#include "tests/test_check.h"

#include <cmath>

int main() {
  TEST_CHECK(lockscreen_login_box::kCompactInputHeight == 60.0F);

  const float compactPanelHeight = lockscreen_login_box::defaultPanelHeight(
      lockscreen_login_box::LayoutMode::Compact, /*showSessionButtons=*/false, /*showInfoExtras=*/false
  );
  TEST_CHECK(
      compactPanelHeight
      == lockscreen_login_box::minPanelHeight(lockscreen_login_box::LayoutMode::Compact, false, false)
  );

  const float compactPanelWidth = lockscreen_login_box::defaultPanelWidth(1920.0F, lockscreen_login_box::LayoutMode::Compact);
  TEST_CHECK(compactPanelWidth == lockscreen_login_box::kCompactDefaultWidthCap);
  TEST_CHECK(compactPanelHeight >= lockscreen_login_box::kCompactInputHeight);

  return 0;
}
