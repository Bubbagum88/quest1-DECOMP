package X;

import java.util.Locale;
import java.util.Random;

/* renamed from: X.05Z, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05Z {
    public String A00;
    public String A01;
    public String A02;
    public String A03;

    public static String A00(String str) {
        String str2;
        String string;
        Object obj;
        Locale locale = Locale.ROOT;
        if (str != null) {
            str2 = "%s";
            string = null;
            obj = str;
        } else {
            str2 = "%X:%s";
            Object objValueOf = Long.valueOf(System.currentTimeMillis());
            StringBuilder sb = new StringBuilder();
            Random random = new Random();
            while (sb.length() < 3) {
                float fNextFloat = random.nextFloat();
                sb.append(C05Y.A0A.charAt((int) (fNextFloat * r1.length())));
            }
            string = sb.toString();
            obj = objValueOf;
        }
        return String.format(locale, str2, obj, string);
    }
}
