package kotlin;

import java.security.GeneralSecurityException;
import java.util.Iterator;
import java.util.Map;
import java.util.logging.Logger;
import javax.crypto.Cipher;

/* renamed from: X.00, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass00 {
    public static long A02(long j) {
        return (-(j & 1)) ^ (j >>> 1);
    }

    public static boolean A0J(int i) {
        return i != 0;
    }

    public static boolean A0K(Object obj) {
        return obj != null;
    }

    public static int A00(Object obj) {
        if (obj == null) {
            return 0;
        }
        return obj.hashCode();
    }

    public static int A01(byte[] bArr, int i) {
        return ((bArr[i + 3] & 255) << 24) | (bArr[i] & 255) | ((bArr[i + 1] & 255) << 8) | ((bArr[i + 2] & 255) << 16);
    }

    public static Jg A03(Object obj) {
        return C0133Jl.A02.A00(obj.getClass());
    }

    public static IllegalArgumentException A04(String str) {
        return new IllegalArgumentException(str);
    }

    public static String A07(String str, Object obj) {
        return str + obj;
    }

    public static String A0A(StringBuilder sb) {
        sb.append('}');
        return sb.toString();
    }

    public static StringBuilder A0B(String str) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        return sb;
    }

    public static StringBuilder A0C(String str) {
        return new StringBuilder(str);
    }

    public static UnsupportedOperationException A0D() {
        return new UnsupportedOperationException("Operation is not supported for read-only collection");
    }

    public static UnsupportedOperationException A0E() {
        return new UnsupportedOperationException();
    }

    public static GeneralSecurityException A0F(String str) {
        return new GeneralSecurityException(str);
    }

    public static void A0I(ThreadLocal threadLocal, byte[] bArr) {
        if (bArr == null || bArr.length == 0) {
            return;
        }
        ((Cipher) threadLocal.get()).updateAAD(bArr);
    }

    public static IllegalStateException A05(Object obj) {
        return new IllegalStateException(obj.toString());
    }

    public static String A06(Object obj, String str, StringBuilder sb) {
        sb.append(str);
        sb.append(obj);
        return sb.toString();
    }

    public static String A08(String str, StringBuilder sb) {
        sb.append(str);
        return sb.toString();
    }

    public static String A09(String str, StringBuilder sb, int i) {
        sb.append(str);
        sb.append(i);
        return sb.toString();
    }

    public static Iterator A0G(Map map) {
        return map.entrySet().iterator();
    }

    public static Logger A0H(Class cls) {
        return Logger.getLogger(cls.getName());
    }

    public static Object[] A0L(Object obj, int i, int i2) {
        return new Object[]{obj, Integer.valueOf(i), Integer.valueOf(i2)};
    }
}
