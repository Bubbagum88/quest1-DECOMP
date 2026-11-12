package X;

/* renamed from: X.22x, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C426622x extends C01K {
    public final float A00;
    public final float A01;
    public final float A02;
    public final float A03;

    public C426622x(float f, float f2, float f3, float f4) {
        this.A03 = f;
        this.A00 = f2;
        this.A01 = f3;
        this.A02 = f4;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C426622x) {
                C426622x c426622x = (C426622x) obj;
                if (Float.compare(this.A03, c426622x.A03) != 0 || Float.compare(this.A00, c426622x.A00) != 0 || Float.compare(this.A01, c426622x.A01) != 0 || Float.compare(this.A02, c426622x.A02) != 0) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A02(AnonymousClass001.A02(Float.floatToIntBits(this.A03) * 31, this.A00), this.A01) + Float.floatToIntBits(this.A02);
    }

    public final String toString() {
        float f = this.A03;
        float f2 = this.A00;
        float f3 = this.A01;
        float f4 = this.A02;
        StringBuilder sbA0o = AnonymousClass001.A0o("EdgeFadeLength(top=", f);
        sbA0o.append(", bottom=");
        sbA0o.append(f2);
        sbA0o.append(", left=");
        sbA0o.append(f3);
        sbA0o.append(", right=");
        sbA0o.append(f4);
        return AnonymousClass002.A0r(sbA0o);
    }
}
