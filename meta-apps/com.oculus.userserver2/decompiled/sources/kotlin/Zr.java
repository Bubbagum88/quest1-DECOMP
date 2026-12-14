package kotlin;

import com.facebook.acra.LogCatCollector;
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

/* loaded from: classes2.dex */
public final class Zr {
    public static final Charset A00;
    public static final Charset A01;
    public static final Charset A02;
    public static final Charset A03;
    public static final Charset A04;
    public static final TimeZone A05;
    public static final Pattern A06;
    public static final ZB A07;
    public static final ZC A08;
    public static final aK A09;
    public static final aK A0A;
    public static final aK A0B;
    public static final aK A0C;
    public static final aK A0D;
    public static final byte[] A0E;
    public static final String[] A0F = new String[0];

    static {
        byte[] bArr = new byte[0];
        A0E = bArr;
        aP A012 = aP.A01();
        A012.A0J(bArr);
        long j = 0;
        A08 = new ZL(null, A012, j);
        byte[] bArr2 = A0E;
        int length = bArr2.length;
        long j2 = length;
        if ((j | j2) < 0 || j > j2 || j2 - j < j2) {
            throw new ArrayIndexOutOfBoundsException();
        }
        A07 = new ZI(bArr2, length);
        A0D = aK.A03("efbbbf");
        A09 = aK.A03("feff");
        A0A = aK.A03("fffe");
        A0B = aK.A03("0000ffff");
        A0C = aK.A03("ffff0000");
        A04 = Charset.forName(LogCatCollector.UTF_8_ENCODING);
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

    public static int A00(String str, int i, int i2, String str2) {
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

    public static String A03(aO aOVar, boolean z) {
        String str = aOVar.A02;
        if (str.contains(":")) {
            str = C0Z.A04("[", str, "]");
        }
        if (!z && aOVar.A00 == aO.A01(aOVar.A03)) {
            return str;
        }
        StringBuilder A0M = AnonymousClass00.A0M(str);
        A0M.append(":");
        A0M.append(aOVar.A00);
        return A0M.toString();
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

    /* JADX WARN: Multi-variable type inference failed */
    public static Object[] A0A(Object[] objArr, Object[] objArr2) {
        ArrayList A0P = AnonymousClass00.A0P();
        for (Object obj : objArr) {
            int length = objArr2.length;
            int i = 0;
            while (true) {
                if (i < length) {
                    Object obj2 = objArr2[i];
                    if (obj.equals(obj2)) {
                        A0P.add(obj2);
                        break;
                    }
                    i++;
                }
            }
        }
        return A0P.toArray((Object[]) Array.newInstance((Class<?>) String.class, A0P.size()));
    }

    public static <T> List<T> A04(T... tArr) {
        return Collections.unmodifiableList(Arrays.asList((Object[]) tArr.clone()));
    }

    public static boolean A07(AssertionError assertionError) {
        return (assertionError.getCause() == null || assertionError.getMessage() == null || !assertionError.getMessage().contains("getsockname failed")) ? false : true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0063, code lost:
    
        if (r0 == Long.MAX_VALUE) goto L23;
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
    
        if (r0 != Long.MAX_VALUE) goto L25;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A09(kotlin.InterfaceC0124Wq r12, int r13, java.util.concurrent.TimeUnit r14) throws java.io.IOException {
        /*
            long r2 = java.lang.System.nanoTime()
            X.ZG r0 = r12.timeout()
            boolean r0 = r0.hasDeadline()
            r10 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
            if (r0 == 0) goto L2e
            X.ZG r0 = r12.timeout()
            long r0 = r0.deadlineNanoTime()
            long r0 = r0 - r2
        L1c:
            X.ZG r6 = r12.timeout()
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
            X.aP r9 = kotlin.aP.A01()     // Catch: java.lang.Throwable -> L48 java.io.InterruptedIOException -> L5a
        L38:
            r4 = 8192(0x2000, double:4.0474E-320)
            long r7 = r12.read(r9, r4)     // Catch: java.lang.Throwable -> L48 java.io.InterruptedIOException -> L5a
            r5 = -1
            int r4 = (r7 > r5 ? 1 : (r7 == r5 ? 0 : -1))
            if (r4 == 0) goto L60
            r9.A0A()     // Catch: java.lang.Throwable -> L48 java.io.InterruptedIOException -> L5a
            goto L38
        L48:
            r6 = move-exception
            int r5 = (r0 > r10 ? 1 : (r0 == r10 ? 0 : -1))
            X.ZG r4 = r12.timeout()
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
            X.ZG r0 = r12.timeout()
            r0.clearDeadline()
            return r5
        L6d:
            X.ZG r4 = r12.timeout()
            long r2 = r2 + r0
            r4.deadlineNanoTime(r2)
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.Zr.A09(X.Wq, int, java.util.concurrent.TimeUnit):boolean");
    }
}
