package kotlin;

import com.oculus.graphql.oculus.calls.TimezoneIDEnum;
import java.util.TimeZone;

/* renamed from: X.03m, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03m {
    public static final TimeZone A00 = TimeZone.getTimeZone(TimezoneIDEnum.UTC);

    public static int A00(String str, int i, int i2) throws NumberFormatException {
        int i3;
        int i4;
        if (i < 0 || i2 > str.length() || i > i2) {
            throw new NumberFormatException(str);
        }
        if (i < i2) {
            i3 = i + 1;
            int iDigit = Character.digit(str.charAt(i), 10);
            if (iDigit < 0) {
                throw new NumberFormatException(AnonymousClass000.A0U(str.substring(i, i2), AnonymousClass000.A0e("Invalid number: ")));
            }
            i4 = -iDigit;
        } else {
            i3 = i;
            i4 = 0;
        }
        while (i3 < i2) {
            int i5 = i3 + 1;
            int iDigit2 = Character.digit(str.charAt(i3), 10);
            if (iDigit2 < 0) {
                throw new NumberFormatException(AnonymousClass000.A0U(str.substring(i, i2), AnonymousClass000.A0e("Invalid number: ")));
            }
            i4 = (i4 * 10) - iDigit2;
            i3 = i5;
        }
        return -i4;
    }

    public static boolean A01(String str, char c, int i) {
        return i < str.length() && str.charAt(i) == c;
    }
}
