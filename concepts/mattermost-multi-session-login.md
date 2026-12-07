# Mattermost Multi-Session Concurrent Login

## Q: Can one Mattermost account be logged in from multiple devices/sessions at once?

**A: Yes — supported by default, no server setting needed.**

- Verified 2026-11-10 on the self-hosted Mattermost 12.1 (port 8065): `mmctl config show | grep -i -E "session|concurrent|limit"` shows NO "max concurrent sessions per user" key. Mattermost does not impose a per-account concurrent session limit — browser + desktop app + mobile app can all hold live sessions on one account simultaneously.
- Session-related config keys that DO exist are expiry-oriented only: `SessionLengthWebInDays/Hours`, `SessionLengthMobileInDays/Hours`, `SessionIdleTimeoutInMinutes`, `ExtendSessionLengthWithActivity`, `TerminateSessionsOnPasswordChange`. None limits count.

## What actually causes "session drop" symptoms in practice

Two client/network causes seen on this host (neither is a server setting):

1. **Chrome Memory Saver / tab sleep** — background-tab throttling drops websocket events, so bot replies appear late (only after a channel switch forces an HTTP refresh). Fix: whitelist the site at `chrome://settings/performance`. See mattermost-ops skill for the full diagnosis flow.
2. **Shared-origin gate proxy (port 1725)** — Mattermost and the stock dashboard are both root-anchored SPAs through the shared-origin gate; they cannot hold independent concurrent sessions through 1725. Workaround: LAN-direct separate origins `http://192.168.0.3:8065` + `http://192.168.0.3:8765`.

## Related

- concepts/agent-output-language-rule.md (user communication preferences)
- mattermost-ops skill: full local stack ops notes (mmctl, docker, gateway wiring)