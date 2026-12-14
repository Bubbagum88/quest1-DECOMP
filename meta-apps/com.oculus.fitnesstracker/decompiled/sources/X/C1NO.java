package X;

/* renamed from: X.1NO, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1NO {
    public Long A00;
    public String A01;

    public final boolean equals(Object o) {
        if (this == o) {
            return true;
        }
        if (o instanceof C1NO) {
            C1NO c1no = (C1NO) o;
            if (this.A01.equals(c1no.A01)) {
                Long l = this.A00;
                Long l2 = c1no.A00;
                return l != null ? l.equals(l2) : l2 == null;
            }
        }
        return false;
    }

    public final int hashCode() {
        return (this.A01.hashCode() * 31) + C06910gm.A09(this.A00);
    }

    public C1NO(String key, long value) {
        this.A01 = key;
        this.A00 = Long.valueOf(value);
    }
}
