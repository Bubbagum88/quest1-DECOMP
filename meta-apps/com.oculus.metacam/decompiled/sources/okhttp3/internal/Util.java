package okhttp3.internal;

import com.facebook.acra.LogCatCollector;
import java.io.Closeable;
import java.io.IOException;
import java.io.InterruptedIOException;
import java.lang.reflect.Array;
import java.net.Socket;
import java.nio.charset.Charset;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import java.util.TimeZone;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.TimeUnit;
import java.util.regex.Pattern;
import okhttp3.HttpUrl;
import okhttp3.RequestBody;
import okhttp3.ResponseBody;
import okio.Buffer;
import okio.ByteString;
import okio.Source;

/* loaded from: classes.dex */
public final class Util {
    public static final byte[] EMPTY_BYTE_ARRAY;
    public static final RequestBody EMPTY_REQUEST;
    public static final ResponseBody EMPTY_RESPONSE;
    public static final String[] EMPTY_STRING_ARRAY = new String[0];
    public static final TimeZone UTC;
    public static final Charset UTF_16_BE;
    public static final ByteString UTF_16_BE_BOM;
    public static final Charset UTF_16_LE;
    public static final ByteString UTF_16_LE_BOM;
    public static final Charset UTF_32_BE;
    public static final ByteString UTF_32_BE_BOM;
    public static final Charset UTF_32_LE;
    public static final ByteString UTF_32_LE_BOM;
    public static final Charset UTF_8;
    public static final ByteString UTF_8_BOM;
    public static final Pattern VERIFY_AS_IP_ADDRESS;

    /* renamed from: okhttp3.internal.Util$1, reason: invalid class name */
    public class AnonymousClass1 implements ThreadFactory {
        public final /* synthetic */ boolean val$daemon;
        public final /* synthetic */ String val$name;

        public AnonymousClass1(String str, boolean z) {
            this.val$name = str;
            this.val$daemon = z;
        }

        @Override // java.util.concurrent.ThreadFactory
        public Thread newThread(Runnable runnable) {
            Thread thread = new Thread(runnable, this.val$name);
            thread.setDaemon(this.val$daemon);
            return thread;
        }
    }

    static {
        byte[] bArr = new byte[0];
        EMPTY_BYTE_ARRAY = bArr;
        Buffer buffer = new Buffer();
        buffer.write(bArr);
        EMPTY_RESPONSE = ResponseBody.create(null, 0, buffer);
        byte[] bArr2 = EMPTY_BYTE_ARRAY;
        EMPTY_REQUEST = RequestBody.create(null, bArr2, 0, bArr2.length);
        UTF_8_BOM = ByteString.decodeHex("efbbbf");
        UTF_16_BE_BOM = ByteString.decodeHex("feff");
        UTF_16_LE_BOM = ByteString.decodeHex("fffe");
        UTF_32_BE_BOM = ByteString.decodeHex("0000ffff");
        UTF_32_LE_BOM = ByteString.decodeHex("ffff0000");
        UTF_8 = Charset.forName(LogCatCollector.UTF_8_ENCODING);
        UTF_16_BE = Charset.forName("UTF-16BE");
        UTF_16_LE = Charset.forName("UTF-16LE");
        UTF_32_BE = Charset.forName("UTF-32BE");
        UTF_32_LE = Charset.forName("UTF-32LE");
        UTC = TimeZone.getTimeZone("GMT");
        VERIFY_AS_IP_ADDRESS = Pattern.compile("([0-9a-fA-F]*:[0-9a-fA-F:.]*)|([\\d.]+)");
    }

    public static void checkOffsetAndCount(long j, long j2, long j3) {
        if ((j2 | j3) < 0 || j2 > j || j - j2 < j3) {
            throw new ArrayIndexOutOfBoundsException();
        }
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

    public static int delimiterOffset(String str, int i, int i2, char c) {
        while (i < i2) {
            if (str.charAt(i) == c) {
                return i;
            }
            i++;
        }
        return i2;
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

    public static boolean discard(Source source, int i, TimeUnit timeUnit) {
        try {
            return skipAll(source, i, timeUnit);
        } catch (IOException unused) {
            return false;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:24:0x0034, code lost:
    
        r4 = true;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String domainToAscii(java.lang.String r7) {
        /*
            r6 = 0
            java.lang.String r1 = java.net.IDN.toASCII(r7)     // Catch: java.lang.IllegalArgumentException -> L3b
            java.util.Locale r0 = java.util.Locale.US     // Catch: java.lang.IllegalArgumentException -> L3b
            java.lang.String r5 = r1.toLowerCase(r0)     // Catch: java.lang.IllegalArgumentException -> L3b
            boolean r0 = r5.isEmpty()     // Catch: java.lang.IllegalArgumentException -> L3b
            if (r0 == 0) goto L12
            return r6
        L12:
            r4 = 0
            r3 = 0
        L14:
            int r0 = r5.length()     // Catch: java.lang.IllegalArgumentException -> L3b
            if (r3 >= r0) goto L37
            char r1 = r5.charAt(r3)     // Catch: java.lang.IllegalArgumentException -> L3b
            r0 = 31
            r2 = 1
            if (r1 <= r0) goto L34
            r0 = 127(0x7f, float:1.78E-43)
            if (r1 >= r0) goto L34
            java.lang.String r0 = " #%/:?@[\\]"
            int r1 = r0.indexOf(r1)     // Catch: java.lang.IllegalArgumentException -> L3b
            r0 = -1
            if (r1 == r0) goto L31
            goto L36
        L31:
            int r3 = r3 + 1
            goto L14
        L34:
            r4 = r2
            goto L37
        L36:
            r4 = r2
        L37:
            if (r4 == 0) goto L3a
            return r6
        L3a:
            return r5
        L3b:
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: okhttp3.internal.Util.domainToAscii(java.lang.String):java.lang.String");
    }

    public static boolean equal(Object obj, Object obj2) {
        if (obj != obj2) {
            return obj != null && obj.equals(obj2);
        }
        return true;
    }

    public static String hostHeader(HttpUrl httpUrl, boolean z) {
        String str = httpUrl.host;
        if (str.contains(":")) {
            str = "[" + str + "]";
        }
        if (!z && httpUrl.port == HttpUrl.defaultPort(httpUrl.scheme)) {
            return str;
        }
        return str + ":" + httpUrl.port;
    }

    public static <T> List<T> immutableList(List<T> list) {
        return Collections.unmodifiableList(new ArrayList(list));
    }

    public static <T> List<T> immutableList(T... tArr) {
        return Collections.unmodifiableList(Arrays.asList((Object[]) tArr.clone()));
    }

    public static <T> int indexOf(T[] tArr, T t) {
        int length = tArr.length;
        for (int i = 0; i < length; i++) {
            if (equal(tArr[i], t)) {
                return i;
            }
        }
        return -1;
    }

    public static int indexOfControlOrNonAscii(String str) {
        int length = str.length();
        for (int i = 0; i < length; i++) {
            char charAt = str.charAt(i);
            if (charAt <= 31 || charAt >= 127) {
                return i;
            }
        }
        return -1;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static <T> T[] intersect(Class<T> cls, T[] tArr, T[] tArr2) {
        ArrayList arrayList = new ArrayList();
        for (Object[] objArr : tArr) {
            int length = tArr2.length;
            int i = 0;
            while (true) {
                if (i < length) {
                    T t = tArr2[i];
                    if (objArr.equals(t)) {
                        arrayList.add(t);
                        break;
                    }
                    i++;
                }
            }
        }
        return (T[]) arrayList.toArray((Object[]) Array.newInstance((Class<?>) cls, arrayList.size()));
    }

    public static boolean isAndroidGetsocknameError(AssertionError assertionError) {
        return (assertionError.getCause() == null || assertionError.getMessage() == null || !assertionError.getMessage().contains("getsockname failed")) ? false : true;
    }

    public static boolean skipAll(Source source, int i, TimeUnit timeUnit) throws IOException {
        long j;
        long nanoTime = System.nanoTime();
        if (source.timeout().hasDeadline()) {
            j = source.timeout().deadlineNanoTime() - nanoTime;
        } else {
            j = Long.MAX_VALUE;
        }
        source.timeout().deadlineNanoTime(Math.min(j, timeUnit.toNanos(i)) + nanoTime);
        try {
            Buffer buffer = new Buffer();
            while (source.read(buffer, 8192L) != -1) {
                buffer.clear();
            }
            if (j == Long.MAX_VALUE) {
                source.timeout().clearDeadline();
                return true;
            }
            source.timeout().deadlineNanoTime(nanoTime + j);
            return true;
        } catch (InterruptedIOException unused) {
            if (j != Long.MAX_VALUE) {
                source.timeout().deadlineNanoTime(nanoTime + j);
                return false;
            }
            source.timeout().clearDeadline();
            return false;
        } catch (Throwable th) {
            if (j == Long.MAX_VALUE) {
                source.timeout().clearDeadline();
                throw th;
            }
            source.timeout().deadlineNanoTime(nanoTime + j);
            throw th;
        }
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
        for (int i3 = i2 - 1; i3 >= i; i3--) {
            char charAt = str.charAt(i3);
            if (charAt != '\t' && charAt != '\n' && charAt != '\f' && charAt != '\r' && charAt != ' ') {
                return i3 + 1;
            }
        }
        return i;
    }

    public static ThreadFactory threadFactory(String str, boolean z) {
        return new AnonymousClass1(str, z);
    }

    public static String trimSubstring(String str, int i, int i2) {
        int skipLeadingAsciiWhitespace = skipLeadingAsciiWhitespace(str, i, i2);
        return str.substring(skipLeadingAsciiWhitespace, skipTrailingAsciiWhitespace(str, skipLeadingAsciiWhitespace, i2));
    }

    public static boolean verifyAsIpAddress(String str) {
        return VERIFY_AS_IP_ADDRESS.matcher(str).matches();
    }
}
