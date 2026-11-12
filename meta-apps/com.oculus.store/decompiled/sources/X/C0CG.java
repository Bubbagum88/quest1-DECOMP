package X;

/* renamed from: X.0CG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0CG {
    public static final C0CG A02 = new C0CG();
    public byte A00;
    public boolean A01;

    public C0CG(byte b, boolean z) {
        this.A00 = b;
        this.A01 = z;
    }

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj != null && (obj instanceof C0CG)) {
                C0CG c0cg = (C0CG) obj;
                if (this.A00 != c0cg.A00 || this.A01 != c0cg.A01) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass000.A06(new Boolean(this.A01), new Byte(this.A00).hashCode());
    }

    public C0CG() {
        this.A00 = (byte) 3;
        this.A01 = true;
    }
}
