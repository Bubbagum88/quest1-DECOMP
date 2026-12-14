package X;

/* renamed from: X.1Rk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C16871Rk {
    public C1PJ A00;
    public String A01;

    public final boolean equals(Object o) {
        if (this == o) {
            return true;
        }
        if (o instanceof C16871Rk) {
            C16871Rk c16871Rk = (C16871Rk) o;
            if (this.A00 == c16871Rk.A00) {
                return this.A01.equals(c16871Rk.A01);
            }
        }
        return false;
    }

    public final int hashCode() {
        return C06920gn.A08(this.A00, this.A01.hashCode() * 31);
    }
}
