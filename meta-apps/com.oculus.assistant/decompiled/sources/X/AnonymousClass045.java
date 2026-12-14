package X;

/* renamed from: X.045, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass045 extends C08E {
    public static final AnonymousClass045 A00 = new AnonymousClass045(1, 0);

    public final boolean equals(Object obj) {
        if (!(obj instanceof AnonymousClass045)) {
            return false;
        }
        int i = this.A00;
        int i2 = this.A01;
        if (i > i2) {
            C08E c08e = (C08E) obj;
            if (c08e.A00 > c08e.A01) {
                return true;
            }
        }
        C08E c08e2 = (C08E) obj;
        return i == c08e2.A00 && i2 == c08e2.A01;
    }

    public final int hashCode() {
        int i = this.A00;
        int i2 = this.A01;
        if (i <= i2) {
            return (i * 31) + i2;
        }
        return -1;
    }

    public final String toString() {
        StringBuilder A0L = AnonymousClass000.A0L();
        A0L.append(this.A00);
        A0L.append("..");
        A0L.append(this.A01);
        return A0L.toString();
    }

    public AnonymousClass045(int i, int i2) {
        super(i, i2);
    }
}
