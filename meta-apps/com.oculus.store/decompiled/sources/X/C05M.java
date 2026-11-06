package X;

import java.util.Locale;

/* renamed from: X.05M, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05M {
    public static final C05M A03 = new C05M(1.0f, 1.0f);
    public final float A00;
    public final float A01;
    public final int A02;

    public C05M(float f, float f2) {
        C0PR.A03(f > 0.0f);
        C0PR.A03(f2 > 0.0f);
        this.A01 = f;
        this.A00 = f2;
        this.A02 = Math.round(f * 1000.0f);
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C05M c05m = (C05M) obj;
                if (this.A01 != c05m.A01 || this.A00 != c05m.A00) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return ((527 + Float.floatToRawIntBits(this.A01)) * 31) + Float.floatToRawIntBits(this.A00);
    }

    public final String toString() {
        return String.format(Locale.US, "PlaybackParameters(speed=%.2f, pitch=%.2f)", Float.valueOf(this.A01), Float.valueOf(this.A00));
    }
}
