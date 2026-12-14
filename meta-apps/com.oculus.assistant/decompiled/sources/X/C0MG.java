package X;

import java.util.Arrays;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0MG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0MG {
    public final C0MA A00;
    public final ThreadLocal A01 = new ThreadLocal();
    public final AtomicInteger A02 = new AtomicInteger();

    public static final void A01(C0MK c0mk, C0MG c0mg) {
        ThreadLocal threadLocal = c0mg.A01;
        C0M9 c0m9 = (C0M9) threadLocal.get();
        if (c0m9 == null) {
            c0m9 = new C0M9();
            threadLocal.set(c0m9);
        }
        Object[] objArr = c0m9.A01;
        int length = objArr.length;
        int i = c0m9.A00;
        if (i >= length) {
            int i2 = length >> 1;
            if (length < 64) {
                i2 = length;
            }
            int i3 = length + i2;
            if (i3 < 0) {
                throw AnonymousClass000.A0A(AnonymousClass002.A05("Stack reached max capacity of ", "!", i));
            }
            objArr = Arrays.copyOf(objArr, i3);
            c0m9.A01 = objArr;
        }
        int i4 = c0m9.A00;
        c0m9.A00 = i4 + 1;
        objArr[i4] = c0mk;
        C0MC c0mc = C0MA.A02;
        if (c0mc != null) {
            c0mc.A43(c0mk);
        }
    }

    public C0MG(C0MA c0ma) {
        this.A00 = c0ma;
    }

    public static final C0MK A00(C0MK c0mk, C0MG c0mg, String str, int i, int i2) {
        long j;
        int i3;
        long id = Thread.currentThread().getId();
        int andIncrement = c0mg.A02.getAndIncrement();
        C06G c06g = c0mk == null ? C06G.A00 : c0mk.A09;
        C06F c06f = C06F.A00;
        if (c0mk == null) {
            j = -1;
            i3 = -1;
        } else {
            j = c0mk.A08;
            i3 = c0mk.A07;
        }
        return new C0MK(c0mg, c06g, c06f, str, i3, andIncrement, i, i2, j, id);
    }
}
