package X;

import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.08l, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C018908l {
    public final long A00;
    public final long A01;
    public final long A02;
    public final long A03;
    public final long A04;
    public final InterfaceC04210Hv A05;
    public final C019008m A06;
    public final AtomicBoolean A07;
    public final AtomicBoolean A08;
    public final boolean A09;
    public final boolean A0A;
    public final C019408q A0B;
    public final Integer A0C;
    public final AtomicBoolean A0D;
    public final boolean A0E;
    public final boolean A0F;
    public final boolean A0G;

    public C018908l(C019408q c019408q, InterfaceC04210Hv interfaceC04210Hv, C019008m c019008m, Integer num, AtomicBoolean atomicBoolean, AtomicBoolean atomicBoolean2, AtomicBoolean atomicBoolean3, int i, int i2, int i3, int i4, int i5, boolean z, boolean z2, boolean z3, boolean z4, boolean z5) {
        this.A09 = z;
        this.A06 = c019008m;
        this.A08 = atomicBoolean;
        this.A07 = atomicBoolean2;
        this.A0D = atomicBoolean3;
        this.A0E = z2;
        this.A03 = i * 1000;
        this.A02 = i2 * 1000;
        this.A04 = i3 * 1000;
        this.A01 = i4 * 1000;
        this.A00 = i5 * 1000;
        this.A05 = interfaceC04210Hv;
        this.A0G = z3;
        this.A0F = z4;
        this.A0A = z5;
        this.A0C = num;
        this.A0B = c019408q;
    }

    public static final long A00(C018908l c018908l, long j, boolean z) {
        int i;
        int iA00;
        float f;
        InterfaceC04210Hv interfaceC04210Hv;
        C019008m c019008m = c018908l.A06;
        if (c019008m == null || c018908l.A09) {
            return 0L;
        }
        try {
            C09W.A01("getIntentBasedLowWatermarkUs");
            if (z) {
                i = c019008m.wifiMinLowWaterMarkMs;
                iA00 = (!c018908l.A0G || (interfaceC04210Hv = c018908l.A05) == null) ? c019008m.wifiMaxLowWaterMarkMs : C019908x.A00((C019908x) interfaceC04210Hv, 10);
                f = c019008m.wifiLowWaterMarkMultiplier;
            } else {
                InterfaceC04210Hv interfaceC04210Hv2 = c018908l.A05;
                if (interfaceC04210Hv2 != null && ((C019908x) interfaceC04210Hv2).A03 && c019008m.enableTuningOnCellExcellent) {
                    i = c019008m.cellExcellentMinLowWaterMarkMs;
                    iA00 = c019008m.cellExcellentMaxLowWaterMarkMs;
                    f = c019008m.cellExcellentLowWaterMarkMultiplier;
                } else {
                    i = c019008m.cellMinLowWaterMarkMs;
                    iA00 = (!c018908l.A0F || interfaceC04210Hv2 == null) ? c019008m.cellMaxLowWaterMarkMs : C019908x.A00((C019908x) interfaceC04210Hv2, 11);
                    f = c019008m.cellLowWaterMarkMultiplier;
                }
            }
            return (long) (1.0f * Math.min((i * 1000) + (f * j), iA00 * 1000));
        } finally {
            C09W.A00();
        }
    }

    public static final long A01(C018908l c018908l, long j, boolean z) {
        Integer num;
        InterfaceC04210Hv interfaceC04210Hv = c018908l.A05;
        if (interfaceC04210Hv == null) {
            return j;
        }
        C019908x c019908x = (C019908x) interfaceC04210Hv;
        if (!c019908x.A09 || j <= 0 || (num = c018908l.A0C) == C1VU.A0W) {
            return j;
        }
        int i = (z ? c019908x.A0C : c019908x.A0B)[num.intValue()];
        if (i == 100) {
            return j;
        }
        long j2 = (i * j) / 100;
        long j3 = c019908x.A04 * 1000;
        return (j3 <= 0 || j2 <= j3) ? j2 : Math.max(j3, Math.min(j, j2));
    }

    public static boolean A02(C018908l c018908l) {
        AtomicBoolean atomicBoolean;
        return c018908l.A0E && (atomicBoolean = c018908l.A0D) != null && atomicBoolean.get();
    }

    public C018908l() {
        AtomicBoolean atomicBoolean = new AtomicBoolean(false);
        AtomicBoolean atomicBoolean2 = new AtomicBoolean(false);
        AtomicBoolean atomicBoolean3 = new AtomicBoolean(false);
        this(C019408q.A00, null, null, C1VU.A0W, atomicBoolean, atomicBoolean2, atomicBoolean3, 1000, 1000, -1, 15000, 30000, false, false, false, false, false);
    }
}
