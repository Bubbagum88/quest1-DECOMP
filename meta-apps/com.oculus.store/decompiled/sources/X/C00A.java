package X;

import android.os.Handler;
import android.os.Looper;

/* renamed from: X.00A, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00A {
    public final /* synthetic */ AnonymousClass004 A00;

    public C00A(AnonymousClass004 anonymousClass004) {
        this.A00 = anonymousClass004;
    }

    public final void A00(long j) {
        AnonymousClass004 anonymousClass004 = this.A00;
        AnonymousClass004.A0j(anonymousClass004, "stall_recovery", j, anonymousClass004.A0J, false, true, true);
    }

    public final void A01(String str) {
        AbstractC03240Dw.A03("HeroService", "StallRecovery: %s", str);
    }

    public final boolean A02() {
        AnonymousClass004 anonymousClass004 = this.A00;
        final C04R c04r = anonymousClass004.A2Q;
        if (c04r == null) {
            return false;
        }
        final long jA19 = anonymousClass004.A19() * 1000;
        Looper looperA8l = c04r.A04.A8l();
        if (looperA8l == null) {
            return false;
        }
        new Handler(looperA8l).post(new Runnable() { // from class: X.00Q
            public static final String __redex_internal_original_name = "HeroExoPlayer2$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                C04R c04r2 = c04r;
                long j = jA19;
                C05K c05kA9x = c04r2.A0f.A00[0].A9x();
                if (c05kA9x instanceof C0JD) {
                    C0JD.A06((C0JD) c05kA9x, j, true);
                    C00N.A02("StallRecovery: cancelCurrentVideoChunkLoad applied", new Object[0]);
                }
            }
        });
        return true;
    }

    public final boolean A03(final int i, final long j) {
        Looper looperA8l;
        final C04R c04r = this.A00.A2Q;
        if (c04r == null || (looperA8l = c04r.A04.A8l()) == null) {
            return false;
        }
        new Handler(looperA8l).post(new Runnable() { // from class: X.01b
            public static final String __redex_internal_original_name = "HeroExoPlayer2$$ExternalSyntheticLambda9";

            /* JADX WARN: Removed duplicated region for block: B:28:0x0063  */
            @Override // java.lang.Runnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void run() {
                /*
                    r14 = this;
                    X.04R r6 = r1
                    int r11 = r2
                    long r2 = r3
                    X.00C r0 = r6.A04
                    X.01n r5 = r0.A6Y()
                    if (r5 == 0) goto L80
                    r10 = 0
                    r4 = 0
                L10:
                    int r0 = r5.A01
                    if (r4 >= r0) goto L80
                    X.0JN[] r0 = r5.A02
                    r9 = r0[r4]
                    if (r9 == 0) goto L76
                    X.0MG r0 = r9.AAB()
                    if (r0 == 0) goto L76
                    X.0MG r0 = r9.AAB()
                    int r1 = r0.A02
                    r0 = 2
                    if (r0 != r1) goto L76
                    boolean r0 = r9 instanceof X.C0GR
                    if (r0 == 0) goto L76
                    X.0GS r9 = (X.C0GS) r9
                    com.facebook.video.heroplayer.setting.HeroPlayerSetting r0 = r6.A0g
                    X.05N r0 = r0.gen
                    double r0 = r0.stall_recovery_relative_bitrate_cap_ratio
                    r5 = 0
                    int r4 = (r2 > r5 ? 1 : (r2 == r5 ? 0 : -1))
                    if (r4 <= 0) goto L79
                    X.0SU[] r8 = r9.A05
                    int r4 = r9.A9Z()
                    r4 = r8[r4]
                    int r7 = r4.A05
                    r5 = 0
                    int r4 = (r0 > r5 ? 1 : (r0 == r5 ? 0 : -1))
                    if (r4 <= 0) goto L70
                    if (r7 <= 0) goto L70
                    double r4 = (double) r7
                    double r4 = r4 * r0
                L4f:
                    r12 = 0
                L50:
                    int r0 = r9.A01
                    if (r12 >= r0) goto L79
                    r13 = r8[r12]
                    int r1 = r13.A05
                    r0 = -1
                    if (r1 == r0) goto L63
                    int r0 = r13.A05
                    double r6 = (double) r0
                    int r0 = (r6 > r4 ? 1 : (r6 == r4 ? 0 : -1))
                    r1 = 1
                    if (r0 >= 0) goto L64
                L63:
                    r1 = 0
                L64:
                    int r0 = r13.A0Q
                    if (r0 >= r11) goto L6a
                    if (r1 == 0) goto L6d
                L6a:
                    r9.A4g(r12, r2)
                L6d:
                    int r12 = r12 + 1
                    goto L50
                L70:
                    r4 = 9218868437227405311(0x7fefffffffffffff, double:1.7976931348623157E308)
                    goto L4f
                L76:
                    int r4 = r4 + 1
                    goto L10
                L79:
                    java.lang.String r1 = "StallRecovery: applyVideoRecoveryWidthCap applied"
                    java.lang.Object[] r0 = new java.lang.Object[r10]
                    X.C00N.A02(r1, r0)
                L80:
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: X.RunnableC002701b.run():void");
            }
        });
        return true;
    }
}
