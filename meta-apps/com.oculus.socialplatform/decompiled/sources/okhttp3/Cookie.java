package okhttp3;

import androidx.recyclerview.widget.RecyclerView;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Date;
import java.util.GregorianCalendar;
import java.util.List;
import java.util.Locale;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import okhttp3.internal.Util;
import okhttp3.internal.http.HttpDate;
import org.apache.commons.cli.HelpFormatter;

/* loaded from: classes.dex */
public final class Cookie {
    public final String domain;
    public final long expiresAt;
    public final boolean hostOnly;
    public final boolean httpOnly;
    public final String name;
    public final String path;
    public final boolean persistent;
    public final boolean secure;
    public final String value;
    public static final Pattern YEAR_PATTERN = Pattern.compile("(\\d{2,4})[^\\d]*");
    public static final Pattern MONTH_PATTERN = Pattern.compile("(?i)(jan|feb|mar|apr|may|jun|jul|aug|sep|oct|nov|dec).*");
    public static final Pattern DAY_OF_MONTH_PATTERN = Pattern.compile("(\\d{1,2})[^\\d]*");
    public static final Pattern TIME_PATTERN = Pattern.compile("(\\d{1,2}):(\\d{1,2}):(\\d{1,2})[^\\d]*");

    public static final class Builder {
        public String domain;
        public boolean hostOnly;
        public boolean httpOnly;
        public String name;
        public boolean persistent;
        public boolean secure;
        public String value;
        public long expiresAt = HttpDate.MAX_DATE;
        public String path = "/";

        public Builder domain(String str) {
            domain(str, false);
            return this;
        }

        public Builder hostOnlyDomain(String str) {
            domain(str, true);
            return this;
        }

        public Builder httpOnly() {
            this.httpOnly = true;
            return this;
        }

        public Builder secure() {
            this.secure = true;
            return this;
        }

        public Cookie build() {
            return new Cookie(this);
        }

        public Builder expiresAt(long j) {
            if (j <= 0) {
                j = Long.MIN_VALUE;
            } else if (j > HttpDate.MAX_DATE) {
                j = HttpDate.MAX_DATE;
            }
            this.expiresAt = j;
            this.persistent = true;
            return this;
        }

        public Builder name(String str) {
            if (str == null) {
                throw AnonymousClass001.A0O("name == null");
            }
            if (!str.trim().equals(str)) {
                throw AnonymousClass001.A0M("name is not trimmed");
            }
            this.name = str;
            return this;
        }

        public Builder path(String str) {
            if (!str.startsWith("/")) {
                throw AnonymousClass001.A0M("path must start with '/'");
            }
            this.path = str;
            return this;
        }

        public Builder value(String str) {
            if (str == null) {
                throw AnonymousClass001.A0O("value == null");
            }
            if (!str.trim().equals(str)) {
                throw AnonymousClass001.A0M("value is not trimmed");
            }
            this.value = str;
            return this;
        }

        private Builder domain(String str, boolean z) {
            if (str != null) {
                String domainToAscii = Util.domainToAscii(str);
                if (domainToAscii != null) {
                    this.domain = domainToAscii;
                    this.hostOnly = z;
                    return this;
                }
                throw AnonymousClass001.A0M(AnonymousClass001.A0Z(str, AnonymousClass001.A0i("unexpected domain: ")));
            }
            throw AnonymousClass001.A0O("domain == null");
        }
    }

    public static long parseExpires(String str, int i, int i2) {
        int dateCharacterOffset = dateCharacterOffset(str, i, i2, false);
        Pattern pattern = TIME_PATTERN;
        Matcher matcher = pattern.matcher(str);
        int i3 = -1;
        int i4 = -1;
        int i5 = -1;
        int i6 = -1;
        int i7 = -1;
        int i8 = -1;
        while (dateCharacterOffset < i2) {
            int dateCharacterOffset2 = dateCharacterOffset(str, dateCharacterOffset + 1, i2, true);
            matcher.region(dateCharacterOffset, dateCharacterOffset2);
            if (i4 == -1 && matcher.usePattern(pattern).matches()) {
                i4 = Integer.parseInt(matcher.group(1));
                i7 = Integer.parseInt(matcher.group(2));
                i8 = Integer.parseInt(matcher.group(3));
            } else if (i5 == -1 && matcher.usePattern(DAY_OF_MONTH_PATTERN).matches()) {
                i5 = Integer.parseInt(matcher.group(1));
            } else {
                if (i6 == -1) {
                    Pattern pattern2 = MONTH_PATTERN;
                    if (matcher.usePattern(pattern2).matches()) {
                        i6 = pattern2.pattern().indexOf(matcher.group(1).toLowerCase(Locale.US)) >> 2;
                    }
                }
                if (i3 == -1 && matcher.usePattern(YEAR_PATTERN).matches()) {
                    i3 = Integer.parseInt(matcher.group(1));
                }
            }
            dateCharacterOffset = dateCharacterOffset(str, dateCharacterOffset2 + 1, i2, false);
        }
        if (i3 >= 70) {
            if (i3 <= 99) {
                i3 += 1900;
            }
            if (i3 >= 1601 && i6 != -1 && i5 >= 1 && i5 <= 31 && i4 >= 0 && i4 <= 23 && i7 >= 0 && i7 <= 59 && i8 >= 0 && i8 <= 59) {
                GregorianCalendar gregorianCalendar = new GregorianCalendar(Util.UTC);
                gregorianCalendar.setLenient(false);
                gregorianCalendar.set(1, i3);
                gregorianCalendar.set(2, i6 - 1);
                gregorianCalendar.set(5, i5);
                gregorianCalendar.set(11, i4);
                gregorianCalendar.set(12, i7);
                gregorianCalendar.set(13, i8);
                gregorianCalendar.set(14, 0);
                return gregorianCalendar.getTimeInMillis();
            }
            throw AnonymousClass002.A02();
        }
        if (i3 >= 0) {
            if (i3 <= 69) {
                i3 += 2000;
            }
            if (i3 >= 1601) {
                GregorianCalendar gregorianCalendar2 = new GregorianCalendar(Util.UTC);
                gregorianCalendar2.setLenient(false);
                gregorianCalendar2.set(1, i3);
                gregorianCalendar2.set(2, i6 - 1);
                gregorianCalendar2.set(5, i5);
                gregorianCalendar2.set(11, i4);
                gregorianCalendar2.set(12, i7);
                gregorianCalendar2.set(13, i8);
                gregorianCalendar2.set(14, 0);
                return gregorianCalendar2.getTimeInMillis();
            }
        }
        throw AnonymousClass002.A02();
    }

    /* JADX WARN: Code restructure failed: missing block: B:23:0x0029, code lost:
    
        if (r1 > r0) goto L7;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x0035, code lost:
    
        if (r1 == ':') goto L28;
     */
    /* JADX WARN: Code restructure failed: missing block: B:5:0x000c, code lost:
    
        if (r1 == '\t') goto L7;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int dateCharacterOffset(java.lang.String r2, int r3, int r4, boolean r5) {
        /*
        L0:
            if (r3 >= r4) goto L39
            char r1 = r2.charAt(r3)
            r0 = 32
            if (r1 >= r0) goto L17
            r0 = 9
            if (r1 != r0) goto L37
        Le:
            r1 = 0
        Lf:
            r0 = r5 ^ 1
            if (r1 != r0) goto L14
            return r3
        L14:
            int r3 = r3 + 1
            goto L0
        L17:
            r0 = 127(0x7f, float:1.78E-43)
            if (r1 >= r0) goto L37
            r0 = 48
            if (r1 < r0) goto Le
            r0 = 57
            if (r1 <= r0) goto L37
            r0 = 97
            if (r1 < r0) goto L2c
            r0 = 122(0x7a, float:1.71E-43)
        L29:
            if (r1 <= r0) goto L37
            goto Le
        L2c:
            r0 = 65
            if (r1 < r0) goto L33
            r0 = 90
            goto L29
        L33:
            r0 = 58
            if (r1 != r0) goto Le
        L37:
            r1 = 1
            goto Lf
        L39:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: okhttp3.Cookie.dateCharacterOffset(java.lang.String, int, int, boolean):int");
    }

    public static boolean domainMatch(HttpUrl httpUrl, String str) {
        String str2 = httpUrl.host;
        return str2.equals(str) || (str2.endsWith(str) && str2.charAt((str2.length() - str.length()) - 1) == '.' && !Util.verifyAsIpAddress(str2));
    }

    public static List<Cookie> parseAll(HttpUrl httpUrl, Headers headers) {
        List<String> values = headers.values("Set-Cookie");
        int size = values.size();
        ArrayList arrayList = null;
        for (int i = 0; i < size; i++) {
            Cookie parse = parse(System.currentTimeMillis(), httpUrl, AnonymousClass001.A0e(values, i));
            if (parse != null) {
                if (arrayList == null) {
                    arrayList = AnonymousClass001.A0m();
                }
                arrayList.add(parse);
            }
        }
        return arrayList != null ? Collections.unmodifiableList(arrayList) : Collections.emptyList();
    }

    public static String parseDomain(String str) {
        if (!str.endsWith(".")) {
            if (str.startsWith(".")) {
                str = str.substring(1);
            }
            String domainToAscii = Util.domainToAscii(str);
            if (domainToAscii != null) {
                return domainToAscii;
            }
        }
        throw AnonymousClass002.A02();
    }

    public static long parseMaxAge(String str) {
        long parseLong;
        try {
            parseLong = Long.parseLong(str);
        } catch (NumberFormatException e) {
            if (!str.matches("-?\\d+")) {
                throw e;
            }
            if (!str.startsWith(HelpFormatter.DEFAULT_OPT_PREFIX)) {
                return RecyclerView.FOREVER_NS;
            }
        }
        if (parseLong > 0) {
            return parseLong;
        }
        return Long.MIN_VALUE;
    }

    public boolean equals(Object obj) {
        if (!(obj instanceof Cookie)) {
            return false;
        }
        Cookie cookie = (Cookie) obj;
        return cookie.name.equals(this.name) && cookie.value.equals(this.value) && cookie.domain.equals(this.domain) && cookie.path.equals(this.path) && cookie.expiresAt == this.expiresAt && cookie.secure == this.secure && cookie.httpOnly == this.httpOnly && cookie.persistent == this.persistent && cookie.hostOnly == this.hostOnly;
    }

    public int hashCode() {
        int hashCode = (((((((527 + this.name.hashCode()) * 31) + this.value.hashCode()) * 31) + this.domain.hashCode()) * 31) + this.path.hashCode()) * 31;
        long j = this.expiresAt;
        return ((((((((hashCode + ((int) (j ^ (j >>> 32)))) * 31) + (!this.secure ? 1 : 0)) * 31) + (!this.httpOnly ? 1 : 0)) * 31) + (!this.persistent ? 1 : 0)) * 31) + (!this.hostOnly ? 1 : 0);
    }

    public boolean matches(HttpUrl httpUrl) {
        return (this.hostOnly ? httpUrl.host.equals(this.domain) : domainMatch(httpUrl, this.domain)) && pathMatch(httpUrl, this.path) && (!this.secure || httpUrl.isHttps());
    }

    public Cookie(Builder builder) {
        String str;
        String str2 = builder.name;
        if (str2 != null) {
            String str3 = builder.value;
            if (str3 != null) {
                String str4 = builder.domain;
                if (str4 != null) {
                    this.name = str2;
                    this.value = str3;
                    this.expiresAt = builder.expiresAt;
                    this.domain = str4;
                    this.path = builder.path;
                    this.secure = builder.secure;
                    this.httpOnly = builder.httpOnly;
                    this.persistent = builder.persistent;
                    this.hostOnly = builder.hostOnly;
                    return;
                }
                str = "builder.domain == null";
            } else {
                str = "builder.value == null";
            }
        } else {
            str = "builder.name == null";
        }
        throw AnonymousClass001.A0O(str);
    }

    public static Cookie parse(HttpUrl httpUrl, String str) {
        return parse(System.currentTimeMillis(), httpUrl, str);
    }

    public static boolean pathMatch(HttpUrl httpUrl, String str) {
        String encodedPath = httpUrl.encodedPath();
        if (!encodedPath.equals(str)) {
            if (!encodedPath.startsWith(str)) {
                return false;
            }
            if (!str.endsWith("/") && encodedPath.charAt(str.length()) != '/') {
                return false;
            }
        }
        return true;
    }

    public String domain() {
        return this.domain;
    }

    public long expiresAt() {
        return this.expiresAt;
    }

    public boolean hostOnly() {
        return this.hostOnly;
    }

    public boolean httpOnly() {
        return this.httpOnly;
    }

    public String name() {
        return this.name;
    }

    public String path() {
        return this.path;
    }

    public boolean persistent() {
        return this.persistent;
    }

    public boolean secure() {
        return this.secure;
    }

    public String toString(boolean z) {
        String format;
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(this.name);
        A0g.append('=');
        A0g.append(this.value);
        if (this.persistent) {
            long j = this.expiresAt;
            if (j == Long.MIN_VALUE) {
                format = "; max-age=0";
            } else {
                A0g.append("; expires=");
                format = HttpDate.format(new Date(j));
            }
            A0g.append(format);
        }
        if (!this.hostOnly) {
            A0g.append("; domain=");
            if (z) {
                A0g.append(".");
            }
            A0g.append(this.domain);
        }
        A0g.append("; path=");
        A0g.append(this.path);
        if (this.secure) {
            A0g.append("; secure");
        }
        if (this.httpOnly) {
            A0g.append("; httponly");
        }
        return A0g.toString();
    }

    public String value() {
        return this.value;
    }

    public Cookie(String str, String str2, long j, String str3, String str4, boolean z, boolean z2, boolean z3, boolean z4) {
        this.name = str;
        this.value = str2;
        this.expiresAt = j;
        this.domain = str3;
        this.path = str4;
        this.secure = z;
        this.httpOnly = z2;
        this.hostOnly = z3;
        this.persistent = z4;
    }

    public static Cookie parse(long j, HttpUrl httpUrl, String str) {
        long j2;
        String str2;
        int length = str.length();
        int delimiterOffset = Util.delimiterOffset(str, 0, length, ';');
        int delimiterOffset2 = Util.delimiterOffset(str, 0, delimiterOffset, '=');
        if (delimiterOffset2 != delimiterOffset) {
            String trimSubstring = Util.trimSubstring(str, 0, delimiterOffset2);
            if (!trimSubstring.isEmpty() && Util.indexOfControlOrNonAscii(trimSubstring) == -1) {
                String trimSubstring2 = Util.trimSubstring(str, delimiterOffset2 + 1, delimiterOffset);
                if (Util.indexOfControlOrNonAscii(trimSubstring2) == -1) {
                    int i = delimiterOffset + 1;
                    String str3 = null;
                    String str4 = null;
                    long j3 = -1;
                    long j4 = HttpDate.MAX_DATE;
                    boolean z = false;
                    boolean z2 = false;
                    boolean z3 = true;
                    boolean z4 = false;
                    while (i < length) {
                        int delimiterOffset3 = Util.delimiterOffset(str, i, length, ';');
                        int delimiterOffset4 = Util.delimiterOffset(str, i, delimiterOffset3, '=');
                        String trimSubstring3 = Util.trimSubstring(str, i, delimiterOffset4);
                        if (delimiterOffset4 < delimiterOffset3) {
                            str2 = Util.trimSubstring(str, delimiterOffset4 + 1, delimiterOffset3);
                        } else {
                            str2 = "";
                        }
                        if (trimSubstring3.equalsIgnoreCase("expires")) {
                            try {
                                j4 = parseExpires(str2, 0, str2.length());
                            } catch (NumberFormatException | IllegalArgumentException unused) {
                            }
                        } else if (trimSubstring3.equalsIgnoreCase("max-age")) {
                            j3 = parseMaxAge(str2);
                        } else {
                            if (trimSubstring3.equalsIgnoreCase("domain")) {
                                str4 = parseDomain(str2);
                                z3 = false;
                            } else if (trimSubstring3.equalsIgnoreCase("path")) {
                                str3 = str2;
                            } else if (trimSubstring3.equalsIgnoreCase("secure")) {
                                z = true;
                            } else if (trimSubstring3.equalsIgnoreCase("httponly")) {
                                z2 = true;
                            }
                            i = delimiterOffset3 + 1;
                        }
                        z4 = true;
                        i = delimiterOffset3 + 1;
                    }
                    long j5 = Long.MIN_VALUE;
                    if (j3 != Long.MIN_VALUE) {
                        if (j3 != -1) {
                            if (j3 <= 9223372036854775L) {
                                j2 = j3 * 1000;
                            } else {
                                j2 = RecyclerView.FOREVER_NS;
                            }
                            j5 = j + j2;
                            if (j5 < j || j5 > HttpDate.MAX_DATE) {
                                j5 = HttpDate.MAX_DATE;
                            }
                        } else {
                            j5 = j4;
                        }
                    }
                    if (str4 == null) {
                        str4 = httpUrl.host;
                    } else if (!domainMatch(httpUrl, str4)) {
                        return null;
                    }
                    String str5 = "/";
                    if (str3 != null && str3.startsWith("/")) {
                        str5 = str3;
                    } else {
                        String encodedPath = httpUrl.encodedPath();
                        int lastIndexOf = encodedPath.lastIndexOf(47);
                        if (lastIndexOf != 0) {
                            str5 = encodedPath.substring(0, lastIndexOf);
                        }
                    }
                    return new Cookie(trimSubstring, trimSubstring2, j5, str4, str5, z, z2, z3, z4);
                }
            }
        }
        return null;
    }

    public String toString() {
        return toString(false);
    }
}
