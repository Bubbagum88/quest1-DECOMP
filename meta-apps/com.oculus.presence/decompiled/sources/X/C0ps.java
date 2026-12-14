package X;

import java.util.List;

/* renamed from: X.0ps, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ps {
    public final List A00;
    public final C0q2 A01;
    public final List A02;
    public final EnumC00850pb A03;

    public final boolean equals(Object obj) {
        if (!(obj instanceof C0ps)) {
            return false;
        }
        C0ps c0ps = (C0ps) obj;
        C0q2 c0q2 = this.A01;
        C0q2 c0q22 = c0ps.A01;
        return C0pY.A08(c0q2, c0q22) && c0q2.equals(c0q22) && this.A00.equals(c0ps.A00) && this.A02.equals(c0ps.A02);
    }

    public final int hashCode() {
        return (((AnonymousClass002.A0C(this.A01, (527 + this.A03.hashCode()) * 31) * 31) + this.A00.hashCode()) * 31) + this.A02.hashCode();
    }

    public C0ps(List list, List list2, C0q2 c0q2, EnumC00850pb enumC00850pb) {
        this.A03 = enumC00850pb;
        this.A01 = c0q2;
        this.A00 = list;
        this.A02 = list2;
    }
}
