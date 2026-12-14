package okhttp3.internal;

import X.AnonymousClass000;
import X.C000200j;
import X.C06910gm;
import X.C06920gn;
import java.io.Closeable;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.net.IDN;
import java.net.InetAddress;
import java.net.ServerSocket;
import java.net.Socket;
import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;
import java.security.AccessControlException;
import java.security.GeneralSecurityException;
import java.security.KeyStore;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Comparator;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.TimeZone;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.TimeUnit;
import java.util.regex.Pattern;
import javax.net.ssl.TrustManager;
import javax.net.ssl.TrustManagerFactory;
import javax.net.ssl.X509TrustManager;
import okhttp3.Headers;
import okhttp3.HttpUrl;
import okhttp3.MediaType;
import okhttp3.RequestBody;
import okhttp3.ResponseBody;
import okhttp3.internal.http2.Header;
import okio.Buffer;
import okio.BufferedSource;
import okio.ByteString;
import okio.Options;
import okio.Source;

/* loaded from: classes2.dex */
public final class Util {
    public static final byte[] EMPTY_BYTE_ARRAY;
    public static final RequestBody EMPTY_REQUEST;
    public static final ResponseBody EMPTY_RESPONSE;
    public static final Pattern VERIFY_AS_IP_ADDRESS;
    public static final Method addSuppressedExceptionMethod;
    public static final String[] EMPTY_STRING_ARRAY = new String[0];
    public static final Headers EMPTY_HEADERS = Headers.of(new String[0]);
    public static final Options UNICODE_BOMS = Options.of(ByteString.decodeHex("efbbbf"), ByteString.decodeHex("feff"), ByteString.decodeHex("fffe"), ByteString.decodeHex("0000ffff"), ByteString.decodeHex("ffff0000"));
    public static final Charset UTF_32BE = Charset.forName("UTF-32BE");
    public static final Charset UTF_32LE = Charset.forName("UTF-32LE");
    public static final TimeZone UTC = TimeZone.getTimeZone("GMT");
    public static final Comparator NATURAL_ORDER = new Comparator() { // from class: okhttp3.internal.Util$$ExternalSyntheticLambda0
        @Override // java.util.Comparator
        public final int compare(Object obj, Object obj2) {
            return ((String) obj).compareTo((String) obj2);
        }
    };

    static {
        byte[] bArr = new byte[0];
        EMPTY_BYTE_ARRAY = bArr;
        Method method = null;
        EMPTY_RESPONSE = ResponseBody.create((MediaType) null, bArr);
        EMPTY_REQUEST = RequestBody.create((MediaType) null, bArr);
        try {
            method = Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class);
        } catch (Exception unused) {
        }
        addSuppressedExceptionMethod = method;
        VERIFY_AS_IP_ADDRESS = Pattern.compile("([0-9a-fA-F]*:[0-9a-fA-F:.]*)|([\\d.]+)");
    }

    public static String[] concat(String[] strArr, String str) {
        int length = strArr.length;
        int i = length + 1;
        String[] strArr2 = new String[i];
        System.arraycopy(strArr, 0, strArr2, 0, length);
        strArr2[i - 1] = str;
        return strArr2;
    }

    public static boolean containsInvalidHostnameAsciiCodes(String str) {
        for (int i = 0; i < str.length(); i++) {
            char charAt = str.charAt(i);
            if (charAt <= 31 || charAt >= 127 || " #%/:?@[\\]".indexOf(charAt) != -1) {
                return true;
            }
        }
        return false;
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

    public static int indexOf(Comparator comparator, String[] strArr, String str) {
        int length = strArr.length;
        for (int i = 0; i < length; i++) {
            if (comparator.compare(strArr[i], str) == 0) {
                return i;
            }
        }
        return -1;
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
            if (i6 > i4 && i6 >= 4) {
                i2 = i3;
                i4 = i6;
            }
            i3 = i5 + 2;
        }
        Buffer A0d = C06920gn.A0d();
        while (i < length) {
            if (i == i2) {
                A0d.writeByte(58);
                i += i4;
                if (i == 16) {
                    A0d.writeByte(58);
                }
            } else {
                if (i > 0) {
                    A0d.writeByte(58);
                }
                A0d.writeHexadecimalUnsignedLong(((bArr[i] & 255) << 8) | (bArr[i + 1] & 255));
                i += 2;
            }
        }
        return A0d.readUtf8();
    }

    public static boolean nonEmptyIntersection(Comparator comparator, String[] strArr, String[] strArr2) {
        int length;
        int length2;
        if (strArr == null || strArr2 == null || (length = strArr.length) == 0 || (length2 = strArr2.length) == 0) {
            return false;
        }
        int i = 0;
        do {
            String str = strArr[i];
            int i2 = 0;
            while (comparator.compare(str, strArr2[i2]) != 0) {
                i2++;
                if (i2 >= length2) {
                    i++;
                }
            }
            return true;
        } while (i < length);
        return false;
    }

    public static void addSuppressedIfPossible(Throwable th, Throwable th2) {
        Method method = addSuppressedExceptionMethod;
        if (method != null) {
            try {
                C06910gm.A1G(th2, th, method);
            } catch (IllegalAccessException | InvocationTargetException unused) {
            }
        }
    }

    public static Charset bomAwareCharset(BufferedSource bufferedSource, Charset charset) {
        int select = bufferedSource.select(UNICODE_BOMS);
        if (select == -1) {
            return charset;
        }
        if (select == 0) {
            return StandardCharsets.UTF_8;
        }
        if (select == 1) {
            return StandardCharsets.UTF_16BE;
        }
        if (select == 2) {
            return StandardCharsets.UTF_16LE;
        }
        if (select == 3) {
            return UTF_32BE;
        }
        if (select == 4) {
            return UTF_32LE;
        }
        throw new AssertionError();
    }

    public static String canonicalizeHost(String str) {
        int i;
        int length;
        if (str.contains(":")) {
            if (str.startsWith("[") && str.endsWith("]")) {
                i = 1;
                length = str.length() - 1;
            } else {
                i = 0;
                length = str.length();
            }
            InetAddress decodeIpv6 = decodeIpv6(str, i, length);
            if (decodeIpv6 != null) {
                byte[] address = decodeIpv6.getAddress();
                int length2 = address.length;
                if (length2 == 16) {
                    return inet6AddressToAscii(address);
                }
                if (length2 == 4) {
                    return decodeIpv6.getHostAddress();
                }
                throw new AssertionError(C000200j.A0H("Invalid IPv6 address: '", str, "'"));
            }
        } else {
            try {
                String lowerCase = IDN.toASCII(str).toLowerCase(Locale.US);
                if (!lowerCase.isEmpty()) {
                    if (containsInvalidHostnameAsciiCodes(lowerCase)) {
                        return null;
                    }
                    return lowerCase;
                }
            } catch (IllegalArgumentException unused) {
                return null;
            }
        }
        return null;
    }

    public static int checkDuration(String str, long j, TimeUnit timeUnit) {
        String str2;
        if (j < 0) {
            str2 = " < 0";
        } else {
            if (timeUnit == null) {
                throw AnonymousClass000.A0I("unit == null");
            }
            long millis = timeUnit.toMillis(j);
            if (millis > 2147483647L) {
                str2 = " too large.";
            } else {
                if (millis != 0 || j <= 0) {
                    return (int) millis;
                }
                str2 = " too small.";
            }
        }
        throw AnonymousClass000.A0E(C000200j.A0E(str, str2));
    }

    public static void checkOffsetAndCount(long j, long j2, long j3) {
        if ((j2 | j3) < 0 || j2 > j || j - j2 < j3) {
            throw new ArrayIndexOutOfBoundsException();
        }
    }

    public static void closeQuietly(Socket socket) {
        if (socket != null) {
            try {
                socket.close();
            } catch (AssertionError e) {
                if (!isAndroidGetsocknameError(e)) {
                    throw e;
                }
            } catch (RuntimeException e2) {
                throw e2;
            } catch (Exception unused) {
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x006d, code lost:
    
        if (r5 == 16) goto L42;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x006f, code lost:
    
        if (r4 == (-1)) goto L41;
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x0071, code lost:
    
        r1 = r5 - r4;
        java.lang.System.arraycopy(r8, r4, r8, 16 - r1, r1);
        java.util.Arrays.fill(r8, r4, (16 - r5) + r4, (byte) 0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x0081, code lost:
    
        return java.net.InetAddress.getByAddress(r8);
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x0087, code lost:
    
        throw new java.lang.AssertionError();
     */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0027  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.net.InetAddress decodeIpv6(java.lang.String r11, int r12, int r13) {
        /*
            r9 = 16
            byte[] r8 = new byte[r9]
            r7 = -1
            r6 = 0
            r5 = 0
            r4 = -1
            r3 = -1
        L9:
            r10 = 0
            if (r12 >= r13) goto L6d
            if (r5 == r9) goto L88
            int r2 = r12 + 2
            if (r2 > r13) goto L4c
            java.lang.String r1 = "::"
            r0 = 2
            boolean r0 = r11.regionMatches(r12, r1, r6, r0)
            if (r0 == 0) goto L4c
            if (r4 != r7) goto L88
            int r5 = r5 + 2
            r4 = r5
            if (r2 == r13) goto L6d
            r3 = r2
        L23:
            r12 = r3
            r2 = 0
        L25:
            if (r12 >= r13) goto L37
            char r0 = r11.charAt(r12)
            int r0 = decodeHexDigit(r0)
            if (r0 == r7) goto L37
            int r2 = r2 << 4
            int r2 = r2 + r0
            int r12 = r12 + 1
            goto L25
        L37:
            int r1 = r12 - r3
            if (r1 == 0) goto L88
            r0 = 4
            if (r1 > r0) goto L88
            int r1 = r5 + 1
            int r0 = r2 >>> 8
            int r5 = X.C06920gn.A04(r0, r8, r5, r1)
            r0 = r2 & 255(0xff, float:3.57E-43)
            byte r0 = (byte) r0
            r8[r1] = r0
            goto L9
        L4c:
            if (r5 == 0) goto L59
            java.lang.String r0 = ":"
            r1 = 1
            boolean r0 = r11.regionMatches(r12, r0, r6, r1)
            if (r0 == 0) goto L5b
            int r12 = r12 + 1
        L59:
            r3 = r12
            goto L23
        L5b:
            java.lang.String r0 = "."
            boolean r0 = r11.regionMatches(r12, r0, r6, r1)
            if (r0 == 0) goto L88
            int r0 = r5 + (-2)
            boolean r0 = decodeIpv4Suffix(r11, r3, r13, r8, r0)
            if (r0 == 0) goto L88
            int r5 = r5 + 2
        L6d:
            if (r5 == r9) goto L7d
            if (r4 == r7) goto L88
            int r1 = r5 - r4
            int r0 = 16 - r1
            java.lang.System.arraycopy(r8, r4, r8, r0, r1)
            int r9 = r9 - r5
            int r9 = r9 + r4
            java.util.Arrays.fill(r8, r4, r9, r6)
        L7d:
            java.net.InetAddress r10 = java.net.InetAddress.getByAddress(r8)     // Catch: java.net.UnknownHostException -> L82
            return r10
        L82:
            java.lang.AssertionError r0 = new java.lang.AssertionError
            r0.<init>()
            throw r0
        L88:
            return r10
        */
        throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.Util.decodeIpv6(java.lang.String, int, int):java.net.InetAddress");
    }

    public static int delimiterOffset(String str, int i, int i2, char c) {
        while (i < i2) {
            if (str.charAt(i) == c) {
                return i;
            }
            i++;
        }
        return i2;
    }

    public static String format(String str, Object... objArr) {
        return String.format(Locale.US, str, objArr);
    }

    public static String hostHeader(HttpUrl httpUrl, boolean z) {
        String A0H = httpUrl.host.contains(":") ? C000200j.A0H("[", httpUrl.host, "]") : httpUrl.host;
        return (z || httpUrl.port != HttpUrl.defaultPort(httpUrl.scheme)) ? C000200j.A08(httpUrl.port, A0H, ":") : A0H;
    }

    public static /* synthetic */ Thread lambda$threadFactory$0(String str, boolean z, Runnable runnable) {
        Thread thread = new Thread(runnable, str);
        thread.setDaemon(z);
        return thread;
    }

    public static boolean sameConnection(HttpUrl httpUrl, HttpUrl httpUrl2) {
        return httpUrl.host.equals(httpUrl2.host) && httpUrl.port == httpUrl2.port && httpUrl.scheme.equals(httpUrl2.scheme);
    }

    public static int skipLeadingAsciiWhitespace(String str, int i, int i2) {
        while (i < i2) {
            char charAt = str.charAt(i);
            if (charAt != '\t' && charAt != '\n' && charAt != '\f' && charAt != '\r' && charAt != ' ') {
                return i;
            }
            i++;
        }
        return i2;
    }

    public static int skipTrailingAsciiWhitespace(String str, int i, int i2) {
        while (true) {
            i2--;
            if (i2 < i) {
                return i;
            }
            char charAt = str.charAt(i2);
            if (charAt != '\t' && charAt != '\n' && charAt != '\f' && charAt != '\r' && charAt != ' ') {
                return i2 + 1;
            }
        }
    }

    public static ThreadFactory threadFactory(String str, boolean z) {
        return new Util$$ExternalSyntheticLambda1(str, z);
    }

    public static Headers toHeaders(List list) {
        Headers.Builder builder = new Headers.Builder();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            Header header = (Header) it.next();
            builder.addLenient(header.name.utf8(), header.value.utf8());
        }
        return new Headers(builder);
    }

    public static boolean verifyAsIpAddress(String str) {
        return VERIFY_AS_IP_ADDRESS.matcher(str).matches();
    }

    public static boolean discard(Source source, int i, TimeUnit timeUnit) {
        try {
            return skipAll(source, i, timeUnit);
        } catch (IOException unused) {
            return false;
        }
    }

    public static String getSystemProperty(String str, String str2) {
        String property;
        try {
            property = System.getProperty(str);
        } catch (AccessControlException unused) {
        }
        return property != null ? property : str2;
    }

    public static List immutableList(Object... objArr) {
        return Collections.unmodifiableList(Arrays.asList((Object[]) objArr.clone()));
    }

    public static Map immutableMap(Map map) {
        return map.isEmpty() ? Collections.emptyMap() : Collections.unmodifiableMap(new LinkedHashMap(map));
    }

    public static int indexOfControlOrNonAscii(String str) {
        int length = str.length();
        int i = 0;
        while (i < length) {
            char charAt = str.charAt(i);
            if (charAt <= 31 || charAt >= 127) {
                return i;
            }
            i++;
        }
        return -1;
    }

    public static String[] intersect(Comparator comparator, String[] strArr, String[] strArr2) {
        ArrayList A0i = AnonymousClass000.A0i();
        for (String str : strArr) {
            int length = strArr2.length;
            int i = 0;
            while (true) {
                if (i >= length) {
                    break;
                }
                if (comparator.compare(str, strArr2[i]) == 0) {
                    A0i.add(str);
                    break;
                }
                i++;
            }
        }
        return C06910gm.A1b(A0i);
    }

    public static boolean isAndroidGetsocknameError(AssertionError assertionError) {
        return (assertionError.getCause() == null || assertionError.getMessage() == null || !assertionError.getMessage().contains("getsockname failed")) ? false : true;
    }

    public static X509TrustManager platformTrustManager() {
        try {
            TrustManagerFactory trustManagerFactory = TrustManagerFactory.getInstance(TrustManagerFactory.getDefaultAlgorithm());
            trustManagerFactory.init((KeyStore) null);
            TrustManager[] trustManagers = trustManagerFactory.getTrustManagers();
            if (trustManagers.length == 1) {
                TrustManager trustManager = trustManagers[0];
                if (trustManager instanceof X509TrustManager) {
                    return (X509TrustManager) trustManager;
                }
            }
            throw AnonymousClass000.A0G(C000200j.A0E("Unexpected default trust managers:", Arrays.toString(trustManagers)));
        } catch (GeneralSecurityException unused) {
            throw new AssertionError("No System TLS");
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0063, code lost:
    
        if (r0 == androidx.recyclerview.widget.RecyclerView.FOREVER_NS) goto L23;
     */
    /* JADX WARN: Code restructure failed: missing block: B:13:0x0065, code lost:
    
        r12.timeout().clearDeadline();
     */
    /* JADX WARN: Code restructure failed: missing block: B:14:0x006c, code lost:
    
        return r5;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x006d, code lost:
    
        r12.timeout().deadlineNanoTime(r2 + r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x0075, code lost:
    
        return r5;
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x005d, code lost:
    
        if (r0 != androidx.recyclerview.widget.RecyclerView.FOREVER_NS) goto L25;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean skipAll(okio.Source r12, int r13, java.util.concurrent.TimeUnit r14) {
        /*
            long r2 = java.lang.System.nanoTime()
            okio.Timeout r0 = r12.timeout()
            boolean r0 = r0.hasDeadline()
            r10 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
            if (r0 == 0) goto L2e
            okio.Timeout r0 = r12.timeout()
            long r0 = r0.deadlineNanoTime()
            long r0 = r0 - r2
        L1c:
            okio.Timeout r6 = r12.timeout()
            long r4 = (long) r13
            long r4 = r14.toNanos(r4)
            long r4 = java.lang.Math.min(r0, r4)
            long r4 = r4 + r2
            r6.deadlineNanoTime(r4)
            goto L34
        L2e:
            r0 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
            goto L1c
        L34:
            okio.Buffer r9 = X.C06920gn.A0d()     // Catch: java.lang.Throwable -> L48 java.io.InterruptedIOException -> L5a
        L38:
            r4 = 8192(0x2000, double:4.0474E-320)
            long r7 = r12.read(r9, r4)     // Catch: java.lang.Throwable -> L48 java.io.InterruptedIOException -> L5a
            r5 = -1
            int r4 = (r7 > r5 ? 1 : (r7 == r5 ? 0 : -1))
            if (r4 == 0) goto L60
            r9.clear()     // Catch: java.lang.Throwable -> L48 java.io.InterruptedIOException -> L5a
            goto L38
        L48:
            r6 = move-exception
            int r5 = (r0 > r10 ? 1 : (r0 == r10 ? 0 : -1))
            okio.Timeout r4 = r12.timeout()
            if (r5 != 0) goto L55
            r4.clearDeadline()
            throw r6
        L55:
            long r2 = r2 + r0
            r4.deadlineNanoTime(r2)
            throw r6
        L5a:
            r5 = 0
            int r4 = (r0 > r10 ? 1 : (r0 == r10 ? 0 : -1))
            if (r4 != 0) goto L6d
            goto L65
        L60:
            r5 = 1
            int r4 = (r0 > r10 ? 1 : (r0 == r10 ? 0 : -1))
            if (r4 != 0) goto L6d
        L65:
            okio.Timeout r0 = r12.timeout()
            r0.clearDeadline()
            return r5
        L6d:
            okio.Timeout r4 = r12.timeout()
            long r2 = r2 + r0
            r4.deadlineNanoTime(r2)
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.Util.skipAll(okio.Source, int, java.util.concurrent.TimeUnit):boolean");
    }

    public static List toHeaderBlock(Headers headers) {
        ArrayList A0i = AnonymousClass000.A0i();
        int i = 0;
        while (true) {
            String[] strArr = headers.namesAndValues;
            if (i >= (strArr.length >> 1)) {
                return A0i;
            }
            int i2 = i << 1;
            A0i.add(C06920gn.A0c(strArr[i2], strArr[i2 + 1]));
            i++;
        }
    }

    public static String trimSubstring(String str, int i, int i2) {
        int skipLeadingAsciiWhitespace = skipLeadingAsciiWhitespace(str, i, i2);
        return str.substring(skipLeadingAsciiWhitespace, skipTrailingAsciiWhitespace(str, skipLeadingAsciiWhitespace, i2));
    }

    public static void closeQuietly(Closeable closeable) {
        if (closeable != null) {
            try {
                closeable.close();
            } catch (RuntimeException e) {
                throw e;
            } catch (Exception unused) {
            }
        }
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

    public static List immutableList(List list) {
        return Collections.unmodifiableList(new ArrayList(list));
    }

    public static void closeQuietly(ServerSocket serverSocket) {
        if (serverSocket != null) {
            try {
                serverSocket.close();
            } catch (RuntimeException e) {
                throw e;
            } catch (Exception unused) {
            }
        }
    }
}
