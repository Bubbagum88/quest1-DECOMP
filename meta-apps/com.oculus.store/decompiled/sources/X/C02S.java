package X;

import java.util.LinkedHashMap;

/* renamed from: X.02S, reason: invalid class name */
/* loaded from: classes.dex */
public final class C02S {
    public final boolean A03;
    public final C06T A01 = new C06T();
    public final C06T A00 = new C06T();
    public final LinkedHashMap<Long, C0CA> A02 = AnonymousClass000.A0y();

    public C02S(boolean z) {
        this.A03 = z;
    }

    public static C06T A00(C02S c02s, Integer num) {
        int iIntValue = num.intValue();
        if (iIntValue == 0) {
            return c02s.A01;
        }
        if (iIntValue == 1) {
            return c02s.A00;
        }
        throw AbstractC10410d4.A01("Unsupported track: ", C02Q.A00(num));
    }

    public final synchronized void A01() {
        if (this.A03) {
            C06T.A00(this.A01);
            C06T.A00(this.A00);
        }
    }

    public final synchronized void A02(long j) {
        C0CA c0ca = this.A02.get(Long.valueOf(j));
        if (c0ca != null) {
            c0ca.A01 = true;
        }
    }
}
