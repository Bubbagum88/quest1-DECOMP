package X;

import java.util.Arrays;

/* renamed from: X.2ZN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2ZN extends C2YF {
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final C49612Zo A04;
    public final C49672Zu A05;

    public C2ZN(C49612Zo aesKeySizeBytes, C49672Zu hmacKeySizeBytes, int ivSizeBytes, int tagSizeBytes, int variant, int hashType) {
        this.A00 = ivSizeBytes;
        this.A01 = tagSizeBytes;
        this.A02 = variant;
        this.A03 = hashType;
        this.A05 = hmacKeySizeBytes;
        this.A04 = aesKeySizeBytes;
    }

    public final boolean equals(Object o) {
        if (!(o instanceof C2ZN)) {
            return false;
        }
        C2ZN c2zn = (C2ZN) o;
        return c2zn.A00 == this.A00 && c2zn.A01 == this.A01 && c2zn.A02 == this.A02 && c2zn.A03 == this.A03 && c2zn.A05 == this.A05 && c2zn.A04 == this.A04;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{C2ZN.class, Integer.valueOf(this.A00), Integer.valueOf(this.A01), Integer.valueOf(this.A02), Integer.valueOf(this.A03), this.A05, this.A04});
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AesCtrHmacAead Parameters (variant: ");
        sbA0o.append(this.A05);
        sbA0o.append(", hashType: ");
        AnonymousClass002.A1E(sbA0o, this.A04);
        sbA0o.append(this.A02);
        sbA0o.append("-byte IV, and ");
        sbA0o.append(this.A03);
        sbA0o.append("-byte tags, and ");
        sbA0o.append(this.A00);
        sbA0o.append("-byte AES key, and ");
        sbA0o.append(this.A01);
        return AnonymousClass000.A0i("-byte HMAC key)", sbA0o);
    }
}
