package X;

/* renamed from: X.03b, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C007003b {
    public final int A00;
    public final EnumC006702y A01;

    public C007003b(int i) {
        EnumC006702y enumC006702y = EnumC006702y.A02;
        this.A00 = i;
        this.A01 = enumC006702y;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && AnonymousClass003.A1I(this, obj)) {
                C007003b c007003b = (C007003b) obj;
                if (this.A00 != c007003b.A00 || this.A01 != c007003b.A01) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A0D(Integer.valueOf(this.A00), this.A01);
    }

    public final String toString() {
        return AbstractC10410d4.A0K("ApplicationTypeConfig{configId=", "}", this.A00);
    }
}
