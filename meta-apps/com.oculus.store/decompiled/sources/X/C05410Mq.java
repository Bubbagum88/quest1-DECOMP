package X;

/* renamed from: X.0Mq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05410Mq<T> {
    public final int A00;
    public final T A01;

    public C05410Mq(int i, T t) {
        this.A00 = i;
        this.A01 = t;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C05410Mq) {
                C05410Mq c05410Mq = (C05410Mq) obj;
                if (this.A00 != c05410Mq.A00 || !C12060fs.areEqual(this.A01, c05410Mq.A01)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (this.A00 * 31) + AnonymousClass002.A0A(this.A01);
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("IndexedValue(index=");
        sbA0o.append(this.A00);
        sbA0o.append(", value=");
        return AnonymousClass003.A0X(this.A01, sbA0o);
    }
}
