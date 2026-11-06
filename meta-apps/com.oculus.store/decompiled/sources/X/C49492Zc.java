package X;

/* renamed from: X.2Zc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C49492Zc extends C2YF {
    public final int A00;
    public final C49912aI A01;

    public C49492Zc(C49912aI variant, int saltSizeBytes) {
        this.A01 = variant;
        this.A00 = saltSizeBytes;
    }

    public final boolean equals(Object o) {
        if (!(o instanceof C49492Zc)) {
            return false;
        }
        C49492Zc c49492Zc = (C49492Zc) o;
        return c49492Zc.A01 == this.A01 && c49492Zc.A00 == this.A00;
    }

    public final int hashCode() {
        return AnonymousClass002.A0C(C49492Zc.class, this.A01, Integer.valueOf(this.A00));
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("X-AES-GCM Parameters (variant: ");
        sbA0o.append(this.A01);
        sbA0o.append("salt_size_bytes: ");
        sbA0o.append(this.A00);
        return AnonymousClass002.A0r(sbA0o);
    }
}
