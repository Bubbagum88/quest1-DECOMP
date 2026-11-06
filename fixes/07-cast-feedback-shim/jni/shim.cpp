// Quest 1 cast feedback shim (Zygisk + xHook).
//
// Why this exists
// ---------------
// Casting from a rooted Quest 1 (Horizon) to a Chromecast/TV is slow and laggy
// when the receiver has TWO live network interfaces (e.g. a TV on Ethernet AND
// Wi-Fi). vrcast negotiates the cast against ONE of the receiver's addresses and
// Horizon's WebRTC (liboculus_p2p.so, WebRTC branch-heads/50, ~2016 libjingle)
// validates ICE to it, but the receiver then streams its RTP/RTCP *feedback*
// from the OTHER interface.
//
// That WebRTC matches an inbound packet to a connection by an EXACT address
// lookup (Port::GetConnection -> connections_.find(remote_addr)). A packet from
// the receiver's other interface matches no connection, so it falls through to
// Port::OnReadPacket and is dropped:
//     port.cc: Received non-STUN packet from unknown address (<ip>:<port>)
// ~74x/second, the whole cast. With no RTCP feedback the bandwidth estimate
// never grows, the pacer stays near its ~750 kbps start, the send queue fills to
// its ~2 s cap, the encoder is paused most of the time, and you get ~2 fps with
// 2-5 s of lag. (Proven: forcing WebRTC to accept the 2nd address -> instant
// 24 fps, BWE self-raised to 3 Mbps.)
//
// What this does
// --------------
// It normalizes the SOURCE ADDRESS of inbound UDP packets so WebRTC's exact-match
// lookup succeeds, WITHOUT editing Meta's binary and WITHOUT a hard-coded IP (so
// it follows DHCP churn). Self-learning and self-limiting:
//
//   * On sendto()/sendmsg() it records, per socket fd, the (ip,port) we send to.
//   * On recvfrom()/recvmsg(), if a packet arrives on a PORT we have sent to but
//     from a DIFFERENT IP than the one we sent to on that port, it rewrites the
//     reported source IP to the IP we sent to. GetConnection then matches the
//     existing writable connection and the packet is delivered.
//   * On close() it forgets that fd.
//
// A healthy connection (party, voice, data channel, a single-homed receiver)
// always replies from the address we sent to, so the source already matches and
// the rule never fires there. The ONLY thing it rewrites is the dual-homed
// receiver that caused the bug. It never changes payload, port, or length, and
// never touches the send path.
//
// Hooking (v3)
// ------------
// Only liboculus_p2p.so's GOT is patched, so only Horizon's WebRTC sockets ever
// pass through this code; every other library (the GPU driver included) is
// untouched. That library is loaded lazily (when casting is first set up) and
// straight out of Horizon.apk, so:
//   * a small thread watches dl_iterate_phdr() until liboculus_p2p.so appears,
//     then patches its GOT once with xHook's ELF patcher (xh_elf_*), using the
//     load address the linker reports, and exits.
//   * xHook's /proc/self/maps scanner (xhook_register/xhook_refresh) is NOT
//     used: it skips mappings with a non-zero file offset, which is exactly how
//     a library loaded from inside an APK is mapped, so v1/v2 never reached
//     liboculus_p2p.so at all.
//   * dlopen/android_dlopen_ext are NOT hooked: the linker picks the namespace
//     from dlopen's caller, so a dlopen proxy made vendor libraries (the Adreno
//     driver loading its compiler) look like they were loaded by us. v1/v2 did
//     that and Horizon's cast encoder aborted in its first shader compile.
//
// Safety
// ------
//   * Installed ONLY in com.oculus.horizon; the module unloads itself elsewhere.
//   * Off by default. Enable at runtime:  setprop debug.qe.cast_shim 1
//     (re-read every ~2 s, so toggle + recast, no reboot). Clear to disable.
//   * IPv4 only. Never rewrites loopback or when the prop is off.
//   * Optional rewrite logging:  setprop debug.qe.cast_shim_log 1  (rate limited).

#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <sys/system_properties.h>
#include <android/log.h>
#include <pthread.h>
#include <dlfcn.h>
#include <time.h>
#include <string.h>
#include <unistd.h>
#include <link.h>
#include <atomic>

#include "zygisk.hpp"
#include "xh_elf.h"     // xHook's ELF GOT patcher (MIT), used directly

#define LOG_TAG "QECastShim"
#define LOGI(...) __android_log_print(ANDROID_LOG_INFO, LOG_TAG, __VA_ARGS__)
#define LOGW(...) __android_log_print(ANDROID_LOG_WARN, LOG_TAG, __VA_ARGS__)

// ---------------------------------------------------------------------------
// Runtime gate (cached; refreshed every ~2 s so setprop takes effect live).
// ---------------------------------------------------------------------------
static std::atomic<bool> g_enabled{false};
static std::atomic<bool> g_log{false};

static bool prop_true(const char *name) {
    char v[PROP_VALUE_MAX] = {0};
    if (__system_property_get(name, v) <= 0) return false;
    return v[0] == '1' || v[0] == 't' || v[0] == 'T' || v[0] == 'y' || v[0] == 'Y';
}

static void refresh_gate() {
    static std::atomic<time_t> last{0};
    time_t now = time(nullptr);
    time_t prev = last.load(std::memory_order_relaxed);
    if (now - prev < 2) return;                 // at most once per 2 s
    if (!last.compare_exchange_strong(prev, now, std::memory_order_relaxed)) return;
    g_enabled.store(prop_true("debug.qe.cast_shim"),     std::memory_order_relaxed);
    g_log.store(    prop_true("debug.qe.cast_shim_log"), std::memory_order_relaxed);
}

// ---------------------------------------------------------------------------
// Per-fd memory of where we have sent: one (ip,port) slot per destination port,
// a tiny fixed ring. fd is bounded (<FD_CAP); larger fds are ignored (they are
// never WebRTC's media socket on this device). All IPv4, network byte order.
// ---------------------------------------------------------------------------
#define FD_CAP   4096          // horizon's fds stay well under this
#define RING     4             // distinct dest ports remembered per fd

struct DestSlot { uint16_t port; uint32_t ip; };     // port==0 means empty
struct FdDests  { DestSlot slot[RING]; };

static FdDests g_dests[FD_CAP];
static pthread_mutex_t g_lock = PTHREAD_MUTEX_INITIALIZER;

static void record_dest(int fd, const sockaddr *addr, socklen_t len) {
    if (fd < 0 || fd >= FD_CAP || addr == nullptr || len < (socklen_t)sizeof(sockaddr_in)) return;
    if (addr->sa_family != AF_INET) return;
    const sockaddr_in *in = reinterpret_cast<const sockaddr_in *>(addr);
    uint16_t port = in->sin_port;
    uint32_t ip   = in->sin_addr.s_addr;
    if (port == 0) return;

    pthread_mutex_lock(&g_lock);
    FdDests &d = g_dests[fd];
    int empty = -1;
    for (int i = 0; i < RING; i++) {
        if (d.slot[i].port == port) { d.slot[i].ip = ip; pthread_mutex_unlock(&g_lock); return; }
        if (empty < 0 && d.slot[i].port == 0) empty = i;
    }
    int idx = (empty >= 0) ? empty : (int)(port % RING);   // reuse a slot if full
    d.slot[idx].port = port;
    d.slot[idx].ip   = ip;
    pthread_mutex_unlock(&g_lock);
}

static void forget_fd(int fd) {
    if (fd < 0 || fd >= FD_CAP) return;
    pthread_mutex_lock(&g_lock);
    memset(&g_dests[fd], 0, sizeof(g_dests[fd]));
    pthread_mutex_unlock(&g_lock);
}

// A private/LAN IPv4 address (RFC1918 + link-local). The dual-homed receiver we
// fix is always on the LAN; a public/relayed source is never our target, so we
// only ever engage when the peer we learned is private. Argument in network order.
static bool is_private_v4(uint32_t ip_net) {
    uint32_t h = ntohl(ip_net);
    if ((h & 0xFF000000u) == 0x0A000000u) return true;            // 10.0.0.0/8
    if ((h & 0xFFF00000u) == 0xAC100000u) return true;            // 172.16.0.0/12
    if ((h & 0xFFFF0000u) == 0xC0A80000u) return true;            // 192.168.0.0/16
    if ((h & 0xFFFF0000u) == 0xA9FE0000u) return true;            // 169.254.0.0/16 link-local
    return false;
}

// STUN detection, mirroring WebRTC's own demux (port.cc): a UDP payload is a STUN
// message when its first two bits are 0 and the magic cookie 0x2112A442 sits at
// bytes 4-7. ICE binding requests/responses/indications match this; RTP/RTCP media
// never do (RTP's first byte is 0x80+, version 2). We must leave STUN UNTOUCHED so
// the ICE handshake completes natively for every peer; only non-STUN media is ever
// a rewrite candidate -- which is exactly the traffic WebRTC was dropping as
// "non-STUN packet from unknown address".
static bool is_stun(const void *data, size_t n) {
    if (data == nullptr || n < 8) return false;
    const unsigned char *b = reinterpret_cast<const unsigned char *>(data);
    if ((b[0] & 0xC0) != 0x00) return false;                      // top 2 bits must be 0
    return b[4] == 0x21 && b[5] == 0x12 && b[6] == 0xA4 && b[7] == 0x42;
}

// Classify an inbound datagram and, if it is the dual-homed TV's media feedback,
// rewrite its reported source IP to the address we negotiated against so WebRTC's
// exact-match lookup (Port::GetConnection) succeeds. Returns true if it rewrote;
// *cls is set to a short classification for logging in every case we examined.
//
// Rewrite ONLY when ALL hold:
//   * the feature is enabled,
//   * this fd has a recorded cast peer we have sent to (so the connection is being
//     / has been established on this fd) and that peer is a private LAN address,
//   * the packet is NOT STUN (ICE stays native),
//   * the source is the same /24 as the recorded peer but a different host octet
//     and the same port (the dual-homed-receiver signature).
// Anything else -- party/voice/data replies that already match, cross-subnet or
// public sources, non-cast fds, STUN -- passes through verbatim.
static bool fixup_src(int fd, sockaddr *addr, socklen_t len,
                      const void *data, size_t datalen, const char **cls) {
    *cls = nullptr;
    if (!g_enabled.load(std::memory_order_relaxed)) return false;
    if (fd < 0 || fd >= FD_CAP || addr == nullptr || len < (socklen_t)sizeof(sockaddr_in)) return false;
    if (addr->sa_family != AF_INET) return false;
    sockaddr_in *in = reinterpret_cast<sockaddr_in *>(addr);
    uint16_t port = in->sin_port;
    uint32_t ip   = in->sin_addr.s_addr;
    if (port == 0) return false;
    if (ip == htonl(INADDR_LOOPBACK)) return false;

    uint32_t want = 0;
    pthread_mutex_lock(&g_lock);
    FdDests &d = g_dests[fd];
    for (int i = 0; i < RING; i++) {
        if (d.slot[i].port == port) { want = d.slot[i].ip; break; }
    }
    pthread_mutex_unlock(&g_lock);

    if (want == 0) { *cls = "local/non-cast"; return false; }     // not a fd we send on this port
    if (!is_private_v4(want)) { *cls = "non-lan"; return false; } // relayed/public peer: never ours
    if (want == ip) return false;                                // already matches (healthy: party/voice/single-homed)
    // Same /24, differing host octet, same port == dual-homed-LAN signature.
    if ((want & htonl(0xFFFFFF00u)) != (ip & htonl(0xFFFFFF00u))) { *cls = "cross-subnet"; return false; }
    if (is_stun(data, datalen)) { *cls = "stun"; return false; } // leave ICE alone -- the critical guard

    in->sin_addr.s_addr = want;
    *cls = "tv-feedback";
    return true;
}

// Rate-limited diagnostic (setprop debug.qe.cast_shim_log 1). Logs the rewrite we
// made, and -- when the same-/24 dual-homed case arrived as STUN -- logs that we
// correctly left it alone, so on-device we can see the classifier working.
static void maybe_log(uint32_t from, uint32_t to, uint16_t port, const char *cls) {
    if (!g_log.load(std::memory_order_relaxed)) return;
    if (cls == nullptr) return;
    static std::atomic<time_t> last{0};
    time_t now = time(nullptr);
    time_t prev = last.load(std::memory_order_relaxed);
    if (now == prev) return;                         // at most once per second
    last.store(now, std::memory_order_relaxed);
    char a[INET_ADDRSTRLEN], b[INET_ADDRSTRLEN];
    inet_ntop(AF_INET, &from, a, sizeof(a));
    inet_ntop(AF_INET, &to,   b, sizeof(b));
    if (strcmp(cls, "tv-feedback") == 0)
        LOGI("classified tv-feedback: src %s -> %s (port %u) rewritten so WebRTC accepts it", a, b, ntohs(port));
    else if (strcmp(cls, "stun") == 0)
        LOGI("classified stun: src %s (port %u) left untouched (ICE stays native)", a, ntohs(port));
}

// ---------------------------------------------------------------------------
// Hooked functions. Originals are resolved once via dlsym and called through a
// function pointer, which bypasses the GOT -- so even though we hook these
// symbols everywhere, our own call to the original never re-enters the proxy.
// The semantic rule above keeps this scoped to the broken flow; with the prop
// off, every path is a pure pass-through.
// ---------------------------------------------------------------------------
typedef ssize_t (*recvfrom_t)(int, void *, size_t, int, sockaddr *, socklen_t *);
typedef ssize_t (*recvmsg_t)(int, msghdr *, int);
typedef ssize_t (*sendto_t)(int, const void *, size_t, int, const sockaddr *, socklen_t);
typedef ssize_t (*sendmsg_t)(int, const msghdr *, int);
typedef int     (*close_t)(int);

static recvfrom_t o_recvfrom = nullptr;
static recvmsg_t  o_recvmsg  = nullptr;
static sendto_t   o_sendto   = nullptr;
static sendmsg_t  o_sendmsg  = nullptr;
static close_t    o_close    = nullptr;

static ssize_t h_recvfrom(int fd, void *buf, size_t n, int flags,
                          sockaddr *src, socklen_t *src_len) {
    refresh_gate();
    ssize_t r = o_recvfrom(fd, buf, n, flags, src, src_len);
    if (r >= 0 && src && src_len) {
        sockaddr_in before = {};
        if (*src_len >= (socklen_t)sizeof(sockaddr_in) && src->sa_family == AF_INET)
            before = *reinterpret_cast<sockaddr_in *>(src);
        const char *cls = nullptr;
        // The received bytes ARE the classifier's payload (buf..buf+r), so STUN is
        // recognised from the real packet and never rewritten.
        bool rewrote = fixup_src(fd, src, *src_len, buf, (r > 0) ? (size_t)r : 0, &cls);
        maybe_log(before.sin_addr.s_addr,
                  reinterpret_cast<sockaddr_in *>(src)->sin_addr.s_addr,
                  before.sin_port, rewrote ? "tv-feedback" : cls);
    }
    return r;
}

static ssize_t h_recvmsg(int fd, msghdr *msg, int flags) {
    refresh_gate();
    ssize_t r = o_recvmsg(fd, msg, flags);
    if (r >= 0 && msg && msg->msg_name && msg->msg_namelen >= (socklen_t)sizeof(sockaddr_in)) {
        sockaddr *src = reinterpret_cast<sockaddr *>(msg->msg_name);
        sockaddr_in before = {};
        if (src->sa_family == AF_INET) before = *reinterpret_cast<sockaddr_in *>(src);
        // A datagram's header bytes are in the first iovec; use them to classify.
        const void *data = nullptr; size_t datalen = 0;
        if (msg->msg_iov && msg->msg_iovlen > 0) {
            data = msg->msg_iov[0].iov_base;
            datalen = msg->msg_iov[0].iov_len;
            if ((size_t)r < datalen) datalen = (size_t)r;   // never read past what arrived
        }
        const char *cls = nullptr;
        bool rewrote = fixup_src(fd, src, msg->msg_namelen, data, datalen, &cls);
        maybe_log(before.sin_addr.s_addr,
                  reinterpret_cast<sockaddr_in *>(src)->sin_addr.s_addr,
                  before.sin_port, rewrote ? "tv-feedback" : cls);
    }
    return r;
}

static ssize_t h_sendto(int fd, const void *buf, size_t n, int flags,
                        const sockaddr *dst, socklen_t dst_len) {
    record_dest(fd, dst, dst_len);
    return o_sendto(fd, buf, n, flags, dst, dst_len);
}

static ssize_t h_sendmsg(int fd, const msghdr *msg, int flags) {
    if (msg && msg->msg_name)
        record_dest(fd, reinterpret_cast<const sockaddr *>(msg->msg_name), msg->msg_namelen);
    return o_sendmsg(fd, msg, flags);
}

static int h_close(int fd) {
    forget_fd(fd);
    return o_close(fd);
}

// ---------------------------------------------------------------------------
// Install: patch ONLY liboculus_p2p.so (Horizon's WebRTC), once it is loaded.
// ---------------------------------------------------------------------------
#define CAST_LIB "liboculus_p2p.so"

template <class T> static void seed(T &p, const char *name) {
    p = reinterpret_cast<T>(dlsym(RTLD_DEFAULT, name));
}

struct LibInfo { uintptr_t base; char name[512]; };

// dl_iterate_phdr callback: find the cast library and the address of its ELF
// header (load bias + vaddr of the first PT_LOAD at file offset 0). For a
// library loaded from inside an APK, dlpi_name is "<apk>!/lib/<abi>/<name>".
static int find_cast_lib(struct dl_phdr_info *info, size_t, void *data) {
    if (info->dlpi_name == nullptr || strstr(info->dlpi_name, CAST_LIB) == nullptr) return 0;
    for (int i = 0; i < info->dlpi_phnum; i++) {
        const ElfW(Phdr) &ph = info->dlpi_phdr[i];
        if (ph.p_type == PT_LOAD && ph.p_offset == 0) {
            LibInfo *li = static_cast<LibInfo *>(data);
            li->base = (uintptr_t)(info->dlpi_addr + ph.p_vaddr);
            strncpy(li->name, info->dlpi_name, sizeof(li->name) - 1);
            li->name[sizeof(li->name) - 1] = '\0';
            return 1;                                   // stop iterating
        }
    }
    return 0;
}

static void patch_cast_lib(const LibInfo &li) {
    static xh_elf_t elf;                               // xh_elf keeps pointers into li.name
    static char name[512];
    memcpy(name, li.name, sizeof(name));
    if (xh_elf_init(&elf, li.base, name) != 0) {
        LOGW("%s found but its ELF could not be parsed; shim inactive", name);
        return;
    }
    // Originals stay the dlsym'd libc functions (seeded in install_hooks), so the
    // proxies never call back into a GOT entry.
    struct { const char *sym; void *fn; } hooks[] = {
        {"recvfrom", (void *)h_recvfrom},
        {"recvmsg",  (void *)h_recvmsg},
        {"sendto",   (void *)h_sendto},
        {"sendmsg",  (void *)h_sendmsg},
        {"close",    (void *)h_close},
    };
    int ok = 0;
    char done[96] = {0};
    for (auto &h : hooks) {
        if (xh_elf_hook(&elf, h.sym, h.fn, nullptr) == 0) {
            ok++;
            strncat(done, " ", sizeof(done) - strlen(done) - 1);
            strncat(done, h.sym, sizeof(done) - strlen(done) - 1);
        }
    }
    LOGI("patched %s: %d/5 hooks (%s )", name, ok, done);
}

// Waits (cheaply) for the cast library to be loaded, patches it once, exits.
static void *watch_for_cast_lib(void *) {
    for (;;) {
        LibInfo li = {};
        if (dl_iterate_phdr(find_cast_lib, &li) && li.base != 0) {
            patch_cast_lib(li);
            return nullptr;
        }
        usleep(500 * 1000);
    }
}

static void install_hooks() {
    seed(o_recvfrom, "recvfrom");
    seed(o_recvmsg,  "recvmsg");
    seed(o_sendto,   "sendto");
    seed(o_sendmsg,  "sendmsg");
    seed(o_close,    "close");
    if (!o_recvfrom || !o_recvmsg || !o_sendto || !o_sendmsg || !o_close) {
        LOGW("could not resolve libc socket calls; shim not installed");
        return;
    }
    refresh_gate();
    pthread_t t;
    if (pthread_create(&t, nullptr, watch_for_cast_lib, nullptr) == 0) pthread_detach(t);
    LOGI("installed in com.oculus.horizon, waiting for %s (set debug.qe.cast_shim 1 to enable)", CAST_LIB);
}

// ---------------------------------------------------------------------------
// Zygisk entry: install only in Horizon, unload everywhere else.
// ---------------------------------------------------------------------------
class CastShim : public zygisk::ModuleBase {
public:
    void onLoad(zygisk::Api *api, JNIEnv *env) override { api_ = api; env_ = env; }

    void preAppSpecialize(zygisk::AppSpecializeArgs *args) override {
        mine_ = false;
        if (args && args->nice_name) {
            const char *name = env_->GetStringUTFChars(args->nice_name, nullptr);
            mine_ = name && strcmp(name, "com.oculus.horizon") == 0;
            if (name) env_->ReleaseStringUTFChars(args->nice_name, name);
        }
        // Don't request DLCLOSE when we're going to hook: our code must stay mapped.
        if (!mine_) api_->setOption(zygisk::DLCLOSE_MODULE_LIBRARY);
    }

    void postAppSpecialize(const zygisk::AppSpecializeArgs *) override {
        if (mine_) install_hooks();
    }

private:
    zygisk::Api *api_ = nullptr;
    JNIEnv *env_ = nullptr;
    bool mine_ = false;
};

REGISTER_ZYGISK_MODULE(CastShim)
