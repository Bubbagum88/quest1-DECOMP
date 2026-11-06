package com.squareup.okhttp;

import com.oculus.appmanager.info.ApkUpdateStorage;
import com.oculus.appmanager.installer.service.InstallerServiceDownloadHelper;
import java.net.IDN;
import java.net.InetAddress;
import java.net.MalformedURLException;
import java.net.URI;
import java.net.URISyntaxException;
import java.net.URL;
import java.net.UnknownHostException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Locale;
import java.util.Set;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C09n;

/* loaded from: classes.dex */
public final class HttpUrl {
    public static final String FORM_ENCODE_SET = " \"':;<=>@[]^`{}|/\\?#&!$(),~";
    public static final String FRAGMENT_ENCODE_SET = "";
    public static final String FRAGMENT_ENCODE_SET_URI = " \"#<>\\^`{|}";
    public static final char[] HEX_DIGITS = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'A', 'B', 'C', 'D', 'E', 'F'};
    public static final String PASSWORD_ENCODE_SET = " \"':;<=>@[]^`{}|/\\?#";
    public static final String PATH_SEGMENT_ENCODE_SET = " \"<>^`{}|/\\?#";
    public static final String PATH_SEGMENT_ENCODE_SET_URI = "[]";
    public static final String QUERY_COMPONENT_ENCODE_SET = " \"'<>#&=";
    public static final String QUERY_COMPONENT_ENCODE_SET_URI = "\\^`{|}";
    public static final String QUERY_ENCODE_SET = " \"'<>#";
    public static final String USERNAME_ENCODE_SET = " \"':;<=>@[]^`{}|/\\?#";
    public final String fragment;
    public final String host;
    public final String password;
    public final List<String> pathSegments;
    public final int port;
    public final List<String> queryNamesAndValues;
    public final String scheme;
    public final String url;
    public final String username;

    public static final class Builder {
        public String encodedFragment;
        public final List<String> encodedPathSegments;
        public List<String> encodedQueryNamesAndValues;
        public String host;
        public String scheme;
        public String encodedUsername = "";
        public String encodedPassword = "";
        public int port = -1;

        public enum ParseResult {
            SUCCESS,
            MISSING_SCHEME,
            UNSUPPORTED_SCHEME,
            INVALID_PORT,
            INVALID_HOST
        }

        public static String canonicalizeHost(String str, int i, int i2) {
            String strPercentDecode = HttpUrl.percentDecode(str, i, i2, false);
            if (!strPercentDecode.startsWith("[") || !strPercentDecode.endsWith("]")) {
                return domainToAscii(strPercentDecode);
            }
            InetAddress inetAddressDecodeIpv6 = decodeIpv6(strPercentDecode, 1, strPercentDecode.length() - 1);
            if (inetAddressDecodeIpv6 == null) {
                return null;
            }
            byte[] address = inetAddressDecodeIpv6.getAddress();
            if (address.length == 16) {
                return inet6AddressToAscii(address);
            }
            throw AnonymousClass000.A0E();
        }

        public static boolean containsInvalidHostnameAsciiCodes(String str) {
            for (int i = 0; i < str.length(); i++) {
                char cCharAt = str.charAt(i);
                if (cCharAt <= 31 || cCharAt >= 127 || " #%/:?@[\\]".indexOf(cCharAt) != -1) {
                    return true;
                }
            }
            return false;
        }

        /* JADX WARN: Removed duplicated region for block: B:13:0x0017  */
        /* JADX WARN: Removed duplicated region for block: B:25:0x0037 A[LOOP:0: B:3:0x0001->B:25:0x0037, LOOP_END] */
        /* JADX WARN: Removed duplicated region for block: B:35:0x0027 A[EDGE_INSN: B:35:0x0027->B:19:0x0027 BREAK  A[LOOP:0: B:3:0x0001->B:25:0x0037], SYNTHETIC] */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public static boolean decodeIpv4Suffix(java.lang.String r7, int r8, int r9, byte[] r10, int r11) {
            /*
                r5 = r11
            L1:
                r6 = 0
                if (r8 >= r9) goto L3f
                int r0 = r10.length
                if (r5 == r0) goto L27
                if (r5 == r11) goto L13
                char r1 = r7.charAt(r8)
                r0 = 46
                if (r1 != r0) goto L27
                int r8 = r8 + 1
            L13:
                r4 = r8
                r2 = 0
            L15:
                if (r4 >= r9) goto L33
                char r3 = r7.charAt(r4)
                r1 = 48
                if (r3 < r1) goto L33
                r0 = 57
                if (r3 > r0) goto L33
                if (r2 != 0) goto L28
                if (r8 == r4) goto L28
            L27:
                return r6
            L28:
                int r2 = r2 * 10
                int r2 = r2 + r3
                int r2 = r2 - r1
                r0 = 255(0xff, float:3.57E-43)
                if (r2 > r0) goto L27
                int r4 = r4 + 1
                goto L15
            L33:
                int r0 = r4 - r8
                if (r0 == 0) goto L27
                int r1 = r5 + 1
                byte r0 = (byte) r2
                r10[r5] = r0
                r5 = r1
                r8 = r4
                goto L1
            L3f:
                int r0 = r11 + 4
                if (r5 != r0) goto L27
                r6 = 1
                return r6
            */
            throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.HttpUrl.Builder.decodeIpv4Suffix(java.lang.String, int, int, byte[], int):boolean");
        }

        public static String domainToAscii(String str) {
            try {
                String lowerCase = IDN.toASCII(str).toLowerCase(Locale.US);
                if (!lowerCase.isEmpty()) {
                    if (!containsInvalidHostnameAsciiCodes(lowerCase)) {
                        return lowerCase;
                    }
                }
                return null;
            } catch (IllegalArgumentException unused) {
                return null;
            }
        }

        public static String inet6AddressToAscii(byte[] bArr) {
            int length;
            int i = 0;
            int i2 = 0;
            int i3 = -1;
            int i4 = 0;
            while (true) {
                length = bArr.length;
                if (i2 >= length) {
                    break;
                }
                int i5 = i2;
                while (i5 < 16 && bArr[i5] == 0 && bArr[i5 + 1] == 0) {
                    i5 += 2;
                }
                int i6 = i5 - i2;
                if (i6 > i4) {
                    i3 = i2;
                    i4 = i6;
                }
                i2 = i5 + 2;
            }
            C09n c09n = new C09n();
            while (i < length) {
                if (i == i3) {
                    c09n.A0B(58);
                    i += i4;
                    if (i == 16) {
                        c09n.A0B(58);
                    }
                } else {
                    if (i > 0) {
                        c09n.A0B(58);
                    }
                    c09n.A0G(((bArr[i] & 255) << 8) | (bArr[i + 1] & 255));
                    i += 2;
                }
            }
            return c09n.A06();
        }

        public static int parsePort(String str, int i, int i2) throws NumberFormatException {
            int i3;
            try {
                i3 = Integer.parseInt(HttpUrl.canonicalize(str, i, i2, "", false, false, true));
            } catch (NumberFormatException unused) {
            }
            if (i3 <= 0 || i3 > 65535) {
                return -1;
            }
            return i3;
        }

        private void resolvePath(String str, int i, int i2) {
            int iDelimiterOffset = i;
            if (i == i2) {
                return;
            }
            char cCharAt = str.charAt(i);
            if (cCharAt == '/' || cCharAt == '\\') {
                this.encodedPathSegments.clear();
                this.encodedPathSegments.add("");
                iDelimiterOffset++;
            } else {
                List<String> list = this.encodedPathSegments;
                list.set(list.size() - 1, "");
            }
            while (true) {
                int i3 = iDelimiterOffset;
                if (iDelimiterOffset >= i2) {
                    return;
                }
                iDelimiterOffset = HttpUrl.delimiterOffset(str, iDelimiterOffset, i2, "/\\");
                boolean zA1G = AnonymousClass000.A1G(iDelimiterOffset, i2);
                push(str, i3, iDelimiterOffset, zA1G, true);
                if (zA1G) {
                    iDelimiterOffset++;
                }
            }
        }

        public static int slashCount(String str, int i, int i2) {
            int i3 = 0;
            while (i < i2) {
                char cCharAt = str.charAt(i);
                if (cCharAt != '\\' && cCharAt != '/') {
                    break;
                }
                i3++;
                i++;
            }
            return i3;
        }

        public Builder addEncodedPathSegment(String str) {
            if (str == null) {
                throw AnonymousClass000.A0G("encodedPathSegment == null");
            }
            push(str, 0, str.length(), false, true);
            return this;
        }

        public Builder addPathSegment(String str) {
            if (str == null) {
                throw AnonymousClass000.A0G("pathSegment == null");
            }
            push(str, 0, str.length(), false, false);
            return this;
        }

        public Builder setEncodedPathSegment(int i, String str) {
            String strA0Q;
            if (str != null) {
                String strCanonicalize = HttpUrl.canonicalize(str, 0, str.length(), HttpUrl.PATH_SEGMENT_ENCODE_SET, true, false, true);
                this.encodedPathSegments.set(i, strCanonicalize);
                if (!isDot(strCanonicalize) && !isDotDot(strCanonicalize)) {
                    return this;
                }
                strA0Q = AnonymousClass000.A0Q(str, AnonymousClass000.A0X("unexpected path segment: "));
            } else {
                strA0Q = "encodedPathSegment == null";
            }
            throw AnonymousClass000.A0G(strA0Q);
        }

        public Builder setPathSegment(int i, String str) {
            String strA0Q;
            if (str != null) {
                String strCanonicalize = HttpUrl.canonicalize(str, 0, str.length(), HttpUrl.PATH_SEGMENT_ENCODE_SET, false, false, true);
                if (!isDot(strCanonicalize) && !isDotDot(strCanonicalize)) {
                    this.encodedPathSegments.set(i, strCanonicalize);
                    return this;
                }
                strA0Q = AnonymousClass000.A0Q(str, AnonymousClass000.A0X("unexpected path segment: "));
            } else {
                strA0Q = "pathSegment == null";
            }
            throw AnonymousClass000.A0G(strA0Q);
        }

        /* JADX WARN: Removed duplicated region for block: B:16:0x0027  */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public static java.net.InetAddress decodeIpv6(java.lang.String r11, int r12, int r13) {
            /*
                r8 = 16
                byte[] r7 = new byte[r8]
                r6 = -1
                r5 = 0
                r4 = 0
                r3 = -1
                r2 = -1
            L9:
                r10 = 0
                if (r12 >= r13) goto L70
                if (r4 == r8) goto L8a
                int r9 = r12 + 2
                if (r9 > r13) goto L4f
                r1 = 2
                java.lang.String r0 = "::"
                boolean r0 = r11.regionMatches(r12, r0, r5, r1)
                if (r0 == 0) goto L4f
                if (r3 != r6) goto L8a
                int r4 = r4 + 2
                r3 = r4
                if (r9 == r13) goto L70
                r2 = r9
            L23:
                r12 = r2
                r9 = 0
            L25:
                if (r12 >= r13) goto L37
                char r0 = r11.charAt(r12)
                int r0 = com.squareup.okhttp.HttpUrl.decodeHexDigit(r0)
                if (r0 == r6) goto L37
                int r9 = r9 << 4
                int r9 = r9 + r0
                int r12 = r12 + 1
                goto L25
            L37:
                int r1 = r12 - r2
                if (r1 == 0) goto L8a
                r0 = 4
                if (r1 > r0) goto L8a
                int r1 = r4 + 1
                int r0 = r9 >>> 8
                r0 = r0 & 255(0xff, float:3.57E-43)
                byte r0 = (byte) r0
                r7[r4] = r0
                int r4 = r1 + 1
                r0 = r9 & 255(0xff, float:3.57E-43)
                byte r0 = (byte) r0
                r7[r1] = r0
                goto L9
            L4f:
                if (r4 == 0) goto L5c
                r1 = 1
                java.lang.String r0 = ":"
                boolean r0 = r11.regionMatches(r12, r0, r5, r1)
                if (r0 == 0) goto L5e
                int r12 = r12 + 1
            L5c:
                r2 = r12
                goto L23
            L5e:
                java.lang.String r0 = "."
                boolean r0 = r11.regionMatches(r12, r0, r5, r1)
                if (r0 == 0) goto L8a
                int r0 = r4 + (-2)
                boolean r0 = decodeIpv4Suffix(r11, r2, r13, r7, r0)
                if (r0 == 0) goto L8a
                int r4 = r4 + 2
            L70:
                if (r4 == r8) goto L80
                if (r3 == r6) goto L8a
                int r1 = r4 - r3
                int r0 = r8 - r1
                java.lang.System.arraycopy(r7, r3, r7, r0, r1)
                int r8 = r8 - r4
                int r8 = r8 + r3
                java.util.Arrays.fill(r7, r3, r8, r5)
            L80:
                java.net.InetAddress r10 = java.net.InetAddress.getByAddress(r7)     // Catch: java.net.UnknownHostException -> L85
                return r10
            L85:
                java.lang.AssertionError r0 = kotlin.AnonymousClass000.A0E()
                throw r0
            L8a:
                return r10
            */
            throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.HttpUrl.Builder.decodeIpv6(java.lang.String, int, int):java.net.InetAddress");
        }

        private boolean isDot(String str) {
            return str.equals(".") || str.equalsIgnoreCase("%2e");
        }

        private boolean isDotDot(String str) {
            return str.equals("..") || str.equalsIgnoreCase("%2e.") || str.equalsIgnoreCase(".%2e") || str.equalsIgnoreCase("%2e%2e");
        }

        private void pop() {
            if (!this.encodedPathSegments.remove(r1.size() - 1).isEmpty() || this.encodedPathSegments.isEmpty()) {
                this.encodedPathSegments.add("");
            } else {
                this.encodedPathSegments.set(r1.size() - 1, "");
            }
        }

        public static int portColonOffset(String str, int i, int i2) {
            while (i < i2) {
                char cCharAt = str.charAt(i);
                if (cCharAt == ':') {
                    return i;
                }
                if (cCharAt == '[') {
                    do {
                        i++;
                        if (i < i2) {
                        }
                    } while (str.charAt(i) != ']');
                }
                i++;
            }
            return i2;
        }

        private void push(String str, int i, int i2, boolean z, boolean z2) {
            String strCanonicalize = HttpUrl.canonicalize(str, i, i2, HttpUrl.PATH_SEGMENT_ENCODE_SET, z2, false, true);
            if (isDot(strCanonicalize)) {
                return;
            }
            if (isDotDot(strCanonicalize)) {
                pop();
                return;
            }
            boolean zIsEmpty = ((String) AnonymousClass000.A0K(this.encodedPathSegments)).isEmpty();
            List<String> list = this.encodedPathSegments;
            if (zIsEmpty) {
                list.set(list.size() - 1, strCanonicalize);
            } else {
                list.add(strCanonicalize);
            }
            if (z) {
                this.encodedPathSegments.add("");
            }
        }

        private void removeAllCanonicalQueryParameters(String str) {
            int size = this.encodedQueryNamesAndValues.size();
            while (true) {
                size -= 2;
                if (size < 0) {
                    return;
                }
                if (str.equals(this.encodedQueryNamesAndValues.get(size))) {
                    this.encodedQueryNamesAndValues.remove(size + 1);
                    this.encodedQueryNamesAndValues.remove(size);
                    if (this.encodedQueryNamesAndValues.isEmpty()) {
                        this.encodedQueryNamesAndValues = null;
                        return;
                    }
                }
            }
        }

        /* JADX WARN: Code restructure failed: missing block: B:30:0x001c, code lost:
        
            if (r5 <= 'z') goto L48;
         */
        /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:15:0x0026 -> B:7:0x0016). Please report as a decompilation issue!!! */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public static int schemeDelimiterOffset(java.lang.String r7, int r8, int r9) {
            /*
                int r1 = r9 - r8
                r6 = -1
                r0 = 2
                if (r1 < r0) goto L18
                char r5 = r7.charAt(r8)
                r4 = 90
                r3 = 122(0x7a, float:1.71E-43)
                r2 = 65
                r1 = 97
                if (r5 >= r1) goto L19
                if (r5 < r2) goto L18
            L16:
                if (r5 <= r4) goto L1c
            L18:
                return r6
            L19:
                if (r5 <= r3) goto L1c
                return r6
            L1c:
                int r8 = r8 + 1
                if (r8 >= r9) goto L18
                char r5 = r7.charAt(r8)
                if (r5 >= r1) goto L19
                if (r5 >= r2) goto L16
                r0 = 48
                if (r5 < r0) goto L35
                r0 = 57
                if (r5 <= r0) goto L1c
                r0 = 58
                if (r5 != r0) goto L18
                return r8
            L35:
                r0 = 43
                if (r5 == r0) goto L1c
                r0 = 45
                if (r5 == r0) goto L1c
                r0 = 46
                if (r5 != r0) goto L18
                goto L1c
            */
            throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.HttpUrl.Builder.schemeDelimiterOffset(java.lang.String, int, int):int");
        }

        private int skipLeadingAsciiWhitespace(String str, int i, int i2) {
            while (i < i2) {
                char cCharAt = str.charAt(i);
                if (cCharAt != '\t' && cCharAt != '\n' && cCharAt != '\f' && cCharAt != '\r' && cCharAt != ' ') {
                    return i;
                }
                i++;
            }
            return i2;
        }

        private int skipTrailingAsciiWhitespace(String str, int i, int i2) {
            while (true) {
                i2--;
                if (i2 < i) {
                    return i;
                }
                char cCharAt = str.charAt(i2);
                if (cCharAt != '\t' && cCharAt != '\n' && cCharAt != '\f' && cCharAt != '\r' && cCharAt != ' ') {
                    return i2 + 1;
                }
            }
        }

        public Builder addEncodedQueryParameter(String str, String str2) {
            if (str == null) {
                throw AnonymousClass000.A0G("encodedName == null");
            }
            List listA0c = this.encodedQueryNamesAndValues;
            if (listA0c == null) {
                listA0c = AnonymousClass000.A0c();
                this.encodedQueryNamesAndValues = listA0c;
            }
            listA0c.add(HttpUrl.canonicalize(str, HttpUrl.QUERY_COMPONENT_ENCODE_SET, true, true, true));
            this.encodedQueryNamesAndValues.add(str2 != null ? HttpUrl.canonicalize(str2, HttpUrl.QUERY_COMPONENT_ENCODE_SET, true, true, true) : null);
            return this;
        }

        public Builder addQueryParameter(String str, String str2) {
            if (str == null) {
                throw AnonymousClass000.A0G("name == null");
            }
            List listA0c = this.encodedQueryNamesAndValues;
            if (listA0c == null) {
                listA0c = AnonymousClass000.A0c();
                this.encodedQueryNamesAndValues = listA0c;
            }
            listA0c.add(HttpUrl.canonicalize(str, HttpUrl.QUERY_COMPONENT_ENCODE_SET, false, true, true));
            this.encodedQueryNamesAndValues.add(str2 != null ? HttpUrl.canonicalize(str2, HttpUrl.QUERY_COMPONENT_ENCODE_SET, false, true, true) : null);
            return this;
        }

        public HttpUrl build() {
            String str;
            if (this.scheme == null) {
                str = "scheme == null";
            } else {
                if (this.host != null) {
                    return new HttpUrl(this);
                }
                str = "host == null";
            }
            throw AnonymousClass000.A0H(str);
        }

        public int effectivePort() {
            int i = this.port;
            return i == -1 ? HttpUrl.defaultPort(this.scheme) : i;
        }

        public Builder encodedFragment(String str) {
            this.encodedFragment = str != null ? HttpUrl.canonicalize(str, "", true, false, false) : null;
            return this;
        }

        public Builder encodedPassword(String str) {
            if (str == null) {
                throw AnonymousClass000.A0G("encodedPassword == null");
            }
            this.encodedPassword = HttpUrl.canonicalize(str, " \"':;<=>@[]^`{}|/\\?#", true, false, true);
            return this;
        }

        public Builder encodedPath(String str) {
            String strA0Q;
            if (str == null) {
                strA0Q = "encodedPath == null";
            } else {
                if (str.startsWith("/")) {
                    resolvePath(str, 0, str.length());
                    return this;
                }
                strA0Q = AnonymousClass000.A0Q(str, AnonymousClass000.A0X("unexpected encodedPath: "));
            }
            throw AnonymousClass000.A0G(strA0Q);
        }

        public Builder encodedQuery(String str) {
            this.encodedQueryNamesAndValues = str != null ? HttpUrl.queryStringToNamesAndValues(HttpUrl.canonicalize(str, HttpUrl.QUERY_ENCODE_SET, true, true, true)) : null;
            return this;
        }

        public Builder encodedUsername(String str) {
            if (str == null) {
                throw AnonymousClass000.A0G("encodedUsername == null");
            }
            this.encodedUsername = HttpUrl.canonicalize(str, " \"':;<=>@[]^`{}|/\\?#", true, false, true);
            return this;
        }

        public Builder fragment(String str) {
            this.encodedFragment = str != null ? HttpUrl.canonicalize(str, "", false, false, false) : null;
            return this;
        }

        public Builder host(String str) {
            String strA0Q;
            if (str != null) {
                String strCanonicalizeHost = canonicalizeHost(str, 0, str.length());
                if (strCanonicalizeHost != null) {
                    this.host = strCanonicalizeHost;
                    return this;
                }
                strA0Q = AnonymousClass000.A0Q(str, AnonymousClass000.A0X("unexpected host: "));
            } else {
                strA0Q = "host == null";
            }
            throw AnonymousClass000.A0G(strA0Q);
        }

        public ParseResult parse(HttpUrl httpUrl, String str) throws NumberFormatException {
            int iDelimiterOffset;
            char cCharAt;
            int length = str.length();
            int iSkipLeadingAsciiWhitespace = skipLeadingAsciiWhitespace(str, 0, length);
            int iSkipTrailingAsciiWhitespace = skipTrailingAsciiWhitespace(str, iSkipLeadingAsciiWhitespace, length);
            if (schemeDelimiterOffset(str, iSkipLeadingAsciiWhitespace, iSkipTrailingAsciiWhitespace) != -1) {
                if (str.regionMatches(true, iSkipLeadingAsciiWhitespace, "https:", 0, 6)) {
                    this.scheme = InstallerServiceDownloadHelper.HTTPS_CHANNEL;
                    iSkipLeadingAsciiWhitespace += 6;
                } else {
                    if (!str.regionMatches(true, iSkipLeadingAsciiWhitespace, "http:", 0, 5)) {
                        return ParseResult.UNSUPPORTED_SCHEME;
                    }
                    this.scheme = "http";
                    iSkipLeadingAsciiWhitespace += 5;
                }
            } else {
                if (httpUrl == null) {
                    return ParseResult.MISSING_SCHEME;
                }
                this.scheme = httpUrl.scheme;
            }
            int iSlashCount = slashCount(str, iSkipLeadingAsciiWhitespace, iSkipTrailingAsciiWhitespace);
            if (iSlashCount >= 2 || httpUrl == null || !httpUrl.scheme.equals(this.scheme)) {
                int i = iSkipLeadingAsciiWhitespace + iSlashCount;
                boolean z = false;
                boolean z2 = false;
                while (true) {
                    iDelimiterOffset = HttpUrl.delimiterOffset(str, i, iSkipTrailingAsciiWhitespace, "@/\\?#");
                    if (iDelimiterOffset == iSkipTrailingAsciiWhitespace || (cCharAt = str.charAt(iDelimiterOffset)) == 65535 || cCharAt == '#' || cCharAt == '/' || cCharAt == '\\' || cCharAt == '?') {
                        break;
                    }
                    if (cCharAt == '@') {
                        if (z) {
                            this.encodedPassword = AnonymousClass008.A0C(this.encodedPassword, "%40", HttpUrl.canonicalize(str, i, iDelimiterOffset, " \"':;<=>@[]^`{}|/\\?#", true, false, true));
                        } else {
                            int iDelimiterOffset2 = HttpUrl.delimiterOffset(str, i, iDelimiterOffset, ApkUpdateStorage.LIST_DELIMITER);
                            String strCanonicalize = HttpUrl.canonicalize(str, i, iDelimiterOffset2, " \"':;<=>@[]^`{}|/\\?#", true, false, true);
                            if (z2) {
                                strCanonicalize = AnonymousClass008.A0C(this.encodedUsername, "%40", strCanonicalize);
                            }
                            this.encodedUsername = strCanonicalize;
                            if (iDelimiterOffset2 != iDelimiterOffset) {
                                this.encodedPassword = HttpUrl.canonicalize(str, iDelimiterOffset2 + 1, iDelimiterOffset, " \"':;<=>@[]^`{}|/\\?#", true, false, true);
                                z = true;
                            }
                            z2 = true;
                        }
                        i = iDelimiterOffset + 1;
                    }
                }
                int iPortColonOffset = portColonOffset(str, i, iDelimiterOffset);
                int i2 = iPortColonOffset + 1;
                this.host = canonicalizeHost(str, i, iPortColonOffset);
                if (i2 < iDelimiterOffset) {
                    int port = parsePort(str, i2, iDelimiterOffset);
                    this.port = port;
                    if (port == -1) {
                        return ParseResult.INVALID_PORT;
                    }
                } else {
                    this.port = HttpUrl.defaultPort(this.scheme);
                }
                if (this.host == null) {
                    return ParseResult.INVALID_HOST;
                }
                iSkipLeadingAsciiWhitespace = iDelimiterOffset;
            } else {
                this.encodedUsername = httpUrl.encodedUsername();
                this.encodedPassword = httpUrl.encodedPassword();
                this.host = httpUrl.host;
                this.port = httpUrl.port;
                this.encodedPathSegments.clear();
                this.encodedPathSegments.addAll(httpUrl.encodedPathSegments());
                if (iSkipLeadingAsciiWhitespace == iSkipTrailingAsciiWhitespace || str.charAt(iSkipLeadingAsciiWhitespace) == '#') {
                    encodedQuery(httpUrl.encodedQuery());
                }
            }
            int iDelimiterOffset3 = HttpUrl.delimiterOffset(str, iSkipLeadingAsciiWhitespace, iSkipTrailingAsciiWhitespace, "?#");
            resolvePath(str, iSkipLeadingAsciiWhitespace, iDelimiterOffset3);
            if (iDelimiterOffset3 < iSkipTrailingAsciiWhitespace && str.charAt(iDelimiterOffset3) == '?') {
                iDelimiterOffset3 = HttpUrl.delimiterOffset(str, iDelimiterOffset3, iSkipTrailingAsciiWhitespace, "#");
                this.encodedQueryNamesAndValues = HttpUrl.queryStringToNamesAndValues(HttpUrl.canonicalize(str, iDelimiterOffset3 + 1, iDelimiterOffset3, HttpUrl.QUERY_ENCODE_SET, true, true, true));
            }
            if (iDelimiterOffset3 < iSkipTrailingAsciiWhitespace && str.charAt(iDelimiterOffset3) == '#') {
                this.encodedFragment = HttpUrl.canonicalize(str, iDelimiterOffset3 + 1, iSkipTrailingAsciiWhitespace, "", true, false, false);
            }
            return ParseResult.SUCCESS;
        }

        public Builder password(String str) {
            if (str == null) {
                throw AnonymousClass000.A0G("password == null");
            }
            this.encodedPassword = HttpUrl.canonicalize(str, " \"':;<=>@[]^`{}|/\\?#", false, false, true);
            return this;
        }

        public Builder port(int i) {
            if (i <= 0 || i > 65535) {
                throw AnonymousClass000.A0G(AnonymousClass008.A05("unexpected port: ", i));
            }
            this.port = i;
            return this;
        }

        public Builder query(String str) {
            this.encodedQueryNamesAndValues = str != null ? HttpUrl.queryStringToNamesAndValues(HttpUrl.canonicalize(str, HttpUrl.QUERY_ENCODE_SET, false, true, true)) : null;
            return this;
        }

        public Builder reencodeForUri() {
            int size = this.encodedPathSegments.size();
            for (int i = 0; i < size; i++) {
                this.encodedPathSegments.set(i, HttpUrl.canonicalize(this.encodedPathSegments.get(i), HttpUrl.PATH_SEGMENT_ENCODE_SET_URI, true, false, true));
            }
            List<String> list = this.encodedQueryNamesAndValues;
            if (list != null) {
                int size2 = list.size();
                for (int i2 = 0; i2 < size2; i2++) {
                    String str = this.encodedQueryNamesAndValues.get(i2);
                    if (str != null) {
                        this.encodedQueryNamesAndValues.set(i2, HttpUrl.canonicalize(str, HttpUrl.QUERY_COMPONENT_ENCODE_SET_URI, true, true, true));
                    }
                }
            }
            String str2 = this.encodedFragment;
            if (str2 != null) {
                this.encodedFragment = HttpUrl.canonicalize(str2, HttpUrl.FRAGMENT_ENCODE_SET_URI, true, false, false);
            }
            return this;
        }

        public Builder removeAllEncodedQueryParameters(String str) {
            if (str == null) {
                throw AnonymousClass000.A0G("encodedName == null");
            }
            if (this.encodedQueryNamesAndValues != null) {
                removeAllCanonicalQueryParameters(HttpUrl.canonicalize(str, HttpUrl.QUERY_COMPONENT_ENCODE_SET, true, true, true));
            }
            return this;
        }

        public Builder removeAllQueryParameters(String str) {
            if (str == null) {
                throw AnonymousClass000.A0G("name == null");
            }
            if (this.encodedQueryNamesAndValues != null) {
                removeAllCanonicalQueryParameters(HttpUrl.canonicalize(str, HttpUrl.QUERY_COMPONENT_ENCODE_SET, false, true, true));
            }
            return this;
        }

        public Builder removePathSegment(int i) {
            this.encodedPathSegments.remove(i);
            if (this.encodedPathSegments.isEmpty()) {
                this.encodedPathSegments.add("");
            }
            return this;
        }

        public Builder scheme(String str) {
            String strA0Q;
            if (str != null) {
                String str2 = "http";
                if (!str.equalsIgnoreCase("http")) {
                    str2 = InstallerServiceDownloadHelper.HTTPS_CHANNEL;
                    strA0Q = str.equalsIgnoreCase(InstallerServiceDownloadHelper.HTTPS_CHANNEL) ? "scheme == null" : AnonymousClass000.A0Q(str, AnonymousClass000.A0X("unexpected scheme: "));
                }
                this.scheme = str2;
                return this;
            }
            throw AnonymousClass000.A0G(strA0Q);
        }

        public Builder username(String str) {
            if (str == null) {
                throw AnonymousClass000.A0G("username == null");
            }
            this.encodedUsername = HttpUrl.canonicalize(str, " \"':;<=>@[]^`{}|/\\?#", false, false, true);
            return this;
        }

        public Builder() {
            ArrayList arrayListA0c = AnonymousClass000.A0c();
            this.encodedPathSegments = arrayListA0c;
            arrayListA0c.add("");
        }

        public Builder setEncodedQueryParameter(String str, String str2) {
            removeAllEncodedQueryParameters(str);
            addEncodedQueryParameter(str, str2);
            return this;
        }

        public Builder setQueryParameter(String str, String str2) {
            removeAllQueryParameters(str);
            addQueryParameter(str, str2);
            return this;
        }

        public String toString() {
            StringBuilder sbA0U = AnonymousClass000.A0U();
            String str = this.scheme;
            sbA0U.append(str);
            sbA0U.append("://");
            String str2 = this.encodedUsername;
            if (!str2.isEmpty() || !this.encodedPassword.isEmpty()) {
                sbA0U.append(str2);
                String str3 = this.encodedPassword;
                if (!str3.isEmpty()) {
                    sbA0U.append(':');
                    sbA0U.append(str3);
                }
                sbA0U.append('@');
            }
            String str4 = this.host;
            if (str4.indexOf(58) != -1) {
                sbA0U.append('[');
                sbA0U.append(str4);
                sbA0U.append(']');
            } else {
                sbA0U.append(str4);
            }
            int iEffectivePort = effectivePort();
            if (iEffectivePort != HttpUrl.defaultPort(str)) {
                sbA0U.append(':');
                sbA0U.append(iEffectivePort);
            }
            HttpUrl.pathSegmentsToString(sbA0U, this.encodedPathSegments);
            List<String> list = this.encodedQueryNamesAndValues;
            if (list != null) {
                sbA0U.append('?');
                HttpUrl.namesAndValuesToQueryString(sbA0U, list);
            }
            String str5 = this.encodedFragment;
            if (str5 != null) {
                sbA0U.append('#');
                sbA0U.append(str5);
            }
            return sbA0U.toString();
        }
    }

    public static String canonicalize(String str, int i, int i2, String str2, boolean z, boolean z2, boolean z3) {
        int iCharCount = i;
        while (iCharCount < i2) {
            int iCodePointAt = str.codePointAt(iCharCount);
            if (iCodePointAt >= 32 && iCodePointAt != 127 && ((iCodePointAt < 128 || !z3) && str2.indexOf(iCodePointAt) == -1)) {
                if (iCodePointAt == 37) {
                    if (z) {
                        iCharCount += Character.charCount(iCodePointAt);
                    }
                } else if (iCodePointAt != 43 || !z2) {
                    iCharCount += Character.charCount(iCodePointAt);
                }
            }
            C09n c09n = new C09n();
            c09n.A0I(str, i, iCharCount);
            canonicalize(c09n, str, iCharCount, i2, str2, z, z2, z3);
            return c09n.A06();
        }
        return str.substring(i, i2);
    }

    public static int decodeHexDigit(char c) {
        char c2;
        if (c < '0') {
            return -1;
        }
        if (c <= '9') {
            return c - '0';
        }
        char c3 = 'a';
        if (c >= 'a') {
            c2 = 'f';
        } else {
            c3 = 'A';
            if (c < 'A') {
                return -1;
            }
            c2 = 'F';
        }
        if (c <= c2) {
            return (c - c3) + 10;
        }
        return -1;
    }

    public static String percentDecode(String str, int i, int i2, boolean z) {
        for (int i3 = i; i3 < i2; i3++) {
            char cCharAt = str.charAt(i3);
            if (cCharAt == '%' || (cCharAt == '+' && z)) {
                C09n c09n = new C09n();
                c09n.A0I(str, i, i3);
                percentDecode(c09n, str, i3, i2, z);
                return c09n.A06();
            }
        }
        return str.substring(i, i2);
    }

    /* renamed from: com.squareup.okhttp.HttpUrl$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$squareup$okhttp$HttpUrl$Builder$ParseResult;

        static {
            int[] iArr = new int[Builder.ParseResult.values().length];
            $SwitchMap$com$squareup$okhttp$HttpUrl$Builder$ParseResult = iArr;
            try {
                iArr[Builder.ParseResult.SUCCESS.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[Builder.ParseResult.INVALID_HOST.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[Builder.ParseResult.UNSUPPORTED_SCHEME.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[Builder.ParseResult.MISSING_SCHEME.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[Builder.ParseResult.INVALID_PORT.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
        }
    }

    public static int defaultPort(String str) {
        if (str.equals("http")) {
            return 80;
        }
        return str.equals(InstallerServiceDownloadHelper.HTTPS_CHANNEL) ? 443 : -1;
    }

    public static int delimiterOffset(String str, int i, int i2, String str2) {
        while (i < i2) {
            if (str2.indexOf(str.charAt(i)) != -1) {
                return i;
            }
            i++;
        }
        return i2;
    }

    public static HttpUrl getChecked(String str) throws MalformedURLException, NumberFormatException, UnknownHostException {
        Builder builder = new Builder();
        Builder.ParseResult parseResult = builder.parse(null, str);
        switch (parseResult) {
            case SUCCESS:
                return builder.build();
            case MISSING_SCHEME:
            case UNSUPPORTED_SCHEME:
            case INVALID_PORT:
            default:
                StringBuilder sbA0W = AnonymousClass000.A0W(parseResult, "Invalid URL: ");
                sbA0W.append(" for ");
                throw new MalformedURLException(AnonymousClass000.A0Q(str, sbA0W));
            case INVALID_HOST:
                throw new UnknownHostException(AnonymousClass000.A0Q(str, AnonymousClass000.A0X("Invalid host: ")));
        }
    }

    public static HttpUrl parse(String str) {
        Builder builder = new Builder();
        if (builder.parse(null, str) == Builder.ParseResult.SUCCESS) {
            return builder.build();
        }
        return null;
    }

    public String encodedFragment() {
        if (this.fragment == null) {
            return null;
        }
        String str = this.url;
        return str.substring(str.indexOf(35) + 1);
    }

    public String encodedPassword() {
        if (this.password.isEmpty()) {
            return "";
        }
        String str = this.url;
        return str.substring(str.indexOf(58, this.scheme.length() + 3) + 1, str.indexOf(64));
    }

    public String encodedPath() {
        String str = this.url;
        int iIndexOf = str.indexOf(47, this.scheme.length() + 3);
        return this.url.substring(iIndexOf, delimiterOffset(str, iIndexOf, str.length(), "?#"));
    }

    public List<String> encodedPathSegments() {
        String str = this.url;
        int iIndexOf = str.indexOf(47, this.scheme.length() + 3);
        int iDelimiterOffset = delimiterOffset(str, iIndexOf, str.length(), "?#");
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        while (iIndexOf < iDelimiterOffset) {
            int i = iIndexOf + 1;
            iIndexOf = delimiterOffset(this.url, i, iDelimiterOffset, "/");
            arrayListA0c.add(this.url.substring(i, iIndexOf));
        }
        return arrayListA0c;
    }

    public String encodedQuery() {
        if (this.queryNamesAndValues == null) {
            return null;
        }
        String str = this.url;
        int iIndexOf = str.indexOf(63) + 1;
        return this.url.substring(iIndexOf, delimiterOffset(str, iIndexOf + 1, str.length(), "#"));
    }

    public String encodedUsername() {
        if (this.username.isEmpty()) {
            return "";
        }
        int length = this.scheme.length() + 3;
        String str = this.url;
        return this.url.substring(length, delimiterOffset(str, length, str.length(), ":@"));
    }

    public boolean equals(Object obj) {
        return (obj instanceof HttpUrl) && ((HttpUrl) obj).url.equals(this.url);
    }

    public int hashCode() {
        return this.url.hashCode();
    }

    public boolean isHttps() {
        return this.scheme.equals(InstallerServiceDownloadHelper.HTTPS_CHANNEL);
    }

    public Builder newBuilder() {
        Builder builder = new Builder();
        builder.scheme = this.scheme;
        builder.encodedUsername = encodedUsername();
        builder.encodedPassword = encodedPassword();
        builder.host = this.host;
        int i = this.port;
        if (i == defaultPort(this.scheme)) {
            i = -1;
        }
        builder.port = i;
        builder.encodedPathSegments.clear();
        builder.encodedPathSegments.addAll(encodedPathSegments());
        builder.encodedQuery(encodedQuery());
        builder.encodedFragment = encodedFragment();
        return builder;
    }

    public int pathSize() {
        return this.pathSegments.size();
    }

    public String query() {
        List<String> list = this.queryNamesAndValues;
        if (list == null) {
            return null;
        }
        StringBuilder sbA0U = AnonymousClass000.A0U();
        namesAndValuesToQueryString(sbA0U, list);
        return sbA0U.toString();
    }

    public String queryParameter(String str) {
        List<String> list = this.queryNamesAndValues;
        if (list != null) {
            int size = list.size();
            for (int i = 0; i < size; i += 2) {
                if (str.equals(this.queryNamesAndValues.get(i))) {
                    return this.queryNamesAndValues.get(i + 1);
                }
            }
        }
        return null;
    }

    public String queryParameterName(int i) {
        return this.queryNamesAndValues.get(i << 1);
    }

    public Set<String> queryParameterNames() {
        if (this.queryNamesAndValues == null) {
            return Collections.emptySet();
        }
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        int size = this.queryNamesAndValues.size();
        for (int i = 0; i < size; i += 2) {
            linkedHashSet.add(this.queryNamesAndValues.get(i));
        }
        return Collections.unmodifiableSet(linkedHashSet);
    }

    public String queryParameterValue(int i) {
        return this.queryNamesAndValues.get((i << 1) + 1);
    }

    public List<String> queryParameterValues(String str) {
        List<String> list = this.queryNamesAndValues;
        if (list == null) {
            return Collections.emptyList();
        }
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        int size = list.size();
        for (int i = 0; i < size; i += 2) {
            if (str.equals(this.queryNamesAndValues.get(i))) {
                arrayListA0c.add(this.queryNamesAndValues.get(i + 1));
            }
        }
        return Collections.unmodifiableList(arrayListA0c);
    }

    public int querySize() {
        List<String> list = this.queryNamesAndValues;
        if (list != null) {
            return list.size() >> 1;
        }
        return 0;
    }

    public HttpUrl resolve(String str) {
        Builder builder = new Builder();
        if (builder.parse(this, str) == Builder.ParseResult.SUCCESS) {
            return builder.build();
        }
        return null;
    }

    public URL url() {
        try {
            return new URL(this.url);
        } catch (MalformedURLException e) {
            throw new RuntimeException(e);
        }
    }

    public HttpUrl(Builder builder) {
        this.scheme = builder.scheme;
        this.username = percentDecode(builder.encodedUsername, false);
        this.password = percentDecode(builder.encodedPassword, false);
        this.host = builder.host;
        this.port = builder.effectivePort();
        this.pathSegments = percentDecode(builder.encodedPathSegments, false);
        List<String> list = builder.encodedQueryNamesAndValues;
        this.queryNamesAndValues = list != null ? percentDecode(list, true) : null;
        String str = builder.encodedFragment;
        this.fragment = str != null ? percentDecode(str, false) : null;
        this.url = builder.toString();
    }

    public static HttpUrl get(URI uri) {
        return parse(uri.toString());
    }

    public static void namesAndValuesToQueryString(StringBuilder sb, List<String> list) {
        int size = list.size();
        for (int i = 0; i < size; i += 2) {
            String str = list.get(i);
            String str2 = list.get(i + 1);
            if (i > 0) {
                sb.append('&');
            }
            sb.append(str);
            if (str2 != null) {
                sb.append('=');
                sb.append(str2);
            }
        }
    }

    public static void pathSegmentsToString(StringBuilder sb, List<String> list) {
        int size = list.size();
        for (int i = 0; i < size; i++) {
            sb.append('/');
            sb.append(list.get(i));
        }
    }

    public static List<String> queryStringToNamesAndValues(String str) {
        String strSubstring;
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        int i = 0;
        while (true) {
            int length = str.length();
            if (i > length) {
                return arrayListA0c;
            }
            int iIndexOf = str.indexOf(38, i);
            if (iIndexOf == -1) {
                iIndexOf = length;
            }
            int iIndexOf2 = str.indexOf(61, i);
            if (iIndexOf2 == -1 || iIndexOf2 > iIndexOf) {
                arrayListA0c.add(str.substring(i, iIndexOf));
                strSubstring = null;
            } else {
                arrayListA0c.add(str.substring(i, iIndexOf2));
                strSubstring = str.substring(iIndexOf2 + 1, iIndexOf);
            }
            arrayListA0c.add(strSubstring);
            i = iIndexOf + 1;
        }
    }

    public String fragment() {
        return this.fragment;
    }

    public String host() {
        return this.host;
    }

    public String password() {
        return this.password;
    }

    public List<String> pathSegments() {
        return this.pathSegments;
    }

    public int port() {
        return this.port;
    }

    public String scheme() {
        return this.scheme;
    }

    public String toString() {
        return this.url;
    }

    public URI uri() {
        try {
            Builder builderNewBuilder = newBuilder();
            builderNewBuilder.reencodeForUri();
            return new URI(builderNewBuilder.toString());
        } catch (URISyntaxException unused) {
            throw AnonymousClass000.A0H(AnonymousClass000.A0Q(this.url, AnonymousClass000.A0X("not valid as a java.net.URI: ")));
        }
    }

    public String username() {
        return this.username;
    }

    public /* synthetic */ HttpUrl(Builder builder, AnonymousClass1 anonymousClass1) {
        this(builder);
    }

    public static String canonicalize(String str, String str2, boolean z, boolean z2, boolean z3) {
        return canonicalize(str, 0, str.length(), str2, z, z2, z3);
    }

    public static HttpUrl get(URL url) {
        return parse(url.toString());
    }

    private List<String> percentDecode(List<String> list, boolean z) {
        String strPercentDecode;
        ArrayList arrayListA0d = AnonymousClass000.A0d(list.size());
        Iterator<String> it = list.iterator();
        while (it.hasNext()) {
            String strA0T = AnonymousClass000.A0T(it);
            if (strA0T != null) {
                strPercentDecode = percentDecode(strA0T, z);
            } else {
                strPercentDecode = null;
            }
            arrayListA0d.add(strPercentDecode);
        }
        return Collections.unmodifiableList(arrayListA0d);
    }

    public static String percentDecode(String str, boolean z) {
        return percentDecode(str, 0, str.length(), z);
    }

    public static void canonicalize(C09n c09n, String str, int i, int i2, String str2, boolean z, boolean z2, boolean z3) {
        C09n c09n2 = null;
        while (i < i2) {
            int iCodePointAt = str.codePointAt(i);
            if (!z || (iCodePointAt != 9 && iCodePointAt != 10 && iCodePointAt != 12 && iCodePointAt != 13)) {
                if (iCodePointAt == 43 && z2) {
                    c09n.A0H(z ? "+" : "%2B");
                } else if (iCodePointAt < 32 || iCodePointAt == 127 || ((iCodePointAt >= 128 && z3) || str2.indexOf(iCodePointAt) != -1 || (iCodePointAt == 37 && !z))) {
                    if (c09n2 == null) {
                        c09n2 = new C09n();
                    }
                    c09n2.A0E(iCodePointAt);
                    while (!c09n2.A2H()) {
                        int i3 = c09n2.readByte() & 255;
                        c09n.A0B(37);
                        char[] cArr = HEX_DIGITS;
                        c09n.A0B(cArr[(i3 >> 4) & 15]);
                        c09n.A0B(cArr[i3 & 15]);
                    }
                } else {
                    c09n.A0E(iCodePointAt);
                }
            }
            i += Character.charCount(iCodePointAt);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x003e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void percentDecode(kotlin.C09n r5, java.lang.String r6, int r7, int r8, boolean r9) {
        /*
        L0:
            if (r7 >= r8) goto L42
            int r4 = r6.codePointAt(r7)
            r0 = 37
            if (r4 != r0) goto L32
            int r3 = r7 + 2
            if (r3 >= r8) goto L3e
            int r0 = r7 + 1
            char r0 = r6.charAt(r0)
            int r2 = decodeHexDigit(r0)
            char r0 = r6.charAt(r3)
            int r1 = decodeHexDigit(r0)
            r0 = -1
            if (r2 == r0) goto L3e
            if (r1 == r0) goto L3e
            int r0 = r2 << 4
            int r0 = r0 + r1
            r5.A0B(r0)
            r7 = r3
        L2c:
            int r0 = java.lang.Character.charCount(r4)
            int r7 = r7 + r0
            goto L0
        L32:
            r0 = 43
            if (r4 != r0) goto L3e
            if (r9 == 0) goto L3e
            r0 = 32
            r5.A0B(r0)
            goto L2c
        L3e:
            r5.A0E(r4)
            goto L2c
        L42:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.HttpUrl.percentDecode(X.09n, java.lang.String, int, int, boolean):void");
    }
}
