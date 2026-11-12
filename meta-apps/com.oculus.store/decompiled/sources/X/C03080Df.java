package X;

import android.os.SystemClock;
import com.facebook.exoplayer.bandwidthestimator.estimate.VideoBandwidthEstimate;
import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;

/* renamed from: X.0Df, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03080Df extends AbstractC03100Di {
    public static C03080Df A03;
    public static final C016007e A04 = new C016007e();
    public C07T A00;
    public String A01;
    public final C0W8 A02;

    public C03080Df(C0W8 c0w8) {
        this.A02 = c0w8;
    }

    public static final synchronized C03080Df A00() {
        return A04.A00();
    }

    @Override // X.AbstractC03100Di
    public final synchronized void A02(AbrContextAwareConfiguration abrContextAwareConfiguration, C03130Dl c03130Dl, boolean z, boolean z2) {
        boolean z3;
        C07T c07t;
        C12060fs.A0P(c03130Dl, 0);
        try {
            C09W.A01("onTransferFinished");
            super.A02(abrContextAwareConfiguration, c03130Dl, z, z2);
            C03090Dg c03090Dg = C03090Dg.A08;
            synchronized (c03090Dg) {
                try {
                    z3 = c03090Dg.A01 != null;
                } catch (Throwable th) {
                    throw th;
                }
            }
            if (z3 && (c07t = this.A00) != null) {
                c07t.A01();
            }
            try {
                VideoBandwidthEstimate videoBandwidthEstimateA01 = this.A05.A01(abrContextAwareConfiguration);
                long jA71 = videoBandwidthEstimateA01.A06;
                if (jA71 >= 0) {
                    long jA72 = videoBandwidthEstimateA01.A00;
                    if (jA72 > 0) {
                        if (abrContextAwareConfiguration != null && abrContextAwareConfiguration.abrSetting.enableConfRiskBwCache) {
                            EnumC003701m enumC003701m = EnumC003701m.A06;
                            jA72 = videoBandwidthEstimateA01.A72(null, abrContextAwareConfiguration.getHighBwRiskConfPct(enumC003701m));
                            jA71 = videoBandwidthEstimateA01.A71(abrContextAwareConfiguration.getHighBwRiskConfPct(enumC003701m));
                        }
                        if (jA71 >= 0 && jA72 > 0) {
                            synchronized (c03090Dg) {
                                try {
                                    String str = c03090Dg.A03;
                                    if (str != null) {
                                        C03140Dm c03140Dm = new C03140Dm(str, -1L, jA71, SystemClock.elapsedRealtime(), jA72);
                                        c03090Dg.A02 = c03140Dm;
                                        c03090Dg.A07.put(str, c03140Dm);
                                        C03230Dv c03230Dv = c03090Dg.A01;
                                        if (c03230Dv != null && (c03090Dg.A05 || SystemClock.elapsedRealtime() - c03090Dg.A00 >= 120000)) {
                                            c03230Dv.A00(C03090Dg.A00(c03090Dg));
                                            c03090Dg.A00 = SystemClock.elapsedRealtime();
                                            if (c03090Dg.A04) {
                                                String str2 = C03090Dg.A09;
                                                C03140Dm c03140Dm2 = c03090Dg.A02;
                                                String str3 = c03090Dg.A03;
                                                StringBuilder sb = new StringBuilder("Writing cached bwe to disk: ");
                                                sb.append(c03140Dm2);
                                                sb.append(" for network: ");
                                                sb.append(str3);
                                                C18D.A01(str2, sb.toString());
                                            }
                                            c03090Dg.A05 = false;
                                        }
                                    }
                                } catch (Throwable th2) {
                                }
                            }
                        }
                    }
                }
            } catch (Throwable th3) {
            }
        } finally {
            C09W.A00();
        }
    }

    public final synchronized void A03(C0GB c0gb) {
        boolean zA1V;
        C03140Dm c03140Dm;
        int i;
        C07T c07t;
        C12060fs.A0P(c0gb, 0);
        int i2 = (int) c0gb.initialCachedBwSizeBytes;
        boolean z = c0gb.enableInitialBWStdDevFix;
        try {
            C09W.A01("resetTransferAccumulator");
            try {
                this.A04 = new C10180cb();
                super.A02 = -1L;
                C03110Dj c03110Dj = this.A05;
                c03110Dj.A00 = new VideoBandwidthEstimate();
                c03110Dj.A01 = false;
                c03110Dj.A03.clear();
                c03110Dj.A04.clear();
                this.A03 = 0L;
                super.A01 = 0;
                super.A00 = 0;
                C03090Dg c03090Dg = C03090Dg.A08;
                synchronized (c03090Dg) {
                    try {
                        zA1V = AnonymousClass000.A1V(c03090Dg.A01);
                    } catch (Throwable th) {
                        throw th;
                    }
                }
                if (zA1V && (c07t = this.A00) != null) {
                    String strA01 = c07t.A01();
                    this.A01 = strA01;
                    c03090Dg.A02(strA01);
                }
                synchronized (c03090Dg) {
                    try {
                        c03140Dm = c03090Dg.A02;
                    } catch (Throwable th2) {
                        throw th2;
                    }
                }
                AbstractC03240Dw.A02("SharedTransferAccumulator", "Resetting Shared Accumulator. currentConnection: %s record: %s", this.A01, c03140Dm);
                if (c03140Dm != null) {
                    long j = c03140Dm.A01;
                    if (j > 0) {
                        int i3 = (int) c03140Dm.A03;
                        if (i2 <= 0) {
                            i2 = 10000;
                        }
                        int i4 = (int) ((i2 * 8000) / j);
                        if (i4 == 0) {
                            i4 = 1;
                        }
                        AbstractC03240Dw.A02("SharedTransferAccumulator", "Initializing with ttfb: %d transfer duration: %d", Integer.valueOf(i3), Integer.valueOf(i4));
                        if (z) {
                            i = i3;
                        } else {
                            j = -1;
                            i = -1;
                        }
                        super.A02(null, new C03130Dl(0, i3, i4, i2, 1L, j, i, -1L, -1L, -1L, false, false, false), true, true);
                    }
                }
            } catch (Throwable th3) {
                throw th3;
            }
        } finally {
            C09W.A00();
        }
    }
}
