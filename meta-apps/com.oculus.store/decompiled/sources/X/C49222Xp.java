package X;

import java.util.Arrays;

/* renamed from: X.2Xp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C49222Xp extends C2YA {
    public final int A00;
    public final int A01;
    public final C49602Zn A02;
    public final C2Y1 A03;

    public C49222Xp(C49602Zn keySizeBytes, C2Y1 tagSizeBytes, int variant, int hashType) {
        this.A00 = variant;
        this.A01 = hashType;
        this.A03 = tagSizeBytes;
        this.A02 = keySizeBytes;
    }

    private final int A00() {
        C2Y1 c2y1 = this.A03;
        if (c2y1 == C2Y1.A03) {
            return this.A01;
        }
        if (c2y1 == C2Y1.A04 || c2y1 == C2Y1.A01 || c2y1 == C2Y1.A02) {
            return this.A01 + 5;
        }
        throw new IllegalStateException("Unknown variant");
    }

    public final boolean equals(Object o) {
        if (!(o instanceof C49222Xp)) {
            return false;
        }
        C49222Xp c49222Xp = (C49222Xp) o;
        return c49222Xp.A00 == this.A00 && c49222Xp.A00() == A00() && c49222Xp.A03 == this.A03 && c49222Xp.A02 == this.A02;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{C49222Xp.class, Integer.valueOf(this.A00), Integer.valueOf(this.A01), this.A03, this.A02});
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("HMAC Parameters (variant: ");
        sbA0o.append(this.A03);
        sbA0o.append(", hashType: ");
        AnonymousClass002.A1E(sbA0o, this.A02);
        sbA0o.append(this.A01);
        sbA0o.append("-byte tags, and ");
        sbA0o.append(this.A00);
        return AnonymousClass000.A0i("-byte key)", sbA0o);
    }
}
