package X;

import java.util.List;

/* renamed from: X.1Mi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26111Mi {
    public int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final C1K2 A04;
    public final C1MU A05;
    public final C1M7 A06;
    public final int A07;
    public final List<C1OR> A08;
    public final C1M4 A09;

    public C26111Mi(List list, C1M4 c1m4, C1K2 c1k2, C1MU c1mu, C1M7 c1m7, int i, int i2, int i3, int i4) {
        this.A08 = list;
        this.A06 = c1m7;
        this.A05 = c1mu;
        this.A07 = i;
        this.A04 = c1k2;
        this.A09 = c1m4;
        this.A01 = i2;
        this.A02 = i3;
        this.A03 = i4;
    }

    public final C1MK A00(C1K2 c1k2) {
        return A01(c1k2, this.A05, this.A06);
    }

    public final C1MK A01(C1K2 c1k2, C1MU c1mu, C1M7 c1m7) {
        int i = this.A07;
        List<C1OR> list = this.A08;
        if (i >= list.size()) {
            throw new AssertionError();
        }
        this.A00++;
        C1MU c1mu2 = this.A05;
        if (c1mu2 != null && !c1mu2.A04.A2p().A02(c1k2.A03)) {
            StringBuilder sb = new StringBuilder("network interceptor ");
            sb.append(list.get(i - 1));
            sb.append(" must retain the same host and port");
            throw new IllegalStateException(sb.toString());
        }
        if (c1mu2 != null && this.A00 > 1) {
            StringBuilder sb2 = new StringBuilder("network interceptor ");
            sb2.append(list.get(i - 1));
            sb2.append(" must call proceed() exactly once");
            throw new IllegalStateException(sb2.toString());
        }
        int i2 = i + 1;
        C26111Mi c26111Mi = new C26111Mi(list, this.A09, c1k2, c1mu, c1m7, i2, this.A01, this.A02, this.A03);
        C1OR c1or = list.get(i);
        C1MK c1mkABC = c1or.ABC(c26111Mi);
        if (c1mu != null && i2 < list.size() && c26111Mi.A00 != 1) {
            StringBuilder sb3 = new StringBuilder("network interceptor ");
            sb3.append(c1or);
            sb3.append(" must call proceed() exactly once");
            throw new IllegalStateException(sb3.toString());
        }
        if (c1mkABC == null) {
            StringBuilder sb4 = new StringBuilder("interceptor ");
            sb4.append(c1or);
            sb4.append(" returned null");
            throw new NullPointerException(sb4.toString());
        }
        if (c1mkABC.A0B != null) {
            return c1mkABC;
        }
        StringBuilder sb5 = new StringBuilder("interceptor ");
        sb5.append(c1or);
        sb5.append(" returned a response with no body");
        throw new IllegalStateException(sb5.toString());
    }
}
