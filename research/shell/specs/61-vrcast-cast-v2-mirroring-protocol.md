# 61: VrCast — the Cast v2 mirroring protocol (discovery, control channel, media offer)

Source: `com.oculus.vrcast` versionCode 29, versionName 10
(`/system/app/VrCastService/VrCastService.apk`, the row in `tracker/versions.csv`
pulled 2026-11-09), on v50 firmware. Read from the jadx Java under
`com/oculus/vrcast/`. **Not read:** native code, and the media transport, which
is not in this app (stock sends media from Horizon; see spec 54).

Corrected 2026-12-31. The first version of this spec was wrong about device
authentication, the offered streams and codecs, sender ids and teardown.

Everything in §1–§6 is read from that code unless it is tagged **[headset]**
(seen in our cast logs on the maintainer's Quest 1). Anything the evidence does
not settle is in "Open" at the end, not in the findings.

## 1. Discovery

- DNS-SD browse of `_googlecast._tcp.`.
- TXT keys read: `fn` (friendly name) and `ca` (a capability number). A receiver
  is listed only if it has a name and bit 0 of `ca` is set.
- The device id (what spec 54 calls `deviceid`) is the DNS-SD full service name,
  not a TXT value.
- The model name is the service instance name up to its last `-`.
- The port comes from the SRV record; the address is looked up when the cast
  starts (A record, 3 s timeout).

## 2. Control channel

- Unless disabled or unsupported, a TDLS link to the receiver's address is
  requested first.
- TCP connect (5 s timeout), then TLS 1.2. The TLS layer accepts any
  certificate; the receiver is checked afterwards by device authentication.
  **[headset]** our logs connect to port 8009.
- Framing: a 4-byte big-endian length, then a protobuf `CastMessage` with protocol version
  `CASTV2_1_0`, source id, destination id, namespace, and a string or binary
  payload. Inbound messages over 65536 bytes are refused.
- Sessions: every session sends `{"type": "CONNECT"}` on
  `urn:x-cast:com.google.cast.tp.connection` when created and
  `{"type": "CLOSE"}` when closed. The source id is a random UUID, except for
  the heartbeat, which uses `Tr@n$p0rt-0` as both source and destination.
  Platform sessions send to `receiver-0`.
- **Heartbeat**, `urn:x-cast:com.google.cast.tp.heartbeat`: `PING` / `PONG`
  JSON. It answers the receiver's pings. It pings every 3 s and drops the cast
  after 1 missed pong. Device-config gates can raise these to 6 s and 3 misses,
  or turn pinging off.
- **Device authentication**, `urn:x-cast:com.google.cast.tp.deviceauth`:
  - Sends a binary `DeviceAuthMessage` challenge (SHA-256, 16-byte nonce) and
    waits up to 5 s.
  - **Verifies the response and aborts the cast if it fails:** the TLS
    certificate must be within its validity dates; the response's certificate
    chain must reach one of two root certificates shipped in the APK
    (`res/raw/cast_root_ca`, `res/raw/eureka_root_ca`), revocation not checked;
    and the signature must verify over the response's nonce followed by the TLS
    certificate (DER).
  - The response's nonce is **not** compared with the one sent.

## 3. Launching the receiver app

- Namespace `urn:x-cast:com.google.cast.receiver`, JSON with a `requestId` that
  starts at a random number and counts up.
- `{"type":"LAUNCH","appId":"DC4AF9FD"}`, 6 s timeout. From the reply's
  `status.applications[]`, the entry with that `appId` gives `sessionId` and
  `transportId`.
- A `GET_STATUS` request is also implemented.
- **Teardown:** VrCast closes its sessions and the socket. It sends no receiver
  `STOP` message.

## 4. The media offer

A session to the app's `transportId` on `urn:x-cast:com.google.cast.webrtc`,
JSON with a `seqNum` counter.

- `{"type":"GET_CAPABILITIES"}`: the reply has `result` (`"ok"`) and
  `capabilities.mediaCaps`, a list searched for `vp8` and `h264`.
- `{"type":"OFFER","offer":{"castMode":"mirroring","receiverGetStatus":true,
  "supportedStreams":[…]}}`.

Stream 0 is **audio**:

| key | value |
| --- | --- |
| `codecName` | `opus` |
| `rtpProfile` | `cast` |
| `rtpPayloadType` | 127 |
| `timeBase` | `1/48000` |
| `type` | `audio_source` |
| `bitRate`, `sampleRate`, `channels` | 32000, 48000, 2 |
| `ssrc`, `aesKey`, `aesIvMask`, `targetDelay` | see below |
| `receiverRtcpEventLog` | false |

Streams 1 and up are **video**, one per codec offered. If the model name starts
with `chromecast` (any case): VP8 (only if the capabilities list it), then
H.264. Otherwise: **H.264 only**. H.264 is offered whether or not it is listed.

| key | value |
| --- | --- |
| `codecName` | `vp8` or `h264` |
| `rtpProfile` | `cast` |
| `rtpPayloadType` | 96 |
| `timeBase` | `1/90000` |
| `type`, `renderMode` | `video_source`, `video` |
| `maxFrameRate` | `"<fps×1000>/1000"` |
| `maxBitRate` | kbps × 1000 |
| `resolutions` | `[{"width":W,"height":H}]` |
| `ssrc`, `aesKey`, `aesIvMask`, `targetDelay` | see below |
| `receiverRtcpEventLog` | false |

- `ssrc`, `aesKey` and `aesIvMask` come from the sender's SDP, separately for
  audio and video: the `a=crypto` line with suite `AES_GOOGLECAST_128`, whose
  base64 value is 16 bytes of key then 16 of IV, sent as hex.
- Defaults (each overridable by a `debug.oculus.gcast.*` property): 1280×720,
  36 fps, 3000 kbps, target delay 200 ms.
- **Answer** (3 s timeout): `result` `"ok"`, `answer.udpPort`,
  `answer.sendIndexes`. A non-zero index names the video stream chosen; if there
  is none, the cast fails.

## 5. The local Horizon–VrCast bridge (stock only)

- VrCast serves HTTP on `localhost:8890` and tells Horizon the URL, width,
  height and fps by intent.
- `POST /rtc/connections` with `offer_sdp` returns `answer_sdp`,
  `rtc_connection_id` and `rtc_session_id` (both empty).
- The answer SDP it writes: audio (payload 127, port 9) and video (payload 96,
  port `udpPort`, address = the receiver's) in one `BUNDLE`, `rtcp-mux`,
  `x-cast-header`, a placeholder `a=crypto` line, and
  `x-google-max-bitrate`. It contains no ICE credential or candidate lines.

Betta has no Horizon, so it needs no bridge; it builds the offer itself.

## 6. Media and feedback, as observed

- **[headset]** On the maintainer's Vizio TV, Horizon's sender encodes H.264 and
  delivers about 24 fps when healthy.
- **[headset]** With that TV on Ethernet and Wi-Fi at once, feedback packets
  arrived from its second address, Horizon's WebRTC rejected them
  (`non-STUN packet from unknown address`), and the frame rate fell to about
  2 fps. QuestEnhancer's shim rewrites the source address; the maintainer
  reported on 2026-12-12 that casting with it works.

## Open: not settled by the evidence

| Question | What would settle it |
| --- | --- |
| What is on the wire: RTP header layout, AES mode and counter, RTCP feedback format, any STUN. The SDP's `AES_GOOGLECAST_128` and `x-cast-header` suggest Google's Cast Streaming, but the transport was not read. | Read `liboculus_p2p.so` (Horizon), or capture one cast's UDP packets. |
| Do receivers accept a sender that skips the authentication challenge, or skips verifying the reply? | Try each against the TVs. |
| What the TVs actually return for `GET_CAPABILITIES`, `LAUNCH` and `OFFER`. | Log one cast's JSON. |
| Does a TV accept an offer built without Horizon (audio optional? H.264 profile and level?). | A test sender against the TVs. |
