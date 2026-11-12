package X;

/* renamed from: X.2W7, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2W7 {
    public static boolean A00(CharSequence charSequence, int i) {
        int i2;
        char c;
        if (i >= charSequence.length() || (i2 = i + 1) < 3 || i2 > 8) {
            return false;
        }
        for (int i3 = 0; i3 <= i; i3++) {
            char cCharAt = charSequence.charAt(i3);
            if (cCharAt < 'a') {
                if (cCharAt >= 'A') {
                    c = 'Z';
                } else {
                    if (cCharAt < '0') {
                        return false;
                    }
                    c = '9';
                }
                if (cCharAt > c) {
                    return false;
                }
            } else if (cCharAt > 'z') {
                return false;
            }
        }
        return true;
    }
}
