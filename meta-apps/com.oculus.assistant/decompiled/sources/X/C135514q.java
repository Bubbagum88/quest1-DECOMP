package X;

import java.util.List;

/* renamed from: X.14q, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C135514q {
    public final List A00;
    public final C15C A01;
    public final List A02;
    public final C15D A03;

    public final boolean equals(Object obj) {
        if (!(obj instanceof C135514q)) {
            return false;
        }
        C135514q c135514q = (C135514q) obj;
        C15C c15c = this.A01;
        C15C c15c2 = c135514q.A01;
        return C132613l.A08(c15c, c15c2) && c15c.equals(c15c2) && this.A00.equals(c135514q.A00) && this.A02.equals(c135514q.A02);
    }

    public final int hashCode() {
        C15D c15d = this.A03;
        return ((((((527 + (c15d != null ? c15d.hashCode() : 0)) * 31) + this.A01.hashCode()) * 31) + this.A00.hashCode()) * 31) + this.A02.hashCode();
    }

    public C135514q(List list, List list2, C15C c15c, C15D c15d) {
        this.A03 = c15d;
        this.A01 = c15c;
        this.A00 = list;
        this.A02 = list2;
    }
}
