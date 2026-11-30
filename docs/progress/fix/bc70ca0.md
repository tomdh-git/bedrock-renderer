## NEXT
DONE
GATE OK 0xBC70CA0 — Fixed CommandBuffer struct layout (added proper padding before cursor/data), closed missing Bc70ca0Layout namespace, moved lifted function out of anonymous namespace so LIFT_FN can reference it, renamed LIFT_FN ID to valid identifier Sub_bc70ca0, and hoisted all variable declarations before first goto to avoid C2362 initialization-skipped errors.