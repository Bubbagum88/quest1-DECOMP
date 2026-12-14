package X;

/* renamed from: X.0Bb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01510Bb implements Comparable {
    public final byte A00;

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Object obj) {
        byte b = ((C01510Bb) obj).A00;
        int i = this.A00 & 255;
        int i2 = b & 255;
        if (i < i2) {
            return -1;
        }
        return i == i2 ? 0 : 1;
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C01510Bb) && this.A00 == ((C01510Bb) obj).A00;
    }

    public final String toString() {
        return String.valueOf(this.A00 & 255);
    }

    public final int hashCode() {
        return this.A00;
    }
}
