package X;

import java.io.IOException;
import java.util.Collections;

/* renamed from: X.1tx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC39611tx {
    public static final C06560Rd<Integer> A00;

    static {
        C06560Rd<Integer> c06560Rd = new C06560Rd<>(4);
        Collections.addAll(c06560Rd, 2, 7, 4, 5);
        A00 = c06560Rd;
    }

    public static final int A00(C39671u6 c39671u6, C40341vK c40341vK, C39501tl c39501tl, boolean z) throws IOException {
        int i;
        int i2;
        C12060fs.A0P(c39501tl, 2);
        if (z && c39671u6 != null) {
            int iA02 = A02(c40341vK, c39501tl);
            C06560Rd<Integer> c06560Rd = A00;
            C39501tl.A03(c39501tl);
            int iA01 = c06560Rd.contains(Integer.valueOf(c39501tl.A00)) ? A01(c40341vK, c39501tl) : 0;
            if (iA02 == 90 || iA02 == 270 || iA01 == 5 || iA01 == 7) {
                C39501tl.A03(c39501tl);
                i = c39501tl.A01;
                C39501tl.A03(c39501tl);
                i2 = c39501tl.A05;
            } else {
                C39501tl.A03(c39501tl);
                i = c39501tl.A05;
                C39501tl.A03(c39501tl);
                i2 = c39501tl.A01;
            }
            float f = i;
            float f2 = i2;
            float fMax = Math.max(c39671u6.A01 / f, c39671u6.A00 / f2);
            if (f * fMax > 2048.0f) {
                fMax = 2048.0f / f;
            }
            if (f2 * fMax > 2048.0f) {
                fMax = 2048.0f / f2;
            }
            int i3 = (int) (0.6666667f + (fMax * 8.0f));
            if (i3 <= 8) {
                if (i3 < 1) {
                    return 1;
                }
                return i3;
            }
        }
        return 8;
    }

    public static final int A01(C40341vK c40341vK, C39501tl c39501tl) throws IOException {
        C39501tl.A03(c39501tl);
        int i = c39501tl.A00;
        C06560Rd<Integer> c06560Rd = A00;
        int iIndexOf = c06560Rd.indexOf(Integer.valueOf(i));
        if (iIndexOf < 0) {
            throw AnonymousClass000.A0V("Only accepts inverted exif orientations");
        }
        int i2 = c40341vK.A00;
        if (i2 == -1) {
            i2 = 0;
        }
        Integer num = c06560Rd.get((iIndexOf + (i2 / 90)) % c06560Rd.size());
        C12060fs.A0L(num);
        return AnonymousClass001.A0B(num);
    }

    public static final int A02(C40341vK c40341vK, C39501tl c39501tl) throws IOException {
        int i;
        int i2 = c40341vK.A00;
        if (i2 == -2) {
            return 0;
        }
        C39501tl.A03(c39501tl);
        int i3 = c39501tl.A02;
        if (i3 == 90 || i3 == 180 || i3 == 270) {
            C39501tl.A03(c39501tl);
            i = c39501tl.A02;
        } else {
            i = 0;
        }
        return i2 != -1 ? (i - 2) % 360 : i;
    }
}
