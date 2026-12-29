#!/system/bin/sh
# Anti-Piracy Dev-Mode Guard - early boot
# Clear the kill-switch marker so Meta's own gated re-enable path is not left failing closed.
rm -f /persist/srt_push/token 2>/dev/null
