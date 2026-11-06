package X;

/* renamed from: X.220, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass220 {
    public static final Object A00 = new Object();

    public static final <E> E A00(C21Z<E> c21z, int i) {
        E e;
        int iA00 = C1JN.A00(c21z.A02, c21z.A00, i);
        if (iA00 < 0 || (e = (E) c21z.A03[iA00]) == A00) {
            return null;
        }
        return e;
    }

    public static final <E> void A01(C21Z<E> c21z) {
        int i = c21z.A00;
        int[] iArr = c21z.A02;
        Object[] objArr = c21z.A03;
        int i2 = 0;
        for (int i3 = 0; i3 < i; i3++) {
            Object obj = objArr[i3];
            if (obj != A00) {
                if (i3 != i2) {
                    iArr[i2] = iArr[i3];
                    objArr[i2] = obj;
                    objArr[i3] = null;
                }
                i2++;
            }
        }
        c21z.A01 = false;
        c21z.A00 = i2;
    }
}
