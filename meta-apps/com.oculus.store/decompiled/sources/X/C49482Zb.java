package X;

/* renamed from: X.2Zb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C49482Zb extends C2YF {
    public final int A00;
    public final C49642Zr A01;

    public C49482Zb(C49642Zr keySizeBytes, int variant) {
        this.A00 = variant;
        this.A01 = keySizeBytes;
    }

    public final boolean equals(Object o) {
        if (!(o instanceof C49482Zb)) {
            return false;
        }
        C49482Zb c49482Zb = (C49482Zb) o;
        return c49482Zb.A00 == this.A00 && c49482Zb.A01 == this.A01;
    }

    public final int hashCode() {
        return AnonymousClass002.A0C(C49482Zb.class, Integer.valueOf(this.A00), this.A01);
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AesGcmSiv Parameters (variant: ");
        AnonymousClass002.A1E(sbA0o, this.A01);
        sbA0o.append(this.A00);
        return AnonymousClass000.A0i("-byte key)", sbA0o);
    }
}
