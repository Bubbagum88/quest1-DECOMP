package X;

/* renamed from: X.27W, reason: invalid class name */
/* loaded from: classes.dex */
public final class C27W extends C01K {
    public final byte A00;
    public final boolean A01;

    public C27W(byte b, boolean z) {
        this.A00 = (byte) 3;
        this.A01 = true;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C27W) {
                C27W c27w = (C27W) obj;
                if (this.A00 != c27w.A00 || this.A01 != c27w.A01) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (this.A00 * 31) + AnonymousClass002.A01(this.A01 ? 1 : 0);
    }

    public C27W() {
        this((byte) 3, true);
    }
}
