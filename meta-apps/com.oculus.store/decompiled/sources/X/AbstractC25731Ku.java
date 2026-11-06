package X;

import java.io.Closeable;
import java.io.IOException;
import java.io.InterruptedIOException;
import java.lang.reflect.Method;
import java.net.Socket;
import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Comparator;
import java.util.List;
import java.util.TimeZone;
import java.util.concurrent.TimeUnit;
import java.util.regex.Pattern;

/* renamed from: X.1Ku, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC25731Ku {
    public static final Method A00;
    public static final Comparator<String> A01;
    public static final TimeZone A02;
    public static final Pattern A03;
    public static final C1KE A05;
    public static final C1K6 A06;
    public static final byte[] A07;
    public static final Charset A09;
    public static final Charset A0A;
    public static final C13140i2 A0B;
    public static final String[] A08 = new String[0];
    public static final C1K1 A04 = C1K1.A00(new String[0]);

    /* JADX WARN: Code restructure failed: missing block: B:72:0x0123, code lost:
    
        continue;
     */
    static {
        /*
            Method dump skipped, instructions count: 461
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC25731Ku.<clinit>():void");
    }

    public static int A00(char c) {
        char c2;
        int i;
        if (c < '0') {
            return -1;
        }
        if (c <= '9') {
            return c - '0';
        }
        if (c >= 'a') {
            c2 = 'f';
            i = c - 'W';
        } else {
            if (c < 'A') {
                return -1;
            }
            c2 = 'F';
            i = c - '7';
        }
        if (c > c2) {
            return -1;
        }
        return i;
    }

    public static final int A01(char c) {
        if ('0' <= c) {
            if (c < ':') {
                return c - '0';
            }
            if ('a' <= c) {
                if (c < 'g') {
                    return c - 'W';
                }
            } else if ('A' <= c && c < 'G') {
                return c - '7';
            }
        }
        throw new IllegalArgumentException(AbstractC10410d4.A0B("Unexpected hex digit: ", c));
    }

    public static int A02(String str, String str2, int i, int i2) {
        while (i < i2) {
            if (str2.indexOf(str.charAt(i)) != -1) {
                return i;
            }
            i++;
        }
        return i2;
    }

    public static int A03(TimeUnit timeUnit, long j) {
        if (j < 0) {
            throw new IllegalArgumentException(AbstractC10410d4.A0G("timeout", " < 0"));
        }
        long millis = timeUnit.toMillis(j);
        if (millis > 2147483647L) {
            throw new IllegalArgumentException(AbstractC10410d4.A0G("timeout", " too large."));
        }
        if (millis != 0 || j <= 0) {
            return (int) millis;
        }
        throw new IllegalArgumentException(AbstractC10410d4.A0G("timeout", " too small."));
    }

    public static String A04(int i, int i2, String str) {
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

    /* JADX WARN: Removed duplicated region for block: B:154:0x00b7 A[EDGE_INSN: B:154:0x00b7->B:55:0x00b7 BREAK  A[LOOP:5: B:40:0x0091->B:65:0x00dc], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:23:0x004a  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x00a7  */
    /* JADX WARN: Removed duplicated region for block: B:65:0x00dc A[LOOP:5: B:40:0x0091->B:65:0x00dc, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:73:0x00f8  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String A05(java.lang.String r18) throws java.net.UnknownHostException {
        /*
            Method dump skipped, instructions count: 420
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC25731Ku.A05(java.lang.String):java.lang.String");
    }

    public static String A06(C25751Kw c25751Kw, boolean z) {
        String strA0O = c25751Kw.A02;
        if (strA0O.contains(":")) {
            strA0O = AbstractC10410d4.A0O("[", strA0O, "]");
        }
        return (z || c25751Kw.A00 != C25751Kw.A00(c25751Kw.A03)) ? AbstractC10410d4.A0J(strA0O, ":", c25751Kw.A00) : strA0O;
    }

    public static Charset A07(Charset charset, InterfaceC26221Mt interfaceC26221Mt) {
        int iALL = interfaceC26221Mt.ALL(A0B);
        if (iALL == -1) {
            return charset;
        }
        if (iALL == 0) {
            return StandardCharsets.UTF_8;
        }
        if (iALL == 1) {
            return StandardCharsets.UTF_16BE;
        }
        if (iALL == 2) {
            return StandardCharsets.UTF_16LE;
        }
        if (iALL == 3) {
            return A09;
        }
        if (iALL == 4) {
            return A0A;
        }
        throw new AssertionError();
    }

    public static <T> List<T> A08(T... tArr) {
        return Collections.unmodifiableList(Arrays.asList((Object[]) tArr.clone()));
    }

    public static C1K1 A09(List<C1LW> list) {
        C1K4 c1k4 = new C1K4();
        for (C1LW c1lw : list) {
            c1k4.A04(c1lw.A01.A02(), c1lw.A02.A02());
        }
        return new C1K1(c1k4);
    }

    public static final C1L8 A0A(String str) {
        int length = str.length();
        if (length % 2 != 0) {
            throw new IllegalArgumentException(AbstractC10410d4.A0G("Unexpected hex string: ", str));
        }
        int i = length / 2;
        byte[] bArr = new byte[i];
        for (int i2 = 0; i2 < i; i2++) {
            int i3 = i2 * 2;
            bArr[i2] = (byte) ((A01(str.charAt(i3)) << 4) + A01(str.charAt(i3 + 1)));
        }
        return new C1L8(bArr);
    }

    public static void A0B(Closeable closeable) throws IOException {
        if (closeable != null) {
            try {
                closeable.close();
            } catch (RuntimeException e) {
                throw e;
            } catch (Exception unused) {
            }
        }
    }

    public static void A0C(Socket socket) throws IOException {
        if (socket != null) {
            try {
                socket.close();
            } catch (AssertionError e) {
                if (!A0D(e)) {
                    throw e;
                }
            } catch (RuntimeException e2) {
                throw e2;
            } catch (Exception unused) {
            }
        }
    }

    public static boolean A0D(AssertionError assertionError) {
        return (assertionError.getCause() == null || assertionError.getMessage() == null || !assertionError.getMessage().contains("getsockname failed")) ? false : true;
    }

    public static boolean A0E(TimeUnit timeUnit, C1L4 c1l4, int i) {
        long jNanoTime = System.nanoTime();
        long jA00 = c1l4.ANR().A07() ? c1l4.ANR().A00() - jNanoTime : Long.MAX_VALUE;
        c1l4.ANR().A04(Math.min(jA00, timeUnit.toNanos(i)) + jNanoTime);
        try {
            C26051Mc c26051Mc = new C26051Mc();
            while (c1l4.AJW(c26051Mc, 8192L) != -1) {
                c26051Mc.AMq(c26051Mc.A00);
            }
            C1N0 c1n0ANR = c1l4.ANR();
            if (jA00 == Long.MAX_VALUE) {
                c1n0ANR.A02();
                return true;
            }
            c1n0ANR.A04(jNanoTime + jA00);
            return true;
        } catch (InterruptedIOException unused) {
            C1N0 c1n0ANR2 = c1l4.ANR();
            if (jA00 == Long.MAX_VALUE) {
                c1n0ANR2.A02();
                return false;
            }
            c1n0ANR2.A04(jNanoTime + jA00);
            return false;
        } catch (Throwable th) {
            C1N0 c1n0ANR3 = c1l4.ANR();
            if (jA00 == Long.MAX_VALUE) {
                c1n0ANR3.A02();
                throw th;
            }
            c1n0ANR3.A04(jNanoTime + jA00);
            throw th;
        }
    }

    public static boolean A0F(C25751Kw c25751Kw, C25751Kw c25751Kw2) {
        return c25751Kw.A02.equals(c25751Kw2.A02) && c25751Kw.A00 == c25751Kw2.A00 && c25751Kw.A03.equals(c25751Kw2.A03);
    }

    public static String[] A0G(Comparator<? super String> comparator, String[] strArr, String[] strArr2) {
        ArrayList arrayList = new ArrayList();
        for (String str : strArr) {
            int length = strArr2.length;
            int i = 0;
            while (true) {
                if (i >= length) {
                    break;
                }
                if (comparator.compare(str, strArr2[i]) == 0) {
                    arrayList.add(str);
                    break;
                }
                i++;
            }
        }
        return (String[]) arrayList.toArray(new String[arrayList.size()]);
    }
}
