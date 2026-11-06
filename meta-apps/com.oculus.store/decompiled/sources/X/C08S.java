package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.08S, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08S {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C08S[] A01;
    public static final C08S A02;
    public static final C08S A03;
    public static final C08S A04;
    public static final C08S A05;
    public static final C08S A06;
    public static final C08S A07;
    public static final C08S A08;
    public static final C08S A09;
    public static final C08S A0A;
    public static final C08S A0B;
    public static final C08S A0C;
    public static final C08S A0D;
    public static final C08S A0E;
    public static final C08S A0F;
    public static final C08S A0G;
    public static final C08S A0H;
    public static final C08S A0I;
    public static final C08S A0J;
    public static final C08S A0K;
    public static final C08S A0L;
    public static final C08S A0M;
    public static final C08S A0N;
    public static final C08S A0O;
    public static final C08S A0P;
    public static final C08S A0Q;
    public static final C08S A0R;

    static {
        C08S c08s = new C08S("MAX_WATERMARK", 0);
        A0I = c08s;
        C08S c08s2 = new C08S("RENDER_INTERVAL", 1);
        A0N = c08s2;
        C08S c08s3 = new C08S("AVOID_PRE_LOAD", 2);
        A05 = c08s3;
        C08S c08s4 = new C08S("COVER_IMAGE_MULTIPLIER", 3);
        A08 = c08s4;
        C08S c08s5 = new C08S("DISK_SPACE_THRESHOLD_BYTES", 4);
        A0F = c08s5;
        C08S c08s6 = new C08S("CACHE_SIZE_IN_BYTES", 5);
        A07 = c08s6;
        C08S c08s7 = new C08S("DAV1D_THREADS", 6);
        A0B = c08s7;
        C08S c08s8 = new C08S("DAV1D_LATENCY_MODE", 7);
        A0A = c08s8;
        C08S c08s9 = new C08S("DAV1D_INITIAL_BUFFER_SIZE", 8);
        A09 = c08s9;
        C08S c08s10 = new C08S("PLAYER_POOL_SIZE", 9);
        A0K = c08s10;
        C08S c08s11 = new C08S("AUTO_PLAY_DURATION", 10);
        A04 = c08s11;
        C08S c08s12 = new C08S("HERO_THREAD_PRIORITY", 11);
        A0H = c08s12;
        C08S c08s13 = new C08S("PREFETCH_THREAD_PRIORITY", 12);
        A0L = c08s13;
        C08S c08s14 = new C08S("SCROLL_AWARE_AUTOPLAY", 13);
        A0O = c08s14;
        C08S c08s15 = new C08S("AUDIO_SINK_MIN_DURATION_US", 14);
        A02 = c08s15;
        C08S c08s16 = new C08S("AUDIO_SINK_PCM_FACTOR", 15);
        A03 = c08s16;
        C08S c08s17 = new C08S("BG_HERO_CLEAN_UP", 16);
        A06 = c08s17;
        C08S c08s18 = new C08S("EXO_THREAD_PRIORITY", 17);
        A0G = c08s18;
        C08S c08s19 = new C08S("SCROLL_AWARE_PREFETCH", 18);
        A0P = c08s19;
        C08S c08s20 = new C08S("SCROLL_AWARE_PRELOAD", 19);
        A0Q = c08s20;
        C08S c08s21 = new C08S("QUALITY_CAP", 20);
        A0M = c08s21;
        C08S c08s22 = new C08S("WARMUP_WATERMARK", 21);
        A0R = c08s22;
        C08S c08s23 = new C08S("DISABLE_PRELOAD", 22);
        A0D = c08s23;
        C08S c08s24 = new C08S("DISABLE_WARMUP", 23);
        A0E = c08s24;
        C08S c08s25 = new C08S("DISABLE_PREFETCH", 24);
        A0C = c08s25;
        C08S c08s26 = new C08S("NONE", 25);
        A0J = c08s26;
        C08S[] c08sArr = {c08s, c08s2, c08s3, c08s4, c08s5, c08s6, c08s7, c08s8, c08s9, c08s10, c08s11, c08s12, c08s13, c08s14, c08s15, c08s16, c08s17, c08s18, c08s19, c08s20, c08s21, c08s22, c08s23, c08s24, c08s25, c08s26};
        A01 = c08sArr;
        A00 = C12770hQ.A00(c08sArr);
    }

    public C08S(String str, int i) {
    }

    public static C08S valueOf(String str) {
        return (C08S) Enum.valueOf(C08S.class, str);
    }

    public static C08S[] values() {
        return (C08S[]) A01.clone();
    }
}
