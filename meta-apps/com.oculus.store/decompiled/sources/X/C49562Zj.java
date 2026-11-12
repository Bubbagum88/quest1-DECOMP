package X;

/* renamed from: X.2Zj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C49562Zj extends C2YF {
    public final C49622Zp A00;

    public C49562Zj(C49622Zp variant) {
        this.A00 = variant;
    }

    public final boolean equals(Object o) {
        return (o instanceof C49562Zj) && ((C49562Zj) o).A00 == this.A00;
    }

    public final int hashCode() {
        return AnonymousClass001.A0D(C49562Zj.class, this.A00);
    }

    public final String toString() {
        return AnonymousClass003.A0Y(this.A00, AnonymousClass000.A0o("XChaCha20Poly1305 Parameters (variant: "));
    }
}
