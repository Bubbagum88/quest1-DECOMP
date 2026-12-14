package okhttp3;

import X.AnonymousClass000;
import X.C06910gm;
import java.nio.charset.Charset;
import java.util.Locale;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* loaded from: classes2.dex */
public final class MediaType {
    public static final String QUOTED = "\"([^\"]*)\"";
    public static final String TOKEN = "([a-zA-Z0-9-!#$%&'*+.^_`{|}~]+)";
    public final String charset;
    public final String mediaType;
    public final String subtype;
    public final String type;
    public static final Pattern TYPE_SUBTYPE = Pattern.compile("([a-zA-Z0-9-!#$%&'*+.^_`{|}~]+)/([a-zA-Z0-9-!#$%&'*+.^_`{|}~]+)");
    public static final Pattern PARAMETER = Pattern.compile(";\\s*(?:([a-zA-Z0-9-!#$%&'*+.^_`{|}~]+)=(?:([a-zA-Z0-9-!#$%&'*+.^_`{|}~]+)|\"([^\"]*)\"))?");

    public static MediaType get(String str) {
        String A0o;
        StringBuilder A0h;
        int length;
        Matcher matcher = TYPE_SUBTYPE.matcher(str);
        if (matcher.lookingAt()) {
            String group = matcher.group(1);
            Locale locale = Locale.US;
            String lowerCase = group.toLowerCase(locale);
            String lowerCase2 = matcher.group(2).toLowerCase(locale);
            String str2 = null;
            Matcher matcher2 = PARAMETER.matcher(str);
            int end = matcher.end();
            while (true) {
                int length2 = str.length();
                if (end >= length2) {
                    return new MediaType(str, lowerCase, lowerCase2, str2);
                }
                matcher2.region(end, length2);
                if (!matcher2.lookingAt()) {
                    A0h = AnonymousClass000.A0h("Parameter is not formatted correctly: \"");
                    C06910gm.A1K(str.substring(end), "\" for: \"", str, A0h);
                    break;
                }
                String group2 = matcher2.group(1);
                if (group2 != null && group2.equalsIgnoreCase("charset")) {
                    String group3 = matcher2.group(2);
                    if (group3 == null) {
                        group3 = matcher2.group(3);
                    } else if (group3.startsWith("'") && group3.endsWith("'") && (length = group3.length()) > 2) {
                        group3 = group3.substring(1, length - 1);
                    }
                    if (str2 != null && !group3.equalsIgnoreCase(str2)) {
                        A0h = AnonymousClass000.A0h("Multiple charsets defined: \"");
                        A0h.append(str2);
                        C06910gm.A1K("\" and: \"", group3, "\" for: \"", A0h);
                        A0h.append(str);
                        break;
                    }
                    str2 = group3;
                }
                end = matcher2.end();
            }
            A0o = C06910gm.A0o(A0h, '\"');
        } else {
            StringBuilder A0h2 = AnonymousClass000.A0h("No subtype found for: \"");
            A0h2.append(str);
            A0o = C06910gm.A0o(A0h2, '\"');
        }
        throw AnonymousClass000.A0E(A0o);
    }

    public Charset charset(Charset charset) {
        try {
            String str = this.charset;
            return str != null ? Charset.forName(str) : charset;
        } catch (IllegalArgumentException unused) {
            return charset;
        }
    }

    public boolean equals(Object obj) {
        return (obj instanceof MediaType) && ((MediaType) obj).mediaType.equals(this.mediaType);
    }

    public int hashCode() {
        return this.mediaType.hashCode();
    }

    public MediaType(String str, String str2, String str3, String str4) {
        this.mediaType = str;
        this.type = str2;
        this.subtype = str3;
        this.charset = str4;
    }

    public static MediaType parse(String str) {
        try {
            return get(str);
        } catch (IllegalArgumentException unused) {
            return null;
        }
    }

    public String subtype() {
        return this.subtype;
    }

    public String toString() {
        return this.mediaType;
    }

    public String type() {
        return this.type;
    }

    public Charset charset() {
        return charset(null);
    }
}
