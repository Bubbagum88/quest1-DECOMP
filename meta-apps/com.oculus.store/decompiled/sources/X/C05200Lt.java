package X;

import android.os.SystemClock;
import com.facebook.exoplayer.monitor.VpsEventCallback;
import java.util.Locale;
import java.util.concurrent.Executor;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.atomic.AtomicLong;

/* renamed from: X.0Lt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05200Lt implements C0BZ {
    public static final long A0D;
    public final int A00;
    public final int A01;
    public final int A02;
    public final long A03;
    public final C0W8 A04;
    public final VpsEventCallback A05;
    public final Executor A06;
    public final boolean A07;
    public volatile int A08;
    public volatile long A09;
    public volatile long A0A;
    public volatile C05220Lv A0B;
    public static final InterfaceC16980pn<ExecutorService> A0C = new C36021nD(new C16310oR(2));
    public static final AtomicLong A0E = new AtomicLong(0);

    static {
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        if (jElapsedRealtime < 1) {
            jElapsedRealtime = 1;
        }
        A0D = jElapsedRealtime;
    }

    public /* synthetic */ C05200Lt(VpsEventCallback vpsEventCallback, int i, int i2, int i3, long j, boolean z) {
        C0W8 c0w8 = C0W8.A00;
        ExecutorService value = A0C.getValue();
        C12060fs.A0P(value, 7);
        this.A03 = j;
        this.A02 = i;
        this.A07 = z;
        this.A00 = i2;
        this.A01 = i3;
        this.A05 = vpsEventCallback;
        this.A04 = c0w8;
        this.A06 = value;
        this.A0A = Long.MIN_VALUE;
        this.A09 = Long.MIN_VALUE;
    }

    private final void A00(C05220Lv c05220Lv, int i, int i2, int i3) {
        if (c05220Lv == null || c05220Lv.A09) {
            return;
        }
        c05220Lv.A09 = true;
        if (this.A0B == c05220Lv) {
            this.A0B = null;
        }
        this.A06.execute(new RunnableC05190Ls(this, C05210Lu.A00(i, c05220Lv.A02, 0, c05220Lv.A00, i2, i3, A0D, c05220Lv.A01, this.A03, SystemClock.elapsedRealtime(), c05220Lv.A04, -1L)));
    }

    private final void A01(C05220Lv c05220Lv, long j) {
        c05220Lv.A08 = true;
        long j2 = A0D;
        long j3 = c05220Lv.A01;
        long j4 = this.A03;
        this.A06.execute(new RunnableC05190Ls(this, C05210Lu.A00(1, 0, c05220Lv.A03, c05220Lv.A00, 0, 0, j2, j3, j4, j, 0L, c05220Lv.A05)));
    }

    @Override // X.C0CB
    public final void ADa(C0CR c0cr, C0CP c0cp, int i, boolean z) {
        C05210Lu c05210LuA00;
        boolean zA0e = C12060fs.A0e(c0cr, c0cp);
        C05220Lv c05220Lv = this.A0B;
        if (c05220Lv == null || i <= 0) {
            return;
        }
        long j = c05220Lv.A04 + i;
        c05220Lv.A04 = j;
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        if (!c05220Lv.A07) {
            c05220Lv.A07 = zA0e;
            c05220Lv.A06 = jElapsedRealtime;
            if (!c05220Lv.A08) {
                A01(c05220Lv, jElapsedRealtime);
            }
            c05210LuA00 = C05210Lu.A00(2, 0, 0, -1, 0, 0, A0D, c05220Lv.A01, this.A03, jElapsedRealtime, j, -1L);
        } else {
            if (jElapsedRealtime - c05220Lv.A06 < 1000) {
                c05220Lv.A02++;
                return;
            }
            c05220Lv.A06 = jElapsedRealtime;
            c05210LuA00 = C05210Lu.A00(3, c05220Lv.A02, 0, -1, 0, 0, A0D, c05220Lv.A01, this.A03, jElapsedRealtime, j, -1L);
        }
        this.A06.execute(new RunnableC05190Ls(this, c05210LuA00));
    }

    @Override // X.C0BZ
    public final void AEZ(C08f c08f, long j, long j2, long j3) {
    }

    @Override // X.C0BZ
    public final void AEa(long j, long j2) {
    }

    @Override // X.C0BZ
    public final void AGR() {
        A00(this.A0B, 4, 0, 0);
    }

    @Override // X.C0BZ
    public final void AHi() {
        A00(this.A0B, 6, 0, 0);
    }

    @Override // X.C0CB
    public final void AHj(C0CR c0cr, C0CP c0cp, boolean z) {
        A00(this.A0B, 4, 0, 0);
    }

    /* JADX WARN: Removed duplicated region for block: B:39:0x00cd  */
    @Override // X.C0BZ
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AHk(java.io.IOException r11) {
        /*
            Method dump skipped, instructions count: 244
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C05200Lt.AHk(java.io.IOException):void");
    }

    @Override // X.C0DD
    public final void AHl(String str, Object obj) {
        String str2;
        int i;
        C12060fs.A0P(str, 0);
        if ("X-FB-Connection-Quality".equals(str) && (obj instanceof String) && (str2 = (String) obj) != null) {
            String upperCase = str2.toUpperCase(Locale.ROOT);
            switch (upperCase.hashCode()) {
                case -30683114:
                    if (upperCase.equals("EXCELLENT")) {
                        i = 4;
                        break;
                    } else {
                        return;
                    }
                case 2193597:
                    if (upperCase.equals("GOOD")) {
                        i = 3;
                        break;
                    } else {
                        return;
                    }
                case 2461730:
                    if (upperCase.equals("POOR")) {
                        i = 1;
                        break;
                    } else {
                        return;
                    }
                case 163769603:
                    if (upperCase.equals("MODERATE")) {
                        i = 2;
                        break;
                    } else {
                        return;
                    }
                default:
                    return;
            }
            C05220Lv c05220Lv = this.A0B;
            if (c05220Lv != null) {
                c05220Lv.A03 = i;
            }
        }
    }

    @Override // X.C0CB
    public final void AHm(C0CR c0cr, C0CP c0cp, boolean z) {
    }

    @Override // X.C0BZ
    public final void AHn(C0CP c0cp, C08f c08f) {
        int i;
        boolean zA0e = C12060fs.A0e(c0cp, c08f);
        C02480Av c02480AvA00 = C02480Av.A00(c0cp);
        long j = c0cp.A04;
        long j2 = c0cp.A03;
        int i2 = (j == this.A0A && j2 == this.A09) ? this.A08 + 1 : 0;
        this.A0A = j;
        this.A09 = j2;
        this.A08 = i2;
        long jIncrementAndGet = A0E.incrementAndGet();
        int iOrdinal = c08f.ordinal();
        int i3 = 1;
        if (iOrdinal == 0) {
            i3 = 0;
        } else if (iOrdinal != zA0e) {
            if (iOrdinal == 2) {
                i3 = 2;
            } else {
                if (iOrdinal != 3) {
                    throw C03580Fe.A00();
                }
                i3 = -1;
            }
        }
        C05220Lv c05220Lv = new C05220Lv(jIncrementAndGet, i3);
        A00(this.A0B, 6, 0, 0);
        this.A0B = c05220Lv;
        long j3 = A0D;
        long j4 = c05220Lv.A01;
        long j5 = this.A03;
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        int i4 = this.A02;
        int i5 = c02480AvA00.A0E;
        int i6 = c02480AvA00.A0C;
        if (this.A07) {
            i = 3;
        } else if (i6 == 0) {
            i = 1;
        } else {
            i = 2;
            if (i6 < 0) {
                i = 0;
            }
        }
        this.A06.execute(new RunnableC05190Ls(this, new C05210Lu(0, i4, i5, i, c02480AvA00.A0D, i6, c02480AvA00.A06, c02480AvA00.A0A, this.A00, this.A01, i2, 0, 0, -1, 0, 0, j3, j4, j5, jElapsedRealtime, j, j2, c02480AvA00.A0F, 0L, -1L, c02480AvA00.A0Z)));
    }

    @Override // X.C0CB
    public final void AHo(C0CR c0cr, C0CP c0cp, boolean z) {
        C05220Lv c05220Lv = this.A0B;
        if (c05220Lv == null || c05220Lv.A08) {
            return;
        }
        A01(c05220Lv, SystemClock.elapsedRealtime());
    }

    @Override // X.C0BZ
    public final void ALc(long j) {
        C05220Lv c05220Lv = this.A0B;
        if (c05220Lv != null) {
            c05220Lv.A05 = j;
        }
    }

    @Override // X.C0BZ
    public final void ALf(String str) {
    }

    @Override // X.C0BZ
    public final /* synthetic */ void ALq(boolean z) {
    }
}
