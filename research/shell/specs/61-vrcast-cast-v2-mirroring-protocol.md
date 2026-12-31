# 61: VrCast — the Cast v2 mirroring protocol (discovery, control channel, media offer)

Source: `com.oculus.vrcast` versionCode 29, versionName 10
(`/system/app/VrCastService/VrCastService.apk`, the row in `tracker/versions.csv`
pulled 2026-11-09), on v50 firmware. Read from the jadx Java (project files
`audits/vrcast-decompiled/sources/com/oculus/vrcast/`). **Not read:** any native
code; the Cast Streaming RTP sender itself (Meta's is in Horizon's
`liboculus_p2p.so`, a separate app — see spec 54). This spec is the signalling
protocol VrCast speaks to a Chromecast/Chromecast-built-in receiver; spec 54
covered only how SystemUX *triggers* a cast through Horizon. Behaviour and
interop identifiers only.

Each claim below is tagged:
- **[decompile]** — read directly from the VrCast Java named above.
- **[headset]** — also seen in our own cast logs on isaac's Quest 1 (recorded in
  project memory `quest1-casting.md` / `quest1-tv-casting-fix.md`).
- **[inferred]** — standard public Google Cast behaviour, consistent with the
  decompile but not spelled out there; verify on a headset.

Everything here is the **open Google Cast protocol** (the same one `pychromecast`,
openscreen's `cast` and `nodecastor` implement). VrCast is one implementation of
it; the only Meta-specific values are the receiver app id and the local
Horizon↔VrCast bridge in §5. Nothing here is a Meta class or method name.

## 0. Shape of a cast

1. Discover receivers on the LAN (mDNS). §1
2. Open a TLS socket to the chosen receiver, port 8009. §2
3. Authenticate the device, open a virtual connection, start heartbeats. §2
4. Launch the mirroring receiver app; learn its transport id. §3
5. Open a virtual connection to that transport id and exchange a media
   **OFFER/ANSWER** on the WebRTC namespace. §4
6. Stream encrypted RTP ("Cast Streaming") to the receiver; the receiver sends
   RTCP feedback. §4, §6
7. On stop, close the virtual connection and stop the receiver app. §3

The media bytes do not flow through the signalling socket. In stock, §1–§5 are
VrCast's and the RTP in §6 is Horizon's; a Betta implementation does both.

## 1. Discovery — mDNS

- Service type `_googlecast._tcp.` **[decompile]**. Standard mDNS/DNS-SD:
  multicast 224.0.0.251:5353 **[inferred]**.
- A responding receiver advertises an A record (its IP), an SRV record (the
  control port, normally 8009), and a TXT record with at least a friendly name
  (`fn`), a model (`md`) and a device id — the id string SystemUX later passes
  back as `deviceid` (spec 54 §1) **[inferred]**; VrCast keeps a device store
  keyed by that id **[decompile]**.

## 2. Control channel — Cast v2 framing, auth, connection, heartbeat

- **Transport:** TLS to `<receiver-ip>:8009` **[decompile/headset]** (our logs
  connect to `:8009` **[headset]**). The receiver presents a self-signed cert;
  the client trusts it without CA validation **[decompile]** (a trust-all
  manager is used). TDLS to the receiver may be attempted first and can stall the
  TCP connect — see the `disableTdls` knob in §4 and `quest1-casting.md`
  **[headset]**.
- **Framing:** each message is a 4-byte big-endian length prefix, then a
  protobuf `CastMessage` **[decompile]**. Fields: `protocolVersion`,
  `sourceId`, `destinationId`, `namespace`, and a payload that is either a UTF-8
  string (JSON) or binary **[decompile]**.
- **Source/destination ids:** platform-level traffic uses sender `sender-0` and
  receiver `receiver-0` **[inferred]**; per-app traffic uses the sender id and
  the launched app's transport id from §3 **[decompile]** (destination =
  transport id).
- **Device auth** — namespace `urn:x-cast:com.google.cast.tp.deviceauth`
  **[decompile]**. The client sends a binary `DeviceAuthMessage` challenge; the
  receiver replies with a signed response, or with an error/`missing response`
  that aborts the cast **[decompile]**. (The signature is checked by stock; a
  Betta implementation can send the challenge and proceed, as a self-signed
  receiver's response is informational for mirroring **[inferred]** — verify.)
- **Virtual connection** — namespace `urn:x-cast:com.google.cast.tp.connection`
  **[decompile]**. JSON `{"type":"CONNECT"}` to open, `{"type":"CLOSE"}` to
  close. One connection to `receiver-0`, later one to the app transport id.
- **Heartbeat** — namespace `urn:x-cast:com.google.cast.tp.heartbeat`
  **[decompile]**. JSON `{"type":"PING"}` / `{"type":"PONG"}`; the client pings
  on a timer and treats repeated missed pongs as a dead receiver **[decompile]**
  (our sender used 3 missed beats as the death signal **[headset]**).

## 3. Launching the receiver app — receiver namespace

- Namespace `urn:x-cast:com.google.cast.receiver` **[decompile]**. Request/reply
  are JSON carrying an incrementing `requestId`.
- **Launch:** `{"type":"LAUNCH","appId":"DC4AF9FD","requestId":<n>}`
  **[decompile]**. `DC4AF9FD` is the Cast app id of the standard mirroring
  receiver **[decompile]** (interop identifier, not Meta's).
- **Reply:** a `RECEIVER_STATUS` whose `status.applications[]` entry for that app
  carries a `transportId` and a `sessionId` **[decompile]**. The `transportId`
  is the destination id for all media traffic in §4.
- **Status query:** `{"type":"GET_STATUS","requestId":<n>}` **[decompile]**.
- **Stop:** `{"type":"STOP","sessionId":<id>,"requestId":<n>}` **[inferred]**;
  VrCast tears a cast down by closing the virtual connection and letting the
  receiver app exit **[decompile]**. (Our teardown bug — a stop path that
  double-disconnects after the bridge is gone — is in `quest1-cast-shim-lessons`
  **[headset]**; a fresh implementation avoids it by closing once.)

## 4. The media session — WebRTC namespace, mirroring OFFER/ANSWER

Over a virtual connection to the app `transportId`, namespace
`urn:x-cast:com.google.cast.webrtc` **[decompile]**, JSON keyed by a running
`seqNum` **[decompile]**.

- **Capabilities:** send `{"type":"GET_CAPABILITIES"}`; the receiver replies with
  `capabilities.mediaCaps` (a list, e.g. codecs/`4k`/`hdmi` tokens) used to pick
  the codec **[decompile]**.
- **Offer:** `{"type":"OFFER","offer":{ "castMode":"mirroring",
  "receiverGetStatus":true, "supportedStreams":[ <stream> ] }}` **[decompile]**.
- Each `<stream>` object **[decompile]**:
  | key | value |
  | --- | --- |
  | `index` | stream index (0 for the single video stream) |
  | `codecName` | `vp8` (default) or `h264` |
  | `rtpProfile` | `cast` |
  | `rtpPayloadType` | `96` |
  | `ssrc` | the sender's RTP SSRC |
  | `targetDelay` | target playout delay, ms |
  | `aesKey` | 16-byte AES key, hex |
  | `aesIvMask` | 16-byte AES IV mask, hex |
  | `timeBase` | `1/90000` |
  | `receiverRtcpEventLog` | `false` |
  | `type` | `video_source` |
  | `renderMode` | `video` |
  | `maxFrameRate` | `"<fps×1000>/1000"` |
  | `maxBitRate` | bits/s (kbps × 1000) |
  | `resolutions` | `[{"width":W,"height":H}]` |
- **Answer:** the receiver replies (within ~3 s or the offer is treated as
  rejected **[decompile]**) with the stream indices it accepts and the UDP
  **port** to send RTP to **[inferred]**; a reply that accepts no stream aborts
  **[decompile]**.
- **The AES key/IV and `rtpProfile:"cast"`, `timeBase 1/90000` mean the media is
  Cast Streaming: AES-128-CTR-encrypted RTP, not plain WebRTC/ICE** **[inferred]**.
  This is why there is no ICE candidate exchange here and why the sender needs a
  Cast-Streaming RTP sender, not a WebRTC peer connection, in §6.

### Sender parameters (sysprops, stock)

Width, height, fps, bitrate, `targetPlayoutDelay` and `disableTdls` come from
`debug.oculus.gcast.*` system properties with clamped ranges **[decompile]**.
These are Meta's debug knobs; a Betta implementation sets its own values.
`disableTdls` exists because TDLS setup to the receiver can wedge the connection
(§2) **[decompile/headset]**.

## 5. The local Horizon↔VrCast bridge (stock only — Betta drops it)

In stock, VrCast runs a tiny localhost HTTP server so Horizon's native WebRTC can
reach the Cast session without linking the Cast code: Horizon POSTs its offer SDP
and gets an answer SDP back **[decompile]**.

- Path `/rtc/connections`, form fields `offer_sdp` → `answer_sdp`, plus empty
  `rtc_connection_id` / `rtc_session_id` **[decompile]**.
- VrCast converts between SDP and the §4 OFFER/ANSWER JSON by parsing `m=` lines
  and emitting a synthetic SDP (`o=- <rand> 2 IN IP4 127.0.0.1 …`) **[decompile]**.

**Betta has no Horizon**, so it drops this HTTP bridge entirely and builds the §4
OFFER directly from its own encoder parameters. This section is documented only
so the stock behaviour is on record.

## 6. The media stream and its feedback (context; transport not in this app)

- The sender streams AES-128-CTR RTP (payload type 96, 90 kHz clock) to the UDP
  port from the §4 answer **[inferred]**. Encoded by MediaCodec; stock caps near
  24 fps and a few Mbit/s on Quest 1 hardware **[headset]**.
- The receiver returns RTCP feedback (receiver reports, PLI/NACK) used for
  bitrate estimation **[inferred]**. **A dual-homed receiver (Ethernet + Wi-Fi)
  can send that RTCP from its *other* IP; a sender that matches feedback by exact
  address drops it, BWE stalls, and the stream collapses to ~2 fps** — observed
  on isaac's TV; the stock fix was a packet-source-rewriting shim **[headset]**
  (`quest1-tv-casting-fix.md`). A fresh sender should accept RTCP from a
  same-/24 peer on a port it streamed to, by design.

## For a Betta / clean implementation

- §1–§4 are pure signalling and reimplementable from this spec with any Cast
  library or ~400 lines of protobuf + JSON + TLS. The protobuf `CastMessage`
  schema is public (openscreen `cast_channel.proto`).
- §6 (the Cast-Streaming RTP sender + encoder + capture) is the real work and is
  **not in this app** — it is Horizon's native code on stock. See
  `betta-quest/docs/CASTING-PLAN.md` for how Betta supplies it on Lineage.
- Drop: the Horizon HTTP bridge (§5), the `debug.oculus.gcast.*` sysprops, and
  any telemetry.

## Headset checks

1. Does a self-signed receiver's device-auth response need real signature
   verification, or can a sender proceed on a trust-all socket? (§2)
2. Exact `RECEIVER_STATUS` JSON for app `DC4AF9FD` on isaac's TVs — confirm
   `transportId`/`sessionId` fields and the answer's RTP port shape. (§3, §4)
3. Which `mediaCaps` isaac's TVs report, and whether they accept `h264` (so Betta
   can skip VP8). (§4)
4. The dual-homed RTCP source behaviour with a from-scratch sender that accepts
   same-/24 feedback. (§6)
