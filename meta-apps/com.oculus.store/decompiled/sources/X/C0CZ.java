package X;

import android.util.SparseArray;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.0CZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0CZ {
    public static final SparseArray<C0CZ> A00;
    public static final /* synthetic */ C0CZ[] A01;
    public static final C0CZ A02;
    public static final C0CZ A03;
    public static final C0CZ A04;
    public static final C0CZ A05;
    public static final C0CZ A06;
    public static final C0CZ A07;
    public static final C0CZ A08;
    public static final C0CZ A09;
    public static final C0CZ A0A;
    public static final C0CZ A0B;
    public static final C0CZ A0C;
    public static final C0CZ A0D;
    public static final C0CZ A0E;
    public static final C0CZ A0F;
    public static final C0CZ A0G;
    public static final C0CZ A0H;
    public static final C0CZ A0I;
    public static final C0CZ A0J;
    public static final C0CZ A0K;
    public static final C0CZ A0L;
    public static final C0CZ A0M;
    public static final C0CZ A0N;
    public static final C0CZ A0O;
    public static final C0CZ A0P;
    public static final C0CZ A0Q;
    public static final C0CZ A0R;
    public static final C0CZ A0S;
    public static final C0CZ A0T;
    public static final C0CZ A0U;
    public static final C0CZ A0V;
    public static final C0CZ A0W;
    public static final C0CZ A0X;
    public static final C0CZ A0Y;
    public static final C0CZ A0Z;
    public static final C0CZ A0a;
    public static final C0CZ A0b;
    public static final C0CZ A0c;
    public static final C0CZ A0d;
    public static final C0CZ A0e;
    public static final C0CZ A0f;
    public static final C0CZ A0g;
    public static final C0CZ A0h;
    public static final C0CZ A0i;
    public static final C0CZ A0j;
    public final int mValue;

    static {
        C0CZ c0czA00 = A00("DEBUG_STATS", 0, -1);
        A09 = c0czA00;
        C0CZ c0czA002 = A00("PREFETCH_COMPLETE", 1, 0);
        A0U = c0czA002;
        C0CZ c0czA003 = A00("MANIFEST_FETCH_END", 2, 1);
        A0L = c0czA003;
        C0CZ c0czA004 = A00("MANIFEST_MISALIGNED", 3, 2);
        A0M = c0czA004;
        C0CZ c0czA005 = A00("HTTP_TRANSFER_END", 4, 3);
        A0F = c0czA005;
        C0CZ c0czA006 = A00("PREFETCH_CACHE_EVICT", 5, 4);
        A0S = c0czA006;
        C0CZ c0czA007 = A00("QUALITY_CHANGED", 6, 5);
        A0d = c0czA007;
        C0CZ c0czA008 = A00("SPAN_CHANGED", 7, 6);
        A0g = c0czA008;
        C0CZ c0czA009 = A00("QUALITY_SUMMARY", 8, 7);
        A0e = c0czA009;
        C0CZ c0czA0010 = A00("CACHE_ERROR", 9, 8);
        A04 = c0czA0010;
        C0CZ c0czA0011 = A00("PLAYER_WARNING", 10, 9);
        A0R = c0czA0011;
        C0CZ c0czA0012 = A00("PREFETCH_START", 11, 10);
        A0V = c0czA0012;
        C0CZ c0czA0013 = A00("EXTERNAL_OBSERVER_ESTIMATE", 12, 11);
        A0A = c0czA0013;
        C0CZ c0czA0014 = A00("DATABASE_FULL", 13, 12);
        A08 = c0czA0014;
        C0CZ c0czA0015 = A00("MANIFEST_PARSE_ERROR", 14, 13);
        A0N = c0czA0015;
        C0CZ c0czA0016 = A00("SUGGEST_UNBIND", 15, 14);
        A0h = c0czA0016;
        C0CZ c0czA0017 = A00("PREFETCH_CANCELED", 16, 15);
        A0T = c0czA0017;
        C0CZ c0czA0018 = A00("ABR_DECISION", 17, 16);
        A02 = c0czA0018;
        C0CZ c0czA0019 = A00("SEGMENT_DOWNLOADED", 18, 17);
        A0f = c0czA0019;
        C0CZ c0czA0020 = A00("FRAME_DISPLAYED", 19, 18);
        A0D = c0czA0020;
        C0CZ c0czA0021 = A00("CACHED", 20, 19);
        A03 = c0czA0021;
        C0CZ c0czA0022 = A00("PLAYER_CAPABILITY", 21, 20);
        A0P = c0czA0022;
        C0CZ c0czA0023 = A00("FRAME_DOWNLOADED", 22, 21);
        A0E = c0czA0023;
        C0CZ c0czA0024 = A00("MANIFEST_FAILOVER", 23, 22);
        A0K = c0czA0024;
        C0CZ c0czA0025 = A00("CUSTOM_LIVE_TRACE", 24, 23);
        A07 = c0czA0025;
        C0CZ c0czA0026 = A00("TRACK_SYNC", 25, 24);
        A0i = c0czA0026;
        C0CZ c0czA0027 = A00("CUSTOM_ANALYTICS_EVENT", 26, 25);
        A06 = c0czA0027;
        C0CZ c0czA0028 = A00("CACHE_INSTRUMENTATION", 27, 26);
        A05 = c0czA0028;
        C0CZ c0czA0029 = A00("PREFETCH_TASK_QUEUE_START", 28, 27);
        A0c = c0czA0029;
        C0CZ c0czA0030 = A00("PREFETCH_TASK_QUEUE_EXIT", 29, 28);
        A0a = c0czA0030;
        C0CZ c0czA0031 = A00("PREFETCH_TASK_QUEUE_COMPLETE", 30, 29);
        A0Z = c0czA0031;
        C0CZ c0czA0032 = A00("HTTP_TRANSFER_START", 31, 30);
        A0H = c0czA0032;
        C0CZ c0czA0033 = A00("HTTP_TRANSFER_REQUESTED", 32, 31);
        A0G = c0czA0033;
        C0CZ c0czA0034 = A00("MEDIA_CODEC_LIFECYCLE", 33, 32);
        A0O = c0czA0034;
        C0CZ c0czA0035 = A00("LATENCY_DECISION", 34, 33);
        A0I = c0czA0035;
        C0CZ c0czA0036 = A00("PREFETCH_TASK_DATA_FETCH_ISSUED", 35, 34);
        A0Y = c0czA0036;
        C0CZ c0czA0037 = A00("PREFETCH_TASK_DATA_FETCH_COMPLETED", 36, 35);
        A0X = c0czA0037;
        C0CZ c0czA0038 = A00("FIRST_DATA_SEGMENT_CACHE_CHECK_START", 37, 36);
        A0C = c0czA0038;
        C0CZ c0czA0039 = A00("FIRST_DATA_SEGMENT_CACHE_CHECK_END", 38, 37);
        A0B = c0czA0039;
        C0CZ c0czA0040 = A00("PREFETCH_TASK_CACHE_CHECK", 39, 38);
        A0W = c0czA0040;
        C0CZ c0czA0041 = A00("PREFETCH_TASK_QUEUE_INSERTED", 40, 39);
        A0b = c0czA0041;
        C0CZ c0czA0042 = A00("PLAYER_INFO", 41, 40);
        A0Q = c0czA0042;
        C0CZ c0czA0043 = A00("VIDEO_REQUEST_DIAGNOSTIC", 42, 41);
        A0j = c0czA0043;
        C0CZ c0czA0044 = A00("LIVE_PREFETCH_COMPLETE", 43, 42);
        A0J = c0czA0044;
        C0CZ[] c0czArr = new C0CZ[44];
        System.arraycopy(new C0CZ[]{c0czA00, c0czA002, c0czA003, c0czA004, c0czA005, c0czA006, c0czA007, c0czA008, c0czA009, c0czA0010, c0czA0011, c0czA0012, c0czA0013, c0czA0014, c0czA0015, c0czA0016, c0czA0017, c0czA0018, c0czA0019, c0czA0020, c0czA0021, c0czA0022, c0czA0023, c0czA0024, c0czA0025, c0czA0026, c0czA0027}, 0, c0czArr, 0, 27);
        System.arraycopy(new C0CZ[]{c0czA0028, c0czA0029, c0czA0030, c0czA0031, c0czA0032, c0czA0033, c0czA0034, c0czA0035, c0czA0036, c0czA0037, c0czA0038, c0czA0039, c0czA0040, c0czA0041, c0czA0042, c0czA0043, c0czA0044}, 0, c0czArr, 27, 17);
        A01 = c0czArr;
        A00 = AnonymousClass000.A0K();
        for (C0CZ c0cz : values()) {
            A00.put(c0cz.mValue, c0cz);
        }
    }

    public C0CZ(String str, int i, int i2) {
        this.mValue = i2;
    }

    public static C0CZ A00(String str, int i, int i2) {
        return new C0CZ(str, i, i2);
    }

    public static C0CZ valueOf(String str) {
        return (C0CZ) Enum.valueOf(C0CZ.class, str);
    }

    public static C0CZ[] values() {
        return (C0CZ[]) A01.clone();
    }
}
