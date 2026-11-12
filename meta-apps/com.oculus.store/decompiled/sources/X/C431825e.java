package X;

/* renamed from: X.25e, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C431825e extends C01K {
    public float A00 = 0.0f;
    public float A01 = 0.0f;
    public float A02 = 0.0f;
    public final EnumC431925f A03;

    public C431825e(EnumC431925f enumC431925f) {
        this.A03 = enumC431925f;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C431825e) {
                C431825e c431825e = (C431825e) obj;
                if (this.A03 != c431825e.A03 || Float.compare(this.A00, c431825e.A00) != 0 || Float.compare(this.A01, c431825e.A01) != 0 || Float.compare(this.A02, c431825e.A02) != 0) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A02(AnonymousClass001.A02(AnonymousClass000.A05(this.A03), this.A00), this.A01) + Float.floatToIntBits(this.A02);
    }

    public final String toString() {
        EnumC431925f enumC431925f = this.A03;
        float f = this.A00;
        float f2 = this.A01;
        float f3 = this.A02;
        StringBuilder sbA0n = AnonymousClass000.A0n(enumC431925f, "EyeCoordinate(eye=");
        sbA0n.append(", x=");
        sbA0n.append(f);
        sbA0n.append(", y=");
        sbA0n.append(f2);
        sbA0n.append(", z=");
        sbA0n.append(f3);
        return AnonymousClass002.A0r(sbA0n);
    }
}
