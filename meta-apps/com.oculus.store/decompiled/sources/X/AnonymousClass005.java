package X;

import android.os.SystemClock;
import android.util.Pair;
import java.util.AbstractMap;

/* renamed from: X.005, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass005 {
    public float A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public int A06;
    public int A07;
    public int A08;
    public int A09;
    public int A0A;
    public long A0B;
    public long A0C;
    public long A0D;
    public long A0E;
    public long A0F;
    public long A0G;
    public long A0H;
    public long A0I;
    public long A0J;
    public long A0K;
    public long A0L;
    public long A0M;
    public long A0N;
    public long A0O;
    public long A0P;
    public long A0Q;
    public long A0R;
    public Pair<Boolean, Boolean> A0S;
    public C0P8 A0T;
    public C007603j A0U;
    public C02G A0V;
    public C0FD A0W;
    public Boolean A0X;
    public Boolean A0Y;
    public Boolean A0Z;
    public Boolean A0a;
    public Integer A0b;
    public Integer A0c;
    public Integer A0d;
    public String A0e;
    public String A0f;
    public String A0g;
    public String A0h;
    public String A0i;
    public boolean A0j;
    public boolean A0k;
    public boolean A0l;
    public boolean A0m;
    public boolean A0n;
    public boolean A0o;
    public boolean A0p;
    public boolean A0q;
    public final int A0r;
    public final long A0s;
    public final String A0t;
    public final String A0u;
    public final boolean A0v;

    public AnonymousClass005(Boolean bool, Boolean bool2, Boolean bool3, Integer num, Integer num2, Integer num3, String str, String str2, String str3, String str4, float f, int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8, int i9, int i10, int i11, long j, long j2, long j3, long j4, long j5, long j6, long j7, long j8, long j9, long j10, long j11, long j12, long j13, long j14, long j15, long j16, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7, boolean z8) {
        this.A0R = -9223372036854775807L;
        this.A0S = null;
        this.A0g = "";
        this.A0i = "";
        this.A0O = j;
        this.A0n = z;
        this.A0p = z2;
        this.A0k = z3;
        this.A0s = j2;
        this.A0C = j3;
        this.A0B = j4;
        this.A0L = j5;
        this.A0E = j6;
        this.A0P = j7;
        this.A0h = str;
        this.A0M = j8;
        this.A0N = j9;
        this.A07 = i;
        this.A06 = i2;
        this.A0H = j10;
        this.A0I = j11;
        this.A0Q = j12;
        this.A0D = j13;
        this.A04 = i3;
        this.A05 = i4;
        this.A0A = i5;
        this.A08 = i6;
        this.A02 = i7;
        this.A03 = i8;
        this.A00 = f;
        System.currentTimeMillis();
        this.A09 = i9;
        this.A0j = z4;
        this.A0t = str2;
        this.A0r = i10;
        this.A0m = z5;
        this.A0q = z6;
        this.A0u = str3;
        SystemClock.uptimeMillis();
        this.A0d = num;
        this.A0c = num3;
        this.A0b = num2;
        this.A0Z = bool;
        this.A0Y = bool2;
        this.A01 = i11;
        this.A0K = j14;
        this.A0G = j15;
        this.A0F = j16;
        this.A0a = bool3;
        this.A0e = str4;
        this.A0v = z7;
        this.A0o = z8;
    }

    public static void A00(AnonymousClass005 anonymousClass005, C002801c c002801c, Object obj, AbstractMap abstractMap) {
        abstractMap.put("status", obj);
        abstractMap.put("target_position_ms", Long.valueOf(Math.max(c002801c.A0C, c002801c.A0F)));
        abstractMap.put("audio_target_position_ms", Long.valueOf(c002801c.A0C));
        abstractMap.put("video_target_position_ms", Long.valueOf(c002801c.A0F));
        abstractMap.put("current_position_ms", Long.valueOf(anonymousClass005.A0B));
    }

    public static void A01(AnonymousClass005 anonymousClass005, C002801c c002801c, AbstractMap abstractMap, long j) {
        abstractMap.put("audio_buffer_position_ms", Long.valueOf(anonymousClass005.A0D));
        abstractMap.put("video_buffer_position_ms", Long.valueOf(anonymousClass005.A0Q));
        abstractMap.put("elapsed_ms", Long.valueOf(j - c002801c.A0E));
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x004d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A02() {
        /*
            r9 = this;
            java.lang.String r0 = "DASH_LIVE"
            java.lang.String r1 = r9.A0h
            boolean r0 = r0.equals(r1)
            if (r0 != 0) goto L4d
            java.lang.String r0 = "MOQ_LIVE"
            boolean r1 = r0.equals(r1)
            r0 = 0
            if (r1 != 0) goto L4d
            long r5 = r9.A0B
        L15:
            if (r0 != 0) goto L2e
            r7 = 0
            int r0 = (r5 > r7 ? 1 : (r5 == r7 ? 0 : -1))
            if (r0 >= 0) goto L2f
            java.lang.String r2 = "ServicePlayerState"
            java.lang.Long r0 = java.lang.Long.valueOf(r5)
            java.lang.Object[] r1 = new java.lang.Object[]{r0}
            java.lang.String r0 = "negative position=%d"
            X.C18D.A0D(r2, r0, r1)
            r5 = 0
        L2e:
            return r5
        L2f:
            long r2 = r9.A0s
            int r0 = (r2 > r7 ? 1 : (r2 == r7 ? 0 : -1))
            if (r0 <= 0) goto L2e
            int r0 = (r5 > r2 ? 1 : (r5 == r2 ? 0 : -1))
            if (r0 <= 0) goto L2e
            java.lang.String r4 = "ServicePlayerState"
            java.lang.Long r1 = java.lang.Long.valueOf(r5)
            java.lang.Long r0 = java.lang.Long.valueOf(r2)
            java.lang.Object[] r1 = new java.lang.Object[]{r1, r0}
            java.lang.String r0 = "position=%d bigger than duration=%d"
            X.C18D.A0D(r4, r0, r1)
            return r2
        L4d:
            r0 = 1
            long r5 = r9.A0L
            goto L15
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass005.A02():long");
    }

    public AnonymousClass005() {
        this.A0R = -9223372036854775807L;
        this.A0S = null;
        this.A0g = "";
        this.A0i = "";
        this.A0O = 0L;
        this.A0n = false;
        this.A0p = false;
        this.A0k = false;
        this.A0s = 0L;
        this.A0C = 0L;
        this.A0B = 0L;
        this.A0L = 0L;
        this.A0E = 0L;
        this.A0P = 0L;
        this.A0h = "";
        this.A0M = -1L;
        this.A0N = -1L;
        this.A07 = 0;
        this.A06 = 0;
        this.A0H = -1L;
        this.A0I = 0L;
        this.A0Q = -1L;
        this.A0D = -1L;
        this.A04 = 0;
        this.A05 = 0;
        this.A0A = 0;
        this.A08 = 0;
        this.A0J = 0L;
        this.A02 = 0;
        this.A03 = 0;
        this.A01 = 0;
        this.A00 = 1.0f;
        System.currentTimeMillis();
        this.A09 = 0;
        this.A0j = false;
        this.A0t = null;
        this.A0u = null;
        this.A0r = -1;
        this.A0m = false;
        this.A0q = false;
        this.A0f = null;
        this.A0X = null;
        this.A0R = -9223372036854775807L;
        this.A0U = null;
        SystemClock.uptimeMillis();
        this.A0d = null;
        this.A0b = null;
        this.A0c = null;
        this.A0Z = null;
        this.A0Y = null;
        this.A01 = 0;
        this.A0K = -1L;
        this.A0G = -1L;
        this.A0F = -1L;
        this.A0a = null;
        this.A0e = "";
        this.A0v = false;
        this.A0o = false;
    }
}
