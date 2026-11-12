package X;

import android.media.AudioTrack;
import android.os.SystemClock;
import androidx.media3.common.util.Util;
import java.lang.reflect.Method;
import java.math.RoundingMode;

/* renamed from: X.0ay, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C09290ay {
    public float A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public long A06;
    public long A07;
    public long A08;
    public long A09;
    public long A0A;
    public long A0B;
    public long A0C;
    public long A0D;
    public long A0E;
    public long A0F;
    public long A0G;
    public long A0H;
    public long A0I;
    public AudioTrack A0J;
    public C09400b9 A0K;
    public Method A0L;
    public boolean A0M;
    public boolean A0N;
    public boolean A0O;
    public long A0P;
    public long A0Q;
    public long A0R;
    public C0W8 A0S;
    public boolean A0T;
    public final InterfaceC09760bj A0U;
    public final long[] A0V;

    public C09290ay(InterfaceC09760bj interfaceC09760bj) {
        this.A0U = interfaceC09760bj;
        try {
            this.A0L = AudioTrack.class.getMethod("getLatency", null);
        } catch (NoSuchMethodException unused) {
        }
        this.A0V = new long[10];
        this.A0R = -9223372036854775807L;
        this.A0P = -9223372036854775807L;
        this.A0S = C0W8.A00;
    }

    private long A00() {
        AudioTrack audioTrack = this.A0J;
        audioTrack.getClass();
        if (audioTrack.getPlayState() == 2) {
            return this.A0G;
        }
        return this.A0G + Util.A0H(RoundingMode.UP, Util.A0A(this.A00, Util.A0D(SystemClock.elapsedRealtime()) - this.A0H), this.A04, 1000000L);
    }

    private long A01(long j) {
        long jA0A;
        if (this.A05 == 0) {
            jA0A = Util.A0F(this.A0H != -9223372036854775807L ? A00() : A02(this), this.A04);
        } else {
            jA0A = Util.A0A(this.A00, j + this.A0F);
        }
        long jA0P = AnonymousClass002.A0P(jA0A - this.A0B);
        return this.A0H != -9223372036854775807L ? Math.min(Util.A0F(this.A07, this.A04), jA0P) : jA0P;
    }

    /* JADX WARN: Removed duplicated region for block: B:27:0x0073  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static long A02(X.C09290ay r12) {
        /*
            long r3 = r12.A0H
            r1 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 == 0) goto L16
            long r2 = r12.A00()
            long r0 = r12.A07
            long r3 = java.lang.Math.min(r0, r2)
            return r3
        L16:
            long r6 = android.os.SystemClock.elapsedRealtime()
            long r0 = r12.A0Q
            long r3 = r6 - r0
            r1 = 5
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 < 0) goto L5f
            android.media.AudioTrack r1 = r12.A0J
            r1.getClass()
            int r3 = r1.getPlayState()
            r0 = 1
            if (r3 == r0) goto L5d
            int r0 = r1.getPlaybackHeadPosition()
            long r4 = (long) r0
            r0 = 4294967295(0xffffffff, double:2.1219957905E-314)
            long r4 = r4 & r0
            r10 = 0
            int r1 = android.os.Build.VERSION.SDK_INT
            r0 = 29
            if (r1 > r0) goto L6d
            r8 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            int r0 = (r4 > r10 ? 1 : (r4 == r10 ? 0 : -1))
            if (r0 != 0) goto L6b
            long r1 = r12.A0D
            int r0 = (r1 > r10 ? 1 : (r1 == r10 ? 0 : -1))
            if (r0 <= 0) goto L6b
            r0 = 3
            if (r3 != r0) goto L6b
            long r1 = r12.A08
            int r0 = (r1 > r8 ? 1 : (r1 == r8 ? 0 : -1))
            if (r0 != 0) goto L5d
            r12.A08 = r6
        L5d:
            r12.A0Q = r6
        L5f:
            long r3 = r12.A0D
            long r0 = r12.A0I
            long r3 = r3 + r0
            long r1 = r12.A0E
            r0 = 32
            long r1 = r1 << r0
            long r3 = r3 + r1
            return r3
        L6b:
            r12.A08 = r8
        L6d:
            long r2 = r12.A0D
            int r0 = (r2 > r4 ? 1 : (r2 == r4 ? 0 : -1))
            if (r0 <= 0) goto L7f
            boolean r0 = r12.A0N
            if (r0 == 0) goto L82
            long r0 = r12.A0I
            long r0 = r0 + r2
            r12.A0I = r0
            r0 = 0
            r12.A0N = r0
        L7f:
            r12.A0D = r4
            goto L5d
        L82:
            long r2 = r12.A0E
            r0 = 1
            long r2 = r2 + r0
            r12.A0E = r2
            goto L7f
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C09290ay.A02(X.0ay):long");
    }

    public static void A03(C09290ay c09290ay) {
        c09290ay.A0F = 0L;
        c09290ay.A05 = 0;
        c09290ay.A03 = 0;
        c09290ay.A0A = 0L;
        c09290ay.A0P = -9223372036854775807L;
        c09290ay.A0R = -9223372036854775807L;
        c09290ay.A0T = false;
    }

    /* JADX WARN: Removed duplicated region for block: B:111:0x02d0 A[PHI: r6 r11 r13
  0x02d0: PHI (r6v14 java.lang.StringBuilder) = (r6v13 java.lang.StringBuilder), (r6v18 java.lang.StringBuilder) binds: [B:109:0x02cc, B:37:0x012a] A[DONT_GENERATE, DONT_INLINE]
  0x02d0: PHI (r11v7 X.0ax) = (r11v6 X.0ax), (r11v10 X.0ax) binds: [B:109:0x02cc, B:37:0x012a] A[DONT_GENERATE, DONT_INLINE]
  0x02d0: PHI (r13v2 java.lang.String) = (r13v1 java.lang.String), (r13v5 java.lang.String) binds: [B:109:0x02cc, B:37:0x012a] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:22:0x009c A[Catch: Exception -> 0x00aa, TRY_LEAVE, TryCatch #0 {Exception -> 0x00aa, blocks: (B:20:0x0075, B:22:0x009c), top: B:116:0x0075 }] */
    /* JADX WARN: Removed duplicated region for block: B:27:0x00c6  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x012c A[PHI: r2 r6 r11 r13
  0x012c: PHI (r2v26 X.0bO) = (r2v25 X.0bO), (r2v30 X.0bO) binds: [B:109:0x02cc, B:37:0x012a] A[DONT_GENERATE, DONT_INLINE]
  0x012c: PHI (r6v16 java.lang.StringBuilder) = (r6v13 java.lang.StringBuilder), (r6v18 java.lang.StringBuilder) binds: [B:109:0x02cc, B:37:0x012a] A[DONT_GENERATE, DONT_INLINE]
  0x012c: PHI (r11v9 X.0ax) = (r11v6 X.0ax), (r11v10 X.0ax) binds: [B:109:0x02cc, B:37:0x012a] A[DONT_GENERATE, DONT_INLINE]
  0x012c: PHI (r13v4 java.lang.String) = (r13v1 java.lang.String), (r13v5 java.lang.String) binds: [B:109:0x02cc, B:37:0x012a] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:96:0x0267  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A04() {
        /*
            Method dump skipped, instructions count: 743
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C09290ay.A04():long");
    }
}
