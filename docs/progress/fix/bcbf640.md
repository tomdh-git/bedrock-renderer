## NEXT
DONE
- 0xbcbf640: GATE OK — LIFT_FN macro form was wrong (used 2-arg `LIFT_FN(0xbcbf640, sub_bcbf640)` instead of standard 5-arg form). Fixed to `LIFT_FN(sub_bcbf640, "sub_bcbf640", 0xbcbf640, native::sub_bcbf640, nullptr);`.