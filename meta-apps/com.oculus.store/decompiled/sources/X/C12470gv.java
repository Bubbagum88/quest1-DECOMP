package X;

import java.util.Locale;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* renamed from: X.0gv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12470gv {
    public final String A00;
    public final String A01;
    public final String A02;
    public static final Pattern A04 = Pattern.compile("([a-zA-Z0-9-!#$%&'*+.^_`{|}~]+)/([a-zA-Z0-9-!#$%&'*+.^_`{|}~]+)");
    public static final Pattern A03 = Pattern.compile(";\\s*(?:([a-zA-Z0-9-!#$%&'*+.^_`{|}~]+)=(?:([a-zA-Z0-9-!#$%&'*+.^_`{|}~]+)|\"([^\"]*)\"))?");

    public C12470gv(String str, String str2, String str3) {
        this.A02 = str;
        this.A01 = str2;
        this.A00 = str3;
    }

    public static C12470gv A00(String str) {
        int length;
        Matcher matcher = A04.matcher(str);
        if (!matcher.lookingAt()) {
            throw new IllegalArgumentException(AbstractC10410d4.A0H("No subtype found for: \"", str, '\"'));
        }
        String lowerCase = matcher.group(1).toLowerCase(Locale.US);
        matcher.group(2);
        Matcher matcher2 = A03.matcher(str);
        int iEnd = matcher.end();
        String str2 = null;
        while (true) {
            int length2 = str.length();
            if (iEnd >= length2) {
                return new C12470gv(str, lowerCase, str2);
            }
            matcher2.region(iEnd, length2);
            if (!matcher2.lookingAt()) {
                StringBuilder sb = new StringBuilder("Parameter is not formatted correctly: \"");
                sb.append(str.substring(iEnd));
                sb.append("\" for: \"");
                sb.append(str);
                sb.append('\"');
                throw new IllegalArgumentException(sb.toString());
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
                    StringBuilder sb2 = new StringBuilder("Multiple charsets defined: \"");
                    sb2.append(str2);
                    sb2.append("\" and: \"");
                    sb2.append(strGroup2);
                    sb2.append("\" for: \"");
                    sb2.append(str);
                    sb2.append('\"');
                    throw new IllegalArgumentException(sb2.toString());
                }
                str2 = strGroup2;
            }
            iEnd = matcher2.end();
        }
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C12470gv) && ((C12470gv) obj).A02.equals(this.A02);
    }

    public final int hashCode() {
        return this.A02.hashCode();
    }

    public final String toString() {
        return this.A02;
    }
}
