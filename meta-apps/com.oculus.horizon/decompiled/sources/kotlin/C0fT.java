package kotlin;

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

/* renamed from: X.0fT, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0fT {
    public static final Charset A00;
    public static final Charset A01;
    public static final Charset A02;
    public static final Charset A03;
    public static final Charset A04;
    public static final TimeZone A05;
    public static final Pattern A06;
    public static final C0fK A07;
    public static final C0fN A08;
    public static final C05060gd A09;
    public static final C05060gd A0A;
    public static final C05060gd A0B;
    public static final C05060gd A0C;
    public static final C05060gd A0D;
    public static final byte[] A0E;
    public static final String[] A0F = new String[0];

    static {
        byte[] bArr = new byte[0];
        A0E = bArr;
        C06P c06p = new C06P();
        c06p.A0M(bArr);
        A08 = new C0BT(null, c06p, 0);
        A07 = C0fK.A00(A0E);
        A0D = C05060gd.A03("efbbbf");
        A09 = C05060gd.A03("feff");
        A0A = C05060gd.A03("fffe");
        A0B = C05060gd.A03("0000ffff");
        A0C = C05060gd.A03("ffff0000");
        A04 = Charset.forName("UTF-8");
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

    public static String A03(C0f3 c0f3, boolean z) {
        String strA09 = c0f3.A02;
        if (strA09.contains(":")) {
            strA09 = C003303x.A09("[", strA09, "]");
        }
        if (!z && c0f3.A00 == C0f3.A01(c0f3.A03)) {
            return strA09;
        }
        return AnonymousClass000.A0V(":", AnonymousClass000.A0e(strA09), c0f3.A00);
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
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        for (Object obj : objArr) {
            int length = objArr2.length;
            int i = 0;
            while (true) {
                if (i < length) {
                    Object obj2 = objArr2[i];
                    if (obj.equals(obj2)) {
                        arrayListA0j.add(obj2);
                        break;
                    }
                    i++;
                }
            }
        }
        return arrayListA0j.toArray((Object[]) Array.newInstance((Class<?>) String.class, arrayListA0j.size()));
    }

    public static <T> List<T> A04(T... tArr) {
        return Collections.unmodifiableList(Arrays.asList((Object[]) tArr.clone()));
    }

    public static boolean A07(AssertionError assertionError) {
        return (assertionError.getCause() == null || assertionError.getMessage() == null || !assertionError.getMessage().contains("getsockname failed")) ? false : true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x005e, code lost:
    
        if (r0 != Long.MAX_VALUE) goto L25;
     */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x0064, code lost:
    
        if (r0 == Long.MAX_VALUE) goto L23;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0066, code lost:
    
        r12.timeout().clearDeadline();
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x006d, code lost:
    
        return r5;
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x006e, code lost:
    
        r12.timeout().deadlineNanoTime(r2 + r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x0076, code lost:
    
        return r5;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A09(kotlin.InterfaceC05190gs r12, int r13, java.util.concurrent.TimeUnit r14) throws java.io.IOException {
        /*
            long r2 = java.lang.System.nanoTime()
            X.0gw r0 = r12.timeout()
            boolean r0 = r0.hasDeadline()
            r10 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
            if (r0 == 0) goto L2e
            X.0gw r0 = r12.timeout()
            long r0 = r0.deadlineNanoTime()
            long r0 = r0 - r2
        L1c:
            X.0gw r6 = r12.timeout()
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
            X.06P r9 = new X.06P     // Catch: java.lang.Throwable -> L49 java.io.InterruptedIOException -> L5b
            r9.<init>()     // Catch: java.lang.Throwable -> L49 java.io.InterruptedIOException -> L5b
        L39:
            r4 = 8192(0x2000, double:4.0474E-320)
            long r7 = r12.read(r9, r4)     // Catch: java.lang.Throwable -> L49 java.io.InterruptedIOException -> L5b
            r5 = -1
            int r4 = (r7 > r5 ? 1 : (r7 == r5 ? 0 : -1))
            if (r4 == 0) goto L61
            r9.A0B()     // Catch: java.lang.Throwable -> L49 java.io.InterruptedIOException -> L5b
            goto L39
        L49:
            r6 = move-exception
            int r5 = (r0 > r10 ? 1 : (r0 == r10 ? 0 : -1))
            X.0gw r4 = r12.timeout()
            if (r5 != 0) goto L56
            r4.clearDeadline()
            throw r6
        L56:
            long r2 = r2 + r0
            r4.deadlineNanoTime(r2)
            throw r6
        L5b:
            r5 = 0
            int r4 = (r0 > r10 ? 1 : (r0 == r10 ? 0 : -1))
            if (r4 != 0) goto L6e
            goto L66
        L61:
            r5 = 1
            int r4 = (r0 > r10 ? 1 : (r0 == r10 ? 0 : -1))
            if (r4 != 0) goto L6e
        L66:
            X.0gw r0 = r12.timeout()
            r0.clearDeadline()
            return r5
        L6e:
            X.0gw r4 = r12.timeout()
            long r2 = r2 + r0
            r4.deadlineNanoTime(r2)
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0fT.A09(X.0gs, int, java.util.concurrent.TimeUnit):boolean");
    }
}
