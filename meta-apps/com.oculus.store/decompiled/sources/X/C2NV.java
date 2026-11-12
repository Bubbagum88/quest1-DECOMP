package X;

/* renamed from: X.2NV, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2NV {
    public static final boolean A00(float f, float f2) {
        boolean zIsNaN = Float.isNaN(f);
        boolean zIsNaN2 = Float.isNaN(f2);
        if (zIsNaN) {
            if (zIsNaN2) {
                return true;
            }
        } else if (!zIsNaN2 && Math.abs(f2 - f) < 1.0E-5f) {
            return true;
        }
        return false;
    }
}
