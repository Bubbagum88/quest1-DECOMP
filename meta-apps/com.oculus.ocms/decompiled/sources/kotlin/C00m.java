package kotlin;

import java.util.regex.Pattern;

/* renamed from: X.00m, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00m {
    public static final Pattern A00 = Pattern.compile("[-_./;:]");

    public static C00830Db A01(String str, String str2) {
        int iA00;
        String str3 = null;
        String strTrim = "2.2.3".trim();
        if (strTrim.length() == 0) {
            return null;
        }
        String[] strArrSplit = A00.split(strTrim);
        int iA002 = 0;
        int iA003 = A00(strArrSplit[0]);
        int length = strArrSplit.length;
        if (length > 1) {
            iA00 = A00(strArrSplit[1]);
            if (length > 2) {
                iA002 = A00(strArrSplit[2]);
                if (length > 3) {
                    str3 = strArrSplit[3];
                }
            }
        } else {
            iA00 = 0;
        }
        return new C00830Db(str3, str, str2, iA003, iA00, iA002);
    }

    public static final void A02() {
        throw new RuntimeException("Internal error: this code path should never get executed");
    }

    public static int A00(String str) {
        int length = str.length();
        int i = 0;
        for (int i2 = 0; i2 < length; i2++) {
            char cCharAt = str.charAt(i2);
            if (cCharAt > '9' || cCharAt < '0') {
                break;
            }
            i = (i * 10) + (cCharAt - '0');
        }
        return i;
    }
}
