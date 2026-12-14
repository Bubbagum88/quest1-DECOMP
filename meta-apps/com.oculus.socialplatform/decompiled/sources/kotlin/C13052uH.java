package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Collections;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2uH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13052uH {
    public static final C0Ng<Integer> A00;

    /* JADX WARN: Type inference failed for: r0v4, types: [X.0Ng, X.0Ng<java.lang.Integer>, java.util.Collection] */
    static {
        ?? r0 = new ArrayList<E>() { // from class: X.0Ng
        };
        Collections.addAll(r0, 2, 7, 4, 5);
        A00 = r0;
    }

    public static int A00(C13212ub c13212ub, @Nullable C12342sa c12342sa, boolean z) {
        int i;
        int i2;
        if (z && c13212ub != null) {
            int A02 = A02(c12342sa);
            C0Ng<Integer> c0Ng = A00;
            C12342sa.A04(c12342sa);
            int A01 = c0Ng.contains(Integer.valueOf(c12342sa.A00)) ? A01(c12342sa) : 0;
            if (A02 == 90 || A02 == 270 || A01 == 5 || A01 == 7) {
                C12342sa.A04(c12342sa);
                i = c12342sa.A01;
                C12342sa.A04(c12342sa);
                i2 = c12342sa.A05;
            } else {
                C12342sa.A04(c12342sa);
                i = c12342sa.A05;
                C12342sa.A04(c12342sa);
                i2 = c12342sa.A01;
            }
            float f = i;
            float f2 = i2;
            float max = Math.max(c13212ub.A01 / f, c13212ub.A00 / f2);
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

    public static int A01(C12342sa c12342sa) {
        C12342sa.A04(c12342sa);
        int i = c12342sa.A00;
        C0Ng<Integer> c0Ng = A00;
        int indexOf = c0Ng.indexOf(Integer.valueOf(i));
        if (indexOf >= 0) {
            return C1Gc.A07(c0Ng.get(indexOf % c0Ng.size()));
        }
        throw AnonymousClass001.A0M("Only accepts inverted exif orientations");
    }

    public static int A02(C12342sa c12342sa) {
        C12342sa.A04(c12342sa);
        int i = c12342sa.A02;
        if (i != 90 && i != 180 && i != 270) {
            return 0;
        }
        C12342sa.A04(c12342sa);
        return c12342sa.A02;
    }
}
