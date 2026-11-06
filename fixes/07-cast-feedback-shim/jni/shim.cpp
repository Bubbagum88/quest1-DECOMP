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
// Hooking
// -------
// Zygisk's own PLT hook stops working after postAppSpecialize, and
// liboculus_p2p.so is loaded lazily (when a cast starts) AFTER that. So we use
// xHook (our own code, keeps working): register GOT hooks for the libc socket
// calls, then a short-lived thread calls xhook_refresh() until the cast library
// is mapped and hooked. GOT hooking only patches call sites that import the
// symbol, so unrelated libraries are untouched.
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
#include <atomic>

#include "zygisk.hpp"
#include "xhook.h"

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

// If the inbound packet came on a port we have sent to but from a different IP,
// rewrite the reported source IP to the IP we sent to on that port. Returns true
// if it rewrote (for logging).
static bool fixup_src(int fd, sockaddr *addr, socklen_t len) {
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

    if (want == 0 || want == ip) return false;     // unknown port, or already matches
    // Only the dual-homed-LAN signature: same /24, differing host octet. A
    // legitimately cross-subnet source (e.g. a relayed peer) is left alone.
    if ((want & htonl(0xFFFFFF00u)) != (ip & htonl(0xFFFFFF00u))) return false;
    in->sin_addr.s_addr = want;
    return true;
}

static void maybe_log(uint32_t from, uint32_t to, uint16_t port) {
    if (!g_log.load(std::memory_order_relaxed)) return;
    static std::atomic<time_t> last{0};
    time_t now = time(nullptr);
    time_t prev = last.load(std::memory_order_relaxed);
    if (now == prev) return;                         // at most once per second
    last.store(now, std::memory_order_relaxed);
    char a[INET_ADDRSTRLEN], b[INET_ADDRSTRLEN];
    inet_ntop(AF_INET, &from, a, sizeof(a));
    inet_ntop(AF_INET, &to,   b, sizeof(b));
    LOGI("cast feedback: src %s -> %s (port %u) so WebRTC accepts it", a, b, ntohs(port));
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
typedef void   *(*adlopen_t)(const char *, int, const void *);
typedef void   *(*dlopen_t)(const char *, int);

static recvfrom_t o_recvfrom = nullptr;
static recvmsg_t  o_recvmsg  = nullptr;
static sendto_t   o_sendto   = nullptr;
static sendmsg_t  o_sendmsg  = nullptr;
static close_t    o_close    = nullptr;
static adlopen_t  o_adlopen  = nullptr;
static dlopen_t   o_dlopen   = nullptr;

static ssize_t h_recvfrom(int fd, void *buf, size_t n, int flags,
                          sockaddr *src, socklen_t *src_len) {
    refresh_gate();
    ssize_t r = o_recvfrom(fd, buf, n, flags, src, src_len);
    if (r >= 0 && src && src_len) {
        sockaddr_in before = {};
        if (*src_len >= (socklen_t)sizeof(sockaddr_in) && src->sa_family == AF_INET)
            before = *reinterpret_cast<sockaddr_in *>(src);
        if (fixup_src(fd, src, *src_len))
            maybe_log(before.sin_addr.s_addr,
                      reinterpret_cast<sockaddr_in *>(src)->sin_addr.s_addr, before.sin_port);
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
        if (fixup_src(fd, src, msg->msg_namelen))
            maybe_log(before.sin_addr.s_addr,
                      reinterpret_cast<sockaddr_in *>(src)->sin_addr.s_addr, before.sin_port);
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

// A library just loaded (e.g. the cast library when a cast starts): re-run the
// hooks so its GOT gets patched too. Async, so this never does work under the
// linker lock.
static void *h_android_dlopen_ext(const char *path, int flags, const void *extinfo) {
    void *h = o_adlopen(path, flags, extinfo);
    if (h) xhook_refresh(1);
    return h;
}

static void *h_dlopen(const char *path, int flags) {
    void *h = o_dlopen(path, flags);
    if (h) xhook_refresh(1);
    return h;
}

// ---------------------------------------------------------------------------
// Install. ".*" matches every loaded ELF; xHook only patches call sites that
// actually import each symbol, so unrelated libraries are untouched. Hooking
// the dlopen family means a cast started minutes after launch is still caught.
// ---------------------------------------------------------------------------
template <class T> static void seed(T &p, const char *name) {
    p = reinterpret_cast<T>(dlsym(RTLD_DEFAULT, name));
}

static void register_all() {
    xhook_register(".*", "recvfrom", (void *)h_recvfrom, (void **)&o_recvfrom);
    xhook_register(".*", "recvmsg",  (void *)h_recvmsg,  (void **)&o_recvmsg);
    xhook_register(".*", "sendto",   (void *)h_sendto,   (void **)&o_sendto);
    xhook_register(".*", "sendmsg",  (void *)h_sendmsg,  (void **)&o_sendmsg);
    xhook_register(".*", "close",    (void *)h_close,    (void **)&o_close);
    xhook_register(".*", "android_dlopen_ext", (void *)h_android_dlopen_ext, (void **)&o_adlopen);
    xhook_register(".*", "dlopen",   (void *)h_dlopen,   (void **)&o_dlopen);
}

static void install_hooks() {
    // Resolve the real functions first, so a proxy that runs before xHook has
    // written its old_func still calls through a valid pointer (never by name).
    seed(o_recvfrom, "recvfrom");
    seed(o_recvmsg,  "recvmsg");
    seed(o_sendto,   "sendto");
    seed(o_sendmsg,  "sendmsg");
    seed(o_close,    "close");
    seed(o_adlopen,  "android_dlopen_ext");
    seed(o_dlopen,   "dlopen");
    if (!o_recvfrom || !o_recvmsg || !o_sendto || !o_sendmsg || !o_close) {
        LOGW("could not resolve libc socket calls; shim not installed");
        return;
    }

    xhook_enable_sigsegv_protection(1);         // recover if a GOT rewrite faults, don't crash Horizon
    xhook_ignore(".*libqecastshim\\.so$", nullptr);   // never hook ourselves
    register_all();
    refresh_gate();
    xhook_refresh(0);                           // hook what's loaded now (incl. the dlopen path)
    LOGI("installed in com.oculus.horizon (set debug.qe.cast_shim 1 to enable)");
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
