package X;

import android.content.Context;
import java.util.Locale;

/* renamed from: X.0ef, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC11380ef {
    public static final String A00(Context context) {
        Locale locale = context.getResources().getConfiguration().locale;
        if (locale == null) {
            locale = Locale.getDefault();
        }
        String string = locale.toString();
        C12060fs.A0L(string);
        return string;
    }

    public static final String A01(String str) {
        int length = str.length();
        if (length == 0) {
            return "";
        }
        if (length == 1) {
            return str.toUpperCase(Locale.ROOT);
        }
        char cCharAt = str.charAt(0);
        if (Character.isUpperCase(cCharAt)) {
            return str;
        }
        char upperCase = Character.toUpperCase(cCharAt);
        String strSubstring = str.substring(1);
        StringBuilder sb = new StringBuilder();
        sb.append(upperCase);
        sb.append(strSubstring);
        return sb.toString();
    }
}
