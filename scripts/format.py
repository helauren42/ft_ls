"""c_formatter_42, but it also aligns bitfields (uint8_t a : 1;) with tabs."""

import sys

from c_formatter_42.__main__ import main
from c_formatter_42.formatters import helper

helper.REGEX_DECL_NAME += r"(\s*:\s*\w+)?"

sys.exit(main())
