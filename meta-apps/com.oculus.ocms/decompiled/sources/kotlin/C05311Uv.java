package kotlin;

import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* renamed from: X.1Uv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05311Uv {
    public final String A00;
    public final String A01;
    public static final Pattern A03 = Pattern.compile("([a-zA-Z0-9-!#$%&'*+.^_`{|}~]+)/([a-zA-Z0-9-!#$%&'*+.^_`{|}~]+)");
    public static final Pattern A02 = Pattern.compile(";\\s*(?:([a-zA-Z0-9-!#$%&'*+.^_`{|}~]+)=(?:([a-zA-Z0-9-!#$%&'*+.^_`{|}~]+)|\"([^\"]*)\"))?");

    public static C05311Uv A00(String str) {
        int length;
        Matcher matcher = A03.matcher(str);
        if (matcher.lookingAt()) {
            matcher.group(1);
            matcher.group(2);
            Matcher matcher2 = A02.matcher(str);
            int iEnd = matcher.end();
            String str2 = null;
            while (true) {
                int length2 = str.length();
                if (iEnd >= length2) {
                    return new C05311Uv(str, str2);
                }
                matcher2.region(iEnd, length2);
                if (!matcher2.lookingAt()) {
                    break;
                }
                String strGroup = matcher2.group(1);
                if (strGroup != null && strGroup.equalsIgnoreCase("charset")) {
                    String strGroup2 = matcher2.group(2);
                    if (strGroup2 == null) {
                        strGroup2 = matcher2.group(3);
                    } else if (strGroup2.startsWith("'") && strGroup2.endsWith("'") && (length = strGroup2.length()) > 2) {
                        strGroup2 = strGroup2.substring(1, length - 1);
                    }
                    if (str2 != null && !strGroup2.equalsIgnoreCase(str2)) {
                        throw C04780kz.A0h("Multiple different charsets: ", str);
                    }
                    str2 = strGroup2;
                }
                iEnd = matcher2.end();
            }
        }
        return null;
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C05311Uv) && ((C05311Uv) obj).A01.equals(this.A01);
    }

    public final int hashCode() {
        return this.A01.hashCode();
    }

    public C05311Uv(String str, String str2) {
        this.A01 = str;
        this.A00 = str2;
    }

    public final String toString() {
        return this.A01;
    }
}
