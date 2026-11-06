package X;

/* renamed from: X.0ec, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC11350ec extends AbstractC11360ed {
    public static final float A00(float f, float f2, float f3) {
        if (f2 <= f3) {
            return f < f2 ? f2 : f > f3 ? f3 : f;
        }
        StringBuilder sb = new StringBuilder("Cannot coerce value to an empty range: maximum ");
        sb.append(f3);
        sb.append(" is less than minimum ");
        sb.append(f2);
        sb.append('.');
        throw new IllegalArgumentException(sb.toString());
    }

    public static final int A01(int i, int i2, int i3) {
        if (i2 <= i3) {
            return i < i2 ? i2 : i > i3 ? i3 : i;
        }
        StringBuilder sbA0p = AnonymousClass001.A0p("Cannot coerce value to an empty range: maximum ", i3);
        sbA0p.append(" is less than minimum ");
        sbA0p.append(i2);
        throw AnonymousClass000.A0V(AnonymousClass001.A0j(sbA0p, '.'));
    }

    public static final C11300eX A02(int i, int i2) {
        return i2 <= Integer.MIN_VALUE ? C11300eX.A00 : new C11300eX(i, i2 - 1);
    }
}
