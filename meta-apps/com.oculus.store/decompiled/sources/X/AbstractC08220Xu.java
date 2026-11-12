package X;

import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;
import java.util.regex.Pattern;

/* renamed from: X.0Xu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC08220Xu {
    public static final Pattern A00 = Pattern.compile("^NOTE([ \t].*)?$");

    public static float A00(String str) {
        if (str.endsWith("%")) {
            return Float.parseFloat(AnonymousClass001.A0i(str, str.length() - 1)) / 100.0f;
        }
        throw new NumberFormatException("Percentages must end with %");
    }

    public static long A01(String str) {
        String[] strArrSplit = str.split("\\.", 2);
        long j = 0;
        for (String str2 : AnonymousClass001.A1a(strArrSplit[0], ":")) {
            j = (j * 60) + Long.parseLong(str2);
        }
        long j2 = j * 1000;
        if (strArrSplit.length == 2) {
            String strA0k = AnonymousClass000.A0k(strArrSplit, 1);
            if (strA0k.length() != 3) {
                throw AbstractC10410d4.A01("Expected 3 decimal places, got: ", strA0k);
            }
            j2 += Long.parseLong(strA0k);
        }
        return j2 * 1000;
    }

    public static void A02(C08430Yp c08430Yp) throws C06690Rt {
        int i = c08430Yp.A01;
        Charset charset = StandardCharsets.UTF_8;
        String strA0I = c08430Yp.A0I(charset);
        if (strA0I == null || !strA0I.startsWith("WEBVTT")) {
            c08430Yp.A0Q(i);
            throw C06690Rt.A00(AbstractC10410d4.A0G("Expected WEBVTT. Got ", c08430Yp.A0I(charset)));
        }
    }
}
