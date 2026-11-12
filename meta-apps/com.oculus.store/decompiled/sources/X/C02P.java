package X;

import android.os.SystemClock;

/* renamed from: X.02P, reason: invalid class name */
/* loaded from: classes.dex */
public final class C02P {
    public long A00;
    public boolean A01;
    public final /* synthetic */ C02O A04;
    public final C02R A03 = new C02R();
    public final C02R A02 = new C02R();

    public C02P(C02O c02o) {
        this.A04 = c02o;
        this.A00 = c02o.A09 ? SystemClock.elapsedRealtime() : 0L;
    }

    public static void A00(C02P c02p) {
        C02R c02r = c02p.A03;
        C02O c02o = c02p.A04;
        C02N c02n = c02o.A07;
        boolean z = c02n.A01;
        c02r.A01 = z;
        if (z) {
            c02r.A00 = c02n.A00;
        }
        C02R c02r2 = c02p.A02;
        C02N c02n2 = c02o.A06;
        boolean z2 = c02n2.A01;
        c02r2.A01 = z2;
        if (z2) {
            c02r2.A00 = c02n2.A00;
        }
    }
}
