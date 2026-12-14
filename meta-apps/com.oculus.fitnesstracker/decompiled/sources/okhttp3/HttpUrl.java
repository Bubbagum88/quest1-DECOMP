package okhttp3;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C06910gm;
import X.C06920gn;
import com.oculus.fitnesstracker.FitnessNetworkRequest;
import java.net.MalformedURLException;
import java.net.URI;
import java.net.URISyntaxException;
import java.net.URL;
import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;
import java.util.ArrayList;
import java.util.Collections;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Set;
import okhttp3.internal.Util;
import okhttp3.internal.publicsuffix.PublicSuffixDatabase;
import okio.Buffer;

/* loaded from: classes2.dex */
public final class HttpUrl {
    public static final String FORM_ENCODE_SET = " \"':;<=>@[]^`{}|/\\?#&!$(),~";
    public static final String FRAGMENT_ENCODE_SET = "";
    public static final String FRAGMENT_ENCODE_SET_URI = " \"#<>\\^`{|}";
    public static final char[] HEX_DIGITS = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'A', 'B', 'C', 'D', 'E', 'F'};
    public static final String PASSWORD_ENCODE_SET = " \"':;<=>@[]^`{}|/\\?#";
    public static final String PATH_SEGMENT_ENCODE_SET = " \"<>^`{}|/\\?#";
    public static final String PATH_SEGMENT_ENCODE_SET_URI = "[]";
    public static final String QUERY_COMPONENT_ENCODE_SET = " !\"#$&'(),/:;<=>?@[]\\^`{|}~";
    public static final String QUERY_COMPONENT_ENCODE_SET_URI = "\\^`{|}";
    public static final String QUERY_COMPONENT_REENCODE_SET = " \"'<>#&=";
    public static final String QUERY_ENCODE_SET = " \"'<>#";
    public static final String USERNAME_ENCODE_SET = " \"':;<=>@[]^`{}|/\\?#";
    public final String fragment;
    public final String host;
    public final String password;
    public final List pathSegments;
    public final int port;
    public final List queryNamesAndValues;
    public final String scheme;
    public final String url;
    public final String username;

    public final class Builder {
        public static final String INVALID_HOST = "Invalid URL host";
        public String encodedFragment;
        public final List encodedPathSegments;
        public List encodedQueryNamesAndValues;
        public String host;
        public String scheme;
        public String encodedUsername = "";
        public String encodedPassword = "";
        public int port = -1;

        public static String canonicalizeHost(String str, int i, int i2) {
            return Util.canonicalizeHost(HttpUrl.percentDecode(str, i, i2, false));
        }

        public static int parsePort(String str, int i, int i2) {
            int parseInt;
            try {
                parseInt = Integer.parseInt(HttpUrl.canonicalize(str, i, i2, "", false, false, false, true, null));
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
                List list = this.encodedPathSegments;
                list.set(list.size() - 1, "");
            }
            while (true) {
                int i4 = i3;
                if (i3 >= i2) {
                    return;
                }
                i3 = Util.delimiterOffset(str, i3, i2, "/\\");
                boolean A0i = AnonymousClass001.A0i(i3, i2);
                push(str, i4, i3, A0i, true);
                if (A0i) {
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
                throw AnonymousClass000.A0I("encodedPathSegment == null");
            }
            push(str, 0, str.length(), false, true);
            return this;
        }

        public Builder addEncodedQueryParameter(String str, String str2) {
            if (str == null) {
                throw AnonymousClass000.A0I("encodedName == null");
            }
            List list = this.encodedQueryNamesAndValues;
            if (list == null) {
                list = AnonymousClass000.A0i();
                this.encodedQueryNamesAndValues = list;
            }
            list.add(HttpUrl.canonicalize(str, HttpUrl.QUERY_COMPONENT_REENCODE_SET, true, false, true, true));
            this.encodedQueryNamesAndValues.add(str2 != null ? HttpUrl.canonicalize(str2, HttpUrl.QUERY_COMPONENT_REENCODE_SET, true, false, true, true) : null);
            return this;
        }

        public Builder addPathSegment(String str) {
            if (str == null) {
                throw AnonymousClass000.A0I("pathSegment == null");
            }
            push(str, 0, str.length(), false, false);
            return this;
        }

        public Builder addQueryParameter(String str, String str2) {
            if (str == null) {
                throw AnonymousClass000.A0I("name == null");
            }
            List list = this.encodedQueryNamesAndValues;
            if (list == null) {
                list = AnonymousClass000.A0i();
                this.encodedQueryNamesAndValues = list;
            }
            list.add(HttpUrl.canonicalize(str, HttpUrl.QUERY_COMPONENT_ENCODE_SET, false, false, true, true));
            this.encodedQueryNamesAndValues.add(str2 != null ? HttpUrl.canonicalize(str2, HttpUrl.QUERY_COMPONENT_ENCODE_SET, false, false, true, true) : null);
            return this;
        }

        public Builder encodedFragment(String str) {
            this.encodedFragment = str != null ? HttpUrl.canonicalize(str, "", true, false, false, false) : null;
            return this;
        }

        public Builder encodedPassword(String str) {
            if (str == null) {
                throw AnonymousClass000.A0I("encodedPassword == null");
            }
            this.encodedPassword = HttpUrl.canonicalize(str, " \"':;<=>@[]^`{}|/\\?#", true, false, false, true);
            return this;
        }

        public Builder encodedQuery(String str) {
            this.encodedQueryNamesAndValues = str != null ? HttpUrl.queryStringToNamesAndValues(HttpUrl.canonicalize(str, HttpUrl.QUERY_ENCODE_SET, true, false, true, true)) : null;
            return this;
        }

        public Builder encodedUsername(String str) {
            if (str == null) {
                throw AnonymousClass000.A0I("encodedUsername == null");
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
                throw AnonymousClass000.A0I("password == null");
            }
            this.encodedPassword = HttpUrl.canonicalize(str, " \"':;<=>@[]^`{}|/\\?#", false, false, false, true);
            return this;
        }

        public Builder query(String str) {
            this.encodedQueryNamesAndValues = str != null ? HttpUrl.queryStringToNamesAndValues(HttpUrl.canonicalize(str, HttpUrl.QUERY_ENCODE_SET, false, false, true, true)) : null;
            return this;
        }

        public Builder removeAllEncodedQueryParameters(String str) {
            if (str == null) {
                throw AnonymousClass000.A0I("encodedName == null");
            }
            if (this.encodedQueryNamesAndValues != null) {
                removeAllCanonicalQueryParameters(HttpUrl.canonicalize(str, HttpUrl.QUERY_COMPONENT_REENCODE_SET, true, false, true, true));
            }
            return this;
        }

        public Builder removeAllQueryParameters(String str) {
            if (str == null) {
                throw AnonymousClass000.A0I("name == null");
            }
            if (this.encodedQueryNamesAndValues != null) {
                removeAllCanonicalQueryParameters(HttpUrl.canonicalize(str, HttpUrl.QUERY_COMPONENT_ENCODE_SET, false, false, true, true));
            }
            return this;
        }

        public Builder setEncodedPathSegment(int i, String str) {
            if (str == null) {
                throw AnonymousClass000.A0I("encodedPathSegment == null");
            }
            String canonicalize = HttpUrl.canonicalize(str, 0, str.length(), HttpUrl.PATH_SEGMENT_ENCODE_SET, true, false, false, true, null);
            this.encodedPathSegments.set(i, canonicalize);
            if (isDot(canonicalize) || isDotDot(canonicalize)) {
                throw AnonymousClass000.A0E(C000200j.A0E("unexpected path segment: ", str));
            }
            return this;
        }

        public Builder setPathSegment(int i, String str) {
            if (str == null) {
                throw AnonymousClass000.A0I("pathSegment == null");
            }
            String canonicalize = HttpUrl.canonicalize(str, 0, str.length(), HttpUrl.PATH_SEGMENT_ENCODE_SET, false, false, false, true, null);
            if (isDot(canonicalize) || isDotDot(canonicalize)) {
                throw AnonymousClass000.A0E(C000200j.A0E("unexpected path segment: ", str));
            }
            this.encodedPathSegments.set(i, canonicalize);
            return this;
        }

        public Builder username(String str) {
            if (str == null) {
                throw AnonymousClass000.A0I("username == null");
            }
            this.encodedUsername = HttpUrl.canonicalize(str, " \"':;<=>@[]^`{}|/\\?#", false, false, false, true);
            return this;
        }

        private boolean isDot(String str) {
            return str.equals(".") || str.equalsIgnoreCase("%2e");
        }

        private boolean isDotDot(String str) {
            return str.equals("..") || str.equalsIgnoreCase("%2e.") || str.equalsIgnoreCase(".%2e") || str.equalsIgnoreCase("%2e%2e");
        }

        private void pop() {
            List list = this.encodedPathSegments;
            if (!((String) list.remove(C06920gn.A0B(list))).isEmpty() || this.encodedPathSegments.isEmpty()) {
                this.encodedPathSegments.add("");
            } else {
                List list2 = this.encodedPathSegments;
                list2.set(C06920gn.A0B(list2), "");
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
            String canonicalize = HttpUrl.canonicalize(str, i, i2, HttpUrl.PATH_SEGMENT_ENCODE_SET, z2, false, false, true, null);
            if (isDot(canonicalize)) {
                return;
            }
            if (isDotDot(canonicalize)) {
                pop();
                return;
            }
            List list = this.encodedPathSegments;
            boolean isEmpty = C06910gm.A0q(list, C06920gn.A0B(list)).isEmpty();
            List list2 = this.encodedPathSegments;
            if (isEmpty) {
                list2.set(C06920gn.A0B(list2), canonicalize);
            } else {
                list2.add(canonicalize);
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
                throw AnonymousClass000.A0I("encodedPathSegments == null");
            }
            addPathSegments(str, true);
            return this;
        }

        public Builder addPathSegments(String str) {
            if (str == null) {
                throw AnonymousClass000.A0I("pathSegments == null");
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
            throw AnonymousClass000.A0G(str);
        }

        public int effectivePort() {
            int i = this.port;
            return i == -1 ? HttpUrl.defaultPort(this.scheme) : i;
        }

        public Builder encodedPath(String str) {
            if (str == null) {
                throw AnonymousClass000.A0I("encodedPath == null");
            }
            if (!str.startsWith("/")) {
                throw AnonymousClass000.A0E(C000200j.A0E("unexpected encodedPath: ", str));
            }
            resolvePath(str, 0, str.length());
            return this;
        }

        public Builder host(String str) {
            if (str == null) {
                throw AnonymousClass000.A0I("host == null");
            }
            String canonicalizeHost = canonicalizeHost(str, 0, str.length());
            if (canonicalizeHost == null) {
                throw AnonymousClass000.A0E(C000200j.A0E("unexpected host: ", str));
            }
            this.host = canonicalizeHost;
            return this;
        }

        /* JADX WARN: Removed duplicated region for block: B:58:0x0141  */
        /* JADX WARN: Removed duplicated region for block: B:66:0x0167  */
        /* JADX WARN: Removed duplicated region for block: B:67:0x015b  */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public okhttp3.HttpUrl.Builder parse(okhttp3.HttpUrl r22, java.lang.String r23) {
            /*
                Method dump skipped, instructions count: 416
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: okhttp3.HttpUrl.Builder.parse(okhttp3.HttpUrl, java.lang.String):okhttp3.HttpUrl$Builder");
        }

        public Builder port(int i) {
            if (i <= 0 || i > 65535) {
                throw AnonymousClass000.A0E(C000200j.A0C("unexpected port: ", i));
            }
            this.port = i;
            return this;
        }

        public Builder reencodeForUri() {
            int size = this.encodedPathSegments.size();
            for (int i = 0; i < size; i++) {
                this.encodedPathSegments.set(i, HttpUrl.canonicalize((String) this.encodedPathSegments.get(i), HttpUrl.PATH_SEGMENT_ENCODE_SET_URI, true, true, false, true));
            }
            List list = this.encodedQueryNamesAndValues;
            if (list != null) {
                int size2 = list.size();
                for (int i2 = 0; i2 < size2; i2++) {
                    String str = (String) this.encodedQueryNamesAndValues.get(i2);
                    if (str != null) {
                        this.encodedQueryNamesAndValues.set(i2, HttpUrl.canonicalize(str, HttpUrl.QUERY_COMPONENT_ENCODE_SET_URI, true, true, true, true));
                    }
                }
            }
            String str2 = this.encodedFragment;
            if (str2 != null) {
                this.encodedFragment = HttpUrl.canonicalize(str2, HttpUrl.FRAGMENT_ENCODE_SET_URI, true, true, false, false);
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
                throw AnonymousClass000.A0I("scheme == null");
            }
            String str2 = "http";
            if (!str.equalsIgnoreCase("http")) {
                str2 = FitnessNetworkRequest.OCULUS_GRAPHAPI_SCHEME;
                if (!str.equalsIgnoreCase(FitnessNetworkRequest.OCULUS_GRAPHAPI_SCHEME)) {
                    throw AnonymousClass000.A0E(C000200j.A0E("unexpected scheme: ", str));
                }
            }
            this.scheme = str2;
            return this;
        }

        public Builder() {
            ArrayList A0i = AnonymousClass000.A0i();
            this.encodedPathSegments = A0i;
            A0i.add("");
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
            String str;
            StringBuilder A0e = AnonymousClass000.A0e();
            String str2 = this.scheme;
            if (str2 != null) {
                A0e.append(str2);
                str = "://";
            } else {
                str = "//";
            }
            A0e.append(str);
            String str3 = this.encodedUsername;
            if (!str3.isEmpty() || !this.encodedPassword.isEmpty()) {
                A0e.append(str3);
                String str4 = this.encodedPassword;
                if (!str4.isEmpty()) {
                    A0e.append(':');
                    A0e.append(str4);
                }
                A0e.append('@');
            }
            String str5 = this.host;
            if (str5 != null) {
                if (str5.indexOf(58) != -1) {
                    A0e.append('[');
                    A0e.append(str5);
                    A0e.append(']');
                } else {
                    A0e.append(str5);
                }
            }
            if (this.port != -1 || str2 != null) {
                int effectivePort = effectivePort();
                if (str2 == null || effectivePort != HttpUrl.defaultPort(str2)) {
                    A0e.append(':');
                    A0e.append(effectivePort);
                }
            }
            HttpUrl.pathSegmentsToString(A0e, this.encodedPathSegments);
            List list = this.encodedQueryNamesAndValues;
            if (list != null) {
                A0e.append('?');
                HttpUrl.namesAndValuesToQueryString(A0e, list);
            }
            String str6 = this.encodedFragment;
            if (str6 != null) {
                A0e.append('#');
                A0e.append(str6);
            }
            return A0e.toString();
        }

        private Builder addPathSegments(String str, boolean z) {
            int length;
            int i = 0;
            do {
                length = str.length();
                int delimiterOffset = Util.delimiterOffset(str, i, length, "/\\");
                push(str, i, delimiterOffset, AnonymousClass001.A0i(delimiterOffset, length), z);
                i = delimiterOffset + 1;
            } while (i <= length);
            return this;
        }
    }

    public static String percentDecode(String str, int i, int i2, boolean z) {
        for (int i3 = i; i3 < i2; i3++) {
            char charAt = str.charAt(i3);
            if (charAt == '%' || (charAt == '+' && z)) {
                Buffer A0d = C06920gn.A0d();
                A0d.writeUtf8(str, i, i3);
                percentDecode(A0d, str, i3, i2, z);
                return A0d.readUtf8();
            }
        }
        return str.substring(i, i2);
    }

    public static int defaultPort(String str) {
        if (str.equals("http")) {
            return 80;
        }
        return str.equals(FitnessNetworkRequest.OCULUS_GRAPHAPI_SCHEME) ? 443 : -1;
    }

    public static HttpUrl get(String str) {
        Builder builder = new Builder();
        builder.parse(null, str);
        return builder.build();
    }

    public static boolean percentEncoded(String str, int i, int i2) {
        int i3 = i + 2;
        return i3 < i2 && str.charAt(i) == '%' && Util.decodeHexDigit(str.charAt(i + 1)) != -1 && Util.decodeHexDigit(str.charAt(i3)) != -1;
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

    public List encodedPathSegments() {
        String str = this.url;
        int indexOf = str.indexOf(47, this.scheme.length() + 3);
        int delimiterOffset = Util.delimiterOffset(str, indexOf, str.length(), "?#");
        ArrayList A0i = AnonymousClass000.A0i();
        while (indexOf < delimiterOffset) {
            int i = indexOf + 1;
            indexOf = Util.delimiterOffset(this.url, i, delimiterOffset, '/');
            A0i.add(this.url.substring(i, indexOf));
        }
        return A0i;
    }

    public String encodedQuery() {
        if (this.queryNamesAndValues == null) {
            return null;
        }
        String str = this.url;
        int indexOf = str.indexOf(63) + 1;
        return this.url.substring(indexOf, Util.delimiterOffset(str, indexOf, str.length(), '#'));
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
        return this.scheme.equals(FitnessNetworkRequest.OCULUS_GRAPHAPI_SCHEME);
    }

    public Builder newBuilder(String str) {
        try {
            Builder builder = new Builder();
            builder.parse(this, str);
            return builder;
        } catch (IllegalArgumentException unused) {
            return null;
        }
    }

    public int pathSize() {
        return this.pathSegments.size();
    }

    public String query() {
        List list = this.queryNamesAndValues;
        if (list == null) {
            return null;
        }
        StringBuilder A0e = AnonymousClass000.A0e();
        namesAndValuesToQueryString(A0e, list);
        return A0e.toString();
    }

    public String queryParameter(String str) {
        List list = this.queryNamesAndValues;
        if (list != null) {
            int size = list.size();
            for (int i = 0; i < size; i += 2) {
                if (str.equals(this.queryNamesAndValues.get(i))) {
                    return C06910gm.A0q(this.queryNamesAndValues, i + 1);
                }
            }
        }
        return null;
    }

    public String queryParameterName(int i) {
        List list = this.queryNamesAndValues;
        if (list != null) {
            return C06910gm.A0q(list, i << 1);
        }
        throw new IndexOutOfBoundsException();
    }

    public Set queryParameterNames() {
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
        List list = this.queryNamesAndValues;
        if (list != null) {
            return C06910gm.A0q(list, (i << 1) + 1);
        }
        throw new IndexOutOfBoundsException();
    }

    public List queryParameterValues(String str) {
        List list = this.queryNamesAndValues;
        if (list == null) {
            return Collections.emptyList();
        }
        ArrayList A0i = AnonymousClass000.A0i();
        int size = list.size();
        for (int i = 0; i < size; i += 2) {
            if (str.equals(this.queryNamesAndValues.get(i))) {
                A0i.add(this.queryNamesAndValues.get(i + 1));
            }
        }
        return Collections.unmodifiableList(A0i);
    }

    public int querySize() {
        List list = this.queryNamesAndValues;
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

    public String topPrivateDomain() {
        if (Util.verifyAsIpAddress(this.host)) {
            return null;
        }
        return PublicSuffixDatabase.instance.getEffectiveTldPlusOne(this.host);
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
        List list = builder.encodedQueryNamesAndValues;
        this.queryNamesAndValues = list != null ? percentDecode(list, true) : null;
        String str = builder.encodedFragment;
        this.fragment = str != null ? percentDecode(str, false) : null;
        this.url = builder.toString();
    }

    public static void namesAndValuesToQueryString(StringBuilder sb, List list) {
        int size = list.size();
        for (int i = 0; i < size; i += 2) {
            String A0q = C06910gm.A0q(list, i);
            String A0q2 = C06910gm.A0q(list, i + 1);
            if (i > 0) {
                sb.append('&');
            }
            sb.append(A0q);
            if (A0q2 != null) {
                sb.append('=');
                sb.append(A0q2);
            }
        }
    }

    public static HttpUrl parse(String str) {
        try {
            return get(str);
        } catch (IllegalArgumentException unused) {
            return null;
        }
    }

    public static void pathSegmentsToString(StringBuilder sb, List list) {
        int size = list.size();
        for (int i = 0; i < size; i++) {
            sb.append('/');
            sb.append(C06910gm.A0q(list, i));
        }
    }

    public static List queryStringToNamesAndValues(String str) {
        String str2;
        ArrayList A0i = AnonymousClass000.A0i();
        int i = 0;
        while (true) {
            int length = str.length();
            if (i > length) {
                return A0i;
            }
            int indexOf = str.indexOf(38, i);
            if (indexOf == -1) {
                indexOf = length;
            }
            int indexOf2 = str.indexOf(61, i);
            if (indexOf2 == -1 || indexOf2 > indexOf) {
                A0i.add(str.substring(i, indexOf));
                str2 = null;
            } else {
                A0i.add(str.substring(i, indexOf2));
                str2 = str.substring(indexOf2 + 1, indexOf);
            }
            A0i.add(str2);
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

    public List pathSegments() {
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
        String obj = newBuilder.toString();
        try {
            return new URI(obj);
        } catch (URISyntaxException e) {
            try {
                return URI.create(obj.replaceAll("[\\u0000-\\u001F\\u007F-\\u009F\\p{javaWhitespace}]", ""));
            } catch (Exception unused) {
                throw new RuntimeException(e);
            }
        }
    }

    public String username() {
        return this.username;
    }

    public static void canonicalize(Buffer buffer, String str, int i, int i2, String str2, boolean z, boolean z2, boolean z3, boolean z4, Charset charset) {
        Buffer buffer2 = null;
        while (i < i2) {
            int codePointAt = str.codePointAt(i);
            if (!z || (codePointAt != 9 && codePointAt != 10 && codePointAt != 12 && codePointAt != 13)) {
                if (codePointAt == 43 && z3) {
                    buffer.writeUtf8(z ? "+" : "%2B");
                } else if (codePointAt < 32 || codePointAt == 127 || ((codePointAt >= 128 && z4) || str2.indexOf(codePointAt) != -1 || (codePointAt == 37 && (!z || (z2 && !percentEncoded(str, i, i2)))))) {
                    if (buffer2 == null) {
                        buffer2 = C06920gn.A0d();
                    }
                    if (charset != null && !charset.equals(StandardCharsets.UTF_8)) {
                        buffer2.writeString(str, i, Character.charCount(codePointAt) + i, charset);
                    } else {
                        buffer2.writeUtf8CodePoint(codePointAt);
                    }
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

    public static HttpUrl get(URI uri) {
        try {
            return get(uri.toString());
        } catch (IllegalArgumentException unused) {
            return null;
        }
    }

    private List percentDecode(List list, boolean z) {
        String str;
        int size = list.size();
        ArrayList A0Q = AnonymousClass001.A0Q(size);
        for (int i = 0; i < size; i++) {
            String A0q = C06910gm.A0q(list, i);
            if (A0q != null) {
                str = percentDecode(A0q, z);
            } else {
                str = null;
            }
            A0Q.add(str);
        }
        return Collections.unmodifiableList(A0Q);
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

    public static String canonicalize(String str, int i, int i2, String str2, boolean z, boolean z2, boolean z3, boolean z4, Charset charset) {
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
            Buffer A0d = C06920gn.A0d();
            A0d.writeUtf8(str, i, i3);
            canonicalize(A0d, str, i3, i2, str2, z, z2, z3, z4, charset);
            return A0d.readUtf8();
        }
        return str.substring(i, i2);
    }

    public static HttpUrl get(URL url) {
        try {
            return get(url.toString());
        } catch (IllegalArgumentException unused) {
            return null;
        }
    }

    public static void percentDecode(Buffer buffer, String str, int i, int i2, boolean z) {
        while (i < i2) {
            int codePointAt = str.codePointAt(i);
            if (codePointAt == 37) {
                int i3 = i + 2;
                if (i3 < i2) {
                    int decodeHexDigit = Util.decodeHexDigit(str.charAt(i + 1));
                    int decodeHexDigit2 = Util.decodeHexDigit(str.charAt(i3));
                    if (decodeHexDigit != -1 && decodeHexDigit2 != -1) {
                        buffer.writeByte((decodeHexDigit << 4) + decodeHexDigit2);
                        i = i3;
                    }
                }
                buffer.writeUtf8CodePoint(codePointAt);
            } else {
                if (codePointAt == 43 && z) {
                    buffer.writeByte(32);
                }
                buffer.writeUtf8CodePoint(codePointAt);
            }
            i += Character.charCount(codePointAt);
        }
    }

    public static String canonicalize(String str, String str2, boolean z, boolean z2, boolean z3, boolean z4, Charset charset) {
        return canonicalize(str, 0, str.length(), str2, z, z2, z3, z4, charset);
    }

    public static String percentDecode(String str, boolean z) {
        return percentDecode(str, 0, str.length(), z);
    }

    public static String canonicalize(String str, String str2, boolean z, boolean z2, boolean z3, boolean z4) {
        return canonicalize(str, 0, str.length(), str2, z, z2, z3, z4, null);
    }
}
