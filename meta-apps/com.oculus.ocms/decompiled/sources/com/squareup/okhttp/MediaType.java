package com.squareup.okhttp;

import java.nio.charset.Charset;
import java.util.Locale;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import kotlin.AnonymousClass000;

/* loaded from: classes.dex */
public final class MediaType {
    public static final String QUOTED = "\"([^\"]*)\"";
    public static final String TOKEN = "([a-zA-Z0-9-!#$%&'*+.^_`{|}~]+)";
    public final String charset;
    public final String mediaType;
    public final String subtype;
    public final String type;
    public static final Pattern TYPE_SUBTYPE = Pattern.compile("([a-zA-Z0-9-!#$%&'*+.^_`{|}~]+)/([a-zA-Z0-9-!#$%&'*+.^_`{|}~]+)");
    public static final Pattern PARAMETER = Pattern.compile(";\\s*(?:([a-zA-Z0-9-!#$%&'*+.^_`{|}~]+)=(?:([a-zA-Z0-9-!#$%&'*+.^_`{|}~]+)|\"([^\"]*)\"))?");

    public static MediaType parse(String str) {
        Matcher matcher = TYPE_SUBTYPE.matcher(str);
        if (matcher.lookingAt()) {
            String strGroup = matcher.group(1);
            Locale locale = Locale.US;
            String lowerCase = strGroup.toLowerCase(locale);
            String lowerCase2 = matcher.group(2).toLowerCase(locale);
            Matcher matcher2 = PARAMETER.matcher(str);
            int iEnd = matcher.end();
            String str2 = null;
            while (true) {
                int length = str.length();
                if (iEnd >= length) {
                    return new MediaType(str, lowerCase, lowerCase2, str2);
                }
                matcher2.region(iEnd, length);
                if (!matcher2.lookingAt()) {
                    break;
                }
                String strGroup2 = matcher2.group(1);
                if (strGroup2 != null && strGroup2.equalsIgnoreCase("charset")) {
                    String strGroup3 = matcher2.group(2) != null ? matcher2.group(2) : matcher2.group(3);
                    if (str2 != null && !strGroup3.equalsIgnoreCase(str2)) {
                        throw AnonymousClass000.A0G(AnonymousClass000.A0Q(str, AnonymousClass000.A0X("Multiple different charsets: ")));
                    }
                    str2 = strGroup3;
                }
                iEnd = matcher2.end();
            }
        }
        return null;
    }

    public Charset charset(Charset charset) {
        String str = this.charset;
        return str != null ? Charset.forName(str) : charset;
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
        String str = this.charset;
        if (str != null) {
            return Charset.forName(str);
        }
        return null;
    }
}
