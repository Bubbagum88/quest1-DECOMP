package X;

/* renamed from: X.0E7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0E7 implements Comparable {
    public final short A00;

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Object obj) {
        short s = ((C0E7) obj).A00;
        int i = this.A00 & 65535;
        int i2 = s & 65535;
        if (i < i2) {
            return -1;
        }
        return i == i2 ? 0 : 1;
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C0E7) && this.A00 == ((C0E7) obj).A00;
    }

    public final String toString() {
        return String.valueOf(this.A00 & 65535);
    }

    public final int hashCode() {
        return this.A00;
    }
}
