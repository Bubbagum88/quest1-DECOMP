package X;

import androidx.recyclerview.widget.RecyclerView;

/* renamed from: X.00A, reason: invalid class name */
/* loaded from: classes.dex */
public class C00A extends C00C {
    public static final Integer A08(String str) {
        char c;
        boolean z;
        int i;
        C0J8.A00();
        int length = str.length();
        if (length != 0) {
            int i2 = 0;
            char charAt = str.charAt(0);
            if (charAt < '0') {
                c = 65535;
            } else {
                c = 1;
                if (charAt == '0') {
                    c = 0;
                }
            }
            int i3 = -2147483647;
            int i4 = 1;
            if (c >= 0) {
                z = false;
                i4 = 0;
            } else if (length != 1) {
                if (charAt == '-') {
                    i3 = RecyclerView.UNDEFINED_DURATION;
                    z = true;
                } else if (charAt == '+') {
                    z = false;
                }
            }
            int i5 = -59652323;
            while (i4 < length) {
                int digit = Character.digit((int) str.charAt(i4), 10);
                if (digit >= 0 && ((i2 >= i5 || (i5 == -59652323 && i2 >= (i5 = i3 / 10))) && (i = i2 * 10) >= i3 + digit)) {
                    i2 = i - digit;
                    i4++;
                }
            }
            return z ? Integer.valueOf(i2) : Integer.valueOf(-i2);
        }
        return null;
    }
}
