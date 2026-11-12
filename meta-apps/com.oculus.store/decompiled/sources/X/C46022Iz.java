package X;

/* renamed from: X.2Iz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C46022Iz {
    public final float A00;
    public final float A01;

    public C46022Iz(float f, float f2) {
        this.A00 = f;
        this.A01 = f2;
    }

    public final C46022Iz A00() {
        return new C46022Iz(AbstractC46112Ji.A01(this.A00), AbstractC46112Ji.A01(this.A01));
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C46022Iz) {
                C46022Iz c46022Iz = (C46022Iz) obj;
                if (Float.compare(this.A00, c46022Iz.A00) != 0 || Float.compare(this.A01, c46022Iz.A01) != 0) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (Float.floatToIntBits(this.A00) * 31) + Float.floatToIntBits(this.A01);
    }

    public final String toString() {
        float f = this.A00;
        float f2 = this.A01;
        StringBuilder sbA0o = AnonymousClass001.A0o("CornerRadii(horizontal=", f);
        sbA0o.append(", vertical=");
        sbA0o.append(f2);
        return AnonymousClass002.A0r(sbA0o);
    }

    public C46022Iz(C441229i c441229i, float f, float f2) {
        this(c441229i.A01(f), c441229i.A01(f2));
    }

    public C46022Iz() {
        this(0.0f, 0.0f);
    }
}
