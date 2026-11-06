package X;

import java.io.UnsupportedEncodingException;
import java.net.URLDecoder;
import java.net.URLEncoder;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import org.chromium.support_lib_boundary.WebViewProviderFactoryBoundaryInterface;

/* renamed from: X.0Rx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC06720Rx {
    public static final Pattern A00 = Pattern.compile("((?:\\?|&|#|^)(?:oh|oh2)=)([^&#]+)", 2);

    public static final String A00(String str) throws UnsupportedEncodingException {
        if (str == null) {
            return str;
        }
        if (AbstractC11310eY.A0C(str, "?url=", false) || AbstractC11310eY.A0C(str, "&url=", false)) {
            int iA04 = AbstractC11310eY.A04(str, "&url=", 0, false);
            if (iA04 == -1) {
                iA04 = AbstractC11310eY.A04(str, "?url=", 0, false);
            }
            if (iA04 != -1) {
                int i = iA04 + 5;
                int iA01 = AbstractC11310eY.A01(str, '&', i);
                if (iA01 == -1) {
                    iA01 = str.length();
                }
                try {
                    String strDecode = URLDecoder.decode(str.substring(i, iA01), "UTF-8");
                    C12060fs.A0O(strDecode);
                    String strEncode = URLEncoder.encode(A01(strDecode), "UTF-8");
                    C12060fs.A0O(strEncode);
                    str = AbstractC10410d4.A0O(str.substring(0, i), strEncode, str.substring(iA01));
                } catch (UnsupportedEncodingException unused) {
                }
            }
        }
        return A01(str);
    }

    public static final String A01(String str) {
        Matcher matcher = A00.matcher(str);
        if (!matcher.find()) {
            return str;
        }
        StringBuilder sb = new StringBuilder();
        int i = 0;
        do {
            int iStart = matcher.start();
            int iEnd = matcher.end();
            sb.append(str.substring(i, iStart));
            sb.append(matcher.group(1));
            if (matcher.group(2) != null) {
                String strGroup = matcher.group(2);
                sb.append(AbstractC06730Ry.A00(new String(new char[strGroup != null ? strGroup.length() : 0]), WebViewProviderFactoryBoundaryInterface.MULTI_COOKIE_VALUE_SEPARATOR, "x"));
                i = iEnd;
            }
        } while (matcher.find());
        sb.append(str.substring(i));
        return sb.toString();
    }
}
