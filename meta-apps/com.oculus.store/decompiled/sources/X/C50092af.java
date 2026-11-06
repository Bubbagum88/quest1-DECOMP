package X;

import android.icu.text.DateFormat;

/* renamed from: X.2af, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C50092af {
    public DateFormat A00 = null;

    public static void A00(StringBuilder sb, char[] cArr, char c) {
        for (int i = 0; i < sb.length(); i++) {
            int i2 = 0;
            while (true) {
                if (sb.charAt(i) == cArr[i2]) {
                    sb.setCharAt(i, c);
                    break;
                } else {
                    i2++;
                    if (i2 < 3) {
                    }
                }
            }
        }
    }
}
