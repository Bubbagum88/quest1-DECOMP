package X;

import java.util.Arrays;

/* renamed from: X.2ZS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2ZS extends C2YF {
    public final int A01;
    public final C49652Zs A03;
    public final int A00 = 12;
    public final int A02 = 16;

    public C2ZS(C49652Zs c49652Zs, int i) {
        this.A01 = i;
        this.A03 = c49652Zs;
    }

    @Override // X.C2YE
    public final boolean A01() {
        return this.A03 != C49652Zs.A02;
    }

    public final boolean equals(Object o) {
        if (!(o instanceof C2ZS)) {
            return false;
        }
        C2ZS c2zs = (C2ZS) o;
        return c2zs.A01 == this.A01 && c2zs.A00 == this.A00 && c2zs.A02 == this.A02 && c2zs.A03 == this.A03;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{C2ZS.class, Integer.valueOf(this.A01), Integer.valueOf(this.A00), Integer.valueOf(this.A02), this.A03});
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AesGcm Parameters (variant: ");
        AnonymousClass002.A1E(sbA0o, this.A03);
        sbA0o.append(this.A00);
        sbA0o.append("-byte IV, ");
        sbA0o.append(this.A02);
        sbA0o.append("-byte tag, and ");
        sbA0o.append(this.A01);
        return AnonymousClass000.A0i("-byte key)", sbA0o);
    }
}
