package X;

/* renamed from: X.09O, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09O {
    public int A00;
    public long A01 = -1;
    public final C02P A02;
    public final C02O A03;
    public final C02S A04;
    public final boolean A05;

    public C09O(C02O c02o, C02S c02s, boolean z) {
        boolean z2 = true;
        boolean zA1I = AnonymousClass002.A1I(c02s.A03 ? 1 : 0);
        if (!z || (!c02o.A04() && !zA1I)) {
            z2 = false;
        }
        this.A05 = z2;
        this.A03 = c02o;
        C02P c02pA01 = null;
        this.A04 = (z2 && zA1I) ? c02s : null;
        if (z2 && c02o.A04()) {
            c02pA01 = c02o.A01();
        }
        this.A02 = c02pA01;
    }

    public static void A00(String str, StringBuilder sb, long j) {
        if (j >= 0) {
            sb.append(';');
            AnonymousClass002.A1A(str, sb);
            sb.append(j);
        }
    }
}
