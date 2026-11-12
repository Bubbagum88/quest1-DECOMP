package X;

/* renamed from: X.2NW, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2NW {
    public static final float A00(float f, float f2) {
        float fPow = f + (f2 * (f < Math.abs(f2) ? 1.0f + ((float) Math.pow((f / r1) - 1.0f, 3.0d)) : 1.0f));
        if (fPow < 0.0f) {
            return 0.0f;
        }
        return fPow;
    }
}
