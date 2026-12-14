package X;

import java.io.Closeable;
import java.lang.reflect.Array;
import java.net.IDN;
import java.net.Socket;
import java.nio.charset.Charset;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import java.util.Locale;
import java.util.TimeZone;
import java.util.regex.Pattern;
import okio.Buffer;
import okio.BufferedSink;
import okio.BufferedSource;
import okio.ByteString;

/* renamed from: X.0pY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0pY {
    public static final Charset A00;
    public static final Charset A01;
    public static final Charset A02;
    public static final Charset A03;
    public static final Charset A04;
    public static final TimeZone A05;
    public static final Pattern A06;
    public static final AbstractC00880pg A07;
    public static final AbstractC00860pd A08;
    public static final ByteString A09;
    public static final ByteString A0A;
    public static final ByteString A0B;
    public static final ByteString A0C;
    public static final ByteString A0D;
    public static final byte[] A0E;
    public static final String[] A0F = new String[0];

    static {
        byte[] bArr = new byte[0];
        A0E = bArr;
        final Buffer buffer = new Buffer();
        buffer.write(bArr);
        final long j = 0;
        A08 = new AbstractC00860pd() { // from class: X.0ZL
            @Override // X.AbstractC00860pd
            public final long A00() {
                return j;
            }

            @Override // X.AbstractC00860pd
            public final C00910pl A01() {
                return null;
            }

            @Override // X.AbstractC00860pd
            public final BufferedSource A02() {
                return buffer;
            }
        };
        final byte[] bArr2 = A0E;
        final int length = bArr2.length;
        long j2 = length;
        if ((j | j2) < 0 || j > j2 || j2 - j < j2) {
            throw new ArrayIndexOutOfBoundsException();
        }
        A07 = new AbstractC00880pg() { // from class: X.0ZM
            @Override // X.AbstractC00880pg
            public final long A00() {
                return length;
            }

            @Override // X.AbstractC00880pg
            public final void A02(BufferedSink bufferedSink) {
                bufferedSink.write(bArr2, 0, length);
            }

            @Override // X.AbstractC00880pg
            public final C00910pl A01() {
                return null;
            }
        };
        A0D = ByteString.decodeHex("efbbbf");
        A09 = ByteString.decodeHex("feff");
        A0A = ByteString.decodeHex("fffe");
        A0B = ByteString.decodeHex("0000ffff");
        A0C = ByteString.decodeHex("ffff0000");
        A04 = Charset.forName("UTF-8");
        A00 = Charset.forName("UTF-16BE");
        A01 = Charset.forName("UTF-16LE");
        A02 = Charset.forName("UTF-32BE");
        A03 = Charset.forName("UTF-32LE");
        A05 = TimeZone.getTimeZone("GMT");
        A06 = Pattern.compile("([0-9a-fA-F]*:[0-9a-fA-F:.]*)|([\\d.]+)");
    }

    public static String A01(String str) {
        boolean z;
        try {
            String lowerCase = IDN.toASCII(str).toLowerCase(Locale.US);
            if (!lowerCase.isEmpty()) {
                for (int i = 0; i < lowerCase.length(); i++) {
                    char charAt = lowerCase.charAt(i);
                    if (charAt <= 31 || charAt >= 127 || " #%/:?@[\\]".indexOf(charAt) != -1) {
                        z = true;
                        break;
                    }
                }
                z = false;
                if (!z) {
                    return lowerCase;
                }
            }
            return null;
        } catch (IllegalArgumentException unused) {
            return null;
        }
    }

    public static int A00(String str, String str2, int i, int i2) {
        while (i < i2) {
            if (str2.indexOf(str.charAt(i)) != -1) {
                return i;
            }
            i++;
        }
        return i2;
    }

    public static String A02(String str, int i, int i2) {
        int i3;
        while (true) {
            if (i < i2) {
                char charAt = str.charAt(i);
                if (charAt != '\t' && charAt != '\n' && charAt != '\f' && charAt != '\r' && charAt != ' ') {
                    break;
                }
                i++;
            } else {
                i = i2;
                break;
            }
        }
        while (true) {
            i2--;
            if (i2 < i) {
                i3 = i;
                break;
            }
            char charAt2 = str.charAt(i2);
            if (charAt2 != '\t' && charAt2 != '\n' && charAt2 != '\f' && charAt2 != '\r' && charAt2 != ' ') {
                i3 = i2 + 1;
                break;
            }
        }
        return str.substring(i, i3);
    }

    public static String A03(C00930pn c00930pn, boolean z) {
        String str = c00930pn.A02;
        if (str.contains(":")) {
            str = C00170Hu.A0B("[", str, "]");
        }
        if (!z && c00930pn.A00 == C00930pn.A01(c00930pn.A03)) {
            return str;
        }
        StringBuilder A0n = AnonymousClass000.A0n(str);
        A0n.append(":");
        return AnonymousClass003.A0S(A0n, c00930pn.A00);
    }

    public static void A05(Closeable closeable) {
        if (closeable != null) {
            try {
                closeable.close();
            } catch (RuntimeException e) {
                throw e;
            } catch (Exception unused) {
            }
        }
    }

    public static void A06(Socket socket) {
        if (socket != null) {
            try {
                socket.close();
            } catch (AssertionError e) {
                if (!A07(e)) {
                    throw e;
                }
            } catch (RuntimeException e2) {
                throw e2;
            } catch (Exception unused) {
            }
        }
    }

    public static boolean A08(Object obj, Object obj2) {
        if (obj != obj2) {
            return obj != null && obj.equals(obj2);
        }
        return true;
    }

    public static Object[] A0A(Object[] objArr, Object[] objArr2) {
        ArrayList A0v = AnonymousClass000.A0v();
        for (Object obj : objArr) {
            int length = objArr2.length;
            int i = 0;
            while (true) {
                if (i < length) {
                    Object obj2 = objArr2[i];
                    if (obj.equals(obj2)) {
                        A0v.add(obj2);
                        break;
                    }
                    i++;
                }
            }
        }
        return A0v.toArray((Object[]) Array.newInstance((Class<?>) String.class, A0v.size()));
    }

    public static List A04(Object... objArr) {
        return Collections.unmodifiableList(Arrays.asList((Object[]) objArr.clone()));
    }

    public static boolean A07(AssertionError assertionError) {
        return (assertionError.getCause() == null || assertionError.getMessage() == null || !assertionError.getMessage().contains("getsockname failed")) ? false : true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:21:0x0064, code lost:
    
        if (r0 != Long.MAX_VALUE) goto L25;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A09(java.util.concurrent.TimeUnit r12, okio.Source r13, int r14) {
        /*
            long r2 = java.lang.System.nanoTime()
            okio.Timeout r0 = r13.timeout()
            boolean r0 = r0.hasDeadline()
            r10 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
            if (r0 == 0) goto L2e
            okio.Timeout r0 = r13.timeout()
            long r0 = r0.deadlineNanoTime()
            long r0 = r0 - r2
        L1c:
            okio.Timeout r6 = r13.timeout()
            long r4 = (long) r14
            long r4 = r12.toNanos(r4)
            long r4 = java.lang.Math.min(r0, r4)
            long r4 = r4 + r2
            r6.deadlineNanoTime(r4)
            goto L34
        L2e:
            r0 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
            goto L1c
        L34:
            okio.Buffer r9 = new okio.Buffer     // Catch: java.lang.Throwable -> L4f java.io.InterruptedIOException -> L61
            r9.<init>()     // Catch: java.lang.Throwable -> L4f java.io.InterruptedIOException -> L61
        L39:
            r4 = 8192(0x2000, double:4.0474E-320)
            long r7 = r13.read(r9, r4)     // Catch: java.lang.Throwable -> L4f java.io.InterruptedIOException -> L61
            r5 = -1
            int r4 = (r7 > r5 ? 1 : (r7 == r5 ? 0 : -1))
            if (r4 == 0) goto L49
            r9.clear()     // Catch: java.lang.Throwable -> L4f java.io.InterruptedIOException -> L61
            goto L39
        L49:
            r5 = 1
            int r4 = (r0 > r10 ? 1 : (r0 == r10 ? 0 : -1))
            if (r4 != 0) goto L6e
            goto L66
        L4f:
            r6 = move-exception
            int r5 = (r0 > r10 ? 1 : (r0 == r10 ? 0 : -1))
            okio.Timeout r4 = r13.timeout()
            if (r5 != 0) goto L5c
            r4.clearDeadline()
            throw r6
        L5c:
            long r2 = r2 + r0
            r4.deadlineNanoTime(r2)
            throw r6
        L61:
            r5 = 0
            int r4 = (r0 > r10 ? 1 : (r0 == r10 ? 0 : -1))
            if (r4 != 0) goto L6e
        L66:
            okio.Timeout r0 = r13.timeout()
            r0.clearDeadline()
            return r5
        L6e:
            okio.Timeout r4 = r13.timeout()
            long r2 = r2 + r0
            r4.deadlineNanoTime(r2)
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0pY.A09(java.util.concurrent.TimeUnit, okio.Source, int):boolean");
    }
}
