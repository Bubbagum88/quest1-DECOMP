package kotlin;

import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* loaded from: classes2.dex */
public final class Zd {
    public final String A00;
    public final String A01;
    public static final Pattern A03 = Pattern.compile("([a-zA-Z0-9-!#$%&'*+.^_`{|}~]+)/([a-zA-Z0-9-!#$%&'*+.^_`{|}~]+)");
    public static final Pattern A02 = Pattern.compile(";\\s*(?:([a-zA-Z0-9-!#$%&'*+.^_`{|}~]+)=(?:([a-zA-Z0-9-!#$%&'*+.^_`{|}~]+)|\"([^\"]*)\"))?");

    public static Zd A00(String str) {
        int length;
        Matcher matcher = A03.matcher(str);
        if (matcher.lookingAt()) {
            matcher.group(1);
            matcher.group(2);
            Matcher matcher2 = A02.matcher(str);
            int end = matcher.end();
            String str2 = null;
            while (true) {
                int length2 = str.length();
                if (end >= length2) {
                    return new Zd(str, str2);
                }
                matcher2.region(end, length2);
                if (!matcher2.lookingAt()) {
                    break;
                }
                String group = matcher2.group(1);
                if (group != null && group.equalsIgnoreCase("charset")) {
                    String group2 = matcher2.group(2);
                    if (group2 == null) {
                        group2 = matcher2.group(3);
                    } else if (group2.startsWith("'") && group2.endsWith("'") && (length = group2.length()) > 2) {
                        group2 = group2.substring(1, length - 1);
                    }
                    if (str2 != null && !group2.equalsIgnoreCase(str2)) {
                        throw C0122Wf.A08("Multiple different charsets: ", str);
                    }
                    str2 = group2;
                }
                end = matcher2.end();
            }
        }
        return null;
    }

    public final boolean equals(Object obj) {
        return (obj instanceof Zd) && ((Zd) obj).A01.equals(this.A01);
    }

    public final int hashCode() {
        return this.A01.hashCode();
    }

    public Zd(String str, String str2) {
        this.A01 = str;
        this.A00 = str2;
    }

    public final String toString() {
        return this.A01;
    }
}
