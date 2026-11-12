package X;

import java.util.Arrays;

/* renamed from: X.2Um, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC48582Um {
    public static final C48832Vm<?, ?> A00;
    public static final C48832Vm<?, ?> A01;
    public static final Class<?> A02;

    static {
        Class<?> cls;
        Class<?> cls2;
        try {
            cls = Class.forName("com.google.repack.protobuf.GeneratedMessageV3");
        } catch (Throwable unused) {
            cls = null;
        }
        A02 = cls;
        try {
            cls2 = Class.forName("com.google.repack.protobuf.UnknownFieldSetSchema");
        } catch (Throwable unused2) {
        }
        C48832Vm<?, ?> c48832Vm = cls2 != null ? (C48832Vm) AnonymousClass003.A0T(cls2) : null;
        A00 = c48832Vm;
        A01 = new C48832Vm();
    }

    public static void A00(Object obj, Object obj2) {
        AbstractC48622Uq abstractC48622Uq = (AbstractC48622Uq) obj;
        C2UJ c2uj = abstractC48622Uq.A01;
        C2UJ c2uj2 = ((AbstractC48622Uq) obj2).A01;
        C2UJ c2uj3 = C2UJ.A05;
        if (!c2uj3.equals(c2uj2)) {
            if (c2uj3.equals(c2uj)) {
                int i = c2uj.A00 + c2uj2.A00;
                int[] iArrCopyOf = Arrays.copyOf(c2uj.A03, i);
                System.arraycopy(c2uj2.A03, 0, iArrCopyOf, c2uj.A00, c2uj2.A00);
                Object[] objArrCopyOf = Arrays.copyOf(c2uj.A04, i);
                System.arraycopy(c2uj2.A04, 0, objArrCopyOf, c2uj.A00, c2uj2.A00);
                c2uj = new C2UJ();
                c2uj.A01 = -1;
                c2uj.A00 = i;
                c2uj.A03 = iArrCopyOf;
                c2uj.A04 = objArrCopyOf;
                c2uj.A02 = true;
            } else if (!c2uj2.equals(c2uj3)) {
                if (!c2uj.A02) {
                    throw AnonymousClass000.A0p();
                }
                int i2 = c2uj.A00;
                int i3 = i2 + c2uj2.A00;
                int i4 = i3;
                int[] iArr = c2uj.A03;
                if (i3 > iArr.length) {
                    int i5 = i2 + (i2 / 2);
                    if (i5 >= i3) {
                        i4 = i5;
                    }
                    if (i4 < 8) {
                        i4 = 8;
                    }
                    c2uj.A03 = Arrays.copyOf(iArr, i4);
                    c2uj.A04 = Arrays.copyOf(c2uj.A04, i4);
                }
                System.arraycopy(c2uj2.A03, 0, c2uj.A03, c2uj.A00, c2uj2.A00);
                System.arraycopy(c2uj2.A04, 0, c2uj.A04, c2uj.A00, c2uj2.A00);
                c2uj.A00 = i3;
            }
        }
        abstractC48622Uq.A01 = c2uj;
    }
}
