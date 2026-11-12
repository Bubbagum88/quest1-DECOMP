package X;

/* renamed from: X.26j, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C434626j extends C01K {
    public final float A00;
    public final float A01;
    public final float A02;
    public final float A03;
    public final float A04;
    public final float A05;

    public C434626j(float f, float f2, float f3, float f4, float f5, float f6) {
        this.A04 = f;
        this.A05 = f2;
        this.A02 = f3;
        this.A03 = f4;
        this.A01 = f5;
        this.A00 = f6;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C434626j) {
                C434626j c434626j = (C434626j) obj;
                if (Float.compare(this.A04, c434626j.A04) != 0 || Float.compare(this.A05, c434626j.A05) != 0 || Float.compare(this.A02, c434626j.A02) != 0 || Float.compare(this.A03, c434626j.A03) != 0 || Float.compare(this.A01, c434626j.A01) != 0 || Float.compare(this.A00, c434626j.A00) != 0) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A02(AnonymousClass001.A02(AnonymousClass001.A02(AnonymousClass001.A02(Float.floatToIntBits(this.A04) * 31, this.A05), this.A02), this.A03), this.A01) + Float.floatToIntBits(this.A00);
    }

    public final String toString() {
        float f = this.A04;
        float f2 = this.A05;
        float f3 = this.A02;
        float f4 = this.A03;
        float f5 = this.A01;
        float f6 = this.A00;
        StringBuilder sbA0o = AnonymousClass001.A0o("State(smoothX=", f);
        sbA0o.append(", smoothY=");
        sbA0o.append(f2);
        sbA0o.append(", lastX=");
        sbA0o.append(f3);
        sbA0o.append(", lastY=");
        sbA0o.append(f4);
        sbA0o.append(", lastScale=");
        sbA0o.append(f5);
        sbA0o.append(", lastAmount=");
        sbA0o.append(f6);
        return AnonymousClass002.A0r(sbA0o);
    }

    public C434626j() {
        this(0.0f, 0.0f, Float.NaN, Float.NaN, Float.NaN, Float.NaN);
    }
}
