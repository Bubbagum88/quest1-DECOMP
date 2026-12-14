package X;

import java.util.ArrayList;
import java.util.Collections;

/* renamed from: X.11T, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C11T {
    public static final C0Fz A00;

    /* JADX WARN: Type inference failed for: r0v4, types: [X.0Fz, java.util.Collection] */
    static {
        ?? r0 = new ArrayList<E>() { // from class: X.0Fz
        };
        Collections.addAll(r0, 2, 7, 4, 5);
        A00 = r0;
    }

    public static int A00(C10870rT c10870rT, C11Z c11z, boolean z) {
        int i;
        int i2;
        if (z && c10870rT != null) {
            int A02 = A02(c11z);
            C0Fz c0Fz = A00;
            C11Z.A04(c11z);
            int A01 = c0Fz.contains(Integer.valueOf(c11z.A00)) ? A01(c11z) : 0;
            if (A02 == 90 || A02 == 270 || A01 == 5 || A01 == 7) {
                C11Z.A04(c11z);
                i = c11z.A01;
                C11Z.A04(c11z);
                i2 = c11z.A05;
            } else {
                C11Z.A04(c11z);
                i = c11z.A05;
                C11Z.A04(c11z);
                i2 = c11z.A01;
            }
            float f = i;
            float f2 = i2;
            float max = Math.max(c10870rT.A01 / f, c10870rT.A00 / f2);
            if (f * max > 2048.0f) {
                max = 2048.0f / f;
            }
            if (f2 * max > 2048.0f) {
                max = 2048.0f / f2;
            }
            int i3 = (int) (0.6666667f + (max * 8.0f));
            if (i3 <= 8) {
                if (i3 >= 1) {
                    return i3;
                }
                return 1;
            }
        }
        return 8;
    }

    public static int A01(C11Z c11z) {
        C11Z.A04(c11z);
        int i = c11z.A00;
        C0Fz c0Fz = A00;
        int indexOf = c0Fz.indexOf(Integer.valueOf(i));
        if (indexOf >= 0) {
            return AnonymousClass000.A06(c0Fz.get(indexOf % c0Fz.size()));
        }
        throw AnonymousClass000.A0E("Only accepts inverted exif orientations");
    }

    public static int A02(C11Z c11z) {
        C11Z.A04(c11z);
        int i = c11z.A02;
        if (i != 90 && i != 180 && i != 270) {
            return 0;
        }
        C11Z.A04(c11z);
        return c11z.A02;
    }
}
