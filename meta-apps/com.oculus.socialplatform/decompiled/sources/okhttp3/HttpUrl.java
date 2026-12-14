package okhttp3;

import com.oculus.accountcenter.launcher.AccountsCenterWebtaskURIBuilder;
import java.net.InetAddress;
import java.net.MalformedURLException;
import java.net.URI;
import java.net.URISyntaxException;
import java.net.URL;
import java.net.UnknownHostException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Set;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import okhttp3.internal.Util;
import okio.Buffer;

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
            String percentDecode = HttpUrl.percentDecode(str, i, i2, false);
            if (!percentDecode.contains(":")) {
                return Util.domainToAscii(percentDecode);
            }
            InetAddress decodeIpv6 = (percentDecode.startsWith("[") && percentDecode.endsWith("]")) ? decodeIpv6(percentDecode, 1, percentDecode.length() - 1) : decodeIpv6(percentDecode, 0, percentDecode.length());
            if (decodeIpv6 == null) {
                return null;
            }
            byte[] address = decodeIpv6.getAddress();
            if (address.length == 16) {
                return inet6AddressToAscii(address);
            }
            throw AnonymousClass001.A0K();
        }

        public static boolean decodeIpv4Suffix(String str, int i, int i2, byte[] bArr, int i3) {
            int i4 = i3;
            loop0: while (true) {
                if (i < i2) {
                    if (i4 != bArr.length) {
                        if (i4 != i3) {
                            if (str.charAt(i) != '.') {
                                break;
                            }
                            i++;
                        }
                        int i5 = i;
                        int i6 = 0;
                        while (i5 < i2) {
                            char charAt = str.charAt(i5);
                            if (charAt < '0' || charAt > '9') {
                                break;
                            }
                            if ((i6 == 0 && i != i5) || (i6 = ((i6 * 10) + charAt) - 48) > 255) {
                                break loop0;
                            }
                            i5++;
                        }
                        if (i5 - i == 0) {
                            break;
                        }
                        bArr[i4] = (byte) i6;
                        i4++;
                        i = i5;
                    } else {
                        break;
                    }
                } else if (i4 == i3 + 4) {
                    return true;
                }
            }
            return false;
        }

        public static String inet6AddressToAscii(byte[] bArr) {
            int length;
            int i = 0;
            int i2 = -1;
            int i3 = 0;
            int i4 = 0;
            while (true) {
                length = bArr.length;
                if (i3 >= length) {
                    break;
                }
                int i5 = i3;
                while (i5 < 16 && bArr[i5] == 0 && bArr[i5 + 1] == 0) {
                    i5 += 2;
                }
                int i6 = i5 - i3;
                if (i6 > i4) {
                    i2 = i3;
                    i4 = i6;
                }
                i3 = i5 + 2;
            }
            Buffer A12 = AnonymousClass001.A12();
            while (i < length) {
                if (i == i2) {
                    A12.writeByte(58);
                    i += i4;
                    if (i == 16) {
                        A12.writeByte(58);
                    }
                } else {
                    if (i > 0) {
                        A12.writeByte(58);
                    }
                    A12.writeHexadecimalUnsignedLong(((bArr[i] & 255) << 8) | (bArr[i + 1] & 255));
                    i += 2;
                }
            }
            return A12.readUtf8();
        }

        public static int parsePort(String str, int i, int i2) {
            int parseInt;
            try {
                parseInt = Integer.parseInt(HttpUrl.canonicalize(str, i, i2, "", false, false, false, true));
            } catch (NumberFormatException unused) {
            }
            if (parseInt <= 0 || parseInt > 65535) {
                return -1;
            }
            return parseInt;
        }

        private void resolvePath(String str, int i, int i2) {
            int i3 = i;
            if (i == i2) {
                return;
            }
            char charAt = str.charAt(i);
            if (charAt == '/' || charAt == '\\') {
                this.encodedPathSegments.clear();
                this.encodedPathSegments.add("");
                i3++;
            } else {
                List<String> list = this.encodedPathSegments;
                list.set(list.size() - 1, "");
            }
            while (true) {
                int i4 = i3;
                if (i3 >= i2) {
                    return;
                }
                i3 = Util.delimiterOffset(str, i3, i2, "/\\");
                boolean A1T = AnonymousClass001.A1T(i3, i2);
                push(str, i4, i3, A1T, true);
                if (A1T) {
                    i3++;
                }
            }
        }

        public static int slashCount(String str, int i, int i2) {
            int i3 = 0;
            while (i < i2) {
                char charAt = str.charAt(i);
                if (charAt != '\\' && charAt != '/') {
                    break;
                }
                i3++;
                i++;
            }
            return i3;
        }

        public Builder addEncodedPathSegment(String str) {
            if (str == null) {
                throw AnonymousClass001.A0O("encodedPathSegment == null");
            }
            push(str, 0, str.length(), false, true);
            return this;
        }

        public Builder addEncodedQueryParameter(String str, String str2) {
            if (str == null) {
                throw AnonymousClass001.A0O("encodedName == null");
            }
            List list = this.encodedQueryNamesAndValues;
            if (list == null) {
                list = AnonymousClass001.A0m();
                this.encodedQueryNamesAndValues = list;
            }
            list.add(HttpUrl.canonicalize(str, " \"'<>#&=", true, false, true, true));
            this.encodedQueryNamesAndValues.add(str2 != null ? HttpUrl.canonicalize(str2, " \"'<>#&=", true, false, true, true) : null);
            return this;
        }

        public Builder addPathSegment(String str) {
            if (str == null) {
                throw AnonymousClass001.A0O("pathSegment == null");
            }
            push(str, 0, str.length(), false, false);
            return this;
        }

        public Builder addQueryParameter(String str, String str2) {
            if (str == null) {
                throw AnonymousClass001.A0O("name == null");
            }
            List list = this.encodedQueryNamesAndValues;
            if (list == null) {
                list = AnonymousClass001.A0m();
                this.encodedQueryNamesAndValues = list;
            }
            list.add(HttpUrl.canonicalize(str, " \"'<>#&=", false, false, true, true));
            this.encodedQueryNamesAndValues.add(str2 != null ? HttpUrl.canonicalize(str2, " \"'<>#&=", false, false, true, true) : null);
            return this;
        }

        public Builder encodedFragment(String str) {
            this.encodedFragment = str != null ? HttpUrl.canonicalize(str, "", true, false, false, false) : null;
            return this;
        }

        public Builder encodedPassword(String str) {
            if (str == null) {
                throw AnonymousClass001.A0O("encodedPassword == null");
            }
            this.encodedPassword = HttpUrl.canonicalize(str, " \"':;<=>@[]^`{}|/\\?#", true, false, false, true);
            return this;
        }

        public Builder encodedQuery(String str) {
            this.encodedQueryNamesAndValues = str != null ? HttpUrl.queryStringToNamesAndValues(HttpUrl.canonicalize(str, " \"'<>#", true, false, true, true)) : null;
            return this;
        }

        public Builder encodedUsername(String str) {
            if (str == null) {
                throw AnonymousClass001.A0O("encodedUsername == null");
            }
            this.encodedUsername = HttpUrl.canonicalize(str, " \"':;<=>@[]^`{}|/\\?#", true, false, false, true);
            return this;
        }

        public Builder fragment(String str) {
            this.encodedFragment = str != null ? HttpUrl.canonicalize(str, "", false, false, false, false) : null;
            return this;
        }

        public Builder password(String str) {
            if (str == null) {
                throw AnonymousClass001.A0O("password == null");
            }
            this.encodedPassword = HttpUrl.canonicalize(str, " \"':;<=>@[]^`{}|/\\?#", false, false, false, true);
            return this;
        }

        public Builder query(String str) {
            this.encodedQueryNamesAndValues = str != null ? HttpUrl.queryStringToNamesAndValues(HttpUrl.canonicalize(str, " \"'<>#", false, false, true, true)) : null;
            return this;
        }

        public Builder removeAllEncodedQueryParameters(String str) {
            if (str == null) {
                throw AnonymousClass001.A0O("encodedName == null");
            }
            if (this.encodedQueryNamesAndValues != null) {
                removeAllCanonicalQueryParameters(HttpUrl.canonicalize(str, " \"'<>#&=", true, false, true, true));
            }
            return this;
        }

        public Builder removeAllQueryParameters(String str) {
            if (str == null) {
                throw AnonymousClass001.A0O("name == null");
            }
            if (this.encodedQueryNamesAndValues != null) {
                removeAllCanonicalQueryParameters(HttpUrl.canonicalize(str, " \"'<>#&=", false, false, true, true));
            }
            return this;
        }

        public Builder setEncodedPathSegment(int i, String str) {
            if (str == null) {
                throw AnonymousClass001.A0O("encodedPathSegment == null");
            }
            String canonicalize = HttpUrl.canonicalize(str, 0, str.length(), " \"<>^`{}|/\\?#", true, false, false, true);
            this.encodedPathSegments.set(i, canonicalize);
            if (isDot(canonicalize) || isDotDot(canonicalize)) {
                throw AnonymousClass001.A0M(AnonymousClass001.A0Z(str, AnonymousClass001.A0i("unexpected path segment: ")));
            }
            return this;
        }

        public Builder setPathSegment(int i, String str) {
            if (str == null) {
                throw AnonymousClass001.A0O("pathSegment == null");
            }
            String canonicalize = HttpUrl.canonicalize(str, 0, str.length(), " \"<>^`{}|/\\?#", false, false, false, true);
            if (isDot(canonicalize) || isDotDot(canonicalize)) {
                throw AnonymousClass001.A0M(AnonymousClass001.A0Z(str, AnonymousClass001.A0i("unexpected path segment: ")));
            }
            this.encodedPathSegments.set(i, canonicalize);
            return this;
        }

        public Builder username(String str) {
            if (str == null) {
                throw AnonymousClass001.A0O("username == null");
            }
            this.encodedUsername = HttpUrl.canonicalize(str, " \"':;<=>@[]^`{}|/\\?#", false, false, false, true);
            return this;
        }

        /* JADX WARN: Code restructure failed: missing block: B:30:0x0070, code lost:
        
            if (r3 == 16) goto L42;
         */
        /* JADX WARN: Code restructure failed: missing block: B:31:0x0072, code lost:
        
            if (r2 == (-1)) goto L41;
         */
        /* JADX WARN: Code restructure failed: missing block: B:32:0x0074, code lost:
        
            r1 = r3 - r2;
            java.lang.System.arraycopy(r5, r2, r5, 16 - r1, r1);
            java.util.Arrays.fill(r5, r2, (16 - r3) + r2, (byte) 0);
         */
        /* JADX WARN: Code restructure failed: missing block: B:35:0x0084, code lost:
        
            return java.net.InetAddress.getByAddress(r5);
         */
        /* JADX WARN: Code restructure failed: missing block: B:38:0x0089, code lost:
        
            throw kotlin.AnonymousClass001.A0K();
         */
        /* JADX WARN: Removed duplicated region for block: B:15:0x0027  */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public static java.net.InetAddress decodeIpv6(java.lang.String r11, int r12, int r13) {
            /*
                r6 = 16
                byte[] r5 = new byte[r6]
                r1 = -1
                r4 = 0
                r3 = 0
                r2 = -1
                r7 = -1
            L9:
                r10 = 0
                if (r12 >= r13) goto L70
                if (r3 == r6) goto L8a
                int r9 = r12 + 2
                if (r9 > r13) goto L4f
                java.lang.String r8 = "::"
                r0 = 2
                boolean r0 = r11.regionMatches(r12, r8, r4, r0)
                if (r0 == 0) goto L4f
                if (r2 != r1) goto L8a
                int r3 = r3 + 2
                r2 = r3
                if (r9 == r13) goto L70
                r7 = r9
            L23:
                r12 = r7
                r9 = 0
            L25:
                if (r12 >= r13) goto L37
                char r0 = r11.charAt(r12)
                int r0 = okhttp3.HttpUrl.decodeHexDigit(r0)
                if (r0 == r1) goto L37
                int r9 = r9 << 4
                int r9 = r9 + r0
                int r12 = r12 + 1
                goto L25
            L37:
                int r8 = r12 - r7
                if (r8 == 0) goto L8a
                r0 = 4
                if (r8 > r0) goto L8a
                int r8 = r3 + 1
                int r0 = r9 >>> 8
                r0 = r0 & 255(0xff, float:3.57E-43)
                byte r0 = (byte) r0
                r5[r3] = r0
                int r3 = r8 + 1
                r0 = r9 & 255(0xff, float:3.57E-43)
                byte r0 = (byte) r0
                r5[r8] = r0
                goto L9
            L4f:
                if (r3 == 0) goto L5c
                java.lang.String r0 = ":"
                r8 = 1
                boolean r0 = r11.regionMatches(r12, r0, r4, r8)
                if (r0 == 0) goto L5e
                int r12 = r12 + 1
            L5c:
                r7 = r12
                goto L23
            L5e:
                java.lang.String r0 = "."
                boolean r0 = r11.regionMatches(r12, r0, r4, r8)
                if (r0 == 0) goto L8a
                int r0 = r3 + (-2)
                boolean r0 = decodeIpv4Suffix(r11, r7, r13, r5, r0)
                if (r0 == 0) goto L8a
                int r3 = r3 + 2
            L70:
                if (r3 == r6) goto L80
                if (r2 == r1) goto L8a
                int r1 = r3 - r2
                int r0 = 16 - r1
                java.lang.System.arraycopy(r5, r2, r5, r0, r1)
                int r6 = r6 - r3
                int r6 = r6 + r2
                java.util.Arrays.fill(r5, r2, r6, r4)
            L80:
                java.net.InetAddress r10 = java.net.InetAddress.getByAddress(r5)     // Catch: java.net.UnknownHostException -> L85
                return r10
            L85:
                java.lang.AssertionError r0 = kotlin.AnonymousClass001.A0K()
                throw r0
            L8a:
                return r10
            */
            throw new UnsupportedOperationException("Method not decompiled: okhttp3.HttpUrl.Builder.decodeIpv6(java.lang.String, int, int):java.net.InetAddress");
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
                char charAt = str.charAt(i);
                if (charAt == ':') {
                    return i;
                }
                if (charAt == '[') {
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
            String canonicalize = HttpUrl.canonicalize(str, i, i2, " \"<>^`{}|/\\?#", z2, false, false, true);
            if (isDot(canonicalize)) {
                return;
            }
            if (isDotDot(canonicalize)) {
                pop();
                return;
            }
            boolean isEmpty = AnonymousClass001.A0e(this.encodedPathSegments, r1.size() - 1).isEmpty();
            List<String> list = this.encodedPathSegments;
            if (isEmpty) {
                list.set(list.size() - 1, canonicalize);
            } else {
                list.add(canonicalize);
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

        /* JADX WARN: Code restructure failed: missing block: B:10:0x0020, code lost:
        
            r5 = r7.charAt(r8);
         */
        /* JADX WARN: Code restructure failed: missing block: B:11:0x0024, code lost:
        
            if (r5 >= 'a') goto L34;
         */
        /* JADX WARN: Code restructure failed: missing block: B:13:0x0026, code lost:
        
            if (r5 >= 'A') goto L35;
         */
        /* JADX WARN: Code restructure failed: missing block: B:15:0x002a, code lost:
        
            if (r5 < '0') goto L36;
         */
        /* JADX WARN: Code restructure failed: missing block: B:18:0x0037, code lost:
        
            if (r5 == '+') goto L43;
         */
        /* JADX WARN: Code restructure failed: missing block: B:21:0x003b, code lost:
        
            if (r5 == '-') goto L44;
         */
        /* JADX WARN: Code restructure failed: missing block: B:24:0x003f, code lost:
        
            if (r5 != '.') goto L41;
         */
        /* JADX WARN: Code restructure failed: missing block: B:32:0x002e, code lost:
        
            if (r5 <= '9') goto L46;
         */
        /* JADX WARN: Code restructure failed: missing block: B:35:0x0032, code lost:
        
            if (r5 != ':') goto L8;
         */
        /* JADX WARN: Code restructure failed: missing block: B:36:0x0034, code lost:
        
            return r8;
         */
        /* JADX WARN: Code restructure failed: missing block: B:46:0x001c, code lost:
        
            if (r5 <= 'z') goto L48;
         */
        /* JADX WARN: Code restructure failed: missing block: B:5:0x0014, code lost:
        
            if (r5 >= 'A') goto L7;
         */
        /* JADX WARN: Code restructure failed: missing block: B:6:0x0016, code lost:
        
            if (r5 <= 'Z') goto L48;
         */
        /* JADX WARN: Code restructure failed: missing block: B:8:0x001c, code lost:
        
            r8 = r8 + 1;
         */
        /* JADX WARN: Code restructure failed: missing block: B:9:0x001e, code lost:
        
            if (r8 >= r9) goto L33;
         */
        /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:11:0x0026 -> B:6:0x0016). Please report as a decompilation issue!!! */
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
            throw new UnsupportedOperationException("Method not decompiled: okhttp3.HttpUrl.Builder.schemeDelimiterOffset(java.lang.String, int, int):int");
        }

        public Builder addEncodedPathSegments(String str) {
            if (str == null) {
                throw AnonymousClass001.A0O("encodedPathSegments == null");
            }
            addPathSegments(str, true);
            return this;
        }

        public Builder addPathSegments(String str) {
            if (str == null) {
                throw AnonymousClass001.A0O("pathSegments == null");
            }
            addPathSegments(str, false);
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
            throw AnonymousClass001.A0N(str);
        }

        public int effectivePort() {
            int i = this.port;
            return i == -1 ? HttpUrl.defaultPort(this.scheme) : i;
        }

        public Builder encodedPath(String str) {
            if (str == null) {
                throw AnonymousClass001.A0O("encodedPath == null");
            }
            if (!str.startsWith("/")) {
                throw AnonymousClass001.A0M(AnonymousClass001.A0Z(str, AnonymousClass001.A0i("unexpected encodedPath: ")));
            }
            resolvePath(str, 0, str.length());
            return this;
        }

        public Builder host(String str) {
            if (str == null) {
                throw AnonymousClass001.A0O("host == null");
            }
            String canonicalizeHost = canonicalizeHost(str, 0, str.length());
            if (canonicalizeHost == null) {
                throw AnonymousClass001.A0M(AnonymousClass001.A0Z(str, AnonymousClass001.A0i("unexpected host: ")));
            }
            this.host = canonicalizeHost;
            return this;
        }

        public ParseResult parse(HttpUrl httpUrl, String str) {
            int delimiterOffset;
            char charAt;
            int length = str.length();
            int skipLeadingAsciiWhitespace = Util.skipLeadingAsciiWhitespace(str, 0, length);
            int skipTrailingAsciiWhitespace = Util.skipTrailingAsciiWhitespace(str, skipLeadingAsciiWhitespace, length);
            if (schemeDelimiterOffset(str, skipLeadingAsciiWhitespace, skipTrailingAsciiWhitespace) != -1) {
                if (str.regionMatches(true, skipLeadingAsciiWhitespace, "https:", 0, 6)) {
                    this.scheme = AccountsCenterWebtaskURIBuilder.AC_URI_SCHEME;
                    skipLeadingAsciiWhitespace += 6;
                } else {
                    if (!str.regionMatches(true, skipLeadingAsciiWhitespace, "http:", 0, 5)) {
                        return ParseResult.UNSUPPORTED_SCHEME;
                    }
                    this.scheme = "http";
                    skipLeadingAsciiWhitespace += 5;
                }
            } else {
                if (httpUrl == null) {
                    return ParseResult.MISSING_SCHEME;
                }
                this.scheme = httpUrl.scheme;
            }
            int slashCount = slashCount(str, skipLeadingAsciiWhitespace, skipTrailingAsciiWhitespace);
            if (slashCount >= 2 || httpUrl == null || !httpUrl.scheme.equals(this.scheme)) {
                int i = skipLeadingAsciiWhitespace + slashCount;
                boolean z = false;
                boolean z2 = false;
                while (true) {
                    delimiterOffset = Util.delimiterOffset(str, i, skipTrailingAsciiWhitespace, "@/\\?#");
                    if (delimiterOffset == skipTrailingAsciiWhitespace || (charAt = str.charAt(delimiterOffset)) == 65535 || charAt == '#' || charAt == '/' || charAt == '\\' || charAt == '?') {
                        break;
                    }
                    if (charAt == '@') {
                        if (z) {
                            this.encodedPassword = C03K.A0C(this.encodedPassword, "%40", HttpUrl.canonicalize(str, i, delimiterOffset, " \"':;<=>@[]^`{}|/\\?#", true, false, false, true));
                        } else {
                            int delimiterOffset2 = Util.delimiterOffset(str, i, delimiterOffset, ':');
                            String canonicalize = HttpUrl.canonicalize(str, i, delimiterOffset2, " \"':;<=>@[]^`{}|/\\?#", true, false, false, true);
                            if (z2) {
                                canonicalize = C03K.A0C(this.encodedUsername, "%40", canonicalize);
                            }
                            this.encodedUsername = canonicalize;
                            if (delimiterOffset2 != delimiterOffset) {
                                this.encodedPassword = HttpUrl.canonicalize(str, delimiterOffset2 + 1, delimiterOffset, " \"':;<=>@[]^`{}|/\\?#", true, false, false, true);
                                z = true;
                            }
                            z2 = true;
                        }
                        i = delimiterOffset + 1;
                    }
                }
                int portColonOffset = portColonOffset(str, i, delimiterOffset);
                int i2 = portColonOffset + 1;
                this.host = canonicalizeHost(str, i, portColonOffset);
                if (i2 < delimiterOffset) {
                    int parsePort = parsePort(str, i2, delimiterOffset);
                    this.port = parsePort;
                    if (parsePort == -1) {
                        return ParseResult.INVALID_PORT;
                    }
                } else {
                    this.port = HttpUrl.defaultPort(this.scheme);
                }
                if (this.host == null) {
                    return ParseResult.INVALID_HOST;
                }
                skipLeadingAsciiWhitespace = delimiterOffset;
            } else {
                this.encodedUsername = httpUrl.encodedUsername();
                this.encodedPassword = httpUrl.encodedPassword();
                this.host = httpUrl.host;
                this.port = httpUrl.port;
                this.encodedPathSegments.clear();
                this.encodedPathSegments.addAll(httpUrl.encodedPathSegments());
                if (skipLeadingAsciiWhitespace == skipTrailingAsciiWhitespace || str.charAt(skipLeadingAsciiWhitespace) == '#') {
                    encodedQuery(httpUrl.encodedQuery());
                }
            }
            int delimiterOffset3 = Util.delimiterOffset(str, skipLeadingAsciiWhitespace, skipTrailingAsciiWhitespace, "?#");
            resolvePath(str, skipLeadingAsciiWhitespace, delimiterOffset3);
            if (delimiterOffset3 < skipTrailingAsciiWhitespace && str.charAt(delimiterOffset3) == '?') {
                int delimiterOffset4 = Util.delimiterOffset(str, delimiterOffset3, skipTrailingAsciiWhitespace, '#');
                this.encodedQueryNamesAndValues = HttpUrl.queryStringToNamesAndValues(HttpUrl.canonicalize(str, delimiterOffset3 + 1, delimiterOffset4, " \"'<>#", true, false, true, true));
                delimiterOffset3 = delimiterOffset4;
            }
            if (delimiterOffset3 < skipTrailingAsciiWhitespace && str.charAt(delimiterOffset3) == '#') {
                this.encodedFragment = HttpUrl.canonicalize(str, delimiterOffset3 + 1, skipTrailingAsciiWhitespace, "", true, false, false, false);
            }
            return ParseResult.SUCCESS;
        }

        public Builder port(int i) {
            if (i <= 0 || i > 65535) {
                throw AnonymousClass001.A0M(C03K.A03("unexpected port: ", i));
            }
            this.port = i;
            return this;
        }

        public Builder reencodeForUri() {
            int size = this.encodedPathSegments.size();
            for (int i = 0; i < size; i++) {
                this.encodedPathSegments.set(i, HttpUrl.canonicalize(this.encodedPathSegments.get(i), "[]", true, true, false, true));
            }
            List<String> list = this.encodedQueryNamesAndValues;
            if (list != null) {
                int size2 = list.size();
                for (int i2 = 0; i2 < size2; i2++) {
                    String str = this.encodedQueryNamesAndValues.get(i2);
                    if (str != null) {
                        this.encodedQueryNamesAndValues.set(i2, HttpUrl.canonicalize(str, "\\^`{|}", true, true, true, true));
                    }
                }
            }
            String str2 = this.encodedFragment;
            if (str2 != null) {
                this.encodedFragment = HttpUrl.canonicalize(str2, " \"#<>\\^`{|}", true, true, false, false);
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
            if (str == null) {
                throw AnonymousClass001.A0O("scheme == null");
            }
            String str2 = "http";
            if (!str.equalsIgnoreCase("http")) {
                str2 = AccountsCenterWebtaskURIBuilder.AC_URI_SCHEME;
                if (!str.equalsIgnoreCase(AccountsCenterWebtaskURIBuilder.AC_URI_SCHEME)) {
                    throw AnonymousClass001.A0M(AnonymousClass001.A0Z(str, AnonymousClass001.A0i("unexpected scheme: ")));
                }
            }
            this.scheme = str2;
            return this;
        }

        public Builder() {
            ArrayList A0m = AnonymousClass001.A0m();
            this.encodedPathSegments = A0m;
            A0m.add("");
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
            StringBuilder A0g = AnonymousClass001.A0g();
            String str = this.scheme;
            A0g.append(str);
            A0g.append("://");
            String str2 = this.encodedUsername;
            if (!str2.isEmpty() || !this.encodedPassword.isEmpty()) {
                A0g.append(str2);
                String str3 = this.encodedPassword;
                if (!str3.isEmpty()) {
                    A0g.append(':');
                    A0g.append(str3);
                }
                A0g.append('@');
            }
            String str4 = this.host;
            if (str4.indexOf(58) != -1) {
                A0g.append('[');
                A0g.append(str4);
                A0g.append(']');
            } else {
                A0g.append(str4);
            }
            int effectivePort = effectivePort();
            if (effectivePort != HttpUrl.defaultPort(str)) {
                A0g.append(':');
                A0g.append(effectivePort);
            }
            HttpUrl.pathSegmentsToString(A0g, this.encodedPathSegments);
            List<String> list = this.encodedQueryNamesAndValues;
            if (list != null) {
                A0g.append('?');
                HttpUrl.namesAndValuesToQueryString(A0g, list);
            }
            String str5 = this.encodedFragment;
            if (str5 != null) {
                A0g.append('#');
                A0g.append(str5);
            }
            return A0g.toString();
        }

        private Builder addPathSegments(String str, boolean z) {
            int length;
            int i = 0;
            do {
                length = str.length();
                int delimiterOffset = Util.delimiterOffset(str, i, length, "/\\");
                push(str, i, delimiterOffset, AnonymousClass001.A1T(delimiterOffset, length), z);
                i = delimiterOffset + 1;
            } while (i <= length);
            return this;
        }
    }

    public static String canonicalize(String str, String str2, boolean z, boolean z2, boolean z3, boolean z4) {
        return canonicalize(str, 0, str.length(), str2, z, z2, z3, z4);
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
            char charAt = str.charAt(i3);
            if (charAt == '%' || (charAt == '+' && z)) {
                Buffer A12 = AnonymousClass001.A12();
                A12.writeUtf8(str, i, i3);
                percentDecode(A12, str, i3, i2, z);
                return A12.readUtf8();
            }
        }
        return str.substring(i, i2);
    }

    /* renamed from: okhttp3.HttpUrl$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$okhttp3$HttpUrl$Builder$ParseResult;

        static {
            int[] iArr = new int[Builder.ParseResult.values().length];
            $SwitchMap$okhttp3$HttpUrl$Builder$ParseResult = iArr;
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
        return str.equals(AccountsCenterWebtaskURIBuilder.AC_URI_SCHEME) ? 443 : -1;
    }

    public static HttpUrl getChecked(String str) throws MalformedURLException, UnknownHostException {
        Builder builder = new Builder();
        Builder.ParseResult parse = builder.parse(null, str);
        switch (parse) {
            case SUCCESS:
                return builder.build();
            case MISSING_SCHEME:
            case UNSUPPORTED_SCHEME:
            case INVALID_PORT:
            default:
                StringBuilder A0h = AnonymousClass001.A0h(parse, "Invalid URL: ");
                A0h.append(" for ");
                throw new MalformedURLException(AnonymousClass001.A0Z(str, A0h));
            case INVALID_HOST:
                throw new UnknownHostException(AnonymousClass001.A0Z(str, AnonymousClass001.A0i("Invalid host: ")));
        }
    }

    public static HttpUrl parse(String str) {
        Builder builder = new Builder();
        if (builder.parse(null, str) == Builder.ParseResult.SUCCESS) {
            return builder.build();
        }
        return null;
    }

    public static boolean percentEncoded(String str, int i, int i2) {
        int i3 = i + 2;
        return i3 < i2 && str.charAt(i) == '%' && decodeHexDigit(str.charAt(i + 1)) != -1 && decodeHexDigit(str.charAt(i3)) != -1;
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
        int indexOf = str.indexOf(47, this.scheme.length() + 3);
        return this.url.substring(indexOf, Util.delimiterOffset(str, indexOf, str.length(), "?#"));
    }

    public List<String> encodedPathSegments() {
        String str = this.url;
        int indexOf = str.indexOf(47, this.scheme.length() + 3);
        int delimiterOffset = Util.delimiterOffset(str, indexOf, str.length(), "?#");
        ArrayList A0m = AnonymousClass001.A0m();
        while (indexOf < delimiterOffset) {
            int i = indexOf + 1;
            indexOf = Util.delimiterOffset(this.url, i, delimiterOffset, '/');
            A0m.add(this.url.substring(i, indexOf));
        }
        return A0m;
    }

    public String encodedQuery() {
        if (this.queryNamesAndValues == null) {
            return null;
        }
        String str = this.url;
        int indexOf = str.indexOf(63) + 1;
        return this.url.substring(indexOf, Util.delimiterOffset(str, indexOf + 1, str.length(), '#'));
    }

    public String encodedUsername() {
        if (this.username.isEmpty()) {
            return "";
        }
        int length = this.scheme.length() + 3;
        String str = this.url;
        return this.url.substring(length, Util.delimiterOffset(str, length, str.length(), ":@"));
    }

    public boolean equals(Object obj) {
        return (obj instanceof HttpUrl) && ((HttpUrl) obj).url.equals(this.url);
    }

    public int hashCode() {
        return this.url.hashCode();
    }

    public boolean isHttps() {
        return this.scheme.equals(AccountsCenterWebtaskURIBuilder.AC_URI_SCHEME);
    }

    public Builder newBuilder(String str) {
        Builder builder = new Builder();
        if (builder.parse(this, str) != Builder.ParseResult.SUCCESS) {
            return null;
        }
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
        StringBuilder A0g = AnonymousClass001.A0g();
        namesAndValuesToQueryString(A0g, list);
        return A0g.toString();
    }

    public String queryParameter(String str) {
        List<String> list = this.queryNamesAndValues;
        if (list != null) {
            int size = list.size();
            for (int i = 0; i < size; i += 2) {
                if (str.equals(this.queryNamesAndValues.get(i))) {
                    return AnonymousClass001.A0e(this.queryNamesAndValues, i + 1);
                }
            }
        }
        return null;
    }

    public String queryParameterName(int i) {
        List<String> list = this.queryNamesAndValues;
        if (list != null) {
            return AnonymousClass001.A0e(list, i << 1);
        }
        throw new IndexOutOfBoundsException();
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
        List<String> list = this.queryNamesAndValues;
        if (list != null) {
            return AnonymousClass001.A0e(list, (i << 1) + 1);
        }
        throw new IndexOutOfBoundsException();
    }

    public List<String> queryParameterValues(String str) {
        List<String> list = this.queryNamesAndValues;
        if (list == null) {
            return Collections.emptyList();
        }
        ArrayList A0m = AnonymousClass001.A0m();
        int size = list.size();
        for (int i = 0; i < size; i += 2) {
            if (str.equals(this.queryNamesAndValues.get(i))) {
                A0m.add(this.queryNamesAndValues.get(i + 1));
            }
        }
        return Collections.unmodifiableList(A0m);
    }

    public int querySize() {
        List<String> list = this.queryNamesAndValues;
        if (list != null) {
            return list.size() >> 1;
        }
        return 0;
    }

    public String redact() {
        Builder newBuilder = newBuilder("/...");
        newBuilder.username("");
        newBuilder.password("");
        return newBuilder.build().toString();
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
            String A0e = AnonymousClass001.A0e(list, i);
            String A0e2 = AnonymousClass001.A0e(list, i + 1);
            if (i > 0) {
                sb.append('&');
            }
            sb.append(A0e);
            if (A0e2 != null) {
                sb.append('=');
                sb.append(A0e2);
            }
        }
    }

    public static void pathSegmentsToString(StringBuilder sb, List<String> list) {
        int size = list.size();
        for (int i = 0; i < size; i++) {
            sb.append('/');
            sb.append(AnonymousClass001.A0e(list, i));
        }
    }

    public static List<String> queryStringToNamesAndValues(String str) {
        String str2;
        ArrayList A0m = AnonymousClass001.A0m();
        int i = 0;
        while (true) {
            int length = str.length();
            if (i > length) {
                return A0m;
            }
            int indexOf = str.indexOf(38, i);
            if (indexOf == -1) {
                indexOf = length;
            }
            int indexOf2 = str.indexOf(61, i);
            if (indexOf2 == -1 || indexOf2 > indexOf) {
                A0m.add(str.substring(i, indexOf));
                str2 = null;
            } else {
                A0m.add(str.substring(i, indexOf2));
                str2 = str.substring(indexOf2 + 1, indexOf);
            }
            A0m.add(str2);
            i = indexOf + 1;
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

    public HttpUrl resolve(String str) {
        Builder newBuilder = newBuilder(str);
        if (newBuilder != null) {
            return newBuilder.build();
        }
        return null;
    }

    public String scheme() {
        return this.scheme;
    }

    public String toString() {
        return this.url;
    }

    public URI uri() {
        Builder newBuilder = newBuilder();
        newBuilder.reencodeForUri();
        String builder = newBuilder.toString();
        try {
            return new URI(builder);
        } catch (URISyntaxException e) {
            try {
                return URI.create(builder.replaceAll("[\\u0000-\\u001F\\u007F-\\u009F\\p{javaWhitespace}]", ""));
            } catch (Exception unused) {
                throw new RuntimeException(e);
            }
        }
    }

    public String username() {
        return this.username;
    }

    public static HttpUrl get(URL url) {
        return parse(url.toString());
    }

    private List<String> percentDecode(List<String> list, boolean z) {
        String str;
        int size = list.size();
        ArrayList A0n = AnonymousClass001.A0n(size);
        for (int i = 0; i < size; i++) {
            String A0e = AnonymousClass001.A0e(list, i);
            if (A0e != null) {
                str = percentDecode(A0e, z);
            } else {
                str = null;
            }
            A0n.add(str);
        }
        return Collections.unmodifiableList(A0n);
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

    public static void canonicalize(Buffer buffer, String str, int i, int i2, String str2, boolean z, boolean z2, boolean z3, boolean z4) {
        Buffer buffer2 = null;
        while (i < i2) {
            int codePointAt = str.codePointAt(i);
            if (!z || (codePointAt != 9 && codePointAt != 10 && codePointAt != 12 && codePointAt != 13)) {
                if (codePointAt == 43 && z3) {
                    buffer.writeUtf8(z ? "+" : "%2B");
                } else if (codePointAt < 32 || codePointAt == 127 || ((codePointAt >= 128 && z4) || str2.indexOf(codePointAt) != -1 || (codePointAt == 37 && (!z || (z2 && !percentEncoded(str, i, i2)))))) {
                    if (buffer2 == null) {
                        buffer2 = AnonymousClass001.A12();
                    }
                    buffer2.writeUtf8CodePoint(codePointAt);
                    while (!buffer2.exhausted()) {
                        int readByte = buffer2.readByte() & 255;
                        buffer.writeByte(37);
                        char[] cArr = HEX_DIGITS;
                        buffer.writeByte((int) cArr[(readByte >> 4) & 15]);
                        buffer.writeByte((int) cArr[readByte & 15]);
                    }
                } else {
                    buffer.writeUtf8CodePoint(codePointAt);
                }
            }
            i += Character.charCount(codePointAt);
        }
    }

    public static String percentDecode(String str, boolean z) {
        return percentDecode(str, 0, str.length(), z);
    }

    public static String canonicalize(String str, int i, int i2, String str2, boolean z, boolean z2, boolean z3, boolean z4) {
        int i3 = i;
        while (i3 < i2) {
            int codePointAt = str.codePointAt(i3);
            if (codePointAt >= 32 && codePointAt != 127 && ((codePointAt < 128 || !z4) && str2.indexOf(codePointAt) == -1)) {
                if (codePointAt != 37) {
                    if (codePointAt == 43 && z3) {
                    }
                    i3 += Character.charCount(codePointAt);
                } else if (z) {
                    if (z2 && !percentEncoded(str, i3, i2)) {
                    }
                    i3 += Character.charCount(codePointAt);
                }
            }
            Buffer A12 = AnonymousClass001.A12();
            A12.writeUtf8(str, i, i3);
            canonicalize(A12, str, i3, i2, str2, z, z2, z3, z4);
            return A12.readUtf8();
        }
        return str.substring(i, i2);
    }

    public static void percentDecode(Buffer buffer, String str, int i, int i2, boolean z) {
        while (i < i2) {
            int codePointAt = str.codePointAt(i);
            if (codePointAt != 37) {
                if (codePointAt == 43 && z) {
                    buffer.writeByte(32);
                }
                buffer.writeUtf8CodePoint(codePointAt);
            } else {
                int i3 = i + 2;
                if (i3 < i2) {
                    int decodeHexDigit = decodeHexDigit(str.charAt(i + 1));
                    int decodeHexDigit2 = decodeHexDigit(str.charAt(i3));
                    if (decodeHexDigit != -1 && decodeHexDigit2 != -1) {
                        buffer.writeByte((decodeHexDigit << 4) + decodeHexDigit2);
                        i = i3;
                    }
                }
                buffer.writeUtf8CodePoint(codePointAt);
            }
            i += Character.charCount(codePointAt);
        }
    }
}
