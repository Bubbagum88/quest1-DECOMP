package X;

import java.util.regex.Pattern;

/* renamed from: X.0wI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01750wI {
    public static final Pattern A00 = Pattern.compile("[-_./;:]");

    public static C0vf A01(String str, String str2) {
        int i;
        String str3 = null;
        String trim = "2.2.3".trim();
        if (trim.length() == 0) {
            return null;
        }
        String[] split = A00.split(trim);
        int i2 = 0;
        int A002 = A00(split[0]);
        int length = split.length;
        if (length > 1) {
            i = A00(split[1]);
            if (length > 2) {
                i2 = A00(split[2]);
                if (length > 3) {
                    str3 = split[3];
                }
            }
        } else {
            i = 0;
        }
        return new C0vf(str3, str, str2, A002, i, i2);
    }

    public static final void A02() {
        throw AnonymousClass003.A0P("Internal error: this code path should never get executed");
    }

    public static int A00(String str) {
        int length = str.length();
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            char charAt = str.charAt(i2);
            if (charAt > '9' || charAt < '0') {
                break;
            }
            i = (i * 10) + (charAt - '0');
        }
        return i;
    }
}
