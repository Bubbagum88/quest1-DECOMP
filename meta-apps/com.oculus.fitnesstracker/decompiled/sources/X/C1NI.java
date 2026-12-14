package X;

/* renamed from: X.1NI, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1NI {
    public final int A00;
    public final String A01;

    public final boolean equals(Object o) {
        if (this == o) {
            return true;
        }
        if (o instanceof C1NI) {
            C1NI c1ni = (C1NI) o;
            if (this.A00 == c1ni.A00) {
                return this.A01.equals(c1ni.A01);
            }
        }
        return false;
    }

    public final int hashCode() {
        return (this.A01.hashCode() * 31) + this.A00;
    }

    public C1NI(String workSpecId, int systemId) {
        this.A01 = workSpecId;
        this.A00 = systemId;
    }
}
