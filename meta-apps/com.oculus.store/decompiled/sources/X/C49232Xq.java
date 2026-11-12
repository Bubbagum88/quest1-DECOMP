package X;

/* renamed from: X.2Xq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C49232Xq extends C2YC {
    public final int A00;
    public final C2Y3 A01;

    public C49232Xq(C2Y3 keySizeBytes, int variant) {
        this.A00 = variant;
        this.A01 = keySizeBytes;
    }

    @Override // X.C2YE
    public final boolean A01() {
        return this.A01 != C2Y3.A02;
    }

    public final boolean equals(Object o) {
        if (!(o instanceof C49232Xq)) {
            return false;
        }
        C49232Xq c49232Xq = (C49232Xq) o;
        return c49232Xq.A00 == this.A00 && c49232Xq.A01 == this.A01;
    }

    public final int hashCode() {
        return AnonymousClass002.A0C(C49232Xq.class, Integer.valueOf(this.A00), this.A01);
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AesSiv Parameters (variant: ");
        AnonymousClass002.A1E(sbA0o, this.A01);
        sbA0o.append(this.A00);
        return AnonymousClass000.A0i("-byte key)", sbA0o);
    }
}
