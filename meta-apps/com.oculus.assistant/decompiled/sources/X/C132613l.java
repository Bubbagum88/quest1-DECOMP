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
import java.util.TimeZone;
import java.util.regex.Pattern;

/* renamed from: X.13l, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C132613l {
    public static final Charset A00;
    public static final Charset A01;
    public static final Charset A02;
    public static final Charset A03;
    public static final Charset A04;
    public static final TimeZone A05;
    public static final Pattern A06;
    public static final AnonymousClass145 A07;
    public static final AbstractC132513k A08;
    public static final C13I A09;
    public static final C13I A0A;
    public static final C13I A0B;
    public static final C13I A0C;
    public static final C13I A0D;
    public static final byte[] A0E;
    public static final String[] A0F = new String[0];

    static {
        byte[] bArr = new byte[0];
        A0E = bArr;
        C13a c13a = new C13a();
        c13a.A0G(bArr, 0, 0);
        long j = 0;
        A08 = new AnonymousClass146(c13a, j);
        if ((j | j) < 0 || j > j || j - j < j) {
            throw new ArrayIndexOutOfBoundsException();
        }
        A07 = new AnonymousClass143(bArr);
        A0D = C13I.A02("efbbbf");
        A09 = C13I.A02("feff");
        A0A = C13I.A02("fffe");
        A0B = C13I.A02("0000ffff");
        A0C = C13I.A02("ffff0000");
        A04 = Charset.forName("UTF-8");
        A00 = Charset.forName("UTF-16BE");
        A01 = Charset.forName("UTF-16LE");
        A02 = Charset.forName("UTF-32BE");
        A03 = Charset.forName("UTF-32LE");
        A05 = TimeZone.getTimeZone("GMT");
        A06 = Pattern.compile("([0-9a-fA-F]*:[0-9a-fA-F:.]*)|([\\d.]+)");
    }

    public static String A02(String str) {
        boolean z;
        try {
            String A0P = C0SA.A0P(IDN.toASCII(str));
            if (!A0P.isEmpty()) {
                for (int i = 0; i < A0P.length(); i++) {
                    char charAt = A0P.charAt(i);
                    if (charAt <= 31 || charAt >= 127 || " #%/:?@[\\]".indexOf(charAt) != -1) {
                        z = true;
                        break;
                    }
                }
                z = false;
                if (!z) {
                    return A0P;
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

    public static String A01(int i, int i2, String str) {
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

    public static String A03(C132713m c132713m, boolean z) {
        String str = c132713m.A02;
        if (str.contains(":")) {
            str = AnonymousClass002.A07("[", str, "]");
        }
        if (!z && c132713m.A00 == C132713m.A01(c132713m.A03)) {
            return str;
        }
        StringBuilder A0N = AnonymousClass000.A0N(str);
        A0N.append(":");
        A0N.append(c132713m.A00);
        return A0N.toString();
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
        ArrayList A0R = AnonymousClass000.A0R();
        for (Object obj : objArr) {
            int length = objArr2.length;
            int i = 0;
            while (true) {
                if (i < length) {
                    Object obj2 = objArr2[i];
                    if (obj.equals(obj2)) {
                        A0R.add(obj2);
                        break;
                    }
                    i++;
                }
            }
        }
        return A0R.toArray((Object[]) Array.newInstance((Class<?>) String.class, A0R.size()));
    }

    public static List A04(Object... objArr) {
        return Collections.unmodifiableList(Arrays.asList((Object[]) objArr.clone()));
    }

    public static boolean A07(AssertionError assertionError) {
        return (assertionError.getCause() == null || assertionError.getMessage() == null || !assertionError.getMessage().contains("getsockname failed")) ? false : true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0064, code lost:
    
        if (r0 == androidx.recyclerview.widget.RecyclerView.FOREVER_NS) goto L23;
     */
    /* JADX WARN: Code restructure failed: missing block: B:13:0x0066, code lost:
    
        r13.A6Z().A02();
     */
    /* JADX WARN: Code restructure failed: missing block: B:14:0x006d, code lost:
    
        return r5;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x006e, code lost:
    
        r13.A6Z().A04(r2 + r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x0076, code lost:
    
        return r5;
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x005e, code lost:
    
        if (r0 != androidx.recyclerview.widget.RecyclerView.FOREVER_NS) goto L25;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A09(java.util.concurrent.TimeUnit r12, X.AnonymousClass144 r13, int r14) {
        /*
            long r2 = java.lang.System.nanoTime()
            X.13t r0 = r13.A6Z()
            boolean r0 = r0.A07()
            r10 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
            if (r0 == 0) goto L2e
            X.13t r0 = r13.A6Z()
            long r0 = r0.A00()
            long r0 = r0 - r2
        L1c:
            X.13t r6 = r13.A6Z()
            long r4 = (long) r14
            long r4 = r12.toNanos(r4)
            long r4 = java.lang.Math.min(r0, r4)
            long r4 = r4 + r2
            r6.A04(r4)
            goto L34
        L2e:
            r0 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
            goto L1c
        L34:
            X.13a r9 = new X.13a     // Catch: java.lang.Throwable -> L49 java.io.InterruptedIOException -> L5b
            r9.<init>()     // Catch: java.lang.Throwable -> L49 java.io.InterruptedIOException -> L5b
        L39:
            r4 = 8192(0x2000, double:4.0474E-320)
            long r7 = r13.A5P(r9, r4)     // Catch: java.lang.Throwable -> L49 java.io.InterruptedIOException -> L5b
            r5 = -1
            int r4 = (r7 > r5 ? 1 : (r7 == r5 ? 0 : -1))
            if (r4 == 0) goto L61
            r9.A07()     // Catch: java.lang.Throwable -> L49 java.io.InterruptedIOException -> L5b
            goto L39
        L49:
            r6 = move-exception
            int r5 = (r0 > r10 ? 1 : (r0 == r10 ? 0 : -1))
            X.13t r4 = r13.A6Z()
            if (r5 != 0) goto L56
            r4.A02()
            throw r6
        L56:
            long r2 = r2 + r0
            r4.A04(r2)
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
            X.13t r0 = r13.A6Z()
            r0.A02()
            return r5
        L6e:
            X.13t r4 = r13.A6Z()
            long r2 = r2 + r0
            r4.A04(r2)
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C132613l.A09(java.util.concurrent.TimeUnit, X.144, int):boolean");
    }
}
