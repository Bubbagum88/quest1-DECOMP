package X;

import android.content.Context;
import android.net.wifi.WifiManager;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import android.os.Message;
import android.os.PowerManager;
import android.os.SystemClock;
import android.os.Trace;
import android.text.TextUtils;
import android.util.Log;
import android.util.Pair;
import android.view.Surface;
import com.facebook.breakpad.BreakpadManager;
import com.facebook.systrace.Systrace;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import com.google.common.base.Supplier;
import java.util.AbstractList;
import java.util.Arrays;
import java.util.Deque;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.TreeMap;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicLong;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.004, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass004 implements InterfaceC011405d, Handler.Callback {
    public static int A2k;
    public float A03;
    public int A05;
    public int A06;
    public int A08;
    public int A09;
    public int A0A;
    public int A0B;
    public int A0D;
    public int A0E;
    public int A0G;
    public long A0H;
    public long A0I;
    public long A0J;
    public long A0M;
    public long A0O;
    public long A0Q;
    public long A0R;
    public long A0U;
    public Context A0V;
    public Handler A0W;
    public Handler A0X;
    public Surface A0Y;
    public Surface A0Z;
    public Surface A0a;
    public C0SU A0b;
    public C00U A0c;
    public C02510Az A0d;
    public C08f A0e;
    public C0KQ A0f;
    public C01N A0g;
    public C000900h A0h;
    public C019708v A0i;
    public C019708v A0j;
    public C01X A0k;
    public C00A A0l;
    public AnonymousClass039 A0m;
    public C000200a A0o;
    public C000800g A0p;
    public Supplier<Boolean> A0q;
    public Supplier<Long> A0r;
    public Runnable A0u;
    public String A0w;
    public String A0x;
    public String A0y;
    public String A0z;
    public String A10;
    public Map<Integer, Integer> A11;
    public Map<String, String> A12;
    public AtomicReference A13;
    public boolean A16;
    public boolean A1A;
    public boolean A1B;
    public boolean A1C;
    public boolean A1E;
    public boolean A1F;
    public boolean A1G;
    public boolean A1H;
    public boolean A1I;
    public boolean A1J;
    public boolean A1K;
    public boolean A1L;
    public boolean A1M;
    public boolean A1N;
    public boolean A1O;
    public boolean A1P;
    public boolean A1Q;
    public boolean A1R;
    public boolean A1S;
    public boolean A1T;
    public boolean A1U;
    public long A1X;
    public C00X A1Z;
    public C00D A1a;
    public Runnable A1b;
    public String A1c;
    public boolean A1d;
    public boolean A1e;
    public boolean A1h;
    public boolean A1i;
    public boolean A1j;
    public boolean A1k;
    public final long A1l;
    public final HandlerThread A1m;
    public final C00J A1n;
    public final AnonymousClass018 A1o;
    public final InterfaceC51872eA A1p;
    public final AnonymousClass058 A1t;
    public final AnonymousClass015 A1u;
    public final C002300x A1v;
    public final C004802b A1w;
    public final AnonymousClass054 A1x;
    public final HeroPlayerSetting A1y;
    public final AtomicBoolean A20;
    public final AtomicBoolean A21;
    public final AtomicBoolean A22;
    public final AtomicLong A23;
    public final boolean A24;
    public final AtomicBoolean A25;
    public final AtomicReference<InterfaceC04210Hv> A26;
    public volatile int A29;
    public volatile int A2A;
    public volatile int A2C;
    public volatile int A2D;
    public volatile long A2E;
    public volatile long A2F;
    public volatile long A2G;
    public volatile Pair<Boolean, Boolean> A2H;
    public volatile C01l A2J;
    public volatile C000900h A2K;
    public volatile C010204r A2M;
    public volatile C004301v A2N;
    public volatile C00L A2O;
    public volatile C002801c A2P;
    public volatile C04R A2Q;
    public volatile String A2R;
    public volatile String A2U;
    public volatile String A2V;
    public volatile boolean A2W;
    public volatile boolean A2X;
    public volatile boolean A2Y;
    public volatile boolean A2Z;
    public volatile boolean A2a;
    public volatile boolean A2b;
    public volatile boolean A2c;
    public volatile boolean A2d;
    public volatile boolean A2e;
    public volatile boolean A2f;
    public volatile long A2g;
    public volatile AnonymousClass008 A2h;
    public volatile boolean A2i;
    public volatile boolean A2j;
    public final Runnable A1z = new Runnable() { // from class: X.00O
        public static final String __redex_internal_original_name = "HeroServicePlayer$$ExternalSyntheticLambda6";

        @Override // java.lang.Runnable
        public final void run() {
            C004802b c004802b;
            AnonymousClass004 anonymousClass004 = this.A00;
            if (anonymousClass004.A2c || (c004802b = anonymousClass004.A1w) == null || anonymousClass004.A2U == null) {
                return;
            }
            long j = anonymousClass004.A1y.gen.codec_init_hang_timeout_ms;
            String str = anonymousClass004.A2U;
            c004802b.AI7(EnumC001900r.A0X.toString(), "CODEC_INIT_HANG", AbstractC10410d4.A0T("MediaCodec init did not complete within ", "ms; decoderName=", str, j), str);
        }
    };
    public Integer A0s = null;
    public C003201g A0n = null;
    public Integer A0t = C1VU.A0N;
    public volatile String A2T = "";
    public int A07 = 0;
    public int A0F = 0;
    public long A0P = -1;
    public int A0C = 0;
    public long A0N = -1;
    public long A0T = -1;
    public long A0S = -1;
    public boolean A18 = false;
    public final C00V A1s = new C00V();
    public final C00V A1r = new C00V();
    public long A0K = Long.MAX_VALUE;
    public long A0L = Long.MAX_VALUE;
    public boolean A1f = false;
    public boolean A1g = false;
    public long A1Y = -1;
    public int A1W = 0;
    public volatile float A27 = -1.0f;
    public float A02 = 1.0f;
    public float A01 = 1.0f;
    public boolean A19 = false;
    public float A00 = 1.0f;
    public int A04 = 1;
    public boolean A1D = false;
    public boolean A17 = false;
    public final C000700f A1q = new C000700f();
    public boolean A14 = false;
    public boolean A15 = false;
    public volatile int A28 = 1000;
    public volatile int A2B = 1;
    public int A1V = 10;
    public volatile AnonymousClass005 A2L = new AnonymousClass005();
    public String A0v = "";
    public volatile String A2S = "";
    public volatile C012605r A2I = null;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:12:0x013a  */
    /* JADX WARN: Type inference failed for: r3v5, types: [X.015, java.lang.Object] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public AnonymousClass004(android.content.Context r11, android.os.Handler r12, android.os.HandlerThread r13, X.C02510Az r14, final X.C010204r r15, X.InterfaceC004902c r16, X.AnonymousClass058 r17, X.AnonymousClass039 r18, X.AnonymousClass054 r19, java.util.Map r20, java.util.concurrent.atomic.AtomicBoolean r21, java.util.concurrent.atomic.AtomicReference r22, long r23) {
        /*
            Method dump skipped, instructions count: 489
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass004.<init>(android.content.Context, android.os.Handler, android.os.HandlerThread, X.0Az, X.04r, X.02c, X.058, X.039, X.054, java.util.Map, java.util.concurrent.atomic.AtomicBoolean, java.util.concurrent.atomic.AtomicReference, long):void");
    }

    public static long A00(AnonymousClass004 anonymousClass004) {
        Long l = anonymousClass004.A0r.get();
        return l != null ? l.longValue() : SystemClock.elapsedRealtime();
    }

    public static C001400m A01(AbstractList abstractList, int i) {
        return (C001400m) abstractList.get(i);
    }

    /* JADX WARN: Removed duplicated region for block: B:119:0x025e  */
    /* JADX WARN: Removed duplicated region for block: B:123:0x026d  */
    /* JADX WARN: Removed duplicated region for block: B:134:0x02ae  */
    /* JADX WARN: Removed duplicated region for block: B:208:0x03e1 A[PHI: r22
  0x03e1: PHI (r22v7 boolean) = (r22v6 boolean), (r22v9 boolean) binds: [B:205:0x03d7, B:207:0x03df] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:273:0x04ee  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private X.AnonymousClass005 A02(long r86, boolean r88, boolean r89) {
        /*
            Method dump skipped, instructions count: 1272
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass004.A02(long, boolean, boolean):X.005");
    }

    private C00D A03() {
        if (!this.A1k) {
            this.A1k = true;
            C05N c05n = this.A1y.gen;
            int i = (int) c05n.stall_recovery_mode;
            if (i != 0) {
                this.A1a = new C00D(i, (int) c05n.stall_recovery_quality_cap_width, c05n.stall_recovery_buffering_trigger_ms, c05n.stall_recovery_quality_cap_duration_ms, c05n.stall_recovery_seek_forward_ms, c05n.stall_recovery_cooldown_ms, c05n.stall_recovery_lowest_quality_trigger_ms);
            }
        }
        return this.A1a;
    }

    private final C01C A04(C010204r c010204r, HeroPlayerSetting heroPlayerSetting) {
        InterfaceC04210Hv interfaceC04210Hv;
        C019908x c019908x;
        int iA00;
        int i;
        if (heroPlayerSetting.useNetworkAwareSettingsForUnstallBuffer && (interfaceC04210Hv = this.A26.get()) != null) {
            if (c010204r == null || !c010204r.A03.A06()) {
                c019908x = (C019908x) interfaceC04210Hv;
                if (((this.A2M == null || this.A2M.A03 == null || !"fb_stories".equalsIgnoreCase(this.A2M.A03.A0F) || this.A1y.disableStoriesCustomizedUnstallBuffer) ? C1VU.A0C : C1VU.A00).intValue() != 0) {
                    iA00 = C019908x.A00(c019908x, 2);
                    i = 3;
                } else {
                    iA00 = C019908x.A00(c019908x, 6);
                    i = 7;
                }
            } else {
                c019908x = (C019908x) interfaceC04210Hv;
                iA00 = C019908x.A00(c019908x, 4);
                i = 5;
            }
            C01C c01c = new C01C(iA00, C019908x.A00(c019908x, i));
            if (c01c.minBufferMs > 0 && c01c.minRebufferMs > 0) {
                return c01c;
            }
        }
        if (c010204r != null && c010204r.A03.A06()) {
            C01C c01c2 = heroPlayerSetting.unstallBufferSettingLive;
            if (c01c2.minBufferMs > 0 && c01c2.minRebufferMs > 0) {
                return c01c2;
            }
        }
        return heroPlayerSetting.unstallBufferSetting;
    }

    private String A05() {
        return (this.A2M == null || this.A2M.A03.A08 == null) ? "" : C0IZ.A00(this.A2M.A03.A08, false);
    }

    public static String A06(AnonymousClass004 anonymousClass004) {
        C019708v c019708v;
        C010204r c010204r = anonymousClass004.A2M;
        if (c010204r == null || (c019708v = c010204r.A03) == null) {
            return null;
        }
        return c019708v.A0Q;
    }

    private void A07() {
        this.A2W = false;
        this.A2X = false;
        this.A15 = true;
        this.A17 = true;
        this.A0W.removeMessages(77);
        A0p(false);
    }

    private void A08() {
        A0A();
        Handler handler = this.A0W;
        handler.removeMessages(83);
        handler.removeMessages(84);
        this.A09++;
        this.A1J = false;
        this.A1L = false;
        this.A1M = false;
        this.A0j = null;
        this.A0i = null;
    }

    private void A09() {
        Trace.beginSection("HeroServicePlayer.disableAudioTrack");
        try {
            if (this.A2Q.A0Q(1) != -1) {
                A0k(this, "disable AudioTrack", AnonymousClass000.A1b());
                this.A2Q.A0X(1, -1);
            }
        } finally {
            Trace.endSection();
        }
    }

    private void A0A() {
        Handler handler = this.A0W;
        handler.removeMessages(81);
        handler.removeMessages(82);
        this.A0o = null;
        this.A0p = null;
        this.A1K = false;
    }

    private void A0B() {
        String str;
        HeroPlayerSetting heroPlayerSetting = this.A1y;
        if (heroPlayerSetting.gen.enable_av1_sw_low_render_fps_fallback && this.A2d && this.A1H && !this.A1f && (str = this.A2V) != null) {
            if ((str.contains("dav1d") || str.contains("Dav1d")) && this.A2I != null) {
                int i = this.A2I.A0C;
                long jElapsedRealtime = SystemClock.elapsedRealtime();
                long j = this.A1Y;
                if (j != -1) {
                    long j2 = jElapsedRealtime - j;
                    C05N c05n = heroPlayerSetting.gen;
                    long j3 = c05n.av1_sw_low_render_fps_window_ms;
                    if (j3 <= 0 || j2 < j3) {
                        return;
                    }
                    int i2 = i - this.A1W;
                    float f = (i2 * 1000.0f) / j2;
                    float f2 = (float) c05n.av1_sw_min_render_fps;
                    if (f2 > 0.0f && f < f2) {
                        float f3 = (float) c05n.av1_sw_low_render_fps_speed_reduction;
                        boolean z = this.A1g;
                        if (z || f3 <= 0.0f || f3 >= 1.0f) {
                            this.A1f = true;
                            EnumC001900r enumC001900r = EnumC001900r.A0J;
                            EnumC001800q enumC001800q = EnumC001800q.A0B;
                            StringBuilder sb = new StringBuilder("AV1 sw render fps ");
                            sb.append(String.format("%.1f", Float.valueOf(f)));
                            sb.append(" < min ");
                            sb.append(String.format("%.1f", Float.valueOf(f2)));
                            sb.append(" over ");
                            sb.append(j2);
                            sb.append("ms (frames=");
                            sb.append(i2);
                            sb.append(", decoder=");
                            sb.append(str);
                            sb.append(", speedReduced=");
                            sb.append(z);
                            sb.append(")");
                            A0S(enumC001800q, enumC001900r, sb.toString(), "");
                            return;
                        }
                        this.A1g = true;
                        A0f(this, f3, this.A01);
                    }
                }
                this.A1Y = jElapsedRealtime;
                this.A1W = i;
            }
        }
    }

    private void A0C() {
        String str;
        C010204r c010204r = this.A2M;
        if (!this.A2X || !A10(this.A28) || this.A16 || this.A2W || !this.A15 || this.A1e || this.A1q.A06 || c010204r == null || this.A03 <= 0.0f) {
            return;
        }
        Boolean bool = Boolean.TRUE;
        synchronized (C01J.A01) {
        }
        if (bool.equals(null) || !this.A2Q.A04.A8k() || this.A2Q.A04.A8n() == 1 || this.A2Q.A04.A8n() == 4) {
            return;
        }
        this.A16 = true;
        this.A2W = true;
        boolean z = false;
        this.A2X = false;
        this.A15 = false;
        this.A17 = false;
        if (this.A28 == 4001) {
            z = true;
            str = "restoreAudioAfterCodecInitError";
        } else {
            str = "restoreAudioAfterCodecRuntimeError";
        }
        A0o(str);
        this.A1w.AEE((z ? EnumC001900r.A0A : EnumC001900r.A0G).value, (z ? EnumC001800q.A0L : EnumC001800q.A1P).name(), "Retrying audio after audio codec containment", "", A05(), str, c010204r.A05);
        A0p(true);
        A0P(this.A0W.obtainMessage(77, c010204r), 4000L);
    }

    private void A0D() {
        C000700f c000700f = this.A1q;
        c000700f.A06 = false;
        c000700f.A05 = false;
        c000700f.A00 = 0;
        c000700f.A03 = 0L;
        c000700f.A02 = 0L;
        c000700f.A01 = 0;
        c000700f.A04 = false;
        Handler handler = this.A0W;
        handler.removeMessages(80);
        this.A14 = false;
        this.A15 = false;
        this.A28 = 1000;
        this.A2X = false;
        this.A16 = false;
        this.A2W = false;
        this.A1e = false;
        handler.removeMessages(77);
    }

    private void A0E() {
        this.A1O = false;
        this.A1P = false;
        this.A0K = Long.MAX_VALUE;
        this.A0L = Long.MAX_VALUE;
    }

    private void A0F() {
        AnonymousClass049 anonymousClass049A9L;
        boolean zA14 = A14(this.A2M, this);
        boolean zA16 = A16(this);
        this.A2M = null;
        C002801c c002801c = this.A2P;
        if (c002801c != null) {
            c002801c.A0B();
        }
        AnonymousClass008 anonymousClass008 = this.A2h;
        if (anonymousClass008 != null) {
            if (!anonymousClass008.A03 && anonymousClass008.A00 != 1.0f) {
                AnonymousClass008.A00(anonymousClass008, 1.0f, -9223372036854775807L);
            }
            this.A2h = null;
        }
        A0D();
        this.A1A = false;
        this.A0t = C1VU.A0N;
        this.A1E = false;
        this.A1D = false;
        this.A2d = false;
        this.A1B = false;
        this.A1U = false;
        this.A1H = false;
        this.A1I = false;
        this.A03 = 0.0f;
        this.A02 = 1.0f;
        this.A01 = 1.0f;
        this.A04 = 1;
        this.A2b = false;
        this.A2B = 1;
        this.A1V = 10;
        this.A2F = -1L;
        this.A1h = false;
        this.A19 = false;
        this.A00 = 1.0f;
        this.A2j = false;
        this.A2i = false;
        this.A0B = 0;
        this.A0A = 0;
        this.A0J = 0L;
        this.A2L = new AnonymousClass005();
        C000900h c000900h = C000900h.A0D;
        this.A2K = c000900h;
        this.A1R = false;
        this.A0h = c000900h;
        this.A0G = -1;
        this.A1c = null;
        this.A0M = -1L;
        if (zA14) {
            this.A0Q++;
        }
        C04R c04r = this.A2Q;
        C04R.A0G(c04r);
        c04r.A0h.clear();
        AnonymousClass025 anonymousClass025 = c04r.A0G;
        if (anonymousClass025 != null) {
            c04r.A04.AKK(anonymousClass025);
        }
        this.A1G = false;
        this.A2Z = false;
        this.A2Y = false;
        this.A2g = -1L;
        this.A1Q = false;
        this.A1C = false;
        this.A1j = false;
        this.A20.set(true);
        this.A1i = false;
        this.A0I = -1L;
        if (this.A1y.gen.fix_track_duration_tracking) {
            this.A2G = -9223372036854775807L;
            this.A2E = -9223372036854775807L;
        }
        this.A2I = null;
        this.A2S = "";
        this.A10 = null;
        C04R c04r2 = this.A2Q;
        AnonymousClass021 anonymousClass021 = c04r2.A0H;
        if (anonymousClass021 != null && (anonymousClass049A9L = anonymousClass021.A9L(c04r2.A0C)) != null) {
            anonymousClass049A9L.A01 = false;
        }
        this.A05 = 0;
        this.A08 = 0;
        this.A18 = false;
        this.A1s.A00();
        this.A1r.A00();
        A0E();
        this.A1f = false;
        this.A1g = false;
        this.A1Y = -1L;
        this.A1W = 0;
        this.A0F = 0;
        this.A0P = -1L;
        this.A0C = 0;
        this.A0N = -1L;
        this.A1N = false;
        this.A0T = -1L;
        this.A0S = -1L;
        this.A1T = false;
        this.A1S = false;
        this.A0x = null;
        this.A0b = null;
        this.A0w = null;
        this.A0e = null;
        C04R c04r3 = this.A2Q;
        C04R.A0G(c04r3);
        c04r3.A0y = null;
        c04r3.A06 = null;
        c04r3.A0E = null;
        c04r3.A0J = null;
        c04r3.A0P = null;
        c04r3.A0O = null;
        if (zA16 || A16(this)) {
            this.A2Q.A04.AMN(0);
        }
        this.A27 = -1.0f;
    }

    private void A0G() {
        C000800g c000800g = this.A0p;
        if (c000800g != null) {
            c000800g.A00 = -1L;
            c000800g.A01 = 0L;
            c000800g.A02 = -1L;
            if (this.A2c) {
                return;
            }
            Handler handler = this.A0W;
            handler.removeMessages(81);
            handler.sendEmptyMessage(81);
        }
    }

    private void A0H() {
        Surface surface;
        A0G();
        this.A0a = null;
        this.A0Y = null;
        A0a(this);
        Runnable runnable = this.A0u;
        if (runnable != null) {
            this.A0W.removeCallbacks(runnable);
            this.A0u = null;
        }
        if (this.A1y.gen.release_surface_before_reset && (surface = this.A0Z) != null && surface.isValid()) {
            this.A0Z.release();
        }
        this.A0Z = null;
        this.A0R = -1L;
        this.A1X = -1L;
    }

    private void A0I() {
        Handler handler = this.A0W;
        handler.removeMessages(83);
        C05N c05n = this.A1y.gen;
        if (!c05n.enable_moq_switch_back || this.A0i == null || 0 >= c05n.moq_switch_back_max) {
            return;
        }
        handler.sendEmptyMessageDelayed(83, Math.max(0L, c05n.moq_switch_back_delay_ms << Math.min(0, 3)));
    }

    private void A0J() {
        long jMax;
        Handler handler = this.A0W;
        handler.removeMessages(78);
        C00D c00dA03 = A03();
        int iA8n = this.A2Q.A04.A8n();
        if (iA8n == 2) {
            jMax = (c00dA03 == null || c00dA03.A02 != 1 || c00dA03.A04 <= 0) ? Long.MAX_VALUE : this.A1y.gen.stall_recovery_buffering_trigger_ms;
            C05N c05n = this.A1y.gen;
            if (c05n.stuck_buffering_recovery_timeout_ms > 0) {
                long jMax2 = Math.max(250L, c05n.stuck_buffering_recovery_poll_interval_ms);
                if (jMax != Long.MAX_VALUE && this.A1S && this.A2F > -1) {
                    long jElapsedRealtime = jMax - (SystemClock.elapsedRealtime() - this.A2F);
                    if (jElapsedRealtime > 0) {
                        jMax2 = Math.min(jMax2, jElapsedRealtime);
                    }
                }
                jMax = Math.min(jMax, jMax2);
            }
        } else {
            if (iA8n != 3 || !this.A2Q.A04.A8k()) {
                return;
            }
            C05N c05n2 = this.A1y.gen;
            if (c05n2.stall_with_healthy_buffer_recovery_timeout_ms <= 0) {
                return;
            } else {
                jMax = Math.max(250L, c05n2.stall_with_healthy_buffer_recovery_poll_interval_ms);
            }
        }
        if (jMax != Long.MAX_VALUE) {
            A0P(handler.obtainMessage(78), Math.max(jMax, 250L));
        }
    }

    private void A0K() {
        Trace.beginSection("HeroServicePlayer.setWifiLockIfNeeded");
        try {
            if (this.A1y.enableWifiLockManager) {
                if (this.A1t.A04.A02()) {
                    boolean z = this.A0c == null;
                    A0t(true);
                    if (z) {
                        A0L(this.A2B);
                    }
                } else if (this.A0c != null) {
                    A0t(false);
                }
            }
        } finally {
            Trace.endSection();
        }
    }

    private void A0L(int i) {
        boolean zA8k;
        if (this.A1Z == null && this.A0c == null) {
            return;
        }
        if (i == 1) {
            zA8k = false;
        } else if (i == 2 || i == 3) {
            zA8k = this.A2Q.A04.A8k();
        } else {
            if (i != 4) {
                throw new IllegalArgumentException("Invalid playbackState");
            }
            zA8k = false;
        }
        A0r(zA8k);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:115:0x01fc  */
    /* JADX WARN: Removed duplicated region for block: B:118:0x020b  */
    /* JADX WARN: Removed duplicated region for block: B:166:0x02c5  */
    /* JADX WARN: Removed duplicated region for block: B:253:0x041f  */
    /* JADX WARN: Removed duplicated region for block: B:256:0x0427  */
    /* JADX WARN: Removed duplicated region for block: B:258:0x042d A[DONT_GENERATE] */
    /* JADX WARN: Removed duplicated region for block: B:266:0x0448  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x0083  */
    /* JADX WARN: Removed duplicated region for block: B:272:0x045c  */
    /* JADX WARN: Removed duplicated region for block: B:307:0x0502  */
    /* JADX WARN: Removed duplicated region for block: B:329:0x0552  */
    /* JADX WARN: Removed duplicated region for block: B:338:0x0569  */
    /* JADX WARN: Removed duplicated region for block: B:340:0x056d A[Catch: all -> 0x058e, TryCatch #1 {, blocks: (B:313:0x0515, B:315:0x051b, B:324:0x0533, B:325:0x0537, B:327:0x0544, B:334:0x055b, B:336:0x0563, B:340:0x056d, B:341:0x0575, B:344:0x0586, B:323:0x052e), top: B:455:0x0515 }] */
    /* JADX WARN: Removed duplicated region for block: B:344:0x0586 A[Catch: all -> 0x058e, TRY_LEAVE, TryCatch #1 {, blocks: (B:313:0x0515, B:315:0x051b, B:324:0x0533, B:325:0x0537, B:327:0x0544, B:334:0x055b, B:336:0x0563, B:340:0x056d, B:341:0x0575, B:344:0x0586, B:323:0x052e), top: B:455:0x0515 }] */
    /* JADX WARN: Removed duplicated region for block: B:355:0x059d  */
    /* JADX WARN: Removed duplicated region for block: B:357:0x05a2 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:373:0x05db  */
    /* JADX WARN: Removed duplicated region for block: B:381:0x05fd  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x00a3  */
    /* JADX WARN: Removed duplicated region for block: B:427:0x06e3  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x00b4  */
    /* JADX WARN: Removed duplicated region for block: B:492:? A[ADDED_TO_REGION, RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:61:0x00f9  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A0M(long r52) {
        /*
            Method dump skipped, instructions count: 2003
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass004.A0M(long):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:71:0x011e, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:73:0x0122, code lost:
    
        throw r0;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A0N(long r20) {
        /*
            Method dump skipped, instructions count: 291
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass004.A0N(long):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:121:0x0289  */
    /* JADX WARN: Removed duplicated region for block: B:133:0x02c7  */
    /* JADX WARN: Removed duplicated region for block: B:137:0x02d1  */
    /* JADX WARN: Removed duplicated region for block: B:141:0x02dd  */
    /* JADX WARN: Removed duplicated region for block: B:207:0x03fc  */
    /* JADX WARN: Removed duplicated region for block: B:209:0x0407  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x008c  */
    /* JADX WARN: Removed duplicated region for block: B:228:0x0454  */
    /* JADX WARN: Removed duplicated region for block: B:229:0x045b  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x00a7  */
    /* JADX WARN: Removed duplicated region for block: B:311:0x0771  */
    /* JADX WARN: Removed duplicated region for block: B:318:0x0783  */
    /* JADX WARN: Removed duplicated region for block: B:337:0x07f9  */
    /* JADX WARN: Removed duplicated region for block: B:344:0x080d A[Catch: all -> 0x0822, TryCatch #0 {all -> 0x0822, blocks: (B:335:0x07ed, B:338:0x07fa, B:341:0x0800, B:343:0x0805, B:344:0x080d, B:347:0x0813, B:349:0x0818), top: B:410:0x07ed }] */
    /* JADX WARN: Removed duplicated region for block: B:356:0x0830  */
    /* JADX WARN: Removed duplicated region for block: B:399:0x08d4  */
    /* JADX WARN: Removed duplicated region for block: B:406:0x08ec  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x0112  */
    /* JADX WARN: Removed duplicated region for block: B:97:0x020d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A0O(long r38, boolean r40) {
        /*
            Method dump skipped, instructions count: 2290
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass004.A0O(long, boolean):void");
    }

    private void A0P(Message message, long j) {
        if (this.A2c) {
            return;
        }
        if (this.A1d) {
            A0k(this, "what=%s delayMs=%s trace=%s", Integer.valueOf(message.what), Long.valueOf(j), Log.getStackTraceString(new Exception()));
        }
        this.A0W.sendMessageDelayed(message, j);
    }

    private void A0Q(Surface surface, int i, int i2, boolean z) {
        Trace.beginSection("HeroServicePlayer.sendSurfaceToExoPlayer");
        try {
            if (i == -1 || i2 == -1) {
                C04R c04r = this.A2Q;
                AnonymousClass063 anonymousClass063A3O = c04r.A04.A3O(c04r.A0f.A00[0]);
                AnonymousClass063.A00(anonymousClass063A3O, surface, 1);
                if (z) {
                    C04R.A0M(anonymousClass063A3O, c04r.A0g.gen.surface_push_timeout_ms);
                }
            } else {
                C04R c04r2 = this.A2Q;
                C0TF c0tf = new C0TF(i, i2);
                C00C c00c = c04r2.A04;
                C00P c00p = c04r2.A0f;
                AnonymousClass063 anonymousClass063A3O2 = c00c.A3O(c00p.A00[0]);
                AnonymousClass063.A00(anonymousClass063A3O2, surface, 1);
                if (z) {
                    C04R.A0M(anonymousClass063A3O2, c04r2.A0g.gen.surface_push_timeout_ms);
                }
                AnonymousClass063.A00(c04r2.A04.A3O(c00p.A00[0]), c0tf, 14);
            }
            this.A0Y = surface;
            if (this.A2d) {
                A0c(this);
            }
        } finally {
            Trace.endSection();
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:315:0x05f3, code lost:
    
        if (r37 == X.EnumC001900r.A01) goto L316;
     */
    /* JADX WARN: Removed duplicated region for block: B:174:0x0354 A[Catch: all -> 0x07f7, TryCatch #13 {all -> 0x07f7, blocks: (B:3:0x0005, B:5:0x0032, B:7:0x003d, B:10:0x0045, B:12:0x0049, B:14:0x004f, B:16:0x0053, B:18:0x0057, B:22:0x005f, B:86:0x019f, B:92:0x01eb, B:24:0x0067, B:26:0x006f, B:28:0x0073, B:30:0x007f, B:348:0x06bc, B:91:0x01e3, B:398:0x0797, B:399:0x079a, B:87:0x01d5, B:89:0x01df, B:93:0x0204, B:95:0x020d, B:97:0x0211, B:99:0x021a, B:380:0x075b, B:382:0x0761, B:400:0x079b, B:402:0x07b6, B:404:0x07be, B:406:0x07c2, B:408:0x07c6, B:410:0x07ca, B:412:0x07ce, B:414:0x07d2, B:415:0x07d4, B:417:0x07e2, B:418:0x07e6, B:100:0x0224, B:102:0x0228, B:104:0x022c, B:106:0x0232, B:108:0x0236, B:110:0x023f, B:111:0x0245, B:116:0x0269, B:117:0x026e, B:119:0x0278, B:121:0x027c, B:123:0x0284, B:125:0x028c, B:127:0x0296, B:129:0x02a3, B:132:0x02ab, B:134:0x02af, B:136:0x02b3, B:138:0x02c9, B:140:0x02cf, B:142:0x02d5, B:143:0x02d7, B:144:0x02da, B:146:0x02e4, B:148:0x02ea, B:150:0x02ee, B:152:0x02f4, B:154:0x02fc, B:156:0x0304, B:158:0x030b, B:160:0x0313, B:162:0x031e, B:163:0x0322, B:165:0x032a, B:167:0x032e, B:169:0x0334, B:171:0x033e, B:173:0x0349, B:174:0x0354, B:176:0x035a, B:178:0x035e, B:181:0x0366, B:183:0x0370, B:185:0x037a, B:187:0x037e, B:189:0x0382, B:191:0x0386, B:192:0x038c, B:194:0x03a2, B:196:0x03a8, B:198:0x03ae, B:200:0x03b2, B:202:0x03bc, B:204:0x03c0, B:207:0x03cb, B:210:0x03d2, B:212:0x040f, B:215:0x0422, B:217:0x042d, B:218:0x043a, B:258:0x04f9, B:264:0x050a, B:266:0x050e, B:268:0x0514, B:270:0x051c, B:272:0x0539, B:273:0x053d, B:274:0x0558, B:293:0x05bc, B:297:0x05c2, B:300:0x05ce, B:303:0x05d6, B:299:0x05c7, B:307:0x05e0, B:308:0x05e1, B:310:0x05e5, B:316:0x05f5, B:318:0x05f9, B:320:0x0603, B:322:0x060d, B:324:0x0611, B:326:0x0617, B:328:0x061b, B:331:0x0627, B:330:0x0620, B:351:0x06c5, B:354:0x06cb, B:357:0x06d3, B:370:0x073c, B:372:0x0740, B:374:0x074a, B:375:0x074f, B:377:0x0753, B:359:0x06dd, B:361:0x06e1, B:363:0x06e5, B:365:0x06ef, B:367:0x06f9, B:369:0x0703, B:312:0x05eb, B:314:0x05ef, B:31:0x0086, B:33:0x008c, B:35:0x0090, B:37:0x00a8, B:38:0x00aa, B:39:0x00b1, B:74:0x0177, B:75:0x0178, B:81:0x0196, B:41:0x00b3, B:332:0x066a, B:334:0x0672, B:335:0x0682, B:337:0x0688, B:339:0x0696, B:341:0x069c, B:343:0x06a2, B:344:0x06a9, B:346:0x06af, B:347:0x06b9, B:42:0x00b8, B:43:0x00c2, B:70:0x0172, B:72:0x0174, B:78:0x0193, B:44:0x00c3, B:46:0x00c9, B:48:0x00cf, B:49:0x00d6, B:51:0x00d9, B:53:0x00e3, B:55:0x00f3, B:56:0x0115, B:58:0x0123, B:60:0x0131, B:62:0x0142, B:68:0x0165, B:63:0x0145, B:65:0x0157, B:69:0x016e), top: B:446:0x0005, inners: #0, #4, #12 }] */
    /* JADX WARN: Removed duplicated region for block: B:194:0x03a2 A[Catch: all -> 0x07f7, TryCatch #13 {all -> 0x07f7, blocks: (B:3:0x0005, B:5:0x0032, B:7:0x003d, B:10:0x0045, B:12:0x0049, B:14:0x004f, B:16:0x0053, B:18:0x0057, B:22:0x005f, B:86:0x019f, B:92:0x01eb, B:24:0x0067, B:26:0x006f, B:28:0x0073, B:30:0x007f, B:348:0x06bc, B:91:0x01e3, B:398:0x0797, B:399:0x079a, B:87:0x01d5, B:89:0x01df, B:93:0x0204, B:95:0x020d, B:97:0x0211, B:99:0x021a, B:380:0x075b, B:382:0x0761, B:400:0x079b, B:402:0x07b6, B:404:0x07be, B:406:0x07c2, B:408:0x07c6, B:410:0x07ca, B:412:0x07ce, B:414:0x07d2, B:415:0x07d4, B:417:0x07e2, B:418:0x07e6, B:100:0x0224, B:102:0x0228, B:104:0x022c, B:106:0x0232, B:108:0x0236, B:110:0x023f, B:111:0x0245, B:116:0x0269, B:117:0x026e, B:119:0x0278, B:121:0x027c, B:123:0x0284, B:125:0x028c, B:127:0x0296, B:129:0x02a3, B:132:0x02ab, B:134:0x02af, B:136:0x02b3, B:138:0x02c9, B:140:0x02cf, B:142:0x02d5, B:143:0x02d7, B:144:0x02da, B:146:0x02e4, B:148:0x02ea, B:150:0x02ee, B:152:0x02f4, B:154:0x02fc, B:156:0x0304, B:158:0x030b, B:160:0x0313, B:162:0x031e, B:163:0x0322, B:165:0x032a, B:167:0x032e, B:169:0x0334, B:171:0x033e, B:173:0x0349, B:174:0x0354, B:176:0x035a, B:178:0x035e, B:181:0x0366, B:183:0x0370, B:185:0x037a, B:187:0x037e, B:189:0x0382, B:191:0x0386, B:192:0x038c, B:194:0x03a2, B:196:0x03a8, B:198:0x03ae, B:200:0x03b2, B:202:0x03bc, B:204:0x03c0, B:207:0x03cb, B:210:0x03d2, B:212:0x040f, B:215:0x0422, B:217:0x042d, B:218:0x043a, B:258:0x04f9, B:264:0x050a, B:266:0x050e, B:268:0x0514, B:270:0x051c, B:272:0x0539, B:273:0x053d, B:274:0x0558, B:293:0x05bc, B:297:0x05c2, B:300:0x05ce, B:303:0x05d6, B:299:0x05c7, B:307:0x05e0, B:308:0x05e1, B:310:0x05e5, B:316:0x05f5, B:318:0x05f9, B:320:0x0603, B:322:0x060d, B:324:0x0611, B:326:0x0617, B:328:0x061b, B:331:0x0627, B:330:0x0620, B:351:0x06c5, B:354:0x06cb, B:357:0x06d3, B:370:0x073c, B:372:0x0740, B:374:0x074a, B:375:0x074f, B:377:0x0753, B:359:0x06dd, B:361:0x06e1, B:363:0x06e5, B:365:0x06ef, B:367:0x06f9, B:369:0x0703, B:312:0x05eb, B:314:0x05ef, B:31:0x0086, B:33:0x008c, B:35:0x0090, B:37:0x00a8, B:38:0x00aa, B:39:0x00b1, B:74:0x0177, B:75:0x0178, B:81:0x0196, B:41:0x00b3, B:332:0x066a, B:334:0x0672, B:335:0x0682, B:337:0x0688, B:339:0x0696, B:341:0x069c, B:343:0x06a2, B:344:0x06a9, B:346:0x06af, B:347:0x06b9, B:42:0x00b8, B:43:0x00c2, B:70:0x0172, B:72:0x0174, B:78:0x0193, B:44:0x00c3, B:46:0x00c9, B:48:0x00cf, B:49:0x00d6, B:51:0x00d9, B:53:0x00e3, B:55:0x00f3, B:56:0x0115, B:58:0x0123, B:60:0x0131, B:62:0x0142, B:68:0x0165, B:63:0x0145, B:65:0x0157, B:69:0x016e), top: B:446:0x0005, inners: #0, #4, #12 }] */
    /* JADX WARN: Removed duplicated region for block: B:215:0x0422 A[Catch: all -> 0x07f7, TryCatch #13 {all -> 0x07f7, blocks: (B:3:0x0005, B:5:0x0032, B:7:0x003d, B:10:0x0045, B:12:0x0049, B:14:0x004f, B:16:0x0053, B:18:0x0057, B:22:0x005f, B:86:0x019f, B:92:0x01eb, B:24:0x0067, B:26:0x006f, B:28:0x0073, B:30:0x007f, B:348:0x06bc, B:91:0x01e3, B:398:0x0797, B:399:0x079a, B:87:0x01d5, B:89:0x01df, B:93:0x0204, B:95:0x020d, B:97:0x0211, B:99:0x021a, B:380:0x075b, B:382:0x0761, B:400:0x079b, B:402:0x07b6, B:404:0x07be, B:406:0x07c2, B:408:0x07c6, B:410:0x07ca, B:412:0x07ce, B:414:0x07d2, B:415:0x07d4, B:417:0x07e2, B:418:0x07e6, B:100:0x0224, B:102:0x0228, B:104:0x022c, B:106:0x0232, B:108:0x0236, B:110:0x023f, B:111:0x0245, B:116:0x0269, B:117:0x026e, B:119:0x0278, B:121:0x027c, B:123:0x0284, B:125:0x028c, B:127:0x0296, B:129:0x02a3, B:132:0x02ab, B:134:0x02af, B:136:0x02b3, B:138:0x02c9, B:140:0x02cf, B:142:0x02d5, B:143:0x02d7, B:144:0x02da, B:146:0x02e4, B:148:0x02ea, B:150:0x02ee, B:152:0x02f4, B:154:0x02fc, B:156:0x0304, B:158:0x030b, B:160:0x0313, B:162:0x031e, B:163:0x0322, B:165:0x032a, B:167:0x032e, B:169:0x0334, B:171:0x033e, B:173:0x0349, B:174:0x0354, B:176:0x035a, B:178:0x035e, B:181:0x0366, B:183:0x0370, B:185:0x037a, B:187:0x037e, B:189:0x0382, B:191:0x0386, B:192:0x038c, B:194:0x03a2, B:196:0x03a8, B:198:0x03ae, B:200:0x03b2, B:202:0x03bc, B:204:0x03c0, B:207:0x03cb, B:210:0x03d2, B:212:0x040f, B:215:0x0422, B:217:0x042d, B:218:0x043a, B:258:0x04f9, B:264:0x050a, B:266:0x050e, B:268:0x0514, B:270:0x051c, B:272:0x0539, B:273:0x053d, B:274:0x0558, B:293:0x05bc, B:297:0x05c2, B:300:0x05ce, B:303:0x05d6, B:299:0x05c7, B:307:0x05e0, B:308:0x05e1, B:310:0x05e5, B:316:0x05f5, B:318:0x05f9, B:320:0x0603, B:322:0x060d, B:324:0x0611, B:326:0x0617, B:328:0x061b, B:331:0x0627, B:330:0x0620, B:351:0x06c5, B:354:0x06cb, B:357:0x06d3, B:370:0x073c, B:372:0x0740, B:374:0x074a, B:375:0x074f, B:377:0x0753, B:359:0x06dd, B:361:0x06e1, B:363:0x06e5, B:365:0x06ef, B:367:0x06f9, B:369:0x0703, B:312:0x05eb, B:314:0x05ef, B:31:0x0086, B:33:0x008c, B:35:0x0090, B:37:0x00a8, B:38:0x00aa, B:39:0x00b1, B:74:0x0177, B:75:0x0178, B:81:0x0196, B:41:0x00b3, B:332:0x066a, B:334:0x0672, B:335:0x0682, B:337:0x0688, B:339:0x0696, B:341:0x069c, B:343:0x06a2, B:344:0x06a9, B:346:0x06af, B:347:0x06b9, B:42:0x00b8, B:43:0x00c2, B:70:0x0172, B:72:0x0174, B:78:0x0193, B:44:0x00c3, B:46:0x00c9, B:48:0x00cf, B:49:0x00d6, B:51:0x00d9, B:53:0x00e3, B:55:0x00f3, B:56:0x0115, B:58:0x0123, B:60:0x0131, B:62:0x0142, B:68:0x0165, B:63:0x0145, B:65:0x0157, B:69:0x016e), top: B:446:0x0005, inners: #0, #4, #12 }] */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0067 A[Catch: all -> 0x07f7, TryCatch #13 {all -> 0x07f7, blocks: (B:3:0x0005, B:5:0x0032, B:7:0x003d, B:10:0x0045, B:12:0x0049, B:14:0x004f, B:16:0x0053, B:18:0x0057, B:22:0x005f, B:86:0x019f, B:92:0x01eb, B:24:0x0067, B:26:0x006f, B:28:0x0073, B:30:0x007f, B:348:0x06bc, B:91:0x01e3, B:398:0x0797, B:399:0x079a, B:87:0x01d5, B:89:0x01df, B:93:0x0204, B:95:0x020d, B:97:0x0211, B:99:0x021a, B:380:0x075b, B:382:0x0761, B:400:0x079b, B:402:0x07b6, B:404:0x07be, B:406:0x07c2, B:408:0x07c6, B:410:0x07ca, B:412:0x07ce, B:414:0x07d2, B:415:0x07d4, B:417:0x07e2, B:418:0x07e6, B:100:0x0224, B:102:0x0228, B:104:0x022c, B:106:0x0232, B:108:0x0236, B:110:0x023f, B:111:0x0245, B:116:0x0269, B:117:0x026e, B:119:0x0278, B:121:0x027c, B:123:0x0284, B:125:0x028c, B:127:0x0296, B:129:0x02a3, B:132:0x02ab, B:134:0x02af, B:136:0x02b3, B:138:0x02c9, B:140:0x02cf, B:142:0x02d5, B:143:0x02d7, B:144:0x02da, B:146:0x02e4, B:148:0x02ea, B:150:0x02ee, B:152:0x02f4, B:154:0x02fc, B:156:0x0304, B:158:0x030b, B:160:0x0313, B:162:0x031e, B:163:0x0322, B:165:0x032a, B:167:0x032e, B:169:0x0334, B:171:0x033e, B:173:0x0349, B:174:0x0354, B:176:0x035a, B:178:0x035e, B:181:0x0366, B:183:0x0370, B:185:0x037a, B:187:0x037e, B:189:0x0382, B:191:0x0386, B:192:0x038c, B:194:0x03a2, B:196:0x03a8, B:198:0x03ae, B:200:0x03b2, B:202:0x03bc, B:204:0x03c0, B:207:0x03cb, B:210:0x03d2, B:212:0x040f, B:215:0x0422, B:217:0x042d, B:218:0x043a, B:258:0x04f9, B:264:0x050a, B:266:0x050e, B:268:0x0514, B:270:0x051c, B:272:0x0539, B:273:0x053d, B:274:0x0558, B:293:0x05bc, B:297:0x05c2, B:300:0x05ce, B:303:0x05d6, B:299:0x05c7, B:307:0x05e0, B:308:0x05e1, B:310:0x05e5, B:316:0x05f5, B:318:0x05f9, B:320:0x0603, B:322:0x060d, B:324:0x0611, B:326:0x0617, B:328:0x061b, B:331:0x0627, B:330:0x0620, B:351:0x06c5, B:354:0x06cb, B:357:0x06d3, B:370:0x073c, B:372:0x0740, B:374:0x074a, B:375:0x074f, B:377:0x0753, B:359:0x06dd, B:361:0x06e1, B:363:0x06e5, B:365:0x06ef, B:367:0x06f9, B:369:0x0703, B:312:0x05eb, B:314:0x05ef, B:31:0x0086, B:33:0x008c, B:35:0x0090, B:37:0x00a8, B:38:0x00aa, B:39:0x00b1, B:74:0x0177, B:75:0x0178, B:81:0x0196, B:41:0x00b3, B:332:0x066a, B:334:0x0672, B:335:0x0682, B:337:0x0688, B:339:0x0696, B:341:0x069c, B:343:0x06a2, B:344:0x06a9, B:346:0x06af, B:347:0x06b9, B:42:0x00b8, B:43:0x00c2, B:70:0x0172, B:72:0x0174, B:78:0x0193, B:44:0x00c3, B:46:0x00c9, B:48:0x00cf, B:49:0x00d6, B:51:0x00d9, B:53:0x00e3, B:55:0x00f3, B:56:0x0115, B:58:0x0123, B:60:0x0131, B:62:0x0142, B:68:0x0165, B:63:0x0145, B:65:0x0157, B:69:0x016e), top: B:446:0x0005, inners: #0, #4, #12 }] */
    /* JADX WARN: Removed duplicated region for block: B:262:0x0502  */
    /* JADX WARN: Removed duplicated region for block: B:359:0x06dd A[Catch: all -> 0x07f7, TryCatch #13 {all -> 0x07f7, blocks: (B:3:0x0005, B:5:0x0032, B:7:0x003d, B:10:0x0045, B:12:0x0049, B:14:0x004f, B:16:0x0053, B:18:0x0057, B:22:0x005f, B:86:0x019f, B:92:0x01eb, B:24:0x0067, B:26:0x006f, B:28:0x0073, B:30:0x007f, B:348:0x06bc, B:91:0x01e3, B:398:0x0797, B:399:0x079a, B:87:0x01d5, B:89:0x01df, B:93:0x0204, B:95:0x020d, B:97:0x0211, B:99:0x021a, B:380:0x075b, B:382:0x0761, B:400:0x079b, B:402:0x07b6, B:404:0x07be, B:406:0x07c2, B:408:0x07c6, B:410:0x07ca, B:412:0x07ce, B:414:0x07d2, B:415:0x07d4, B:417:0x07e2, B:418:0x07e6, B:100:0x0224, B:102:0x0228, B:104:0x022c, B:106:0x0232, B:108:0x0236, B:110:0x023f, B:111:0x0245, B:116:0x0269, B:117:0x026e, B:119:0x0278, B:121:0x027c, B:123:0x0284, B:125:0x028c, B:127:0x0296, B:129:0x02a3, B:132:0x02ab, B:134:0x02af, B:136:0x02b3, B:138:0x02c9, B:140:0x02cf, B:142:0x02d5, B:143:0x02d7, B:144:0x02da, B:146:0x02e4, B:148:0x02ea, B:150:0x02ee, B:152:0x02f4, B:154:0x02fc, B:156:0x0304, B:158:0x030b, B:160:0x0313, B:162:0x031e, B:163:0x0322, B:165:0x032a, B:167:0x032e, B:169:0x0334, B:171:0x033e, B:173:0x0349, B:174:0x0354, B:176:0x035a, B:178:0x035e, B:181:0x0366, B:183:0x0370, B:185:0x037a, B:187:0x037e, B:189:0x0382, B:191:0x0386, B:192:0x038c, B:194:0x03a2, B:196:0x03a8, B:198:0x03ae, B:200:0x03b2, B:202:0x03bc, B:204:0x03c0, B:207:0x03cb, B:210:0x03d2, B:212:0x040f, B:215:0x0422, B:217:0x042d, B:218:0x043a, B:258:0x04f9, B:264:0x050a, B:266:0x050e, B:268:0x0514, B:270:0x051c, B:272:0x0539, B:273:0x053d, B:274:0x0558, B:293:0x05bc, B:297:0x05c2, B:300:0x05ce, B:303:0x05d6, B:299:0x05c7, B:307:0x05e0, B:308:0x05e1, B:310:0x05e5, B:316:0x05f5, B:318:0x05f9, B:320:0x0603, B:322:0x060d, B:324:0x0611, B:326:0x0617, B:328:0x061b, B:331:0x0627, B:330:0x0620, B:351:0x06c5, B:354:0x06cb, B:357:0x06d3, B:370:0x073c, B:372:0x0740, B:374:0x074a, B:375:0x074f, B:377:0x0753, B:359:0x06dd, B:361:0x06e1, B:363:0x06e5, B:365:0x06ef, B:367:0x06f9, B:369:0x0703, B:312:0x05eb, B:314:0x05ef, B:31:0x0086, B:33:0x008c, B:35:0x0090, B:37:0x00a8, B:38:0x00aa, B:39:0x00b1, B:74:0x0177, B:75:0x0178, B:81:0x0196, B:41:0x00b3, B:332:0x066a, B:334:0x0672, B:335:0x0682, B:337:0x0688, B:339:0x0696, B:341:0x069c, B:343:0x06a2, B:344:0x06a9, B:346:0x06af, B:347:0x06b9, B:42:0x00b8, B:43:0x00c2, B:70:0x0172, B:72:0x0174, B:78:0x0193, B:44:0x00c3, B:46:0x00c9, B:48:0x00cf, B:49:0x00d6, B:51:0x00d9, B:53:0x00e3, B:55:0x00f3, B:56:0x0115, B:58:0x0123, B:60:0x0131, B:62:0x0142, B:68:0x0165, B:63:0x0145, B:65:0x0157, B:69:0x016e), top: B:446:0x0005, inners: #0, #4, #12 }] */
    /* JADX WARN: Removed duplicated region for block: B:370:0x073c A[Catch: all -> 0x07f7, TryCatch #13 {all -> 0x07f7, blocks: (B:3:0x0005, B:5:0x0032, B:7:0x003d, B:10:0x0045, B:12:0x0049, B:14:0x004f, B:16:0x0053, B:18:0x0057, B:22:0x005f, B:86:0x019f, B:92:0x01eb, B:24:0x0067, B:26:0x006f, B:28:0x0073, B:30:0x007f, B:348:0x06bc, B:91:0x01e3, B:398:0x0797, B:399:0x079a, B:87:0x01d5, B:89:0x01df, B:93:0x0204, B:95:0x020d, B:97:0x0211, B:99:0x021a, B:380:0x075b, B:382:0x0761, B:400:0x079b, B:402:0x07b6, B:404:0x07be, B:406:0x07c2, B:408:0x07c6, B:410:0x07ca, B:412:0x07ce, B:414:0x07d2, B:415:0x07d4, B:417:0x07e2, B:418:0x07e6, B:100:0x0224, B:102:0x0228, B:104:0x022c, B:106:0x0232, B:108:0x0236, B:110:0x023f, B:111:0x0245, B:116:0x0269, B:117:0x026e, B:119:0x0278, B:121:0x027c, B:123:0x0284, B:125:0x028c, B:127:0x0296, B:129:0x02a3, B:132:0x02ab, B:134:0x02af, B:136:0x02b3, B:138:0x02c9, B:140:0x02cf, B:142:0x02d5, B:143:0x02d7, B:144:0x02da, B:146:0x02e4, B:148:0x02ea, B:150:0x02ee, B:152:0x02f4, B:154:0x02fc, B:156:0x0304, B:158:0x030b, B:160:0x0313, B:162:0x031e, B:163:0x0322, B:165:0x032a, B:167:0x032e, B:169:0x0334, B:171:0x033e, B:173:0x0349, B:174:0x0354, B:176:0x035a, B:178:0x035e, B:181:0x0366, B:183:0x0370, B:185:0x037a, B:187:0x037e, B:189:0x0382, B:191:0x0386, B:192:0x038c, B:194:0x03a2, B:196:0x03a8, B:198:0x03ae, B:200:0x03b2, B:202:0x03bc, B:204:0x03c0, B:207:0x03cb, B:210:0x03d2, B:212:0x040f, B:215:0x0422, B:217:0x042d, B:218:0x043a, B:258:0x04f9, B:264:0x050a, B:266:0x050e, B:268:0x0514, B:270:0x051c, B:272:0x0539, B:273:0x053d, B:274:0x0558, B:293:0x05bc, B:297:0x05c2, B:300:0x05ce, B:303:0x05d6, B:299:0x05c7, B:307:0x05e0, B:308:0x05e1, B:310:0x05e5, B:316:0x05f5, B:318:0x05f9, B:320:0x0603, B:322:0x060d, B:324:0x0611, B:326:0x0617, B:328:0x061b, B:331:0x0627, B:330:0x0620, B:351:0x06c5, B:354:0x06cb, B:357:0x06d3, B:370:0x073c, B:372:0x0740, B:374:0x074a, B:375:0x074f, B:377:0x0753, B:359:0x06dd, B:361:0x06e1, B:363:0x06e5, B:365:0x06ef, B:367:0x06f9, B:369:0x0703, B:312:0x05eb, B:314:0x05ef, B:31:0x0086, B:33:0x008c, B:35:0x0090, B:37:0x00a8, B:38:0x00aa, B:39:0x00b1, B:74:0x0177, B:75:0x0178, B:81:0x0196, B:41:0x00b3, B:332:0x066a, B:334:0x0672, B:335:0x0682, B:337:0x0688, B:339:0x0696, B:341:0x069c, B:343:0x06a2, B:344:0x06a9, B:346:0x06af, B:347:0x06b9, B:42:0x00b8, B:43:0x00c2, B:70:0x0172, B:72:0x0174, B:78:0x0193, B:44:0x00c3, B:46:0x00c9, B:48:0x00cf, B:49:0x00d6, B:51:0x00d9, B:53:0x00e3, B:55:0x00f3, B:56:0x0115, B:58:0x0123, B:60:0x0131, B:62:0x0142, B:68:0x0165, B:63:0x0145, B:65:0x0157, B:69:0x016e), top: B:446:0x0005, inners: #0, #4, #12 }] */
    /* JADX WARN: Removed duplicated region for block: B:380:0x075b A[Catch: all -> 0x07f7, TryCatch #13 {all -> 0x07f7, blocks: (B:3:0x0005, B:5:0x0032, B:7:0x003d, B:10:0x0045, B:12:0x0049, B:14:0x004f, B:16:0x0053, B:18:0x0057, B:22:0x005f, B:86:0x019f, B:92:0x01eb, B:24:0x0067, B:26:0x006f, B:28:0x0073, B:30:0x007f, B:348:0x06bc, B:91:0x01e3, B:398:0x0797, B:399:0x079a, B:87:0x01d5, B:89:0x01df, B:93:0x0204, B:95:0x020d, B:97:0x0211, B:99:0x021a, B:380:0x075b, B:382:0x0761, B:400:0x079b, B:402:0x07b6, B:404:0x07be, B:406:0x07c2, B:408:0x07c6, B:410:0x07ca, B:412:0x07ce, B:414:0x07d2, B:415:0x07d4, B:417:0x07e2, B:418:0x07e6, B:100:0x0224, B:102:0x0228, B:104:0x022c, B:106:0x0232, B:108:0x0236, B:110:0x023f, B:111:0x0245, B:116:0x0269, B:117:0x026e, B:119:0x0278, B:121:0x027c, B:123:0x0284, B:125:0x028c, B:127:0x0296, B:129:0x02a3, B:132:0x02ab, B:134:0x02af, B:136:0x02b3, B:138:0x02c9, B:140:0x02cf, B:142:0x02d5, B:143:0x02d7, B:144:0x02da, B:146:0x02e4, B:148:0x02ea, B:150:0x02ee, B:152:0x02f4, B:154:0x02fc, B:156:0x0304, B:158:0x030b, B:160:0x0313, B:162:0x031e, B:163:0x0322, B:165:0x032a, B:167:0x032e, B:169:0x0334, B:171:0x033e, B:173:0x0349, B:174:0x0354, B:176:0x035a, B:178:0x035e, B:181:0x0366, B:183:0x0370, B:185:0x037a, B:187:0x037e, B:189:0x0382, B:191:0x0386, B:192:0x038c, B:194:0x03a2, B:196:0x03a8, B:198:0x03ae, B:200:0x03b2, B:202:0x03bc, B:204:0x03c0, B:207:0x03cb, B:210:0x03d2, B:212:0x040f, B:215:0x0422, B:217:0x042d, B:218:0x043a, B:258:0x04f9, B:264:0x050a, B:266:0x050e, B:268:0x0514, B:270:0x051c, B:272:0x0539, B:273:0x053d, B:274:0x0558, B:293:0x05bc, B:297:0x05c2, B:300:0x05ce, B:303:0x05d6, B:299:0x05c7, B:307:0x05e0, B:308:0x05e1, B:310:0x05e5, B:316:0x05f5, B:318:0x05f9, B:320:0x0603, B:322:0x060d, B:324:0x0611, B:326:0x0617, B:328:0x061b, B:331:0x0627, B:330:0x0620, B:351:0x06c5, B:354:0x06cb, B:357:0x06d3, B:370:0x073c, B:372:0x0740, B:374:0x074a, B:375:0x074f, B:377:0x0753, B:359:0x06dd, B:361:0x06e1, B:363:0x06e5, B:365:0x06ef, B:367:0x06f9, B:369:0x0703, B:312:0x05eb, B:314:0x05ef, B:31:0x0086, B:33:0x008c, B:35:0x0090, B:37:0x00a8, B:38:0x00aa, B:39:0x00b1, B:74:0x0177, B:75:0x0178, B:81:0x0196, B:41:0x00b3, B:332:0x066a, B:334:0x0672, B:335:0x0682, B:337:0x0688, B:339:0x0696, B:341:0x069c, B:343:0x06a2, B:344:0x06a9, B:346:0x06af, B:347:0x06b9, B:42:0x00b8, B:43:0x00c2, B:70:0x0172, B:72:0x0174, B:78:0x0193, B:44:0x00c3, B:46:0x00c9, B:48:0x00cf, B:49:0x00d6, B:51:0x00d9, B:53:0x00e3, B:55:0x00f3, B:56:0x0115, B:58:0x0123, B:60:0x0131, B:62:0x0142, B:68:0x0165, B:63:0x0145, B:65:0x0157, B:69:0x016e), top: B:446:0x0005, inners: #0, #4, #12 }] */
    /* JADX WARN: Removed duplicated region for block: B:382:0x0761 A[Catch: all -> 0x07f7, TryCatch #13 {all -> 0x07f7, blocks: (B:3:0x0005, B:5:0x0032, B:7:0x003d, B:10:0x0045, B:12:0x0049, B:14:0x004f, B:16:0x0053, B:18:0x0057, B:22:0x005f, B:86:0x019f, B:92:0x01eb, B:24:0x0067, B:26:0x006f, B:28:0x0073, B:30:0x007f, B:348:0x06bc, B:91:0x01e3, B:398:0x0797, B:399:0x079a, B:87:0x01d5, B:89:0x01df, B:93:0x0204, B:95:0x020d, B:97:0x0211, B:99:0x021a, B:380:0x075b, B:382:0x0761, B:400:0x079b, B:402:0x07b6, B:404:0x07be, B:406:0x07c2, B:408:0x07c6, B:410:0x07ca, B:412:0x07ce, B:414:0x07d2, B:415:0x07d4, B:417:0x07e2, B:418:0x07e6, B:100:0x0224, B:102:0x0228, B:104:0x022c, B:106:0x0232, B:108:0x0236, B:110:0x023f, B:111:0x0245, B:116:0x0269, B:117:0x026e, B:119:0x0278, B:121:0x027c, B:123:0x0284, B:125:0x028c, B:127:0x0296, B:129:0x02a3, B:132:0x02ab, B:134:0x02af, B:136:0x02b3, B:138:0x02c9, B:140:0x02cf, B:142:0x02d5, B:143:0x02d7, B:144:0x02da, B:146:0x02e4, B:148:0x02ea, B:150:0x02ee, B:152:0x02f4, B:154:0x02fc, B:156:0x0304, B:158:0x030b, B:160:0x0313, B:162:0x031e, B:163:0x0322, B:165:0x032a, B:167:0x032e, B:169:0x0334, B:171:0x033e, B:173:0x0349, B:174:0x0354, B:176:0x035a, B:178:0x035e, B:181:0x0366, B:183:0x0370, B:185:0x037a, B:187:0x037e, B:189:0x0382, B:191:0x0386, B:192:0x038c, B:194:0x03a2, B:196:0x03a8, B:198:0x03ae, B:200:0x03b2, B:202:0x03bc, B:204:0x03c0, B:207:0x03cb, B:210:0x03d2, B:212:0x040f, B:215:0x0422, B:217:0x042d, B:218:0x043a, B:258:0x04f9, B:264:0x050a, B:266:0x050e, B:268:0x0514, B:270:0x051c, B:272:0x0539, B:273:0x053d, B:274:0x0558, B:293:0x05bc, B:297:0x05c2, B:300:0x05ce, B:303:0x05d6, B:299:0x05c7, B:307:0x05e0, B:308:0x05e1, B:310:0x05e5, B:316:0x05f5, B:318:0x05f9, B:320:0x0603, B:322:0x060d, B:324:0x0611, B:326:0x0617, B:328:0x061b, B:331:0x0627, B:330:0x0620, B:351:0x06c5, B:354:0x06cb, B:357:0x06d3, B:370:0x073c, B:372:0x0740, B:374:0x074a, B:375:0x074f, B:377:0x0753, B:359:0x06dd, B:361:0x06e1, B:363:0x06e5, B:365:0x06ef, B:367:0x06f9, B:369:0x0703, B:312:0x05eb, B:314:0x05ef, B:31:0x0086, B:33:0x008c, B:35:0x0090, B:37:0x00a8, B:38:0x00aa, B:39:0x00b1, B:74:0x0177, B:75:0x0178, B:81:0x0196, B:41:0x00b3, B:332:0x066a, B:334:0x0672, B:335:0x0682, B:337:0x0688, B:339:0x0696, B:341:0x069c, B:343:0x06a2, B:344:0x06a9, B:346:0x06af, B:347:0x06b9, B:42:0x00b8, B:43:0x00c2, B:70:0x0172, B:72:0x0174, B:78:0x0193, B:44:0x00c3, B:46:0x00c9, B:48:0x00cf, B:49:0x00d6, B:51:0x00d9, B:53:0x00e3, B:55:0x00f3, B:56:0x0115, B:58:0x0123, B:60:0x0131, B:62:0x0142, B:68:0x0165, B:63:0x0145, B:65:0x0157, B:69:0x016e), top: B:446:0x0005, inners: #0, #4, #12 }] */
    /* JADX WARN: Removed duplicated region for block: B:402:0x07b6 A[Catch: all -> 0x07f7, TryCatch #13 {all -> 0x07f7, blocks: (B:3:0x0005, B:5:0x0032, B:7:0x003d, B:10:0x0045, B:12:0x0049, B:14:0x004f, B:16:0x0053, B:18:0x0057, B:22:0x005f, B:86:0x019f, B:92:0x01eb, B:24:0x0067, B:26:0x006f, B:28:0x0073, B:30:0x007f, B:348:0x06bc, B:91:0x01e3, B:398:0x0797, B:399:0x079a, B:87:0x01d5, B:89:0x01df, B:93:0x0204, B:95:0x020d, B:97:0x0211, B:99:0x021a, B:380:0x075b, B:382:0x0761, B:400:0x079b, B:402:0x07b6, B:404:0x07be, B:406:0x07c2, B:408:0x07c6, B:410:0x07ca, B:412:0x07ce, B:414:0x07d2, B:415:0x07d4, B:417:0x07e2, B:418:0x07e6, B:100:0x0224, B:102:0x0228, B:104:0x022c, B:106:0x0232, B:108:0x0236, B:110:0x023f, B:111:0x0245, B:116:0x0269, B:117:0x026e, B:119:0x0278, B:121:0x027c, B:123:0x0284, B:125:0x028c, B:127:0x0296, B:129:0x02a3, B:132:0x02ab, B:134:0x02af, B:136:0x02b3, B:138:0x02c9, B:140:0x02cf, B:142:0x02d5, B:143:0x02d7, B:144:0x02da, B:146:0x02e4, B:148:0x02ea, B:150:0x02ee, B:152:0x02f4, B:154:0x02fc, B:156:0x0304, B:158:0x030b, B:160:0x0313, B:162:0x031e, B:163:0x0322, B:165:0x032a, B:167:0x032e, B:169:0x0334, B:171:0x033e, B:173:0x0349, B:174:0x0354, B:176:0x035a, B:178:0x035e, B:181:0x0366, B:183:0x0370, B:185:0x037a, B:187:0x037e, B:189:0x0382, B:191:0x0386, B:192:0x038c, B:194:0x03a2, B:196:0x03a8, B:198:0x03ae, B:200:0x03b2, B:202:0x03bc, B:204:0x03c0, B:207:0x03cb, B:210:0x03d2, B:212:0x040f, B:215:0x0422, B:217:0x042d, B:218:0x043a, B:258:0x04f9, B:264:0x050a, B:266:0x050e, B:268:0x0514, B:270:0x051c, B:272:0x0539, B:273:0x053d, B:274:0x0558, B:293:0x05bc, B:297:0x05c2, B:300:0x05ce, B:303:0x05d6, B:299:0x05c7, B:307:0x05e0, B:308:0x05e1, B:310:0x05e5, B:316:0x05f5, B:318:0x05f9, B:320:0x0603, B:322:0x060d, B:324:0x0611, B:326:0x0617, B:328:0x061b, B:331:0x0627, B:330:0x0620, B:351:0x06c5, B:354:0x06cb, B:357:0x06d3, B:370:0x073c, B:372:0x0740, B:374:0x074a, B:375:0x074f, B:377:0x0753, B:359:0x06dd, B:361:0x06e1, B:363:0x06e5, B:365:0x06ef, B:367:0x06f9, B:369:0x0703, B:312:0x05eb, B:314:0x05ef, B:31:0x0086, B:33:0x008c, B:35:0x0090, B:37:0x00a8, B:38:0x00aa, B:39:0x00b1, B:74:0x0177, B:75:0x0178, B:81:0x0196, B:41:0x00b3, B:332:0x066a, B:334:0x0672, B:335:0x0682, B:337:0x0688, B:339:0x0696, B:341:0x069c, B:343:0x06a2, B:344:0x06a9, B:346:0x06af, B:347:0x06b9, B:42:0x00b8, B:43:0x00c2, B:70:0x0172, B:72:0x0174, B:78:0x0193, B:44:0x00c3, B:46:0x00c9, B:48:0x00cf, B:49:0x00d6, B:51:0x00d9, B:53:0x00e3, B:55:0x00f3, B:56:0x0115, B:58:0x0123, B:60:0x0131, B:62:0x0142, B:68:0x0165, B:63:0x0145, B:65:0x0157, B:69:0x016e), top: B:446:0x0005, inners: #0, #4, #12 }] */
    /* JADX WARN: Removed duplicated region for block: B:417:0x07e2 A[Catch: all -> 0x07f7, TryCatch #13 {all -> 0x07f7, blocks: (B:3:0x0005, B:5:0x0032, B:7:0x003d, B:10:0x0045, B:12:0x0049, B:14:0x004f, B:16:0x0053, B:18:0x0057, B:22:0x005f, B:86:0x019f, B:92:0x01eb, B:24:0x0067, B:26:0x006f, B:28:0x0073, B:30:0x007f, B:348:0x06bc, B:91:0x01e3, B:398:0x0797, B:399:0x079a, B:87:0x01d5, B:89:0x01df, B:93:0x0204, B:95:0x020d, B:97:0x0211, B:99:0x021a, B:380:0x075b, B:382:0x0761, B:400:0x079b, B:402:0x07b6, B:404:0x07be, B:406:0x07c2, B:408:0x07c6, B:410:0x07ca, B:412:0x07ce, B:414:0x07d2, B:415:0x07d4, B:417:0x07e2, B:418:0x07e6, B:100:0x0224, B:102:0x0228, B:104:0x022c, B:106:0x0232, B:108:0x0236, B:110:0x023f, B:111:0x0245, B:116:0x0269, B:117:0x026e, B:119:0x0278, B:121:0x027c, B:123:0x0284, B:125:0x028c, B:127:0x0296, B:129:0x02a3, B:132:0x02ab, B:134:0x02af, B:136:0x02b3, B:138:0x02c9, B:140:0x02cf, B:142:0x02d5, B:143:0x02d7, B:144:0x02da, B:146:0x02e4, B:148:0x02ea, B:150:0x02ee, B:152:0x02f4, B:154:0x02fc, B:156:0x0304, B:158:0x030b, B:160:0x0313, B:162:0x031e, B:163:0x0322, B:165:0x032a, B:167:0x032e, B:169:0x0334, B:171:0x033e, B:173:0x0349, B:174:0x0354, B:176:0x035a, B:178:0x035e, B:181:0x0366, B:183:0x0370, B:185:0x037a, B:187:0x037e, B:189:0x0382, B:191:0x0386, B:192:0x038c, B:194:0x03a2, B:196:0x03a8, B:198:0x03ae, B:200:0x03b2, B:202:0x03bc, B:204:0x03c0, B:207:0x03cb, B:210:0x03d2, B:212:0x040f, B:215:0x0422, B:217:0x042d, B:218:0x043a, B:258:0x04f9, B:264:0x050a, B:266:0x050e, B:268:0x0514, B:270:0x051c, B:272:0x0539, B:273:0x053d, B:274:0x0558, B:293:0x05bc, B:297:0x05c2, B:300:0x05ce, B:303:0x05d6, B:299:0x05c7, B:307:0x05e0, B:308:0x05e1, B:310:0x05e5, B:316:0x05f5, B:318:0x05f9, B:320:0x0603, B:322:0x060d, B:324:0x0611, B:326:0x0617, B:328:0x061b, B:331:0x0627, B:330:0x0620, B:351:0x06c5, B:354:0x06cb, B:357:0x06d3, B:370:0x073c, B:372:0x0740, B:374:0x074a, B:375:0x074f, B:377:0x0753, B:359:0x06dd, B:361:0x06e1, B:363:0x06e5, B:365:0x06ef, B:367:0x06f9, B:369:0x0703, B:312:0x05eb, B:314:0x05ef, B:31:0x0086, B:33:0x008c, B:35:0x0090, B:37:0x00a8, B:38:0x00aa, B:39:0x00b1, B:74:0x0177, B:75:0x0178, B:81:0x0196, B:41:0x00b3, B:332:0x066a, B:334:0x0672, B:335:0x0682, B:337:0x0688, B:339:0x0696, B:341:0x069c, B:343:0x06a2, B:344:0x06a9, B:346:0x06af, B:347:0x06b9, B:42:0x00b8, B:43:0x00c2, B:70:0x0172, B:72:0x0174, B:78:0x0193, B:44:0x00c3, B:46:0x00c9, B:48:0x00cf, B:49:0x00d6, B:51:0x00d9, B:53:0x00e3, B:55:0x00f3, B:56:0x0115, B:58:0x0123, B:60:0x0131, B:62:0x0142, B:68:0x0165, B:63:0x0145, B:65:0x0157, B:69:0x016e), top: B:446:0x0005, inners: #0, #4, #12 }] */
    /* JADX WARN: Removed duplicated region for block: B:419:0x07f0  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A0R(X.EnumC001800q r36, X.EnumC001900r r37, X.C000400c r38, java.lang.String r39, java.lang.String r40) {
        /*
            Method dump skipped, instructions count: 2044
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass004.A0R(X.00q, X.00r, X.00c, java.lang.String, java.lang.String):void");
    }

    private void A0S(EnumC001800q enumC001800q, EnumC001900r enumC001900r, String str, String str2) {
        A0R(enumC001800q, enumC001900r, null, str, str2);
    }

    private void A0T(EnumC001800q enumC001800q, C00D c00d, String str, long j, long j2, long j3) {
        String str2;
        String strA06 = A06(this);
        if (!TextUtils.equals(strA06, this.A0z)) {
            this.A0z = strA06;
            this.A06 = 0;
        }
        HeroPlayerSetting heroPlayerSetting = this.A1y;
        long j4 = heroPlayerSetting.gen.stall_recovery_healthy_buffer_max_attempts;
        if (j4 <= 0 || this.A06 < j4) {
            if (j == 1) {
                C00A c00a = this.A0l;
                if (c00a == null) {
                    c00a = new C00A(this);
                    this.A0l = c00a;
                }
                long jA19 = c00a.A00.A19() + heroPlayerSetting.gen.stall_recovery_seek_forward_ms;
                c00a.A00(jA19);
                StringBuilder sbA0o = AnonymousClass000.A0o("seek_forward reason=");
                sbA0o.append(enumC001800q.name());
                c00a.A01(AnonymousClass002.A0o(" target=", sbA0o, jA19));
                str2 = "seek_forward";
            } else if (j == 2 || j == 3) {
                this.A1w.AI7(EnumC001900r.A0J.toString(), enumC001800q.name(), str, null);
                str2 = j == 2 ? "graphql_retry" : "hero_retry";
            } else if (c00d == null || c00d.A02 != 2) {
                str2 = "observe";
            } else {
                C00A c00a2 = this.A0l;
                if (c00a2 == null) {
                    c00a2 = new C00A(this);
                    this.A0l = c00a2;
                }
                long jElapsedRealtime = SystemClock.elapsedRealtime();
                long j5 = c00d.A01;
                if (j5 <= 0 || jElapsedRealtime - j5 >= c00d.A05) {
                    c00d.A01 = jElapsedRealtime;
                    long jA192 = c00a2.A00.A19() + c00d.A08;
                    c00a2.A00(jA192);
                    c00a2.A01(AnonymousClass002.A0o(" target=", AnonymousClass001.A0r("seek_forward reason=", "healthy_buffer_stall"), jA192));
                    str2 = "legacy_seek";
                } else {
                    str2 = "legacy_seek_cooldown";
                }
            }
            this.A06++;
        } else {
            str2 = "capped";
        }
        StringBuilder sbA0r = AnonymousClass001.A0r("action=", str2);
        sbA0r.append(" attempts=");
        sbA0r.append(this.A06);
        sbA0r.append(" elapsedMs=");
        sbA0r.append(j2);
        String strA0o = AnonymousClass002.A0o(" bufferedMs=", sbA0r, j3);
        C00A c00a3 = this.A0l;
        if (c00a3 == null) {
            c00a3 = new C00A(this);
            this.A0l = c00a3;
        }
        String strName = enumC001800q.name();
        c00a3.A01(AbstractC10410d4.A0V("healthy_buffer_detected reason=", strName, " ", strA0o));
        this.A1w.AIK("EXOPLAYER2_UNEXPECTED_STOP_LOADING", strName, strA0o);
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x004b  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x006f A[Catch: all -> 0x0347, TRY_ENTER, TryCatch #2 {all -> 0x0347, blocks: (B:3:0x0005, B:6:0x0030, B:8:0x0034, B:13:0x0040, B:15:0x0044, B:20:0x004f, B:21:0x0051, B:23:0x005b, B:24:0x005d, B:26:0x0063, B:134:0x023a, B:136:0x0242, B:138:0x0246, B:140:0x024c, B:142:0x0250, B:143:0x0256, B:133:0x021e, B:27:0x006f, B:29:0x0075, B:63:0x00dd, B:66:0x00e3, B:68:0x00ef, B:118:0x01b2, B:114:0x01a4, B:119:0x01b3, B:122:0x01b9, B:124:0x01c5, B:125:0x01c8, B:129:0x01f5, B:131:0x0214, B:144:0x025b, B:146:0x026e, B:147:0x0289, B:149:0x0291, B:151:0x0297, B:152:0x029e, B:155:0x0301, B:157:0x0332, B:159:0x0336, B:160:0x033e, B:128:0x01f3, B:32:0x007b, B:34:0x0087, B:37:0x008d, B:39:0x0091, B:41:0x0095, B:45:0x009f, B:47:0x00a3, B:51:0x00ad, B:53:0x00b3, B:55:0x00b7, B:57:0x00bd, B:73:0x00f9, B:75:0x010d, B:79:0x011f, B:87:0x0138, B:89:0x013d, B:94:0x014b, B:98:0x0153, B:100:0x015b, B:101:0x0160, B:104:0x016f, B:102:0x016b, B:106:0x0175, B:108:0x017b, B:111:0x0181, B:113:0x019e, B:110:0x017f, B:115:0x01a5, B:117:0x01ab, B:82:0x0128, B:78:0x0117, B:59:0x00c3, B:61:0x00c7, B:62:0x00da), top: B:170:0x0005, inners: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:43:0x009c  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x00aa  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x00ad A[Catch: all -> 0x0347, TryCatch #2 {all -> 0x0347, blocks: (B:3:0x0005, B:6:0x0030, B:8:0x0034, B:13:0x0040, B:15:0x0044, B:20:0x004f, B:21:0x0051, B:23:0x005b, B:24:0x005d, B:26:0x0063, B:134:0x023a, B:136:0x0242, B:138:0x0246, B:140:0x024c, B:142:0x0250, B:143:0x0256, B:133:0x021e, B:27:0x006f, B:29:0x0075, B:63:0x00dd, B:66:0x00e3, B:68:0x00ef, B:118:0x01b2, B:114:0x01a4, B:119:0x01b3, B:122:0x01b9, B:124:0x01c5, B:125:0x01c8, B:129:0x01f5, B:131:0x0214, B:144:0x025b, B:146:0x026e, B:147:0x0289, B:149:0x0291, B:151:0x0297, B:152:0x029e, B:155:0x0301, B:157:0x0332, B:159:0x0336, B:160:0x033e, B:128:0x01f3, B:32:0x007b, B:34:0x0087, B:37:0x008d, B:39:0x0091, B:41:0x0095, B:45:0x009f, B:47:0x00a3, B:51:0x00ad, B:53:0x00b3, B:55:0x00b7, B:57:0x00bd, B:73:0x00f9, B:75:0x010d, B:79:0x011f, B:87:0x0138, B:89:0x013d, B:94:0x014b, B:98:0x0153, B:100:0x015b, B:101:0x0160, B:104:0x016f, B:102:0x016b, B:106:0x0175, B:108:0x017b, B:111:0x0181, B:113:0x019e, B:110:0x017f, B:115:0x01a5, B:117:0x01ab, B:82:0x0128, B:78:0x0117, B:59:0x00c3, B:61:0x00c7, B:62:0x00da), top: B:170:0x0005, inners: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:59:0x00c3 A[Catch: all -> 0x0347, TryCatch #2 {all -> 0x0347, blocks: (B:3:0x0005, B:6:0x0030, B:8:0x0034, B:13:0x0040, B:15:0x0044, B:20:0x004f, B:21:0x0051, B:23:0x005b, B:24:0x005d, B:26:0x0063, B:134:0x023a, B:136:0x0242, B:138:0x0246, B:140:0x024c, B:142:0x0250, B:143:0x0256, B:133:0x021e, B:27:0x006f, B:29:0x0075, B:63:0x00dd, B:66:0x00e3, B:68:0x00ef, B:118:0x01b2, B:114:0x01a4, B:119:0x01b3, B:122:0x01b9, B:124:0x01c5, B:125:0x01c8, B:129:0x01f5, B:131:0x0214, B:144:0x025b, B:146:0x026e, B:147:0x0289, B:149:0x0291, B:151:0x0297, B:152:0x029e, B:155:0x0301, B:157:0x0332, B:159:0x0336, B:160:0x033e, B:128:0x01f3, B:32:0x007b, B:34:0x0087, B:37:0x008d, B:39:0x0091, B:41:0x0095, B:45:0x009f, B:47:0x00a3, B:51:0x00ad, B:53:0x00b3, B:55:0x00b7, B:57:0x00bd, B:73:0x00f9, B:75:0x010d, B:79:0x011f, B:87:0x0138, B:89:0x013d, B:94:0x014b, B:98:0x0153, B:100:0x015b, B:101:0x0160, B:104:0x016f, B:102:0x016b, B:106:0x0175, B:108:0x017b, B:111:0x0181, B:113:0x019e, B:110:0x017f, B:115:0x01a5, B:117:0x01ab, B:82:0x0128, B:78:0x0117, B:59:0x00c3, B:61:0x00c7, B:62:0x00da), top: B:170:0x0005, inners: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:61:0x00c7 A[Catch: all -> 0x0347, TryCatch #2 {all -> 0x0347, blocks: (B:3:0x0005, B:6:0x0030, B:8:0x0034, B:13:0x0040, B:15:0x0044, B:20:0x004f, B:21:0x0051, B:23:0x005b, B:24:0x005d, B:26:0x0063, B:134:0x023a, B:136:0x0242, B:138:0x0246, B:140:0x024c, B:142:0x0250, B:143:0x0256, B:133:0x021e, B:27:0x006f, B:29:0x0075, B:63:0x00dd, B:66:0x00e3, B:68:0x00ef, B:118:0x01b2, B:114:0x01a4, B:119:0x01b3, B:122:0x01b9, B:124:0x01c5, B:125:0x01c8, B:129:0x01f5, B:131:0x0214, B:144:0x025b, B:146:0x026e, B:147:0x0289, B:149:0x0291, B:151:0x0297, B:152:0x029e, B:155:0x0301, B:157:0x0332, B:159:0x0336, B:160:0x033e, B:128:0x01f3, B:32:0x007b, B:34:0x0087, B:37:0x008d, B:39:0x0091, B:41:0x0095, B:45:0x009f, B:47:0x00a3, B:51:0x00ad, B:53:0x00b3, B:55:0x00b7, B:57:0x00bd, B:73:0x00f9, B:75:0x010d, B:79:0x011f, B:87:0x0138, B:89:0x013d, B:94:0x014b, B:98:0x0153, B:100:0x015b, B:101:0x0160, B:104:0x016f, B:102:0x016b, B:106:0x0175, B:108:0x017b, B:111:0x0181, B:113:0x019e, B:110:0x017f, B:115:0x01a5, B:117:0x01ab, B:82:0x0128, B:78:0x0117, B:59:0x00c3, B:61:0x00c7, B:62:0x00da), top: B:170:0x0005, inners: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:86:0x0136  */
    /* JADX WARN: Removed duplicated region for block: B:89:0x013d A[Catch: all -> 0x0347, TryCatch #2 {all -> 0x0347, blocks: (B:3:0x0005, B:6:0x0030, B:8:0x0034, B:13:0x0040, B:15:0x0044, B:20:0x004f, B:21:0x0051, B:23:0x005b, B:24:0x005d, B:26:0x0063, B:134:0x023a, B:136:0x0242, B:138:0x0246, B:140:0x024c, B:142:0x0250, B:143:0x0256, B:133:0x021e, B:27:0x006f, B:29:0x0075, B:63:0x00dd, B:66:0x00e3, B:68:0x00ef, B:118:0x01b2, B:114:0x01a4, B:119:0x01b3, B:122:0x01b9, B:124:0x01c5, B:125:0x01c8, B:129:0x01f5, B:131:0x0214, B:144:0x025b, B:146:0x026e, B:147:0x0289, B:149:0x0291, B:151:0x0297, B:152:0x029e, B:155:0x0301, B:157:0x0332, B:159:0x0336, B:160:0x033e, B:128:0x01f3, B:32:0x007b, B:34:0x0087, B:37:0x008d, B:39:0x0091, B:41:0x0095, B:45:0x009f, B:47:0x00a3, B:51:0x00ad, B:53:0x00b3, B:55:0x00b7, B:57:0x00bd, B:73:0x00f9, B:75:0x010d, B:79:0x011f, B:87:0x0138, B:89:0x013d, B:94:0x014b, B:98:0x0153, B:100:0x015b, B:101:0x0160, B:104:0x016f, B:102:0x016b, B:106:0x0175, B:108:0x017b, B:111:0x0181, B:113:0x019e, B:110:0x017f, B:115:0x01a5, B:117:0x01ab, B:82:0x0128, B:78:0x0117, B:59:0x00c3, B:61:0x00c7, B:62:0x00da), top: B:170:0x0005, inners: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:92:0x0148  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A0U(X.AnonymousClass018 r42, final X.C010204r r43, boolean r44, boolean r45, boolean r46) {
        /*
            Method dump skipped, instructions count: 844
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass004.A0U(X.018, X.04r, boolean, boolean, boolean):void");
    }

    private void A0V(C000900h c000900h) {
        Map.Entry<Long, Integer> entryLastEntry;
        Integer value;
        Trace.beginSection("HeroServicePlayer.maybeRefreshLiveStateInternal");
        try {
            if (!c000900h.equals(this.A2K)) {
                this.A2K = c000900h;
                this.A1w.AF5(c000900h);
                C002801c c002801c = this.A2P;
                c002801c.A0I = c000900h;
                if (C002801c.A08(c002801c) && !C002801c.A07(c002801c)) {
                    int i = c000900h.A00;
                    if (i >= c002801c.A0a.staleManifestThreshold) {
                        c002801c.A0W.A00 = SystemClock.elapsedRealtime();
                    }
                    TreeMap<Long, Integer> treeMap = c002801c.A0c;
                    if (treeMap.isEmpty() || (entryLastEntry = treeMap.lastEntry()) == null || (value = entryLastEntry.getValue()) == null || i != value.intValue()) {
                        long j = c000900h.A09;
                        if (treeMap.size() > 100) {
                            treeMap.pollFirstEntry();
                        }
                        treeMap.put(Long.valueOf(j), Integer.valueOf(i));
                        if (i > c002801c.A03) {
                            c002801c.A03 = i;
                        }
                    }
                }
            }
        } finally {
            Trace.endSection();
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:115:0x033f  */
    /* JADX WARN: Removed duplicated region for block: B:132:0x0394  */
    /* JADX WARN: Removed duplicated region for block: B:139:0x03af A[Catch: all -> 0x0a4b, TryCatch #4 {all -> 0x0a4b, blocks: (B:3:0x0005, B:5:0x003a, B:6:0x0049, B:10:0x0051, B:11:0x0058, B:13:0x005c, B:14:0x0065, B:18:0x0072, B:20:0x0076, B:38:0x00b5, B:44:0x00ce, B:42:0x00c8, B:22:0x0080, B:24:0x0084, B:26:0x0088, B:28:0x0094, B:31:0x00a1, B:33:0x00a5, B:45:0x00db, B:50:0x00ec, B:52:0x00f4, B:54:0x00fe, B:56:0x0106, B:57:0x0118, B:59:0x011e, B:62:0x0135, B:65:0x013d, B:67:0x0147, B:69:0x0177, B:71:0x017d, B:75:0x01da, B:77:0x01ec, B:78:0x01f9, B:80:0x0213, B:74:0x01cd, B:81:0x0217, B:84:0x0222, B:86:0x023a, B:87:0x0241, B:89:0x0254, B:90:0x025b, B:91:0x0267, B:92:0x026d, B:94:0x0273, B:99:0x0291, B:100:0x02b0, B:103:0x02c8, B:106:0x02f9, B:107:0x02fc, B:108:0x0315, B:111:0x0329, B:113:0x032f, B:114:0x0336, B:116:0x0342, B:118:0x034c, B:120:0x0352, B:122:0x035c, B:123:0x036a, B:124:0x0376, B:125:0x037e, B:127:0x0384, B:133:0x0395, B:139:0x03af, B:144:0x03bf, B:146:0x03ca, B:148:0x03ce, B:150:0x03ed, B:151:0x03ef, B:153:0x03f3, B:158:0x0401, B:160:0x0422, B:162:0x0428, B:163:0x042b, B:181:0x0480, B:182:0x0484, B:237:0x055f, B:239:0x0565, B:241:0x0569, B:243:0x0571, B:244:0x0575, B:246:0x057b, B:247:0x058e, B:249:0x0592, B:251:0x0598, B:252:0x059f, B:488:0x09c3, B:499:0x0a11, B:501:0x0a21, B:500:0x0a15, B:474:0x098c, B:475:0x0992, B:253:0x05a4, B:255:0x05af, B:257:0x05b3, B:259:0x05c5, B:261:0x05e1, B:262:0x05e5, B:263:0x05fa, B:264:0x0600, B:266:0x0606, B:268:0x060e, B:269:0x0610, B:271:0x0618, B:273:0x0620, B:275:0x0624, B:277:0x062c, B:278:0x0637, B:280:0x063d, B:282:0x0642, B:284:0x0646, B:286:0x064a, B:289:0x0654, B:290:0x0661, B:292:0x0669, B:296:0x0671, B:299:0x0677, B:302:0x0685, B:304:0x068b, B:305:0x068f, B:309:0x069f, B:310:0x06a2, B:352:0x07c8, B:484:0x09b7, B:486:0x09bd, B:487:0x09c0, B:489:0x09ca, B:491:0x09ce, B:493:0x09d2, B:495:0x09d8, B:497:0x09f9, B:473:0x0988, B:357:0x07d3, B:358:0x07dc, B:361:0x07e2, B:363:0x07e8, B:364:0x07ea, B:366:0x07ee, B:477:0x0996, B:480:0x099f, B:368:0x07f4, B:370:0x07fa, B:476:0x0993, B:481:0x09ae, B:483:0x09b4, B:164:0x042e, B:168:0x0438, B:170:0x043c, B:172:0x044a, B:174:0x0450, B:177:0x045a, B:179:0x0466, B:180:0x0468, B:184:0x048c, B:186:0x0490, B:188:0x0498, B:190:0x04a2, B:192:0x04aa, B:200:0x04b8, B:202:0x04c2, B:204:0x04ce, B:206:0x04d2, B:208:0x04d6, B:211:0x04de, B:214:0x04e7, B:216:0x04ed, B:209:0x04d9, B:195:0x04af, B:219:0x04fb, B:221:0x050d, B:222:0x050f, B:224:0x0544, B:227:0x054a, B:136:0x03a1, B:311:0x06ab, B:313:0x06bb, B:315:0x06c1, B:317:0x06c9, B:318:0x06cd, B:326:0x06e0, B:327:0x06e4, B:329:0x06e9, B:331:0x06f1, B:332:0x0715, B:334:0x071d, B:335:0x0736, B:337:0x073a, B:339:0x0740, B:340:0x0746, B:341:0x0757, B:350:0x0797, B:351:0x079b, B:321:0x06d4, B:323:0x06d8, B:372:0x0813, B:373:0x0815, B:375:0x081d, B:377:0x082c, B:379:0x0832, B:381:0x0839, B:383:0x083d, B:384:0x084e, B:386:0x0854, B:388:0x0858, B:390:0x085c, B:392:0x0864, B:394:0x086c, B:395:0x0873, B:397:0x0877, B:399:0x0887, B:403:0x0892, B:405:0x089e, B:418:0x08cc, B:421:0x08d1, B:423:0x08db, B:438:0x091f, B:471:0x0986, B:440:0x0922, B:442:0x092e, B:445:0x0936, B:400:0x088d, B:401:0x088f, B:457:0x0967, B:458:0x0968, B:460:0x096c, B:462:0x0970), top: B:514:0x0005, inners: #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:157:0x03ff  */
    /* JADX WARN: Removed duplicated region for block: B:179:0x0466 A[Catch: all -> 0x0a4b, TryCatch #4 {all -> 0x0a4b, blocks: (B:3:0x0005, B:5:0x003a, B:6:0x0049, B:10:0x0051, B:11:0x0058, B:13:0x005c, B:14:0x0065, B:18:0x0072, B:20:0x0076, B:38:0x00b5, B:44:0x00ce, B:42:0x00c8, B:22:0x0080, B:24:0x0084, B:26:0x0088, B:28:0x0094, B:31:0x00a1, B:33:0x00a5, B:45:0x00db, B:50:0x00ec, B:52:0x00f4, B:54:0x00fe, B:56:0x0106, B:57:0x0118, B:59:0x011e, B:62:0x0135, B:65:0x013d, B:67:0x0147, B:69:0x0177, B:71:0x017d, B:75:0x01da, B:77:0x01ec, B:78:0x01f9, B:80:0x0213, B:74:0x01cd, B:81:0x0217, B:84:0x0222, B:86:0x023a, B:87:0x0241, B:89:0x0254, B:90:0x025b, B:91:0x0267, B:92:0x026d, B:94:0x0273, B:99:0x0291, B:100:0x02b0, B:103:0x02c8, B:106:0x02f9, B:107:0x02fc, B:108:0x0315, B:111:0x0329, B:113:0x032f, B:114:0x0336, B:116:0x0342, B:118:0x034c, B:120:0x0352, B:122:0x035c, B:123:0x036a, B:124:0x0376, B:125:0x037e, B:127:0x0384, B:133:0x0395, B:139:0x03af, B:144:0x03bf, B:146:0x03ca, B:148:0x03ce, B:150:0x03ed, B:151:0x03ef, B:153:0x03f3, B:158:0x0401, B:160:0x0422, B:162:0x0428, B:163:0x042b, B:181:0x0480, B:182:0x0484, B:237:0x055f, B:239:0x0565, B:241:0x0569, B:243:0x0571, B:244:0x0575, B:246:0x057b, B:247:0x058e, B:249:0x0592, B:251:0x0598, B:252:0x059f, B:488:0x09c3, B:499:0x0a11, B:501:0x0a21, B:500:0x0a15, B:474:0x098c, B:475:0x0992, B:253:0x05a4, B:255:0x05af, B:257:0x05b3, B:259:0x05c5, B:261:0x05e1, B:262:0x05e5, B:263:0x05fa, B:264:0x0600, B:266:0x0606, B:268:0x060e, B:269:0x0610, B:271:0x0618, B:273:0x0620, B:275:0x0624, B:277:0x062c, B:278:0x0637, B:280:0x063d, B:282:0x0642, B:284:0x0646, B:286:0x064a, B:289:0x0654, B:290:0x0661, B:292:0x0669, B:296:0x0671, B:299:0x0677, B:302:0x0685, B:304:0x068b, B:305:0x068f, B:309:0x069f, B:310:0x06a2, B:352:0x07c8, B:484:0x09b7, B:486:0x09bd, B:487:0x09c0, B:489:0x09ca, B:491:0x09ce, B:493:0x09d2, B:495:0x09d8, B:497:0x09f9, B:473:0x0988, B:357:0x07d3, B:358:0x07dc, B:361:0x07e2, B:363:0x07e8, B:364:0x07ea, B:366:0x07ee, B:477:0x0996, B:480:0x099f, B:368:0x07f4, B:370:0x07fa, B:476:0x0993, B:481:0x09ae, B:483:0x09b4, B:164:0x042e, B:168:0x0438, B:170:0x043c, B:172:0x044a, B:174:0x0450, B:177:0x045a, B:179:0x0466, B:180:0x0468, B:184:0x048c, B:186:0x0490, B:188:0x0498, B:190:0x04a2, B:192:0x04aa, B:200:0x04b8, B:202:0x04c2, B:204:0x04ce, B:206:0x04d2, B:208:0x04d6, B:211:0x04de, B:214:0x04e7, B:216:0x04ed, B:209:0x04d9, B:195:0x04af, B:219:0x04fb, B:221:0x050d, B:222:0x050f, B:224:0x0544, B:227:0x054a, B:136:0x03a1, B:311:0x06ab, B:313:0x06bb, B:315:0x06c1, B:317:0x06c9, B:318:0x06cd, B:326:0x06e0, B:327:0x06e4, B:329:0x06e9, B:331:0x06f1, B:332:0x0715, B:334:0x071d, B:335:0x0736, B:337:0x073a, B:339:0x0740, B:340:0x0746, B:341:0x0757, B:350:0x0797, B:351:0x079b, B:321:0x06d4, B:323:0x06d8, B:372:0x0813, B:373:0x0815, B:375:0x081d, B:377:0x082c, B:379:0x0832, B:381:0x0839, B:383:0x083d, B:384:0x084e, B:386:0x0854, B:388:0x0858, B:390:0x085c, B:392:0x0864, B:394:0x086c, B:395:0x0873, B:397:0x0877, B:399:0x0887, B:403:0x0892, B:405:0x089e, B:418:0x08cc, B:421:0x08d1, B:423:0x08db, B:438:0x091f, B:471:0x0986, B:440:0x0922, B:442:0x092e, B:445:0x0936, B:400:0x088d, B:401:0x088f, B:457:0x0967, B:458:0x0968, B:460:0x096c, B:462:0x0970), top: B:514:0x0005, inners: #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:183:0x0489  */
    /* JADX WARN: Removed duplicated region for block: B:214:0x04e7 A[Catch: all -> 0x0a4b, TryCatch #4 {all -> 0x0a4b, blocks: (B:3:0x0005, B:5:0x003a, B:6:0x0049, B:10:0x0051, B:11:0x0058, B:13:0x005c, B:14:0x0065, B:18:0x0072, B:20:0x0076, B:38:0x00b5, B:44:0x00ce, B:42:0x00c8, B:22:0x0080, B:24:0x0084, B:26:0x0088, B:28:0x0094, B:31:0x00a1, B:33:0x00a5, B:45:0x00db, B:50:0x00ec, B:52:0x00f4, B:54:0x00fe, B:56:0x0106, B:57:0x0118, B:59:0x011e, B:62:0x0135, B:65:0x013d, B:67:0x0147, B:69:0x0177, B:71:0x017d, B:75:0x01da, B:77:0x01ec, B:78:0x01f9, B:80:0x0213, B:74:0x01cd, B:81:0x0217, B:84:0x0222, B:86:0x023a, B:87:0x0241, B:89:0x0254, B:90:0x025b, B:91:0x0267, B:92:0x026d, B:94:0x0273, B:99:0x0291, B:100:0x02b0, B:103:0x02c8, B:106:0x02f9, B:107:0x02fc, B:108:0x0315, B:111:0x0329, B:113:0x032f, B:114:0x0336, B:116:0x0342, B:118:0x034c, B:120:0x0352, B:122:0x035c, B:123:0x036a, B:124:0x0376, B:125:0x037e, B:127:0x0384, B:133:0x0395, B:139:0x03af, B:144:0x03bf, B:146:0x03ca, B:148:0x03ce, B:150:0x03ed, B:151:0x03ef, B:153:0x03f3, B:158:0x0401, B:160:0x0422, B:162:0x0428, B:163:0x042b, B:181:0x0480, B:182:0x0484, B:237:0x055f, B:239:0x0565, B:241:0x0569, B:243:0x0571, B:244:0x0575, B:246:0x057b, B:247:0x058e, B:249:0x0592, B:251:0x0598, B:252:0x059f, B:488:0x09c3, B:499:0x0a11, B:501:0x0a21, B:500:0x0a15, B:474:0x098c, B:475:0x0992, B:253:0x05a4, B:255:0x05af, B:257:0x05b3, B:259:0x05c5, B:261:0x05e1, B:262:0x05e5, B:263:0x05fa, B:264:0x0600, B:266:0x0606, B:268:0x060e, B:269:0x0610, B:271:0x0618, B:273:0x0620, B:275:0x0624, B:277:0x062c, B:278:0x0637, B:280:0x063d, B:282:0x0642, B:284:0x0646, B:286:0x064a, B:289:0x0654, B:290:0x0661, B:292:0x0669, B:296:0x0671, B:299:0x0677, B:302:0x0685, B:304:0x068b, B:305:0x068f, B:309:0x069f, B:310:0x06a2, B:352:0x07c8, B:484:0x09b7, B:486:0x09bd, B:487:0x09c0, B:489:0x09ca, B:491:0x09ce, B:493:0x09d2, B:495:0x09d8, B:497:0x09f9, B:473:0x0988, B:357:0x07d3, B:358:0x07dc, B:361:0x07e2, B:363:0x07e8, B:364:0x07ea, B:366:0x07ee, B:477:0x0996, B:480:0x099f, B:368:0x07f4, B:370:0x07fa, B:476:0x0993, B:481:0x09ae, B:483:0x09b4, B:164:0x042e, B:168:0x0438, B:170:0x043c, B:172:0x044a, B:174:0x0450, B:177:0x045a, B:179:0x0466, B:180:0x0468, B:184:0x048c, B:186:0x0490, B:188:0x0498, B:190:0x04a2, B:192:0x04aa, B:200:0x04b8, B:202:0x04c2, B:204:0x04ce, B:206:0x04d2, B:208:0x04d6, B:211:0x04de, B:214:0x04e7, B:216:0x04ed, B:209:0x04d9, B:195:0x04af, B:219:0x04fb, B:221:0x050d, B:222:0x050f, B:224:0x0544, B:227:0x054a, B:136:0x03a1, B:311:0x06ab, B:313:0x06bb, B:315:0x06c1, B:317:0x06c9, B:318:0x06cd, B:326:0x06e0, B:327:0x06e4, B:329:0x06e9, B:331:0x06f1, B:332:0x0715, B:334:0x071d, B:335:0x0736, B:337:0x073a, B:339:0x0740, B:340:0x0746, B:341:0x0757, B:350:0x0797, B:351:0x079b, B:321:0x06d4, B:323:0x06d8, B:372:0x0813, B:373:0x0815, B:375:0x081d, B:377:0x082c, B:379:0x0832, B:381:0x0839, B:383:0x083d, B:384:0x084e, B:386:0x0854, B:388:0x0858, B:390:0x085c, B:392:0x0864, B:394:0x086c, B:395:0x0873, B:397:0x0877, B:399:0x0887, B:403:0x0892, B:405:0x089e, B:418:0x08cc, B:421:0x08d1, B:423:0x08db, B:438:0x091f, B:471:0x0986, B:440:0x0922, B:442:0x092e, B:445:0x0936, B:400:0x088d, B:401:0x088f, B:457:0x0967, B:458:0x0968, B:460:0x096c, B:462:0x0970), top: B:514:0x0005, inners: #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:218:0x04f7  */
    /* JADX WARN: Removed duplicated region for block: B:224:0x0544 A[Catch: all -> 0x0a4b, TryCatch #4 {all -> 0x0a4b, blocks: (B:3:0x0005, B:5:0x003a, B:6:0x0049, B:10:0x0051, B:11:0x0058, B:13:0x005c, B:14:0x0065, B:18:0x0072, B:20:0x0076, B:38:0x00b5, B:44:0x00ce, B:42:0x00c8, B:22:0x0080, B:24:0x0084, B:26:0x0088, B:28:0x0094, B:31:0x00a1, B:33:0x00a5, B:45:0x00db, B:50:0x00ec, B:52:0x00f4, B:54:0x00fe, B:56:0x0106, B:57:0x0118, B:59:0x011e, B:62:0x0135, B:65:0x013d, B:67:0x0147, B:69:0x0177, B:71:0x017d, B:75:0x01da, B:77:0x01ec, B:78:0x01f9, B:80:0x0213, B:74:0x01cd, B:81:0x0217, B:84:0x0222, B:86:0x023a, B:87:0x0241, B:89:0x0254, B:90:0x025b, B:91:0x0267, B:92:0x026d, B:94:0x0273, B:99:0x0291, B:100:0x02b0, B:103:0x02c8, B:106:0x02f9, B:107:0x02fc, B:108:0x0315, B:111:0x0329, B:113:0x032f, B:114:0x0336, B:116:0x0342, B:118:0x034c, B:120:0x0352, B:122:0x035c, B:123:0x036a, B:124:0x0376, B:125:0x037e, B:127:0x0384, B:133:0x0395, B:139:0x03af, B:144:0x03bf, B:146:0x03ca, B:148:0x03ce, B:150:0x03ed, B:151:0x03ef, B:153:0x03f3, B:158:0x0401, B:160:0x0422, B:162:0x0428, B:163:0x042b, B:181:0x0480, B:182:0x0484, B:237:0x055f, B:239:0x0565, B:241:0x0569, B:243:0x0571, B:244:0x0575, B:246:0x057b, B:247:0x058e, B:249:0x0592, B:251:0x0598, B:252:0x059f, B:488:0x09c3, B:499:0x0a11, B:501:0x0a21, B:500:0x0a15, B:474:0x098c, B:475:0x0992, B:253:0x05a4, B:255:0x05af, B:257:0x05b3, B:259:0x05c5, B:261:0x05e1, B:262:0x05e5, B:263:0x05fa, B:264:0x0600, B:266:0x0606, B:268:0x060e, B:269:0x0610, B:271:0x0618, B:273:0x0620, B:275:0x0624, B:277:0x062c, B:278:0x0637, B:280:0x063d, B:282:0x0642, B:284:0x0646, B:286:0x064a, B:289:0x0654, B:290:0x0661, B:292:0x0669, B:296:0x0671, B:299:0x0677, B:302:0x0685, B:304:0x068b, B:305:0x068f, B:309:0x069f, B:310:0x06a2, B:352:0x07c8, B:484:0x09b7, B:486:0x09bd, B:487:0x09c0, B:489:0x09ca, B:491:0x09ce, B:493:0x09d2, B:495:0x09d8, B:497:0x09f9, B:473:0x0988, B:357:0x07d3, B:358:0x07dc, B:361:0x07e2, B:363:0x07e8, B:364:0x07ea, B:366:0x07ee, B:477:0x0996, B:480:0x099f, B:368:0x07f4, B:370:0x07fa, B:476:0x0993, B:481:0x09ae, B:483:0x09b4, B:164:0x042e, B:168:0x0438, B:170:0x043c, B:172:0x044a, B:174:0x0450, B:177:0x045a, B:179:0x0466, B:180:0x0468, B:184:0x048c, B:186:0x0490, B:188:0x0498, B:190:0x04a2, B:192:0x04aa, B:200:0x04b8, B:202:0x04c2, B:204:0x04ce, B:206:0x04d2, B:208:0x04d6, B:211:0x04de, B:214:0x04e7, B:216:0x04ed, B:209:0x04d9, B:195:0x04af, B:219:0x04fb, B:221:0x050d, B:222:0x050f, B:224:0x0544, B:227:0x054a, B:136:0x03a1, B:311:0x06ab, B:313:0x06bb, B:315:0x06c1, B:317:0x06c9, B:318:0x06cd, B:326:0x06e0, B:327:0x06e4, B:329:0x06e9, B:331:0x06f1, B:332:0x0715, B:334:0x071d, B:335:0x0736, B:337:0x073a, B:339:0x0740, B:340:0x0746, B:341:0x0757, B:350:0x0797, B:351:0x079b, B:321:0x06d4, B:323:0x06d8, B:372:0x0813, B:373:0x0815, B:375:0x081d, B:377:0x082c, B:379:0x0832, B:381:0x0839, B:383:0x083d, B:384:0x084e, B:386:0x0854, B:388:0x0858, B:390:0x085c, B:392:0x0864, B:394:0x086c, B:395:0x0873, B:397:0x0877, B:399:0x0887, B:403:0x0892, B:405:0x089e, B:418:0x08cc, B:421:0x08d1, B:423:0x08db, B:438:0x091f, B:471:0x0986, B:440:0x0922, B:442:0x092e, B:445:0x0936, B:400:0x088d, B:401:0x088f, B:457:0x0967, B:458:0x0968, B:460:0x096c, B:462:0x0970), top: B:514:0x0005, inners: #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:231:0x0553  */
    /* JADX WARN: Removed duplicated region for block: B:294:0x066e  */
    /* JADX WARN: Removed duplicated region for block: B:324:0x06dd  */
    /* JADX WARN: Removed duplicated region for block: B:397:0x0877 A[Catch: all -> 0x0987, TryCatch #3 {all -> 0x0987, blocks: (B:311:0x06ab, B:313:0x06bb, B:315:0x06c1, B:317:0x06c9, B:318:0x06cd, B:326:0x06e0, B:327:0x06e4, B:329:0x06e9, B:331:0x06f1, B:332:0x0715, B:334:0x071d, B:335:0x0736, B:337:0x073a, B:339:0x0740, B:340:0x0746, B:341:0x0757, B:350:0x0797, B:351:0x079b, B:321:0x06d4, B:323:0x06d8, B:372:0x0813, B:373:0x0815, B:375:0x081d, B:377:0x082c, B:379:0x0832, B:381:0x0839, B:383:0x083d, B:384:0x084e, B:386:0x0854, B:388:0x0858, B:390:0x085c, B:392:0x0864, B:394:0x086c, B:395:0x0873, B:397:0x0877, B:399:0x0887, B:403:0x0892, B:405:0x089e, B:418:0x08cc, B:421:0x08d1, B:423:0x08db, B:438:0x091f, B:471:0x0986, B:440:0x0922, B:442:0x092e, B:445:0x0936, B:400:0x088d, B:401:0x088f, B:457:0x0967, B:458:0x0968, B:460:0x096c, B:462:0x0970), top: B:513:0x0555, outer: #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:399:0x0887 A[Catch: all -> 0x0987, TryCatch #3 {all -> 0x0987, blocks: (B:311:0x06ab, B:313:0x06bb, B:315:0x06c1, B:317:0x06c9, B:318:0x06cd, B:326:0x06e0, B:327:0x06e4, B:329:0x06e9, B:331:0x06f1, B:332:0x0715, B:334:0x071d, B:335:0x0736, B:337:0x073a, B:339:0x0740, B:340:0x0746, B:341:0x0757, B:350:0x0797, B:351:0x079b, B:321:0x06d4, B:323:0x06d8, B:372:0x0813, B:373:0x0815, B:375:0x081d, B:377:0x082c, B:379:0x0832, B:381:0x0839, B:383:0x083d, B:384:0x084e, B:386:0x0854, B:388:0x0858, B:390:0x085c, B:392:0x0864, B:394:0x086c, B:395:0x0873, B:397:0x0877, B:399:0x0887, B:403:0x0892, B:405:0x089e, B:418:0x08cc, B:421:0x08d1, B:423:0x08db, B:438:0x091f, B:471:0x0986, B:440:0x0922, B:442:0x092e, B:445:0x0936, B:400:0x088d, B:401:0x088f, B:457:0x0967, B:458:0x0968, B:460:0x096c, B:462:0x0970), top: B:513:0x0555, outer: #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:481:0x09ae A[Catch: all -> 0x0a4b, TryCatch #4 {all -> 0x0a4b, blocks: (B:3:0x0005, B:5:0x003a, B:6:0x0049, B:10:0x0051, B:11:0x0058, B:13:0x005c, B:14:0x0065, B:18:0x0072, B:20:0x0076, B:38:0x00b5, B:44:0x00ce, B:42:0x00c8, B:22:0x0080, B:24:0x0084, B:26:0x0088, B:28:0x0094, B:31:0x00a1, B:33:0x00a5, B:45:0x00db, B:50:0x00ec, B:52:0x00f4, B:54:0x00fe, B:56:0x0106, B:57:0x0118, B:59:0x011e, B:62:0x0135, B:65:0x013d, B:67:0x0147, B:69:0x0177, B:71:0x017d, B:75:0x01da, B:77:0x01ec, B:78:0x01f9, B:80:0x0213, B:74:0x01cd, B:81:0x0217, B:84:0x0222, B:86:0x023a, B:87:0x0241, B:89:0x0254, B:90:0x025b, B:91:0x0267, B:92:0x026d, B:94:0x0273, B:99:0x0291, B:100:0x02b0, B:103:0x02c8, B:106:0x02f9, B:107:0x02fc, B:108:0x0315, B:111:0x0329, B:113:0x032f, B:114:0x0336, B:116:0x0342, B:118:0x034c, B:120:0x0352, B:122:0x035c, B:123:0x036a, B:124:0x0376, B:125:0x037e, B:127:0x0384, B:133:0x0395, B:139:0x03af, B:144:0x03bf, B:146:0x03ca, B:148:0x03ce, B:150:0x03ed, B:151:0x03ef, B:153:0x03f3, B:158:0x0401, B:160:0x0422, B:162:0x0428, B:163:0x042b, B:181:0x0480, B:182:0x0484, B:237:0x055f, B:239:0x0565, B:241:0x0569, B:243:0x0571, B:244:0x0575, B:246:0x057b, B:247:0x058e, B:249:0x0592, B:251:0x0598, B:252:0x059f, B:488:0x09c3, B:499:0x0a11, B:501:0x0a21, B:500:0x0a15, B:474:0x098c, B:475:0x0992, B:253:0x05a4, B:255:0x05af, B:257:0x05b3, B:259:0x05c5, B:261:0x05e1, B:262:0x05e5, B:263:0x05fa, B:264:0x0600, B:266:0x0606, B:268:0x060e, B:269:0x0610, B:271:0x0618, B:273:0x0620, B:275:0x0624, B:277:0x062c, B:278:0x0637, B:280:0x063d, B:282:0x0642, B:284:0x0646, B:286:0x064a, B:289:0x0654, B:290:0x0661, B:292:0x0669, B:296:0x0671, B:299:0x0677, B:302:0x0685, B:304:0x068b, B:305:0x068f, B:309:0x069f, B:310:0x06a2, B:352:0x07c8, B:484:0x09b7, B:486:0x09bd, B:487:0x09c0, B:489:0x09ca, B:491:0x09ce, B:493:0x09d2, B:495:0x09d8, B:497:0x09f9, B:473:0x0988, B:357:0x07d3, B:358:0x07dc, B:361:0x07e2, B:363:0x07e8, B:364:0x07ea, B:366:0x07ee, B:477:0x0996, B:480:0x099f, B:368:0x07f4, B:370:0x07fa, B:476:0x0993, B:481:0x09ae, B:483:0x09b4, B:164:0x042e, B:168:0x0438, B:170:0x043c, B:172:0x044a, B:174:0x0450, B:177:0x045a, B:179:0x0466, B:180:0x0468, B:184:0x048c, B:186:0x0490, B:188:0x0498, B:190:0x04a2, B:192:0x04aa, B:200:0x04b8, B:202:0x04c2, B:204:0x04ce, B:206:0x04d2, B:208:0x04d6, B:211:0x04de, B:214:0x04e7, B:216:0x04ed, B:209:0x04d9, B:195:0x04af, B:219:0x04fb, B:221:0x050d, B:222:0x050f, B:224:0x0544, B:227:0x054a, B:136:0x03a1, B:311:0x06ab, B:313:0x06bb, B:315:0x06c1, B:317:0x06c9, B:318:0x06cd, B:326:0x06e0, B:327:0x06e4, B:329:0x06e9, B:331:0x06f1, B:332:0x0715, B:334:0x071d, B:335:0x0736, B:337:0x073a, B:339:0x0740, B:340:0x0746, B:341:0x0757, B:350:0x0797, B:351:0x079b, B:321:0x06d4, B:323:0x06d8, B:372:0x0813, B:373:0x0815, B:375:0x081d, B:377:0x082c, B:379:0x0832, B:381:0x0839, B:383:0x083d, B:384:0x084e, B:386:0x0854, B:388:0x0858, B:390:0x085c, B:392:0x0864, B:394:0x086c, B:395:0x0873, B:397:0x0877, B:399:0x0887, B:403:0x0892, B:405:0x089e, B:418:0x08cc, B:421:0x08d1, B:423:0x08db, B:438:0x091f, B:471:0x0986, B:440:0x0922, B:442:0x092e, B:445:0x0936, B:400:0x088d, B:401:0x088f, B:457:0x0967, B:458:0x0968, B:460:0x096c, B:462:0x0970), top: B:514:0x0005, inners: #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:499:0x0a11 A[Catch: all -> 0x0a4b, TryCatch #4 {all -> 0x0a4b, blocks: (B:3:0x0005, B:5:0x003a, B:6:0x0049, B:10:0x0051, B:11:0x0058, B:13:0x005c, B:14:0x0065, B:18:0x0072, B:20:0x0076, B:38:0x00b5, B:44:0x00ce, B:42:0x00c8, B:22:0x0080, B:24:0x0084, B:26:0x0088, B:28:0x0094, B:31:0x00a1, B:33:0x00a5, B:45:0x00db, B:50:0x00ec, B:52:0x00f4, B:54:0x00fe, B:56:0x0106, B:57:0x0118, B:59:0x011e, B:62:0x0135, B:65:0x013d, B:67:0x0147, B:69:0x0177, B:71:0x017d, B:75:0x01da, B:77:0x01ec, B:78:0x01f9, B:80:0x0213, B:74:0x01cd, B:81:0x0217, B:84:0x0222, B:86:0x023a, B:87:0x0241, B:89:0x0254, B:90:0x025b, B:91:0x0267, B:92:0x026d, B:94:0x0273, B:99:0x0291, B:100:0x02b0, B:103:0x02c8, B:106:0x02f9, B:107:0x02fc, B:108:0x0315, B:111:0x0329, B:113:0x032f, B:114:0x0336, B:116:0x0342, B:118:0x034c, B:120:0x0352, B:122:0x035c, B:123:0x036a, B:124:0x0376, B:125:0x037e, B:127:0x0384, B:133:0x0395, B:139:0x03af, B:144:0x03bf, B:146:0x03ca, B:148:0x03ce, B:150:0x03ed, B:151:0x03ef, B:153:0x03f3, B:158:0x0401, B:160:0x0422, B:162:0x0428, B:163:0x042b, B:181:0x0480, B:182:0x0484, B:237:0x055f, B:239:0x0565, B:241:0x0569, B:243:0x0571, B:244:0x0575, B:246:0x057b, B:247:0x058e, B:249:0x0592, B:251:0x0598, B:252:0x059f, B:488:0x09c3, B:499:0x0a11, B:501:0x0a21, B:500:0x0a15, B:474:0x098c, B:475:0x0992, B:253:0x05a4, B:255:0x05af, B:257:0x05b3, B:259:0x05c5, B:261:0x05e1, B:262:0x05e5, B:263:0x05fa, B:264:0x0600, B:266:0x0606, B:268:0x060e, B:269:0x0610, B:271:0x0618, B:273:0x0620, B:275:0x0624, B:277:0x062c, B:278:0x0637, B:280:0x063d, B:282:0x0642, B:284:0x0646, B:286:0x064a, B:289:0x0654, B:290:0x0661, B:292:0x0669, B:296:0x0671, B:299:0x0677, B:302:0x0685, B:304:0x068b, B:305:0x068f, B:309:0x069f, B:310:0x06a2, B:352:0x07c8, B:484:0x09b7, B:486:0x09bd, B:487:0x09c0, B:489:0x09ca, B:491:0x09ce, B:493:0x09d2, B:495:0x09d8, B:497:0x09f9, B:473:0x0988, B:357:0x07d3, B:358:0x07dc, B:361:0x07e2, B:363:0x07e8, B:364:0x07ea, B:366:0x07ee, B:477:0x0996, B:480:0x099f, B:368:0x07f4, B:370:0x07fa, B:476:0x0993, B:481:0x09ae, B:483:0x09b4, B:164:0x042e, B:168:0x0438, B:170:0x043c, B:172:0x044a, B:174:0x0450, B:177:0x045a, B:179:0x0466, B:180:0x0468, B:184:0x048c, B:186:0x0490, B:188:0x0498, B:190:0x04a2, B:192:0x04aa, B:200:0x04b8, B:202:0x04c2, B:204:0x04ce, B:206:0x04d2, B:208:0x04d6, B:211:0x04de, B:214:0x04e7, B:216:0x04ed, B:209:0x04d9, B:195:0x04af, B:219:0x04fb, B:221:0x050d, B:222:0x050f, B:224:0x0544, B:227:0x054a, B:136:0x03a1, B:311:0x06ab, B:313:0x06bb, B:315:0x06c1, B:317:0x06c9, B:318:0x06cd, B:326:0x06e0, B:327:0x06e4, B:329:0x06e9, B:331:0x06f1, B:332:0x0715, B:334:0x071d, B:335:0x0736, B:337:0x073a, B:339:0x0740, B:340:0x0746, B:341:0x0757, B:350:0x0797, B:351:0x079b, B:321:0x06d4, B:323:0x06d8, B:372:0x0813, B:373:0x0815, B:375:0x081d, B:377:0x082c, B:379:0x0832, B:381:0x0839, B:383:0x083d, B:384:0x084e, B:386:0x0854, B:388:0x0858, B:390:0x085c, B:392:0x0864, B:394:0x086c, B:395:0x0873, B:397:0x0877, B:399:0x0887, B:403:0x0892, B:405:0x089e, B:418:0x08cc, B:421:0x08d1, B:423:0x08db, B:438:0x091f, B:471:0x0986, B:440:0x0922, B:442:0x092e, B:445:0x0936, B:400:0x088d, B:401:0x088f, B:457:0x0967, B:458:0x0968, B:460:0x096c, B:462:0x0970), top: B:514:0x0005, inners: #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:500:0x0a15 A[Catch: all -> 0x0a4b, TryCatch #4 {all -> 0x0a4b, blocks: (B:3:0x0005, B:5:0x003a, B:6:0x0049, B:10:0x0051, B:11:0x0058, B:13:0x005c, B:14:0x0065, B:18:0x0072, B:20:0x0076, B:38:0x00b5, B:44:0x00ce, B:42:0x00c8, B:22:0x0080, B:24:0x0084, B:26:0x0088, B:28:0x0094, B:31:0x00a1, B:33:0x00a5, B:45:0x00db, B:50:0x00ec, B:52:0x00f4, B:54:0x00fe, B:56:0x0106, B:57:0x0118, B:59:0x011e, B:62:0x0135, B:65:0x013d, B:67:0x0147, B:69:0x0177, B:71:0x017d, B:75:0x01da, B:77:0x01ec, B:78:0x01f9, B:80:0x0213, B:74:0x01cd, B:81:0x0217, B:84:0x0222, B:86:0x023a, B:87:0x0241, B:89:0x0254, B:90:0x025b, B:91:0x0267, B:92:0x026d, B:94:0x0273, B:99:0x0291, B:100:0x02b0, B:103:0x02c8, B:106:0x02f9, B:107:0x02fc, B:108:0x0315, B:111:0x0329, B:113:0x032f, B:114:0x0336, B:116:0x0342, B:118:0x034c, B:120:0x0352, B:122:0x035c, B:123:0x036a, B:124:0x0376, B:125:0x037e, B:127:0x0384, B:133:0x0395, B:139:0x03af, B:144:0x03bf, B:146:0x03ca, B:148:0x03ce, B:150:0x03ed, B:151:0x03ef, B:153:0x03f3, B:158:0x0401, B:160:0x0422, B:162:0x0428, B:163:0x042b, B:181:0x0480, B:182:0x0484, B:237:0x055f, B:239:0x0565, B:241:0x0569, B:243:0x0571, B:244:0x0575, B:246:0x057b, B:247:0x058e, B:249:0x0592, B:251:0x0598, B:252:0x059f, B:488:0x09c3, B:499:0x0a11, B:501:0x0a21, B:500:0x0a15, B:474:0x098c, B:475:0x0992, B:253:0x05a4, B:255:0x05af, B:257:0x05b3, B:259:0x05c5, B:261:0x05e1, B:262:0x05e5, B:263:0x05fa, B:264:0x0600, B:266:0x0606, B:268:0x060e, B:269:0x0610, B:271:0x0618, B:273:0x0620, B:275:0x0624, B:277:0x062c, B:278:0x0637, B:280:0x063d, B:282:0x0642, B:284:0x0646, B:286:0x064a, B:289:0x0654, B:290:0x0661, B:292:0x0669, B:296:0x0671, B:299:0x0677, B:302:0x0685, B:304:0x068b, B:305:0x068f, B:309:0x069f, B:310:0x06a2, B:352:0x07c8, B:484:0x09b7, B:486:0x09bd, B:487:0x09c0, B:489:0x09ca, B:491:0x09ce, B:493:0x09d2, B:495:0x09d8, B:497:0x09f9, B:473:0x0988, B:357:0x07d3, B:358:0x07dc, B:361:0x07e2, B:363:0x07e8, B:364:0x07ea, B:366:0x07ee, B:477:0x0996, B:480:0x099f, B:368:0x07f4, B:370:0x07fa, B:476:0x0993, B:481:0x09ae, B:483:0x09b4, B:164:0x042e, B:168:0x0438, B:170:0x043c, B:172:0x044a, B:174:0x0450, B:177:0x045a, B:179:0x0466, B:180:0x0468, B:184:0x048c, B:186:0x0490, B:188:0x0498, B:190:0x04a2, B:192:0x04aa, B:200:0x04b8, B:202:0x04c2, B:204:0x04ce, B:206:0x04d2, B:208:0x04d6, B:211:0x04de, B:214:0x04e7, B:216:0x04ed, B:209:0x04d9, B:195:0x04af, B:219:0x04fb, B:221:0x050d, B:222:0x050f, B:224:0x0544, B:227:0x054a, B:136:0x03a1, B:311:0x06ab, B:313:0x06bb, B:315:0x06c1, B:317:0x06c9, B:318:0x06cd, B:326:0x06e0, B:327:0x06e4, B:329:0x06e9, B:331:0x06f1, B:332:0x0715, B:334:0x071d, B:335:0x0736, B:337:0x073a, B:339:0x0740, B:340:0x0746, B:341:0x0757, B:350:0x0797, B:351:0x079b, B:321:0x06d4, B:323:0x06d8, B:372:0x0813, B:373:0x0815, B:375:0x081d, B:377:0x082c, B:379:0x0832, B:381:0x0839, B:383:0x083d, B:384:0x084e, B:386:0x0854, B:388:0x0858, B:390:0x085c, B:392:0x0864, B:394:0x086c, B:395:0x0873, B:397:0x0877, B:399:0x0887, B:403:0x0892, B:405:0x089e, B:418:0x08cc, B:421:0x08d1, B:423:0x08db, B:438:0x091f, B:471:0x0986, B:440:0x0922, B:442:0x092e, B:445:0x0936, B:400:0x088d, B:401:0x088f, B:457:0x0967, B:458:0x0968, B:460:0x096c, B:462:0x0970), top: B:514:0x0005, inners: #3 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A0W(X.C0FD r39, final int r40, final long r41, final boolean r43, boolean r44) {
        /*
            Method dump skipped, instructions count: 2654
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass004.A0W(X.0FD, int, long, boolean, boolean):void");
    }

    private void A0X(AnonymousClass005 anonymousClass005) {
        C001500n c001500n;
        int i;
        Trace.beginSection("HeroServicePlayer.notifyBufferingStopped");
        try {
            this.A1w.ADZ(anonymousClass005, this.A0a != this.A0Y);
            C002801c c002801c = this.A2P;
            if (C002801c.A08(c002801c) && !C002801c.A07(c002801c)) {
                long j = anonymousClass005.A0N;
                long j2 = anonymousClass005.A0M;
                HeroPlayerSetting heroPlayerSetting = c002801c.A0a;
                if (j >= j2 + heroPlayerSetting.reportStallThresholdMsLatencyManager) {
                    c002801c.A04++;
                    if (c002801c.A07 == -9223372036854775807L) {
                        c002801c.A07 = SystemClock.elapsedRealtime();
                    }
                    long jElapsedRealtime = SystemClock.elapsedRealtime();
                    if (AbstractC03240Dw.A05(c002801c.A0c, heroPlayerSetting.staleManifestThreshold, j2, j)) {
                        Deque<Long> deque = c002801c.A0b;
                        if (deque.size() >= 2) {
                            deque.poll();
                        }
                        deque.offer(Long.valueOf(SystemClock.elapsedRealtime()));
                    } else {
                        c002801c.A0W.A04.add(Long.valueOf(jElapsedRealtime));
                        C003201g c003201g = c002801c.A0Y;
                        c003201g.A03++;
                        c003201g.A08();
                    }
                    C002801c.A04(c002801c);
                }
            }
            C00L c00l = this.A2O;
            if (c00l.A05 && (c001500n = c00l.A01) != null && !c00l.A07 && (i = c001500n.A04) > 0) {
                Deque<Long> deque2 = c00l.A04;
                if (deque2.size() >= i) {
                    deque2.poll();
                }
                deque2.offer(Long.valueOf(SystemClock.elapsedRealtime()));
            }
            synchronized (C00K.A02) {
            }
        } finally {
            Trace.endSection();
        }
    }

    private void A0Y(C010204r c010204r) {
        C000700f c000700f = this.A1q;
        if (c000700f.A05) {
            return;
        }
        int i = c000700f.A01;
        if (i < 2) {
            long j = c000700f.A03;
            long j2 = c000700f.A02;
            if (j < j2) {
                long[] jArr = C000700f.A07;
                int i2 = c000700f.A00;
                long jMin = Math.min(jArr[Math.min(i2, 3)], j2 - j);
                c000700f.A00 = i2 + 1;
                c000700f.A03 = j + jMin;
                if (jMin != -1) {
                    A0P(this.A0W.obtainMessage(80, c010204r), jMin);
                    return;
                }
            }
        }
        if (c000700f.A06) {
            c000700f.A05 = true;
            AbstractC03240Dw.A03("HeroService", "No audio output; giving up after %d restores", AnonymousClass001.A1Y(i));
            A0o("audioOutputRecoveryGaveUp");
            C004802b c004802b = this.A1w;
            StringBuilder sbA0o = AnonymousClass000.A0o("No audio output after ");
            sbA0o.append(this.A1y.gen.audio_output_recheck_budget_ms);
            sbA0o.append("ms and ");
            sbA0o.append(c000700f.A01);
            c004802b.AIK("EXOPLAYER2_RENDERER", "AUDIO_TRACK_INIT_FAILED_VIDEO_ONLY_FALLBACK", AnonymousClass000.A0i(" restores; continuing without sound", sbA0o));
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:104:0x01ab  */
    /* JADX WARN: Removed duplicated region for block: B:107:0x01b1 A[Catch: all -> 0x0345, TryCatch #0 {all -> 0x0345, blocks: (B:3:0x0005, B:5:0x0015, B:9:0x0020, B:11:0x002b, B:14:0x0031, B:18:0x003a, B:20:0x0041, B:21:0x0044, B:23:0x0048, B:24:0x0054, B:26:0x0059, B:28:0x005d, B:31:0x0063, B:35:0x0073, B:37:0x0077, B:39:0x007f, B:40:0x0085, B:43:0x008b, B:45:0x0091, B:47:0x009b, B:49:0x009f, B:50:0x00a3, B:52:0x00ab, B:54:0x00b3, B:55:0x00b5, B:61:0x00c6, B:63:0x00cc, B:65:0x00d2, B:67:0x00d8, B:56:0x00b7, B:58:0x00c1, B:69:0x00de, B:71:0x00e6, B:73:0x00f0, B:74:0x00f5, B:75:0x00fb, B:76:0x0104, B:78:0x0113, B:82:0x0121, B:84:0x0129, B:86:0x012d, B:87:0x0138, B:88:0x013c, B:90:0x014b, B:93:0x0155, B:105:0x01ac, B:107:0x01b1, B:109:0x01b5, B:111:0x01bd, B:112:0x01c5, B:113:0x01c7, B:115:0x01cb, B:117:0x01d3, B:119:0x01d7, B:120:0x01e0, B:122:0x01ee, B:124:0x01fc, B:125:0x0202, B:128:0x0211, B:129:0x0219, B:138:0x024a, B:140:0x024e, B:141:0x0251, B:143:0x0259, B:146:0x0261, B:186:0x02f1, B:185:0x02f0, B:187:0x02f2, B:189:0x02f8, B:191:0x02fc, B:192:0x0306, B:194:0x0310, B:196:0x0318, B:198:0x031e, B:199:0x032a, B:132:0x0220, B:134:0x022b, B:136:0x0245, B:95:0x0159, B:97:0x0188, B:98:0x018d, B:102:0x01a4, B:100:0x019f, B:147:0x0262, B:179:0x02e5, B:181:0x02ea, B:182:0x02ed), top: B:205:0x0005, inners: #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:122:0x01ee A[Catch: all -> 0x0345, TryCatch #0 {all -> 0x0345, blocks: (B:3:0x0005, B:5:0x0015, B:9:0x0020, B:11:0x002b, B:14:0x0031, B:18:0x003a, B:20:0x0041, B:21:0x0044, B:23:0x0048, B:24:0x0054, B:26:0x0059, B:28:0x005d, B:31:0x0063, B:35:0x0073, B:37:0x0077, B:39:0x007f, B:40:0x0085, B:43:0x008b, B:45:0x0091, B:47:0x009b, B:49:0x009f, B:50:0x00a3, B:52:0x00ab, B:54:0x00b3, B:55:0x00b5, B:61:0x00c6, B:63:0x00cc, B:65:0x00d2, B:67:0x00d8, B:56:0x00b7, B:58:0x00c1, B:69:0x00de, B:71:0x00e6, B:73:0x00f0, B:74:0x00f5, B:75:0x00fb, B:76:0x0104, B:78:0x0113, B:82:0x0121, B:84:0x0129, B:86:0x012d, B:87:0x0138, B:88:0x013c, B:90:0x014b, B:93:0x0155, B:105:0x01ac, B:107:0x01b1, B:109:0x01b5, B:111:0x01bd, B:112:0x01c5, B:113:0x01c7, B:115:0x01cb, B:117:0x01d3, B:119:0x01d7, B:120:0x01e0, B:122:0x01ee, B:124:0x01fc, B:125:0x0202, B:128:0x0211, B:129:0x0219, B:138:0x024a, B:140:0x024e, B:141:0x0251, B:143:0x0259, B:146:0x0261, B:186:0x02f1, B:185:0x02f0, B:187:0x02f2, B:189:0x02f8, B:191:0x02fc, B:192:0x0306, B:194:0x0310, B:196:0x0318, B:198:0x031e, B:199:0x032a, B:132:0x0220, B:134:0x022b, B:136:0x0245, B:95:0x0159, B:97:0x0188, B:98:0x018d, B:102:0x01a4, B:100:0x019f, B:147:0x0262, B:179:0x02e5, B:181:0x02ea, B:182:0x02ed), top: B:205:0x0005, inners: #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:127:0x020f  */
    /* JADX WARN: Removed duplicated region for block: B:132:0x0220 A[Catch: all -> 0x0345, TryCatch #0 {all -> 0x0345, blocks: (B:3:0x0005, B:5:0x0015, B:9:0x0020, B:11:0x002b, B:14:0x0031, B:18:0x003a, B:20:0x0041, B:21:0x0044, B:23:0x0048, B:24:0x0054, B:26:0x0059, B:28:0x005d, B:31:0x0063, B:35:0x0073, B:37:0x0077, B:39:0x007f, B:40:0x0085, B:43:0x008b, B:45:0x0091, B:47:0x009b, B:49:0x009f, B:50:0x00a3, B:52:0x00ab, B:54:0x00b3, B:55:0x00b5, B:61:0x00c6, B:63:0x00cc, B:65:0x00d2, B:67:0x00d8, B:56:0x00b7, B:58:0x00c1, B:69:0x00de, B:71:0x00e6, B:73:0x00f0, B:74:0x00f5, B:75:0x00fb, B:76:0x0104, B:78:0x0113, B:82:0x0121, B:84:0x0129, B:86:0x012d, B:87:0x0138, B:88:0x013c, B:90:0x014b, B:93:0x0155, B:105:0x01ac, B:107:0x01b1, B:109:0x01b5, B:111:0x01bd, B:112:0x01c5, B:113:0x01c7, B:115:0x01cb, B:117:0x01d3, B:119:0x01d7, B:120:0x01e0, B:122:0x01ee, B:124:0x01fc, B:125:0x0202, B:128:0x0211, B:129:0x0219, B:138:0x024a, B:140:0x024e, B:141:0x0251, B:143:0x0259, B:146:0x0261, B:186:0x02f1, B:185:0x02f0, B:187:0x02f2, B:189:0x02f8, B:191:0x02fc, B:192:0x0306, B:194:0x0310, B:196:0x0318, B:198:0x031e, B:199:0x032a, B:132:0x0220, B:134:0x022b, B:136:0x0245, B:95:0x0159, B:97:0x0188, B:98:0x018d, B:102:0x01a4, B:100:0x019f, B:147:0x0262, B:179:0x02e5, B:181:0x02ea, B:182:0x02ed), top: B:205:0x0005, inners: #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:134:0x022b A[Catch: all -> 0x0345, TryCatch #0 {all -> 0x0345, blocks: (B:3:0x0005, B:5:0x0015, B:9:0x0020, B:11:0x002b, B:14:0x0031, B:18:0x003a, B:20:0x0041, B:21:0x0044, B:23:0x0048, B:24:0x0054, B:26:0x0059, B:28:0x005d, B:31:0x0063, B:35:0x0073, B:37:0x0077, B:39:0x007f, B:40:0x0085, B:43:0x008b, B:45:0x0091, B:47:0x009b, B:49:0x009f, B:50:0x00a3, B:52:0x00ab, B:54:0x00b3, B:55:0x00b5, B:61:0x00c6, B:63:0x00cc, B:65:0x00d2, B:67:0x00d8, B:56:0x00b7, B:58:0x00c1, B:69:0x00de, B:71:0x00e6, B:73:0x00f0, B:74:0x00f5, B:75:0x00fb, B:76:0x0104, B:78:0x0113, B:82:0x0121, B:84:0x0129, B:86:0x012d, B:87:0x0138, B:88:0x013c, B:90:0x014b, B:93:0x0155, B:105:0x01ac, B:107:0x01b1, B:109:0x01b5, B:111:0x01bd, B:112:0x01c5, B:113:0x01c7, B:115:0x01cb, B:117:0x01d3, B:119:0x01d7, B:120:0x01e0, B:122:0x01ee, B:124:0x01fc, B:125:0x0202, B:128:0x0211, B:129:0x0219, B:138:0x024a, B:140:0x024e, B:141:0x0251, B:143:0x0259, B:146:0x0261, B:186:0x02f1, B:185:0x02f0, B:187:0x02f2, B:189:0x02f8, B:191:0x02fc, B:192:0x0306, B:194:0x0310, B:196:0x0318, B:198:0x031e, B:199:0x032a, B:132:0x0220, B:134:0x022b, B:136:0x0245, B:95:0x0159, B:97:0x0188, B:98:0x018d, B:102:0x01a4, B:100:0x019f, B:147:0x0262, B:179:0x02e5, B:181:0x02ea, B:182:0x02ed), top: B:205:0x0005, inners: #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0030  */
    /* JADX WARN: Removed duplicated region for block: B:165:0x02a4  */
    /* JADX WARN: Removed duplicated region for block: B:173:0x02ba A[Catch: all -> 0x02e9, PHI: r11
  0x02ba: PHI (r11v3 android.os.HandlerThread) = (r11v2 android.os.HandlerThread), (r11v5 android.os.HandlerThread) binds: [B:164:0x02a2, B:172:0x02b8] A[DONT_GENERATE, DONT_INLINE], TRY_LEAVE, TryCatch #1 {all -> 0x02e9, blocks: (B:148:0x0267, B:150:0x0272, B:152:0x0276, B:154:0x0280, B:156:0x0284, B:158:0x0288, B:163:0x0296, B:168:0x02a9, B:174:0x02c2, B:176:0x02d5, B:178:0x02de, B:170:0x02b0, B:172:0x02b8, B:173:0x02ba, B:161:0x028e), top: B:206:0x0267, outer: #4, inners: #2, #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:194:0x0310 A[Catch: all -> 0x0345, TryCatch #0 {all -> 0x0345, blocks: (B:3:0x0005, B:5:0x0015, B:9:0x0020, B:11:0x002b, B:14:0x0031, B:18:0x003a, B:20:0x0041, B:21:0x0044, B:23:0x0048, B:24:0x0054, B:26:0x0059, B:28:0x005d, B:31:0x0063, B:35:0x0073, B:37:0x0077, B:39:0x007f, B:40:0x0085, B:43:0x008b, B:45:0x0091, B:47:0x009b, B:49:0x009f, B:50:0x00a3, B:52:0x00ab, B:54:0x00b3, B:55:0x00b5, B:61:0x00c6, B:63:0x00cc, B:65:0x00d2, B:67:0x00d8, B:56:0x00b7, B:58:0x00c1, B:69:0x00de, B:71:0x00e6, B:73:0x00f0, B:74:0x00f5, B:75:0x00fb, B:76:0x0104, B:78:0x0113, B:82:0x0121, B:84:0x0129, B:86:0x012d, B:87:0x0138, B:88:0x013c, B:90:0x014b, B:93:0x0155, B:105:0x01ac, B:107:0x01b1, B:109:0x01b5, B:111:0x01bd, B:112:0x01c5, B:113:0x01c7, B:115:0x01cb, B:117:0x01d3, B:119:0x01d7, B:120:0x01e0, B:122:0x01ee, B:124:0x01fc, B:125:0x0202, B:128:0x0211, B:129:0x0219, B:138:0x024a, B:140:0x024e, B:141:0x0251, B:143:0x0259, B:146:0x0261, B:186:0x02f1, B:185:0x02f0, B:187:0x02f2, B:189:0x02f8, B:191:0x02fc, B:192:0x0306, B:194:0x0310, B:196:0x0318, B:198:0x031e, B:199:0x032a, B:132:0x0220, B:134:0x022b, B:136:0x0245, B:95:0x0159, B:97:0x0188, B:98:0x018d, B:102:0x01a4, B:100:0x019f, B:147:0x0262, B:179:0x02e5, B:181:0x02ea, B:182:0x02ed), top: B:205:0x0005, inners: #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:209:0x0262 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0062  */
    /* JADX WARN: Removed duplicated region for block: B:80:0x011d  */
    /* JADX WARN: Removed duplicated region for block: B:82:0x0121 A[Catch: all -> 0x0345, PHI: r16
  0x0121: PHI (r16v2 boolean) = (r16v0 boolean), (r16v3 boolean) binds: [B:81:0x011f, B:79:0x011b] A[DONT_GENERATE, DONT_INLINE], TryCatch #0 {all -> 0x0345, blocks: (B:3:0x0005, B:5:0x0015, B:9:0x0020, B:11:0x002b, B:14:0x0031, B:18:0x003a, B:20:0x0041, B:21:0x0044, B:23:0x0048, B:24:0x0054, B:26:0x0059, B:28:0x005d, B:31:0x0063, B:35:0x0073, B:37:0x0077, B:39:0x007f, B:40:0x0085, B:43:0x008b, B:45:0x0091, B:47:0x009b, B:49:0x009f, B:50:0x00a3, B:52:0x00ab, B:54:0x00b3, B:55:0x00b5, B:61:0x00c6, B:63:0x00cc, B:65:0x00d2, B:67:0x00d8, B:56:0x00b7, B:58:0x00c1, B:69:0x00de, B:71:0x00e6, B:73:0x00f0, B:74:0x00f5, B:75:0x00fb, B:76:0x0104, B:78:0x0113, B:82:0x0121, B:84:0x0129, B:86:0x012d, B:87:0x0138, B:88:0x013c, B:90:0x014b, B:93:0x0155, B:105:0x01ac, B:107:0x01b1, B:109:0x01b5, B:111:0x01bd, B:112:0x01c5, B:113:0x01c7, B:115:0x01cb, B:117:0x01d3, B:119:0x01d7, B:120:0x01e0, B:122:0x01ee, B:124:0x01fc, B:125:0x0202, B:128:0x0211, B:129:0x0219, B:138:0x024a, B:140:0x024e, B:141:0x0251, B:143:0x0259, B:146:0x0261, B:186:0x02f1, B:185:0x02f0, B:187:0x02f2, B:189:0x02f8, B:191:0x02fc, B:192:0x0306, B:194:0x0310, B:196:0x0318, B:198:0x031e, B:199:0x032a, B:132:0x0220, B:134:0x022b, B:136:0x0245, B:95:0x0159, B:97:0x0188, B:98:0x018d, B:102:0x01a4, B:100:0x019f, B:147:0x0262, B:179:0x02e5, B:181:0x02ea, B:182:0x02ed), top: B:205:0x0005, inners: #4 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A0Z(X.C010204r r32, boolean r33, boolean r34) {
        /*
            Method dump skipped, instructions count: 842
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass004.A0Z(X.04r, boolean, boolean):void");
    }

    public static void A0a(AnonymousClass004 anonymousClass004) {
        Runnable runnable = anonymousClass004.A1b;
        if (runnable != null) {
            anonymousClass004.A0W.removeCallbacks(runnable);
            anonymousClass004.A1b = null;
        }
    }

    public static void A0b(AnonymousClass004 anonymousClass004) {
        if (anonymousClass004.A1y.gen.codec_init_hang_timeout_ms > 0) {
            anonymousClass004.A0W.removeCallbacks(anonymousClass004.A1z);
            anonymousClass004.A2U = null;
        }
    }

    public static void A0c(final AnonymousClass004 anonymousClass004) {
        Surface surface;
        long j = anonymousClass004.A1y.tunnelingNoFrameFallbackTimeoutMs;
        if (j <= 0 || (surface = anonymousClass004.A0Y) == null || anonymousClass004.A0a == surface || !anonymousClass004.A2Q.A0c()) {
            return;
        }
        Runnable runnable = anonymousClass004.A0u;
        if (runnable != null) {
            anonymousClass004.A0W.removeCallbacks(runnable);
            anonymousClass004.A0u = null;
        }
        final long jA00 = A00(anonymousClass004);
        Runnable runnable2 = new Runnable() { // from class: X.00H
            public static final String __redex_internal_original_name = "HeroServicePlayer$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                AnonymousClass004 anonymousClass0042 = this.A01;
                long j2 = jA00;
                anonymousClass0042.A0u = null;
                Surface surface2 = anonymousClass0042.A0Y;
                if (surface2 == null || anonymousClass0042.A0a == surface2 || !anonymousClass0042.A2Q.A04.A8k()) {
                    return;
                }
                if (anonymousClass0042.A2Q.A04.A8n() != 3) {
                    AnonymousClass004.A0c(anonymousClass0042);
                    return;
                }
                C04R c04r = anonymousClass0042.A2Q;
                long jA002 = AnonymousClass004.A00(anonymousClass0042) - j2;
                if (c04r.A0c()) {
                    C04R.A0A(EnumC001800q.A22, c04r, AbstractC10410d4.A0M("no frame rendered for ", " ms", jA002));
                }
            }
        };
        anonymousClass004.A0u = runnable2;
        anonymousClass004.A0W.postDelayed(runnable2, j);
    }

    public static void A0d(AnonymousClass004 anonymousClass004) {
        Surface surface = anonymousClass004.A0Z;
        if (surface != null) {
            anonymousClass004.A0Q(surface, -1, -1, anonymousClass004.A1y.useBlockingSetSurfaceExo2);
        }
    }

    public static void A0e(AnonymousClass004 anonymousClass004, float f) {
        Trace.beginSection("HeroServicePlayer.setVolumeInternal");
        try {
            A0k(anonymousClass004, "setVolumeInternal to: %d (x100)", Integer.valueOf((int) (100.0f * f)));
            anonymousClass004.A03 = f;
            if (anonymousClass004.A0x()) {
                if (f > 0.0f || !anonymousClass004.A2W) {
                    anonymousClass004.A0C();
                } else {
                    anonymousClass004.A07();
                }
            }
            if (f > 0.0f && !anonymousClass004.A17) {
                anonymousClass004.A0u(true);
            }
            synchronized (C01G.A00) {
            }
            anonymousClass004.A2Q.A0V(f);
        } finally {
            Trace.endSection();
        }
    }

    public static void A0f(AnonymousClass004 anonymousClass004, float f, float f2) {
        Trace.beginSection("HeroServicePlayer.setPlaybackSpeedInternal");
        try {
            A0k(anonymousClass004, "setPlaybackSpeedInternal to: %d (x100), pitch: %d (x100)", Integer.valueOf((int) (f * 100.0f)), Integer.valueOf((int) (100.0f * f2)));
            anonymousClass004.A02 = f;
            anonymousClass004.A01 = f2;
            anonymousClass004.A2Q.A0W(f, f2);
        } finally {
            Trace.endSection();
        }
    }

    public static void A0g(AnonymousClass004 anonymousClass004, int i) {
        Trace.beginSection("HeroServicePlayer.setAudioUsageInternal");
        try {
            A0k(anonymousClass004, "setAudioUsageInternal: %d", Integer.valueOf(i));
            anonymousClass004.A04 = i;
            C04R c04r = anonymousClass004.A2Q;
            AnonymousClass050 anonymousClass050 = new AnonymousClass050(i);
            AnonymousClass063 anonymousClass063A3O = c04r.A04.A3O(c04r.A0f.A00[1]);
            anonymousClass063A3O.A02(3);
            anonymousClass063A3O.A03(anonymousClass050);
            anonymousClass063A3O.A01();
        } finally {
            Trace.endSection();
        }
    }

    public static void A0h(AnonymousClass004 anonymousClass004, Runnable runnable) {
        Looper looperMyLooper = Looper.myLooper();
        Handler handler = anonymousClass004.A0W;
        if (looperMyLooper == handler.getLooper()) {
            runnable.run();
        } else {
            if (handler.post(runnable) || !anonymousClass004.A1y.enableHandlerThreadDeadRecovery) {
                return;
            }
            A0k(anonymousClass004, "Handler thread dead, triggering recovery", AnonymousClass000.A1b());
            anonymousClass004.A1w.AI7(EnumC001900r.A0X.toString(), "HANDLER_THREAD_DEAD", AbstractC10410d4.A0E("Handler thread dead — player cannot process commands, playerId=", anonymousClass004.A1l), null);
        }
    }

    public static void A0i(AnonymousClass004 anonymousClass004, String str) {
        if (A14(anonymousClass004.A2M, anonymousClass004)) {
            anonymousClass004.A0M = -1L;
            anonymousClass004.A0Q++;
            anonymousClass004.A1c = str;
            C04R c04r = anonymousClass004.A2Q;
            if (c04r != null) {
                c04r.A0e.resetLoadDiagnostics(false, A00(anonymousClass004));
            }
            C002801c c002801c = anonymousClass004.A2P;
            if (c002801c != null) {
                c002801c.A0B();
            }
        }
    }

    public static void A0j(AnonymousClass004 anonymousClass004, String str, long j, long j2, boolean z, boolean z2, boolean z3) {
        Trace.beginSection("HeroServicePlayer.seekToInternal");
        try {
            A0k(anonymousClass004, "seekToInternal", new Object[0]);
            C05N c05n = anonymousClass004.A1y.gen;
            if (c05n.respect_optimized_seek_on_pause || c05n.respect_exact_seek_signal || anonymousClass004.A2b) {
                C04R c04r = anonymousClass004.A2Q;
                if (z2) {
                    c04r.A04.AMR(C04V.A04);
                    C04R.A0I(c04r, j);
                } else {
                    c04r.A0Z(j, z);
                }
            } else {
                anonymousClass004.A2Q.A0Y(j, z2);
            }
            if (!z3) {
                anonymousClass004.A0J = j2;
            }
            anonymousClass004.A1w.AGz(anonymousClass004.A02(A00(anonymousClass004), !z3, false), str, j);
        } finally {
            Trace.endSection();
        }
    }

    public static void A0k(AnonymousClass004 anonymousClass004, String str, Object... objArr) {
        if (C00N.A00) {
            AbstractC03240Dw.A02("HeroServicePlayer", AbstractC10410d4.A0T("playerId[", "]: ", str, anonymousClass004.A1l), objArr);
        }
    }

    public static void A0l(AnonymousClass004 anonymousClass004, boolean z) {
        if (anonymousClass004.A0R == -1 || !z) {
            return;
        }
        long jA00 = A00(anonymousClass004) - anonymousClass004.A0R;
        anonymousClass004.A1X = jA00;
        C00N.A01(anonymousClass004, "blackscreen detected for %d ms", Long.valueOf(jA00));
        anonymousClass004.A0R = -1L;
    }

    /* JADX WARN: Removed duplicated region for block: B:35:0x006e A[Catch: all -> 0x0115, TryCatch #0 {all -> 0x0115, blocks: (B:3:0x0005, B:6:0x000f, B:8:0x0013, B:10:0x0017, B:12:0x0024, B:14:0x0032, B:35:0x006e, B:37:0x007a, B:18:0x003c, B:20:0x0041, B:22:0x004a, B:24:0x0052, B:36:0x0071, B:38:0x007f, B:39:0x0081, B:41:0x0085, B:44:0x008f, B:45:0x009b, B:47:0x00a1, B:48:0x00a4, B:50:0x00aa, B:64:0x00ea, B:67:0x00f9, B:69:0x0101, B:71:0x010b, B:72:0x010f, B:52:0x00b9, B:54:0x00bd, B:57:0x00c7, B:58:0x00d1, B:60:0x00d7, B:61:0x00da, B:63:0x00e0), top: B:78:0x0005 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A0m(X.AnonymousClass004 r17, boolean r18) {
        /*
            Method dump skipped, instructions count: 282
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass004.A0m(X.004, boolean):void");
    }

    private void A0n(C04R c04r) {
        Looper looperA8l = c04r.A04.A8l();
        if (looperA8l == null || !new Handler(looperA8l).post(new Runnable() { // from class: X.00i
            public static final String __redex_internal_original_name = "HeroServicePlayer$$ExternalSyntheticLambda4";

            @Override // java.lang.Runnable
            public final void run() {
                this.A00.A23.set(0L);
            }
        })) {
            this.A23.set(0L);
        }
    }

    private void A0o(String str) {
        String str2 = this.A10;
        if (str2 != null) {
            str = AbstractC10410d4.A0O(str2, "; ", str);
        }
        this.A10 = str;
    }

    private void A0p(boolean z) {
        Trace.beginSection("HeroServicePlayer.enableAudioTrackInternal");
        try {
            A0k(this, "enableAudioTrackInternal", new Object[0]);
            if (!z || (!this.A15 && !this.A1q.A06)) {
                if (this.A2Q.A0Q(1) == -1 && z) {
                    C00N.A01(this, "Enable audio track", new Object[0]);
                    this.A2Q.A0X(1, 0);
                } else if (this.A2Q.A0Q(1) != -1 && !z) {
                    C00N.A01(this, "Disable audio track", new Object[0]);
                    this.A2Q.A0X(1, -1);
                }
            }
        } finally {
            Trace.endSection();
        }
    }

    private void A0q(boolean z) {
        Trace.beginSection("HeroServicePlayer.retryInternal");
        try {
            A0k(this, "retryInternal", new Object[0]);
            if (z && this.A2Q.A04.A8n() != 1) {
                A0k(this, "Stopping non idle exoplayer", new Object[0]);
                this.A2Q.A04.stop();
            }
            this.A2Q.A0T();
        } finally {
            Trace.endSection();
        }
    }

    private void A0r(boolean z) {
        String str;
        Object[] objArr;
        Trace.beginSection("HeroServicePlayer.setLocksStayAwake");
        try {
            try {
                C00X c00x = this.A1Z;
                if (c00x != null && (!c00x.A04 || c00x.A02 != z)) {
                    c00x.A02 = z;
                    C00X.A00(c00x);
                }
                C00U c00u = this.A0c;
                if (c00u != null) {
                    if (!c00u.A04 || c00u.A02 != z) {
                        c00u.A02 = z;
                        C00U.A00(c00u);
                    }
                    A0k(this, "Setting StayAwake on WifiLockManager to: %b", Boolean.valueOf(z));
                }
            } catch (SecurityException e) {
                str = "Setting StayAwake on lock managers failed: %s";
                objArr = new Object[]{e.getMessage()};
                A0k(this, str, objArr);
            } catch (UnsupportedOperationException e2) {
                str = "Setting StayAwake on WifiLockManager failed: %s";
                objArr = new Object[]{e2.getMessage()};
                A0k(this, str, objArr);
            }
        } finally {
            Trace.endSection();
        }
    }

    private void A0s(boolean z) {
        Trace.beginSection("HeroServicePlayer.setLoopingInternal");
        try {
            A0k(this, "setLoopingInternal %b", Boolean.valueOf(z));
            this.A1I = z;
            if (A16(this)) {
                this.A2Q.A04.AMN(z ? 2 : 0);
            }
        } finally {
            Trace.endSection();
        }
    }

    private void A0t(boolean z) {
        Trace.beginSection("HeroServicePlayer.setWifiLock");
        try {
            C00U c00u = this.A0c;
            if (c00u == null) {
                c00u = new C00U(this.A0V, this.A1y.dedupWakelockUpdate);
                this.A0c = c00u;
            }
            try {
            } catch (UnsupportedOperationException e) {
                A0k(this, "Could not set the WifiLockManager state to %s due to %s", z ? "enabled" : "disabled", e.getMessage());
            }
            if (!c00u.A04 || c00u.A01 != z) {
                if (z && c00u.A00 == null) {
                    WifiManager wifiManager = c00u.A03;
                    if (wifiManager == null) {
                        AbstractC06100Pi.A04("WifiLockManager", "WifiManager is null, therefore not creating the WifiLock.");
                    } else {
                        WifiManager.WifiLock wifiLockCreateWifiLock = wifiManager.createWifiLock(3, "ExoPlayer:WifiLockManager");
                        c00u.A00 = wifiLockCreateWifiLock;
                        wifiLockCreateWifiLock.setReferenceCounted(false);
                        c00u.A01 = z;
                        C00U.A00(c00u);
                    }
                } else {
                    c00u.A01 = z;
                    C00U.A00(c00u);
                }
            }
            A0k(this, "Setting the WifiLockManager state to %s", z ? "enabled" : "disabled");
        } finally {
            Trace.endSection();
        }
    }

    private final void A0u(boolean z) {
        Trace.beginSection("HeroServicePlayer.updateAudioTrack");
        try {
            if (A0x()) {
                if (z) {
                    if (this.A15) {
                        A0C();
                    }
                } else if (this.A2W) {
                    A07();
                }
            }
        } finally {
            Trace.endSection();
        }
    }

    private void A0v(boolean z, String str) {
        Integer num;
        Trace.beginSection("HeroServicePlayer.pauseInternal");
        try {
            A0k(this, "pauseInternal %b", Boolean.valueOf(z));
            A0a(this);
            Runnable runnable = this.A0u;
            if (runnable != null) {
                this.A0W.removeCallbacks(runnable);
                this.A0u = null;
            }
            this.A1j = false;
            this.A1i = z;
            this.A2Q.A0b(false);
            HeroPlayerSetting heroPlayerSetting = this.A1y;
            if (heroPlayerSetting.enableVodPausedLoading && (num = this.A0t) != C1VU.A0C && num != C1VU.A0Y && !TextUtils.isEmpty(str)) {
                Set<String> set = heroPlayerSetting.pausedLoadingTriggerTypes;
                if (!TextUtils.isEmpty(str) && set.contains(str)) {
                    C04R c04r = this.A2Q;
                    long j = heroPlayerSetting.maxBufferToDownloadInPausedLoadingMs;
                    C05B c05b = c04r.A0L.A00;
                    if (c05b instanceof C018708j) {
                        C018708j c018708j = (C018708j) c05b;
                        c018708j.A07 = j;
                        if (j == -1) {
                            c018708j.A07 = -1L;
                            c018708j.A03 = -9223372036854775807L;
                        }
                    }
                }
            }
            if (heroPlayerSetting.enablePauseNow) {
                A0W(null, this.A2B, A00(this), false, false);
            }
        } finally {
            Trace.endSection();
        }
    }

    private void A0w(boolean z, boolean z2) {
        Trace.beginSection("HeroServicePlayer.resetInternal");
        try {
            A0k(this, "resetInternal", new Object[0]);
            A0b(this);
            if (this.A2c) {
                this.A1w.AIK("EXOPLAYER2_UNEXPECTED", "RESET_INTERNAL_REQUESTED_AFTER_RELEASED", "resetInternal requested after released");
            }
            A0v(false, null);
            HeroPlayerSetting heroPlayerSetting = this.A1y;
            if (!heroPlayerSetting.enablePauseNow) {
                A0W(null, this.A2B, A00(this), false, false);
            }
            Surface surface = this.A0Z;
            if (heroPlayerSetting.releaseSurfaceInServicePlayerReset) {
                A0z();
            }
            this.A0Z = surface;
            if (heroPlayerSetting.gen.enable_v18_stop_listener_optimization) {
                C04R c04r = this.A2Q;
                C01X c01x = this.A0k;
                List list = c04r.A0h;
                if (!list.isEmpty()) {
                    list.remove(c01x);
                }
            }
            C04R c04r2 = this.A2Q;
            C00C c00c = c04r2.A04;
            if (c00c instanceof C0UU) {
                ((C0UU) c00c).A0M(true);
            } else {
                c00c.stop();
                c04r2.A04.AKN(0, Integer.MAX_VALUE);
            }
            C05G c05g = this.A2Q.A0K;
            if (c05g != null) {
                c05g.A03(0L);
            }
            if (z2) {
                C00J c00j = this.A1n;
                if (c00j != null) {
                    c00j.A01();
                }
                this.A0z = null;
                this.A06 = 0;
            }
            A0F();
            this.A2Q.A0a(this.A0k);
            if (z) {
                this.A0W.removeMessages(9);
            }
        } finally {
            this.A2a = false;
            Trace.endSection();
        }
    }

    private boolean A0x() {
        return A10(4001) || A10(4003);
    }

    private boolean A0y() {
        Boolean bool = this.A0q.get();
        return bool == null || bool.booleanValue();
    }

    private boolean A0z() {
        A0H();
        C04R c04r = this.A2Q;
        HeroPlayerSetting heroPlayerSetting = c04r.A0g;
        long jMax = Math.max(500L, heroPlayerSetting.releaseSurfaceBlockTimeoutMS - 500);
        long j = heroPlayerSetting.gen.surface_push_timeout_ms;
        if (j > 0) {
            jMax = Math.min(j, jMax);
        }
        AnonymousClass063 anonymousClass063A3O = c04r.A04.A3O(c04r.A0f.A00[0]);
        AnonymousClass063.A00(anonymousClass063A3O, null, 1);
        return C04R.A0M(anonymousClass063A3O, jMax);
    }

    private boolean A10(int i) {
        if (i == 4001) {
            C05N c05n = this.A1y.gen;
            return c05n.enable_audio_codec_init_error_containment && c05n.enable_audio_codec_init_error_audio_restore_retry;
        }
        if (i != 4003) {
            return false;
        }
        C05N c05n2 = this.A1y.gen;
        return c05n2.enable_audio_codec_runtime_error_containment && c05n2.enable_audio_codec_runtime_error_audio_restore_retry;
    }

    /* JADX WARN: Removed duplicated region for block: B:25:0x0044  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x0061 A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean A11(int r11, long r12, boolean r14) {
        /*
            r10 = this;
            X.00g r6 = r10.A0p
            r9 = 0
            if (r6 == 0) goto L48
            android.view.Surface r1 = r10.A0Z
            r0 = 3
            r7 = 2
            if (r11 == r0) goto Ld
            if (r11 != r7) goto L58
        Ld:
            boolean r0 = r10.A18(r14)
            if (r0 == 0) goto L58
            if (r1 == 0) goto L58
            boolean r0 = r1.isValid()
            if (r0 == 0) goto L58
            boolean r0 = r10.A0y()
            if (r0 == 0) goto L58
            X.05r r0 = r10.A2I
            if (r0 == 0) goto L55
            monitor-enter(r0)
            monitor-exit(r0)
            int r0 = r0.A0C
            long r4 = (long) r0
        L2a:
            long r2 = r6.A00
            r0 = 0
            int r8 = (r4 > r2 ? 1 : (r4 == r2 ? 0 : -1))
            if (r8 == 0) goto L49
            r6.A00 = r4
        L34:
            r6.A01 = r0
        L36:
            r6.A02 = r12
            long r2 = r6.A01
            long r0 = r6.A03
            int r4 = (r2 > r0 ? 1 : (r2 == r0 ? 0 : -1))
            boolean r0 = X.AnonymousClass002.A1J(r4)
            if (r11 != r7) goto L61
            r2 = -1
        L46:
            r6.A02 = r2
        L48:
            return r9
        L49:
            long r2 = r6.A02
            int r4 = (r2 > r0 ? 1 : (r2 == r0 ? 0 : -1))
            if (r4 < 0) goto L36
            long r0 = r6.A01
            long r4 = r12 - r2
            long r0 = r0 + r4
            goto L34
        L55:
            r4 = 0
            goto L2a
        L58:
            r2 = -1
            r6.A00 = r2
            r0 = 0
            r6.A01 = r0
            goto L46
        L61:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass004.A11(int, long, boolean):boolean");
    }

    public static boolean A12(Message message, AnonymousClass004 anonymousClass004) {
        if (anonymousClass004.A2c) {
            return false;
        }
        if (anonymousClass004.A1d) {
            A0k(anonymousClass004, "what=%s trace=%s", Integer.valueOf(message.what), Log.getStackTraceString(new Exception()));
        }
        return anonymousClass004.A0W.sendMessage(message);
    }

    public static boolean A13(C010204r c010204r, AnonymousClass004 anonymousClass004) {
        C05N c05n;
        c010204r.A03.getClass();
        if (anonymousClass004.A2M == null || !c010204r.A03.equals(anonymousClass004.A2M.A03)) {
            return false;
        }
        HeroPlayerSetting heroPlayerSetting = anonymousClass004.A1y;
        return heroPlayerSetting == null || (c05n = heroPlayerSetting.gen) == null || !c05n.fix_clipping_position_video_warmup || (c010204r.A0A == anonymousClass004.A2M.A0A && c010204r.A09 == anonymousClass004.A2M.A09);
    }

    public static boolean A14(C010204r c010204r, AnonymousClass004 anonymousClass004) {
        return c010204r != null && c010204r.A03.A06() && anonymousClass004.A1y.loggerSDKConfig.mEnableDashLiveStartedBufferingDiagnostics;
    }

    private boolean A15(C000400c c000400c) {
        int i = c000400c.A00;
        if (i != 4001 ? !(i != 4003 || !this.A1y.gen.enable_audio_codec_runtime_error_video_only_fallback) : this.A1y.gen.enable_audio_codec_init_error_video_only_fallback) {
            if (c000400c.A07 && c000400c.A01 == 1) {
                return true;
            }
        }
        return false;
    }

    public static boolean A16(AnonymousClass004 anonymousClass004) {
        HeroPlayerSetting heroPlayerSetting = anonymousClass004.A1y;
        return heroPlayerSetting != null && heroPlayerSetting.improveLooping;
    }

    private boolean A17(String str, String str2, boolean z) {
        C019708v c019708vA03;
        C010204r c010204r = this.A2M;
        if (!this.A1y.gen.enable_moq_dash_fallback || c010204r == null || (c019708vA03 = c010204r.A03.A03()) == null) {
            return false;
        }
        A0k(this, "MoQ -> DASH fallback (%s): %s", str, str2);
        Handler handler = this.A0W;
        handler.removeMessages(81);
        handler.removeMessages(82);
        this.A0o = null;
        this.A0p = null;
        this.A1K = false;
        this.A0j = c010204r.A03;
        this.A0i = c019708vA03;
        String strA0G = AbstractC10410d4.A0G("moqDashFallback_", str);
        A0o(strA0G);
        this.A1w.AEE(EnumC001900r.A0a.value, "FALLBACK_TRIGGERED", str2, "", A05(), strA0G, c010204r.A05);
        float f = this.A03;
        A0w(true, false);
        A0Z(c010204r.A01(c019708vA03), false, false);
        A0d(this);
        A0e(this, f);
        if (z) {
            A0N(-1L);
        }
        A0e(this, this.A03);
        A0I();
        return true;
    }

    private boolean A18(boolean z) {
        C010204r c010204r = this.A2M;
        return (!z || c010204r == null || !c010204r.A02() || this.A2c || this.A22.get() || this.A2Q.A0Q(0) == -1) ? false : true;
    }

    public final long A19() {
        if (this.A2Q == null) {
            return 0L;
        }
        return this.A2Q.A04.A6U();
    }

    public final void A1A() {
        Trace.beginSection("HeroServicePlayer.reset");
        try {
            A0k(this, "Reset", new Object[0]);
            this.A2a = true;
            A12(this.A0W.obtainMessage(11), this);
        } finally {
            Trace.endSection();
        }
    }

    public final synchronized void A1B() {
        Trace.beginSection("HeroServicePlayer.stop");
        try {
            A0k(this, "Stop player", AnonymousClass000.A1b());
            A12(this.A0W.obtainMessage(41), this);
        } finally {
            Trace.endSection();
        }
    }

    public final void A1C(float f) {
        Trace.beginSection("HeroServicePlayer.setVolume");
        try {
            A0k(this, "Set volume", new Object[0]);
            A12(this.A0W.obtainMessage(5, Float.valueOf(f)), this);
        } finally {
            Trace.endSection();
        }
    }

    public final void A1D(long j, boolean z) {
        Trace.beginSection("HeroServicePlayer.play");
        try {
            A0k(this, "Play", new Object[0]);
            this.A21.compareAndSet(false, z);
            this.A2Z = true;
            this.A2Y = true;
            this.A2g = A00(this);
            this.A20.getAndSet(false);
            A12(this.A0W.obtainMessage(2, new Object[]{Long.valueOf(j)}), this);
        } finally {
            Trace.endSection();
        }
    }

    public final void A1E(C010204r c010204r) {
        Trace.beginSection("HeroServicePlayer.prepare");
        AnonymousClass043.A00("HeroPlayer.videoBind", c010204r.A03.A0Q);
        try {
            A0k(this, "Prepare: %s", c010204r.A03);
            this.A1w.AFg(c010204r.A03.A0Q, "prepare_player_start");
            if (this.A1y.reportLastVideoInCrash && BreakpadManager.isActive()) {
                BreakpadManager.setCustomData("last_video", "%s", Arrays.copyOf(new Object[]{c010204r.A03}, 1));
            }
            this.A20.set(true);
            A12(this.A0W.obtainMessage(1, new Object[]{c010204r}), this);
        } finally {
            Systrace.A01(1L);
            Trace.endSection();
        }
    }

    public final void A1F(InterfaceC004902c interfaceC004902c) {
        HeroPlayerSetting heroPlayerSetting = this.A1y;
        if (heroPlayerSetting != null && heroPlayerSetting.gen.max_hero_service_player_reuse_pool_size > 0 && (interfaceC004902c instanceof C02W)) {
            this.A22.set(true);
        }
        C004802b c004802b = this.A1w;
        c004802b.AH3(((AnonymousClass004) c004802b.A01).A1l);
        c004802b.A00 = interfaceC004902c;
    }

    public final void A1G(C004301v c004301v) {
        Trace.beginSection("HeroServicePlayer.setCaptionsState");
        try {
            A12(this.A0W.obtainMessage(37, new C004301v(c004301v.A00, c004301v.A01, true)), this);
        } finally {
            Trace.endSection();
        }
    }

    public final void A1H(boolean z) {
        Trace.beginSection("HeroServicePlayer.pause");
        try {
            Boolean boolValueOf = Boolean.valueOf(z);
            A0k(this, "Pause: finishPlayback=%b", boolValueOf);
            this.A2Z = false;
            this.A2Y = false;
            A12(this.A0W.obtainMessage(3, new Object[]{boolValueOf, null}), this);
        } finally {
            Trace.endSection();
        }
    }

    public final void A1I(boolean z) {
        Trace.beginSection("HeroServicePlayer.setLooping");
        try {
            A0k(this, "Set Looping", new Object[0]);
            A12(this.A0W.obtainMessage(18, Boolean.valueOf(z)), this);
        } finally {
            Trace.endSection();
        }
    }

    public final void A1J(boolean z) {
        Trace.beginSection("HeroServicePlayer.setWakeLock");
        try {
            C00X c00x = this.A1Z;
            if (c00x == null) {
                c00x = new C00X(this.A0V, this.A1y.dedupWakelockUpdate);
                this.A1Z = c00x;
            }
            if (!c00x.A04 || c00x.A01 != z) {
                if (z && c00x.A00 == null) {
                    PowerManager powerManager = c00x.A03;
                    if (powerManager == null) {
                        AbstractC06100Pi.A04("WakeLockManager", "PowerManager is null, therefore not creating the WakeLock.");
                    } else {
                        PowerManager.WakeLock wakeLockNewWakeLock = powerManager.newWakeLock(1, "ExoPlayer:WakeLockManager");
                        c00x.A00 = wakeLockNewWakeLock;
                        wakeLockNewWakeLock.setReferenceCounted(false);
                        c00x.A01 = z;
                        C00X.A00(c00x);
                    }
                } else {
                    c00x.A01 = z;
                    C00X.A00(c00x);
                }
            }
        } finally {
            Trace.endSection();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:144:0x024f  */
    /* JADX WARN: Removed duplicated region for block: B:154:0x0276  */
    /* JADX WARN: Removed duplicated region for block: B:166:0x02a4  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x004a  */
    @Override // X.InterfaceC011405d
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C002200u A30(X.C01V r14, X.EnumC001900r r15) {
        /*
            Method dump skipped, instructions count: 1088
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass004.A30(X.01V, X.00r):X.00u");
    }

    @Override // X.InterfaceC011405d
    public final void A4M(boolean z) {
        Trace.beginSection("HeroServicePlayer.enableTextTrack");
        try {
            StringBuilder sb = new StringBuilder();
            sb.append("Enabling Text Track: ");
            sb.append(z);
            A0k(this, sb.toString(), AnonymousClass000.A1b());
            A12(this.A0W.obtainMessage(34, Boolean.valueOf(z)), this);
        } finally {
            Trace.endSection();
        }
    }

    @Override // X.InterfaceC011405d
    public final synchronized void AK0(boolean z) {
        Trace.beginSection("HeroServicePlayer.release");
        try {
            A0k(this, "Release player", new Object[0]);
            if (this.A2c) {
                A0k(this, "Player already released", new Object[0]);
            } else {
                A12(this.A0W.obtainMessage(8), this);
                this.A1w.AGW(z, false);
            }
        } finally {
            Trace.endSection();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x003e A[Catch: all -> 0x006f, TryCatch #1 {, blocks: (B:7:0x0018, B:10:0x001e, B:12:0x0022, B:14:0x0028, B:16:0x0030, B:18:0x003e, B:20:0x0044, B:22:0x004a, B:24:0x0052, B:26:0x005c, B:27:0x0061), top: B:84:0x0018, outer: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:51:0x00ad  */
    @Override // X.InterfaceC011405d
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AKc(X.C01V r15, X.EnumC001900r r16) {
        /*
            Method dump skipped, instructions count: 296
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass004.AKc(X.01V, X.00r):void");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:117:0x0275, code lost:
    
        if (r21 == null) goto L1005;
     */
    /* JADX WARN: Code restructure failed: missing block: B:325:0x0637, code lost:
    
        if (r4 != false) goto L630;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:103:0x022b  */
    /* JADX WARN: Removed duplicated region for block: B:119:0x0278  */
    /* JADX WARN: Removed duplicated region for block: B:129:0x029e  */
    /* JADX WARN: Removed duplicated region for block: B:139:0x02cf  */
    /* JADX WARN: Removed duplicated region for block: B:141:0x02dd  */
    /* JADX WARN: Removed duplicated region for block: B:212:0x0441  */
    /* JADX WARN: Removed duplicated region for block: B:220:0x0462  */
    /* JADX WARN: Removed duplicated region for block: B:294:0x05c5  */
    /* JADX WARN: Removed duplicated region for block: B:296:0x05cc  */
    /* JADX WARN: Removed duplicated region for block: B:345:0x0671  */
    /* JADX WARN: Removed duplicated region for block: B:348:0x069c  */
    /* JADX WARN: Removed duplicated region for block: B:352:0x06b3  */
    /* JADX WARN: Removed duplicated region for block: B:355:0x06c1  */
    /* JADX WARN: Removed duplicated region for block: B:356:0x06c4  */
    /* JADX WARN: Removed duplicated region for block: B:359:0x06d5  */
    /* JADX WARN: Removed duplicated region for block: B:470:0x094f  */
    /* JADX WARN: Removed duplicated region for block: B:475:0x0967  */
    /* JADX WARN: Removed duplicated region for block: B:549:0x0b1b A[Catch: all -> 0x169b, TryCatch #1 {all -> 0x169b, blocks: (B:372:0x0737, B:374:0x075e, B:408:0x0802, B:410:0x0819, B:431:0x0889, B:434:0x089d, B:436:0x08a3, B:438:0x08b2, B:439:0x08bd, B:441:0x08c5, B:443:0x08cb, B:445:0x08cf, B:447:0x08d5, B:449:0x08e0, B:451:0x08ef, B:452:0x08fe, B:454:0x0904, B:456:0x0908, B:458:0x090c, B:460:0x0910, B:463:0x091f, B:465:0x093b, B:468:0x0947, B:471:0x0951, B:473:0x095d, B:476:0x0968, B:481:0x097a, B:489:0x098a, B:496:0x09b1, B:498:0x09cc, B:596:0x0c01, B:1014:0x1648, B:492:0x0996, B:494:0x099d, B:462:0x0918, B:501:0x09d7, B:503:0x09db, B:505:0x09e1, B:507:0x09e7, B:511:0x09f3, B:513:0x09f7, B:515:0x09fd, B:517:0x0a03, B:519:0x0a07, B:521:0x0a15, B:523:0x0a21, B:509:0x09ed, B:524:0x0a63, B:526:0x0a6a, B:528:0x0a6e, B:530:0x0a72, B:532:0x0a78, B:534:0x0a7e, B:536:0x0a88, B:537:0x0af3, B:539:0x0aff, B:546:0x0b15, B:594:0x0bf5, B:549:0x0b1b, B:551:0x0b21, B:553:0x0b25, B:555:0x0b29, B:557:0x0b2d, B:558:0x0b31, B:560:0x0b3b, B:566:0x0b48, B:568:0x0b4e, B:593:0x0bf3, B:569:0x0b56, B:571:0x0b64, B:573:0x0b6c, B:575:0x0b70, B:576:0x0b77, B:578:0x0b7f, B:580:0x0b8a, B:588:0x0baf, B:590:0x0bb5, B:591:0x0bbb, B:585:0x0ba8, B:582:0x0b92, B:592:0x0bf1, B:598:0x0c0b, B:600:0x0c12, B:602:0x0c2a, B:604:0x0c31, B:606:0x0c43, B:608:0x0c64, B:616:0x0ca9, B:618:0x0cad, B:920:0x148e, B:633:0x0cf3, B:635:0x0cf7, B:795:0x1164, B:637:0x0d24, B:639:0x0d28, B:641:0x0d36, B:643:0x0d42, B:645:0x0d7c, B:647:0x0d80, B:648:0x0d89, B:650:0x0d8d, B:652:0x0d93, B:654:0x0d99, B:656:0x0da1, B:658:0x0da7, B:666:0x0db8, B:669:0x0dca, B:672:0x0dcf, B:674:0x0dda, B:678:0x0de5, B:681:0x0dec, B:683:0x0df3, B:682:0x0df1, B:661:0x0dae, B:685:0x0e1b, B:687:0x0e4c, B:689:0x0e74, B:691:0x0e7f, B:693:0x0e95, B:694:0x0e9a, B:696:0x0eb3, B:719:0x0f1c, B:721:0x0f20, B:723:0x0f28, B:724:0x0f2e, B:729:0x0f40, B:731:0x0f48, B:725:0x0f33, B:727:0x0f39, B:733:0x0f74, B:737:0x0f87, B:739:0x0f95, B:741:0x0fb9, B:743:0x1063, B:744:0x1067, B:901:0x1402, B:903:0x140a, B:747:0x107c, B:749:0x108a, B:751:0x10a0, B:754:0x10b2, B:755:0x10c0, B:758:0x10ca, B:761:0x10e3, B:763:0x10e7, B:765:0x10eb, B:767:0x10fa, B:768:0x110b, B:772:0x1124, B:774:0x112b, B:778:0x1138, B:781:0x1140, B:784:0x1145, B:792:0x1158, B:793:0x115a, B:794:0x115d, B:787:0x114a, B:775:0x112e, B:791:0x1154, B:797:0x1176, B:799:0x1181, B:801:0x1187, B:804:0x118d, B:806:0x1192, B:807:0x1194, B:811:0x119f, B:813:0x11b0, B:815:0x11b4, B:810:0x119c, B:816:0x11b8, B:818:0x11cc, B:820:0x11d7, B:822:0x11e6, B:830:0x11f9, B:831:0x11fb, B:826:0x11ed, B:829:0x11f3, B:833:0x1219, B:841:0x1243, B:842:0x124f, B:837:0x122c, B:840:0x1236, B:855:0x1289, B:859:0x1296, B:861:0x129a, B:862:0x129f, B:864:0x12ad, B:866:0x12b3, B:865:0x12af, B:873:0x12d7, B:875:0x12ed, B:876:0x12fd, B:878:0x1303, B:879:0x130f, B:881:0x131f, B:883:0x1332, B:885:0x133c, B:886:0x1340, B:887:0x134d, B:889:0x1355, B:891:0x135d, B:892:0x1361, B:894:0x136d, B:896:0x1371, B:905:0x141b, B:907:0x1428, B:909:0x142c, B:911:0x1432, B:917:0x145b, B:919:0x1478, B:943:0x1514, B:945:0x151f, B:947:0x1523, B:948:0x1525, B:953:0x1530, B:954:0x1531, B:956:0x1538, B:958:0x153e, B:959:0x1542, B:963:0x1562, B:965:0x1566, B:967:0x156c, B:969:0x1574, B:971:0x1578, B:973:0x157c, B:974:0x15b4, B:976:0x15bb, B:977:0x15bd, B:979:0x15c1, B:980:0x15c4, B:982:0x15ce, B:984:0x15d4, B:992:0x15fa, B:985:0x15d7, B:987:0x15eb, B:989:0x15f3, B:994:0x1600, B:996:0x1608, B:1007:0x1629, B:1010:0x1636, B:1011:0x1639, B:1013:0x1640, B:1016:0x1666, B:1022:0x1677, B:1024:0x167b, B:1026:0x1683, B:1027:0x1685, B:1028:0x1688, B:497:0x09b6, B:1008:0x1630), top: B:1063:0x000d, inners: #0, #5 }] */
    /* JADX WARN: Removed duplicated region for block: B:582:0x0b92 A[Catch: all -> 0x169b, TryCatch #1 {all -> 0x169b, blocks: (B:372:0x0737, B:374:0x075e, B:408:0x0802, B:410:0x0819, B:431:0x0889, B:434:0x089d, B:436:0x08a3, B:438:0x08b2, B:439:0x08bd, B:441:0x08c5, B:443:0x08cb, B:445:0x08cf, B:447:0x08d5, B:449:0x08e0, B:451:0x08ef, B:452:0x08fe, B:454:0x0904, B:456:0x0908, B:458:0x090c, B:460:0x0910, B:463:0x091f, B:465:0x093b, B:468:0x0947, B:471:0x0951, B:473:0x095d, B:476:0x0968, B:481:0x097a, B:489:0x098a, B:496:0x09b1, B:498:0x09cc, B:596:0x0c01, B:1014:0x1648, B:492:0x0996, B:494:0x099d, B:462:0x0918, B:501:0x09d7, B:503:0x09db, B:505:0x09e1, B:507:0x09e7, B:511:0x09f3, B:513:0x09f7, B:515:0x09fd, B:517:0x0a03, B:519:0x0a07, B:521:0x0a15, B:523:0x0a21, B:509:0x09ed, B:524:0x0a63, B:526:0x0a6a, B:528:0x0a6e, B:530:0x0a72, B:532:0x0a78, B:534:0x0a7e, B:536:0x0a88, B:537:0x0af3, B:539:0x0aff, B:546:0x0b15, B:594:0x0bf5, B:549:0x0b1b, B:551:0x0b21, B:553:0x0b25, B:555:0x0b29, B:557:0x0b2d, B:558:0x0b31, B:560:0x0b3b, B:566:0x0b48, B:568:0x0b4e, B:593:0x0bf3, B:569:0x0b56, B:571:0x0b64, B:573:0x0b6c, B:575:0x0b70, B:576:0x0b77, B:578:0x0b7f, B:580:0x0b8a, B:588:0x0baf, B:590:0x0bb5, B:591:0x0bbb, B:585:0x0ba8, B:582:0x0b92, B:592:0x0bf1, B:598:0x0c0b, B:600:0x0c12, B:602:0x0c2a, B:604:0x0c31, B:606:0x0c43, B:608:0x0c64, B:616:0x0ca9, B:618:0x0cad, B:920:0x148e, B:633:0x0cf3, B:635:0x0cf7, B:795:0x1164, B:637:0x0d24, B:639:0x0d28, B:641:0x0d36, B:643:0x0d42, B:645:0x0d7c, B:647:0x0d80, B:648:0x0d89, B:650:0x0d8d, B:652:0x0d93, B:654:0x0d99, B:656:0x0da1, B:658:0x0da7, B:666:0x0db8, B:669:0x0dca, B:672:0x0dcf, B:674:0x0dda, B:678:0x0de5, B:681:0x0dec, B:683:0x0df3, B:682:0x0df1, B:661:0x0dae, B:685:0x0e1b, B:687:0x0e4c, B:689:0x0e74, B:691:0x0e7f, B:693:0x0e95, B:694:0x0e9a, B:696:0x0eb3, B:719:0x0f1c, B:721:0x0f20, B:723:0x0f28, B:724:0x0f2e, B:729:0x0f40, B:731:0x0f48, B:725:0x0f33, B:727:0x0f39, B:733:0x0f74, B:737:0x0f87, B:739:0x0f95, B:741:0x0fb9, B:743:0x1063, B:744:0x1067, B:901:0x1402, B:903:0x140a, B:747:0x107c, B:749:0x108a, B:751:0x10a0, B:754:0x10b2, B:755:0x10c0, B:758:0x10ca, B:761:0x10e3, B:763:0x10e7, B:765:0x10eb, B:767:0x10fa, B:768:0x110b, B:772:0x1124, B:774:0x112b, B:778:0x1138, B:781:0x1140, B:784:0x1145, B:792:0x1158, B:793:0x115a, B:794:0x115d, B:787:0x114a, B:775:0x112e, B:791:0x1154, B:797:0x1176, B:799:0x1181, B:801:0x1187, B:804:0x118d, B:806:0x1192, B:807:0x1194, B:811:0x119f, B:813:0x11b0, B:815:0x11b4, B:810:0x119c, B:816:0x11b8, B:818:0x11cc, B:820:0x11d7, B:822:0x11e6, B:830:0x11f9, B:831:0x11fb, B:826:0x11ed, B:829:0x11f3, B:833:0x1219, B:841:0x1243, B:842:0x124f, B:837:0x122c, B:840:0x1236, B:855:0x1289, B:859:0x1296, B:861:0x129a, B:862:0x129f, B:864:0x12ad, B:866:0x12b3, B:865:0x12af, B:873:0x12d7, B:875:0x12ed, B:876:0x12fd, B:878:0x1303, B:879:0x130f, B:881:0x131f, B:883:0x1332, B:885:0x133c, B:886:0x1340, B:887:0x134d, B:889:0x1355, B:891:0x135d, B:892:0x1361, B:894:0x136d, B:896:0x1371, B:905:0x141b, B:907:0x1428, B:909:0x142c, B:911:0x1432, B:917:0x145b, B:919:0x1478, B:943:0x1514, B:945:0x151f, B:947:0x1523, B:948:0x1525, B:953:0x1530, B:954:0x1531, B:956:0x1538, B:958:0x153e, B:959:0x1542, B:963:0x1562, B:965:0x1566, B:967:0x156c, B:969:0x1574, B:971:0x1578, B:973:0x157c, B:974:0x15b4, B:976:0x15bb, B:977:0x15bd, B:979:0x15c1, B:980:0x15c4, B:982:0x15ce, B:984:0x15d4, B:992:0x15fa, B:985:0x15d7, B:987:0x15eb, B:989:0x15f3, B:994:0x1600, B:996:0x1608, B:1007:0x1629, B:1010:0x1636, B:1011:0x1639, B:1013:0x1640, B:1016:0x1666, B:1022:0x1677, B:1024:0x167b, B:1026:0x1683, B:1027:0x1685, B:1028:0x1688, B:497:0x09b6, B:1008:0x1630), top: B:1063:0x000d, inners: #0, #5 }] */
    /* JADX WARN: Removed duplicated region for block: B:72:0x0130  */
    /* JADX WARN: Removed duplicated region for block: B:75:0x0159  */
    /* JADX WARN: Removed duplicated region for block: B:803:0x118c  */
    /* JADX WARN: Removed duplicated region for block: B:80:0x01cd  */
    /* JADX WARN: Removed duplicated region for block: B:903:0x140a A[Catch: all -> 0x169b, TRY_LEAVE, TryCatch #1 {all -> 0x169b, blocks: (B:372:0x0737, B:374:0x075e, B:408:0x0802, B:410:0x0819, B:431:0x0889, B:434:0x089d, B:436:0x08a3, B:438:0x08b2, B:439:0x08bd, B:441:0x08c5, B:443:0x08cb, B:445:0x08cf, B:447:0x08d5, B:449:0x08e0, B:451:0x08ef, B:452:0x08fe, B:454:0x0904, B:456:0x0908, B:458:0x090c, B:460:0x0910, B:463:0x091f, B:465:0x093b, B:468:0x0947, B:471:0x0951, B:473:0x095d, B:476:0x0968, B:481:0x097a, B:489:0x098a, B:496:0x09b1, B:498:0x09cc, B:596:0x0c01, B:1014:0x1648, B:492:0x0996, B:494:0x099d, B:462:0x0918, B:501:0x09d7, B:503:0x09db, B:505:0x09e1, B:507:0x09e7, B:511:0x09f3, B:513:0x09f7, B:515:0x09fd, B:517:0x0a03, B:519:0x0a07, B:521:0x0a15, B:523:0x0a21, B:509:0x09ed, B:524:0x0a63, B:526:0x0a6a, B:528:0x0a6e, B:530:0x0a72, B:532:0x0a78, B:534:0x0a7e, B:536:0x0a88, B:537:0x0af3, B:539:0x0aff, B:546:0x0b15, B:594:0x0bf5, B:549:0x0b1b, B:551:0x0b21, B:553:0x0b25, B:555:0x0b29, B:557:0x0b2d, B:558:0x0b31, B:560:0x0b3b, B:566:0x0b48, B:568:0x0b4e, B:593:0x0bf3, B:569:0x0b56, B:571:0x0b64, B:573:0x0b6c, B:575:0x0b70, B:576:0x0b77, B:578:0x0b7f, B:580:0x0b8a, B:588:0x0baf, B:590:0x0bb5, B:591:0x0bbb, B:585:0x0ba8, B:582:0x0b92, B:592:0x0bf1, B:598:0x0c0b, B:600:0x0c12, B:602:0x0c2a, B:604:0x0c31, B:606:0x0c43, B:608:0x0c64, B:616:0x0ca9, B:618:0x0cad, B:920:0x148e, B:633:0x0cf3, B:635:0x0cf7, B:795:0x1164, B:637:0x0d24, B:639:0x0d28, B:641:0x0d36, B:643:0x0d42, B:645:0x0d7c, B:647:0x0d80, B:648:0x0d89, B:650:0x0d8d, B:652:0x0d93, B:654:0x0d99, B:656:0x0da1, B:658:0x0da7, B:666:0x0db8, B:669:0x0dca, B:672:0x0dcf, B:674:0x0dda, B:678:0x0de5, B:681:0x0dec, B:683:0x0df3, B:682:0x0df1, B:661:0x0dae, B:685:0x0e1b, B:687:0x0e4c, B:689:0x0e74, B:691:0x0e7f, B:693:0x0e95, B:694:0x0e9a, B:696:0x0eb3, B:719:0x0f1c, B:721:0x0f20, B:723:0x0f28, B:724:0x0f2e, B:729:0x0f40, B:731:0x0f48, B:725:0x0f33, B:727:0x0f39, B:733:0x0f74, B:737:0x0f87, B:739:0x0f95, B:741:0x0fb9, B:743:0x1063, B:744:0x1067, B:901:0x1402, B:903:0x140a, B:747:0x107c, B:749:0x108a, B:751:0x10a0, B:754:0x10b2, B:755:0x10c0, B:758:0x10ca, B:761:0x10e3, B:763:0x10e7, B:765:0x10eb, B:767:0x10fa, B:768:0x110b, B:772:0x1124, B:774:0x112b, B:778:0x1138, B:781:0x1140, B:784:0x1145, B:792:0x1158, B:793:0x115a, B:794:0x115d, B:787:0x114a, B:775:0x112e, B:791:0x1154, B:797:0x1176, B:799:0x1181, B:801:0x1187, B:804:0x118d, B:806:0x1192, B:807:0x1194, B:811:0x119f, B:813:0x11b0, B:815:0x11b4, B:810:0x119c, B:816:0x11b8, B:818:0x11cc, B:820:0x11d7, B:822:0x11e6, B:830:0x11f9, B:831:0x11fb, B:826:0x11ed, B:829:0x11f3, B:833:0x1219, B:841:0x1243, B:842:0x124f, B:837:0x122c, B:840:0x1236, B:855:0x1289, B:859:0x1296, B:861:0x129a, B:862:0x129f, B:864:0x12ad, B:866:0x12b3, B:865:0x12af, B:873:0x12d7, B:875:0x12ed, B:876:0x12fd, B:878:0x1303, B:879:0x130f, B:881:0x131f, B:883:0x1332, B:885:0x133c, B:886:0x1340, B:887:0x134d, B:889:0x1355, B:891:0x135d, B:892:0x1361, B:894:0x136d, B:896:0x1371, B:905:0x141b, B:907:0x1428, B:909:0x142c, B:911:0x1432, B:917:0x145b, B:919:0x1478, B:943:0x1514, B:945:0x151f, B:947:0x1523, B:948:0x1525, B:953:0x1530, B:954:0x1531, B:956:0x1538, B:958:0x153e, B:959:0x1542, B:963:0x1562, B:965:0x1566, B:967:0x156c, B:969:0x1574, B:971:0x1578, B:973:0x157c, B:974:0x15b4, B:976:0x15bb, B:977:0x15bd, B:979:0x15c1, B:980:0x15c4, B:982:0x15ce, B:984:0x15d4, B:992:0x15fa, B:985:0x15d7, B:987:0x15eb, B:989:0x15f3, B:994:0x1600, B:996:0x1608, B:1007:0x1629, B:1010:0x1636, B:1011:0x1639, B:1013:0x1640, B:1016:0x1666, B:1022:0x1677, B:1024:0x167b, B:1026:0x1683, B:1027:0x1685, B:1028:0x1688, B:497:0x09b6, B:1008:0x1630), top: B:1063:0x000d, inners: #0, #5 }] */
    /* JADX WARN: Type inference failed for: r1v0 */
    /* JADX WARN: Type inference failed for: r1v13, types: [boolean] */
    @Override // android.os.Handler.Callback
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean handleMessage(android.os.Message r79) {
        /*
            Method dump skipped, instructions count: 6110
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass004.handleMessage(android.os.Message):boolean");
    }
}
