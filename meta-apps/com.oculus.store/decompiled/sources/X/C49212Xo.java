package X;

import java.util.Arrays;

/* renamed from: X.2Xo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C49212Xo extends C2YA {
    public final int A00;
    public final int A01;
    public final C2Y2 A02;

    public C49212Xo(C2Y2 keySizeBytes, int tagSizeBytes, int variant) {
        this.A00 = tagSizeBytes;
        this.A01 = variant;
        this.A02 = keySizeBytes;
    }

    private final int A00() {
        C2Y2 c2y2 = this.A02;
        if (c2y2 == C2Y2.A03) {
            return this.A01;
        }
        if (c2y2 == C2Y2.A04 || c2y2 == C2Y2.A01 || c2y2 == C2Y2.A02) {
            return this.A01 + 5;
        }
        throw new IllegalStateException("Unknown variant");
    }

    public final boolean equals(Object o) {
        if (!(o instanceof C49212Xo)) {
            return false;
        }
        C49212Xo c49212Xo = (C49212Xo) o;
        return c49212Xo.A00 == this.A00 && c49212Xo.A00() == A00() && c49212Xo.A02 == this.A02;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{C49212Xo.class, Integer.valueOf(this.A00), Integer.valueOf(this.A01), this.A02});
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AES-CMAC Parameters (variant: ");
        AnonymousClass002.A1E(sbA0o, this.A02);
        sbA0o.append(this.A01);
        sbA0o.append("-byte tags, and ");
        sbA0o.append(this.A00);
        return AnonymousClass000.A0i("-byte key)", sbA0o);
    }
}
