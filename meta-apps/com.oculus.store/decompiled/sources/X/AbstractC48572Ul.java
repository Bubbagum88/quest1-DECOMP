package X;

import java.util.Arrays;
import java.util.List;

/* renamed from: X.2Ul, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC48572Ul {
    public static final C48672Uv<?, ?> A00;
    public static final C48672Uv<?, ?> A01;
    public static final Class<?> A02;

    static {
        Class<?> cls;
        C48642Us c48642Us = C48642Us.A02;
        Class<?> cls2 = null;
        try {
            cls2 = Class.forName("com.google.crypto.tink.shaded.protobuf.GeneratedMessage");
        } catch (Throwable unused) {
        }
        A02 = cls2;
        try {
            cls = Class.forName("com.google.crypto.tink.shaded.protobuf.UnknownFieldSetSchema");
        } catch (Throwable unused2) {
        }
        C48672Uv<?, ?> c48672Uv = cls != null ? (C48672Uv) cls.getConstructor(new Class[0]).newInstance(new Object[0]) : null;
        A00 = c48672Uv;
        A01 = new C48672Uv();
    }

    public static int A00(int i, long j) {
        boolean z = C2UP.A05;
        return i + ((640 - (Long.numberOfLeadingZeros(j) * 9)) >>> 6);
    }

    public static int A01(List<Integer> list) {
        int iA00;
        int size = list.size();
        int i = 0;
        if (size == 0) {
            return 0;
        }
        if (list instanceof C14020jv) {
            C14020jv c14020jv = (C14020jv) list;
            iA00 = 0;
            while (i < size) {
                C14020jv.A01(c14020jv, i);
                iA00 = A00(iA00, c14020jv.A01[i]);
                i++;
            }
        } else {
            iA00 = 0;
            while (i < size) {
                iA00 = A00(iA00, AnonymousClass002.A0L(list, i));
                i++;
            }
        }
        return iA00;
    }

    public static int A02(List<Integer> list) {
        int iA00;
        int size = list.size();
        int i = 0;
        if (size == 0) {
            return 0;
        }
        if (list instanceof C14020jv) {
            C14020jv c14020jv = (C14020jv) list;
            iA00 = 0;
            while (i < size) {
                C14020jv.A01(c14020jv, i);
                iA00 = A00(iA00, c14020jv.A01[i]);
                i++;
            }
        } else {
            iA00 = 0;
            while (i < size) {
                iA00 = A00(iA00, AnonymousClass002.A0L(list, i));
                i++;
            }
        }
        return iA00;
    }

    public static int A03(List<Long> list) {
        int iA00;
        int size = list.size();
        int i = 0;
        if (size == 0) {
            return 0;
        }
        if (list instanceof C14010ju) {
            C14010ju c14010ju = (C14010ju) list;
            iA00 = 0;
            while (i < size) {
                C14010ju.A01(c14010ju, i);
                iA00 = A00(iA00, c14010ju.A01[i]);
                i++;
            }
        } else {
            iA00 = 0;
            while (i < size) {
                iA00 = A00(iA00, AnonymousClass002.A0V(list, i));
                i++;
            }
        }
        return iA00;
    }

    public static int A04(List<Integer> list) {
        int iA02;
        int size = list.size();
        int i = 0;
        if (size == 0) {
            return 0;
        }
        if (list instanceof C14020jv) {
            C14020jv c14020jv = (C14020jv) list;
            iA02 = 0;
            while (i < size) {
                C14020jv.A01(c14020jv, i);
                int i2 = c14020jv.A01[i];
                boolean z = C2UP.A05;
                iA02 += AnonymousClass002.A02((i2 >> 31) ^ (i2 << 1));
                i++;
            }
        } else {
            iA02 = 0;
            while (i < size) {
                int iA0L = AnonymousClass002.A0L(list, i);
                boolean z2 = C2UP.A05;
                iA02 += AnonymousClass002.A02((iA0L >> 31) ^ (iA0L << 1));
                i++;
            }
        }
        return iA02;
    }

    public static int A05(List<Long> list) {
        int iNumberOfLeadingZeros;
        int size = list.size();
        int i = 0;
        if (size == 0) {
            return 0;
        }
        if (list instanceof C14010ju) {
            C14010ju c14010ju = (C14010ju) list;
            iNumberOfLeadingZeros = 0;
            while (i < size) {
                C14010ju.A01(c14010ju, i);
                long j = c14010ju.A01[i];
                boolean z = C2UP.A05;
                iNumberOfLeadingZeros += (640 - (Long.numberOfLeadingZeros(AnonymousClass003.A0E(j)) * 9)) >>> 6;
                i++;
            }
        } else {
            iNumberOfLeadingZeros = 0;
            while (i < size) {
                long jA0V = AnonymousClass002.A0V(list, i);
                boolean z2 = C2UP.A05;
                iNumberOfLeadingZeros += (640 - (Long.numberOfLeadingZeros(AnonymousClass003.A0E(jA0V)) * 9)) >>> 6;
                i++;
            }
        }
        return iNumberOfLeadingZeros;
    }

    public static int A06(List<Integer> list) {
        int iA02;
        int size = list.size();
        int i = 0;
        if (size == 0) {
            return 0;
        }
        if (list instanceof C14020jv) {
            C14020jv c14020jv = (C14020jv) list;
            iA02 = 0;
            while (i < size) {
                C14020jv.A01(c14020jv, i);
                int i2 = c14020jv.A01[i];
                boolean z = C2UP.A05;
                iA02 += AnonymousClass002.A02(i2);
                i++;
            }
        } else {
            iA02 = 0;
            while (i < size) {
                int iA0L = AnonymousClass002.A0L(list, i);
                boolean z2 = C2UP.A05;
                iA02 += AnonymousClass002.A02(iA0L);
                i++;
            }
        }
        return iA02;
    }

    public static int A07(List<Long> list) {
        int iA00;
        int size = list.size();
        int i = 0;
        if (size == 0) {
            return 0;
        }
        if (list instanceof C14010ju) {
            C14010ju c14010ju = (C14010ju) list;
            iA00 = 0;
            while (i < size) {
                C14010ju.A01(c14010ju, i);
                iA00 = A00(iA00, c14010ju.A01[i]);
                i++;
            }
        } else {
            iA00 = 0;
            while (i < size) {
                iA00 = A00(iA00, AnonymousClass002.A0V(list, i));
                i++;
            }
        }
        return iA00;
    }

    public static void A08(Object obj, Object obj2) {
        AbstractC48602Uo abstractC48602Uo = (AbstractC48602Uo) obj;
        C2UV c2uv = abstractC48602Uo.unknownFields;
        C2UV c2uv2 = ((AbstractC48602Uo) obj2).unknownFields;
        C2UV c2uv3 = C2UV.A05;
        if (!c2uv3.equals(c2uv2)) {
            if (c2uv3.equals(c2uv)) {
                int i = c2uv.A00 + c2uv2.A00;
                int[] iArrCopyOf = Arrays.copyOf(c2uv.A03, i);
                System.arraycopy(c2uv2.A03, 0, iArrCopyOf, c2uv.A00, c2uv2.A00);
                Object[] objArrCopyOf = Arrays.copyOf(c2uv.A04, i);
                System.arraycopy(c2uv2.A04, 0, objArrCopyOf, c2uv.A00, c2uv2.A00);
                c2uv = new C2UV();
                c2uv.A01 = -1;
                c2uv.A00 = i;
                c2uv.A03 = iArrCopyOf;
                c2uv.A04 = objArrCopyOf;
                c2uv.A02 = true;
            } else if (!c2uv2.equals(c2uv3)) {
                if (!c2uv.A02) {
                    throw new UnsupportedOperationException();
                }
                int i2 = c2uv.A00 + c2uv2.A00;
                C2UV.A00(c2uv, i2);
                System.arraycopy(c2uv2.A03, 0, c2uv.A03, c2uv.A00, c2uv2.A00);
                System.arraycopy(c2uv2.A04, 0, c2uv.A04, c2uv.A00, c2uv2.A00);
                c2uv.A00 = i2;
            }
        }
        abstractC48602Uo.unknownFields = c2uv;
    }
}
