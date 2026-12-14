package X;

import java.lang.reflect.Field;
import java.nio.Buffer;
import java.security.AccessController;
import java.security.PrivilegedExceptionAction;
import java.util.logging.Logger;
import sun.misc.Unsafe;

/* renamed from: X.1Bw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15581Bw {
    public static final long A00;
    public static final AbstractC15601Bz A01;
    public static final boolean A04;
    public static final boolean A05;
    public static final boolean A06;
    public static final boolean A07;
    public static final boolean A08;
    public static final Logger A02 = C06920gn.A0b(C15581Bw.class);
    public static final Unsafe A03 = A05();
    public static final Class A09 = C1Ax.A00;

    /* JADX WARN: Removed duplicated region for block: B:16:0x00cb  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x00de  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x00e8  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x00f2  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x00fc  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0106  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x0112  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x0131 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    static {
        /*
            Method dump skipped, instructions count: 472
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C15581Bw.<clinit>():void");
    }

    public static byte A00(Object obj, long j) {
        return C06930go.A00(AbstractC15601Bz.A00(obj, (-4) & j), j ^ (-1));
    }

    public static byte A01(byte[] bArr, long j) {
        return A01.A02(bArr, A00 + j);
    }

    public static int A02(Class cls) {
        if (A04) {
            return A01.A05(cls);
        }
        return -1;
    }

    public static Object A03(Class cls) {
        try {
            return A03.allocateInstance(cls);
        } catch (InstantiationException e) {
            throw new IllegalStateException(e);
        }
    }

    public static Unsafe A05() {
        try {
            return (Unsafe) AccessController.doPrivileged(new PrivilegedExceptionAction() { // from class: X.1C0
                @Override // java.security.PrivilegedExceptionAction
                public final /* bridge */ /* synthetic */ Object run() {
                    for (Field field : Unsafe.class.getDeclaredFields()) {
                        field.setAccessible(true);
                        Object obj = field.get(null);
                        if (Unsafe.class.isInstance(obj)) {
                            return Unsafe.class.cast(obj);
                        }
                    }
                    return null;
                }
            });
        } catch (Throwable unused) {
            return null;
        }
    }

    public static void A07(Object obj, long j, byte b) {
        long j2 = (-4) & j;
        int i = ((((int) j) ^ (-1)) & 3) << 3;
        A09(obj, j2, ((255 & b) << i) | (AbstractC15601Bz.A00(obj, j2) & ((255 << i) ^ (-1))));
    }

    public static void A08(Object obj, long j, byte b) {
        long j2 = (-4) & j;
        int i = (((int) j) & 3) << 3;
        A09(obj, j2, ((255 & b) << i) | (AbstractC15601Bz.A00(obj, j2) & ((255 << i) ^ (-1))));
    }

    public static void A09(Object obj, long j, int i) {
        A01.A0D(obj, j, i);
    }

    public static void A0A(Object obj, long j, Object obj2) {
        A01.A0F(obj, j, obj2);
    }

    public static void A0B(byte[] bArr, byte b, long j) {
        A01.A0A(bArr, A00 + j, b);
    }

    public static boolean A0C(Class cls) {
        if (!C1Ax.A00()) {
            return false;
        }
        try {
            Class cls2 = A09;
            Class cls3 = Boolean.TYPE;
            A06(cls, cls3, cls2, "peekLong");
            cls2.getMethod("pokeLong", cls, Long.TYPE, cls3);
            Class cls4 = Integer.TYPE;
            cls2.getMethod("pokeInt", cls, cls4, cls3);
            A06(cls, cls3, cls2, "peekInt");
            A06(cls, Byte.TYPE, cls2, "pokeByte");
            cls2.getMethod("peekByte", cls);
            cls2.getMethod("pokeByteArray", cls, byte[].class, cls4, cls4);
            cls2.getMethod("peekByteArray", cls, byte[].class, cls4, cls4);
            return true;
        } catch (Throwable unused) {
            return false;
        }
    }

    public static Field A04() {
        Field field;
        Field field2;
        if (C1Ax.A00()) {
            try {
                field2 = Buffer.class.getDeclaredField("effectiveDirectAddress");
            } catch (Throwable unused) {
                field2 = null;
            }
            if (field2 != null) {
                return field2;
            }
        }
        try {
            field = Buffer.class.getDeclaredField("address");
        } catch (Throwable unused2) {
            field = null;
        }
        if (field == null || field.getType() != Long.TYPE) {
            return null;
        }
        return field;
    }

    public static void A06(Class cls, Class cls2, Class cls3, String str) {
        cls3.getMethod(str, cls, cls2);
    }
}
