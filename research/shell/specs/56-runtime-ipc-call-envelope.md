# 56: Runtime IPC — the call envelope Guardian and the shell use

Source: Guardian `com.oculus.guardian` 455911167 (50.0.0.198.257), `libguardian.so`; the runtime IPC library `libruntimeipcservice.so` in the VrDriver system image; firmware `user-49845030443200410` (v50). The versionCode is the one in `tracker/versions.csv`; it was not re-read from the library.

Written 2026-12-16. Read from the Ghidra C in `meta-apps/com.oculus.guardian/native/guardian/`
(`CallServerRPC_*`, `SerializeRPCRequest_*`, `calcRPCHash_*`) and
`meta-native/lib64_libruntimeipcservice.so/part001.c`
(`IPCDataChannelAndroidBinder::MakeRequest`, `WriteHeaderAndPayload`,
`ReadHeaderAndPayload`, `OnTransact`). Behaviour only. This is the **outer
envelope** of a call; it is the part spec 52 listed as the first thing to find.
**Not read:** the body encoding of each request type, the numeric type ids, the
`IPCObject` (file descriptor and surface) record layout, how a client finds a
server's binder (the broker, in spec `vrdriver-runtime`), and the shell-to-Guardian
RPC names themselves. Nothing was tried on a headset.

## The finding that matters

**A Guardian or MR call is a single NDK binder transaction, code 1000, carrying
one byte array.** There is no per-method transaction code (unlike Metacam's AIDL,
spec 54). The method is chosen **inside** the byte array by a 32-bit hash. So a
Betta client for the Guardian state does not need Meta's binder interface files:
it needs the server's binder, the envelope below, and the hash and body for the
call it wants.

## 1. The transport (read)

`IPCDataChannelAndroidBinder` wraps one NDK binder (`AIBinder`). A request:

1. `AIBinder_prepareTransaction`, write the **parcel** below, then
   `AIBinder_transact(binder, 1000, ...)` (synchronous, flags 0).
2. Read the reply parcel with the same header reader. A one-way call (the
   response type is the "no response" type) skips the wait.
3. A request fails with a log if the binder is null or has died
   (`binderDied_`), if writing fails, or if the transact returns non-zero.

The server side is `OnTransact`: it reads the same header and payload, hands the
payload and the caller's uid (and a second caller value, likely the pid) to a
registered request callback, and writes
its answer back with `SendResponse` in the same shape.

## 2. The parcel (read)

| Field | Type | Meaning |
| --- | --- | --- |
| flags | uint32 | bit 0: a list of objects (file descriptors and surfaces) follows. bit 1: the sender's own binder follows (set on the **first** request of a connection so the server can call back; cleared afterwards) |
| client binder | strong binder | present only if flags bit 1 |
| objects | list | present only if flags bit 0 (record layout **not read**) |
| payload | byte array | the call, section 3 |

The reply parcel has the same layout; its payload is the response.

## 3. The payload: one RPC (read, from the serialiser)

`SerializeRPCRequest<T>` writes, in order:

1. `uint16` protocol version (call it v).
2. `uint32`: the call's second 32-bit argument, taken to be the **RPC hash**
   (section 4; inferred from the argument order, the serialiser never names it).
3. For v below 2, the **request type's 32-bit type id** (4 bytes). For v at
   least 2, one flags byte instead: bit 0 = one-way, plus tracing bits (values
   4 or 12, and 0x10 when the call is traced and sampled); a caller that does
   not trace writes bit 0 only.
4. The request body, written by the request type's own reflection writer
   (field-by-field, **format not read**).
5. For each file-descriptor or surface slot the body referenced, a 4-byte
   placeholder is patched with a handle (`ipc_SetFdAsClient`,
   `ipc_SetSurfaceAsClient`): the real descriptor travels in the parcel's
   object list, not in the byte array.

The response layout (`ReadResponse`) was **not read**.

## 4. The RPC hash (read)

```
h = 5381
for each byte c of the call's name string:  h = h * 33 + c      (32-bit, wraps)
hash = h XOR typeId(request type) XOR typeId(response type)
```

`typeId` is a 32-bit id stored in each message type's type info (offset `0x18`).
The name string is a fixed per-call string compiled into the client (examples,
read: `MrFreespaceSetGuardianBoundary`, `MrFreespaceSetGuardianSurfaces`,
`MrFreespaceSendGuardianEvent`). The client also keeps two precomputed versions
per call (`hashV1`, `hashV2`), picked by the negotiated version. The type ids
were **not** read, so a hash cannot be computed from this spec alone.

## 5. Results (read)

The call returns a small code: 0 success; 2 the request could not be serialised;
3 the transport or the response read failed; 8 a one-way call was attempted at
protocol version below 2 (not supported there).

## 6. What goes over it (read: names)

Guardian, as a client of the mixed-reality service (`MrServiceIPCClient`), sends
`MrFreespaceSetGuardianBoundary` and `MrFreespaceSetGuardianSurfaces` (request
`MrGuardianBoundaryRequest_Client`, response `MrGenericIpcResponse`) and
`MrFreespaceSendGuardianEvent` (request `MrFreespaceGuardianEvent`, response
`MrResult`), plus an intrusion-detection config call. These are Guardian-to-MR
calls. The shell-to-Guardian side (spec 52) uses the same reflect IPC library
(VrShell logs a `reflect::EventHandler` for a `BroadcastInitGuardianServiceEventData`
event) but **its call names and body types were not followed**: that the
envelope above carries them is inferred from the shared library, not read.

## For Betta

A Guardian state reader is: get the Guardian server's binder through the
broker, send one code-1000 transaction with the envelope above, read the reply.
What is missing is the hash and body of the state call. Until then, Betta stays
on Guardian's wake-up broadcast and VrShell's dialog round trip (spec 45).

## Our deliberate changes

None; this describes Meta's interface. Telemetry-tracing bits in the call flags
are not needed.

## Headset checks

1. On a headset, log one Guardian state read from VrShell (`strace -e
   trace=ioctl` on the `com.oculus.vrshell` process, or a binder transaction
   log): confirm transaction code 1000 and the parcel layout.
2. Capture the payload of the state call and the hash in its first 6 bytes
   (after the 2-byte version).
3. Read the type-info ids for the state request and response out of
   `libguardian.so` to reproduce the hash.
