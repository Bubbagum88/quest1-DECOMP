package X;

import java.util.Arrays;

/* renamed from: X.2ZT, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2ZT extends C2YF {
    public final int A00;
    public final int A01;
    public final int A02 = 16;
    public final C49662Zt A03;

    public C2ZT(C49662Zt c49662Zt, int i, int i2) {
        this.A01 = i;
        this.A00 = i2;
        this.A03 = c49662Zt;
    }

    public final boolean equals(Object o) {
        if (!(o instanceof C2ZT)) {
            return false;
        }
        C2ZT c2zt = (C2ZT) o;
        return c2zt.A01 == this.A01 && c2zt.A00 == this.A00 && c2zt.A02 == this.A02 && c2zt.A03 == this.A03;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{C2ZT.class, Integer.valueOf(this.A01), Integer.valueOf(this.A00), Integer.valueOf(this.A02), this.A03});
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AesEax Parameters (variant: ");
        AnonymousClass002.A1E(sbA0o, this.A03);
        sbA0o.append(this.A00);
        sbA0o.append("-byte IV, ");
        sbA0o.append(this.A02);
        sbA0o.append("-byte tag, and ");
        sbA0o.append(this.A01);
        return AnonymousClass000.A0i("-byte key)", sbA0o);
    }
}
