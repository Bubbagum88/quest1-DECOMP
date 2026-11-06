package kotlin;

import com.facebook.acra.LogCatCollector;
import com.oculus.appmanager.info.ApkUpdateStorage;
import com.oculus.graphql.oculus.calls.TimezoneIDEnum;
import java.io.Closeable;
import java.io.IOException;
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

/* renamed from: X.1fP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06571fP {
    public static final Charset A00;
    public static final Charset A01;
    public static final Charset A02;
    public static final Charset A03;
    public static final Charset A04;
    public static final TimeZone A05;
    public static final Pattern A06;
    public static final C1h0 A07;
    public static final AbstractC06981gJ A08;
    public static final C0YJ A09;
    public static final C0YJ A0A;
    public static final C0YJ A0B;
    public static final C0YJ A0C;
    public static final C0YJ A0D;
    public static final byte[] A0E;
    public static final String[] A0F = new String[0];

    static {
        byte[] bArr = new byte[0];
        A0E = bArr;
        C09n c09n = new C09n();
        c09n.A0L(bArr);
        long j = 0;
        A08 = new C1FE(null, c09n, j);
        byte[] bArr2 = A0E;
        int length = bArr2.length;
        long j2 = length;
        if ((j | j2) < 0 || j > j2 || j2 - j < j2) {
            throw new ArrayIndexOutOfBoundsException();
        }
        A07 = new C07241hy(length, bArr2);
        A0D = C0YJ.A03("efbbbf");
        A09 = C0YJ.A03("feff");
        A0A = C0YJ.A03("fffe");
        A0B = C0YJ.A03("0000ffff");
        A0C = C0YJ.A03("ffff0000");
        A04 = Charset.forName(LogCatCollector.UTF_8_ENCODING);
        A00 = Charset.forName("UTF-16BE");
        A01 = Charset.forName("UTF-16LE");
        A02 = Charset.forName("UTF-32BE");
        A03 = Charset.forName("UTF-32LE");
        A05 = TimeZone.getTimeZone(TimezoneIDEnum.GMT);
        A06 = Pattern.compile("([0-9a-fA-F]*:[0-9a-fA-F:.]*)|([\\d.]+)");
    }

    public static String A01(String str) {
        boolean z;
        try {
            String lowerCase = IDN.toASCII(str).toLowerCase(Locale.US);
            if (!lowerCase.isEmpty()) {
                for (int i = 0; i < lowerCase.length(); i++) {
                    char cCharAt = lowerCase.charAt(i);
                    if (cCharAt <= 31 || cCharAt >= 127 || " #%/:?@[\\]".indexOf(cCharAt) != -1) {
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
                char cCharAt = str.charAt(i);
                if (cCharAt != '\t' && cCharAt != '\n' && cCharAt != '\f' && cCharAt != '\r' && cCharAt != ' ') {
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
            char cCharAt2 = str.charAt(i2);
            if (cCharAt2 != '\t' && cCharAt2 != '\n' && cCharAt2 != '\f' && cCharAt2 != '\r' && cCharAt2 != ' ') {
                i3 = i2 + 1;
                break;
            }
        }
        return str.substring(i, i3);
    }

    public static String A03(C06611fV c06611fV, boolean z) {
        String strA0C = c06611fV.A02;
        if (strA0C.contains(ApkUpdateStorage.LIST_DELIMITER)) {
            strA0C = AnonymousClass008.A0C("[", strA0C, "]");
        }
        if (!z && c06611fV.A00 == C06611fV.A01(c06611fV.A03)) {
            return strA0C;
        }
        StringBuilder sbA0X = AnonymousClass000.A0X(strA0C);
        sbA0X.append(ApkUpdateStorage.LIST_DELIMITER);
        sbA0X.append(c06611fV.A00);
        return sbA0X.toString();
    }

    public static void A05(Closeable closeable) throws IOException {
        if (closeable != null) {
            try {
                closeable.close();
            } catch (RuntimeException e) {
                throw e;
            } catch (Exception unused) {
            }
        }
    }

    public static void A06(Socket socket) throws IOException {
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
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        for (Object obj : objArr) {
            int length = objArr2.length;
            int i = 0;
            while (true) {
                if (i < length) {
                    Object obj2 = objArr2[i];
                    if (obj.equals(obj2)) {
                        arrayListA0c.add(obj2);
                        break;
                    }
                    i++;
                }
            }
        }
        return arrayListA0c.toArray((Object[]) Array.newInstance((Class<?>) String.class, arrayListA0c.size()));
    }

    public static <T> List<T> A04(T... tArr) {
        return Collections.unmodifiableList(Arrays.asList((Object[]) tArr.clone()));
    }

    public static boolean A07(AssertionError assertionError) {
        return (assertionError.getCause() == null || assertionError.getMessage() == null || !assertionError.getMessage().contains("getsockname failed")) ? false : true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:22:0x0064, code lost:
    
        if (r0 != Long.MAX_VALUE) goto L25;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A09(kotlin.C0YC r12, int r13, java.util.concurrent.TimeUnit r14) throws java.io.IOException {
        /*
            long r2 = java.lang.System.nanoTime()
            X.0YB r0 = r12.timeout()
            boolean r0 = r0.hasDeadline()
            r10 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
            if (r0 == 0) goto L2e
            X.0YB r0 = r12.timeout()
            long r0 = r0.deadlineNanoTime()
            long r0 = r0 - r2
        L1c:
            X.0YB r6 = r12.timeout()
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
            X.09n r9 = new X.09n     // Catch: java.lang.Throwable -> L4f java.io.InterruptedIOException -> L61
            r9.<init>()     // Catch: java.lang.Throwable -> L4f java.io.InterruptedIOException -> L61
        L39:
            r4 = 8192(0x2000, double:4.0474E-320)
            long r7 = r12.read(r9, r4)     // Catch: java.lang.Throwable -> L4f java.io.InterruptedIOException -> L61
            r5 = -1
            int r4 = (r7 > r5 ? 1 : (r7 == r5 ? 0 : -1))
            if (r4 == 0) goto L49
            r9.A0A()     // Catch: java.lang.Throwable -> L4f java.io.InterruptedIOException -> L61
            goto L39
        L49:
            r5 = 1
            int r4 = (r0 > r10 ? 1 : (r0 == r10 ? 0 : -1))
            if (r4 != 0) goto L6e
            goto L66
        L4f:
            r6 = move-exception
            int r5 = (r0 > r10 ? 1 : (r0 == r10 ? 0 : -1))
            X.0YB r4 = r12.timeout()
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
            X.0YB r0 = r12.timeout()
            r0.clearDeadline()
            return r5
        L6e:
            X.0YB r4 = r12.timeout()
            long r2 = r2 + r0
            r4.deadlineNanoTime(r2)
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C06571fP.A09(X.0YC, int, java.util.concurrent.TimeUnit):boolean");
    }
}
