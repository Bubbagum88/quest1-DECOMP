package X;

import java.lang.reflect.Array;

/* renamed from: X.1Fa, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Fa {
    public int A00;
    public C1Fb A01;
    public C1Fb A02;
    public Object[] A03;

    public static final void A00(C1Fa c1Fa, Object obj, Object[] objArr, int i, int i2) {
        int i3 = 0;
        for (C1Fb c1Fb = c1Fa.A01; c1Fb != null; c1Fb = c1Fb.A00) {
            Object[] objArr2 = c1Fb.A01;
            int length = objArr2.length;
            System.arraycopy(objArr2, 0, obj, i3, length);
            i3 += length;
        }
        System.arraycopy(objArr, 0, obj, i3, i2);
        int i4 = i3 + i2;
        if (i4 != i) {
            throw AnonymousClass000.A0Z(C00170Hu.A0A("Should have gotten ", " entries, got ", i, i4));
        }
    }

    public final int A01() {
        Object[] objArr = this.A03;
        if (objArr == null) {
            return 0;
        }
        return objArr.length;
    }

    public final Object[] A02() {
        C1Fb c1Fb = this.A02;
        if (c1Fb != null) {
            this.A03 = c1Fb.A01;
        }
        this.A02 = null;
        this.A01 = null;
        this.A00 = 0;
        Object[] objArr = this.A03;
        return objArr == null ? new Object[12] : objArr;
    }

    public final Object[] A03(Object[] objArr) {
        C1Fb c1Fb = new C1Fb(objArr);
        if (this.A01 == null) {
            this.A02 = c1Fb;
            this.A01 = c1Fb;
        } else {
            C1Fb c1Fb2 = this.A02;
            if (c1Fb2.A00 != null) {
                throw new IllegalStateException();
            }
            c1Fb2.A00 = c1Fb;
            this.A02 = c1Fb;
        }
        int length = objArr.length;
        this.A00 += length;
        int i = length + length;
        if (length >= 16384) {
            i = (length >> 2) + length;
        }
        return new Object[i];
    }

    public final Object[] A04(Object[] objArr, int i, Class cls) {
        int i2 = this.A00 + i;
        Object[] objArr2 = (Object[]) Array.newInstance((Class<?>) cls, i2);
        A00(this, objArr2, objArr, i2, i);
        C1Fb c1Fb = this.A02;
        if (c1Fb != null) {
            this.A03 = c1Fb.A01;
        }
        this.A02 = null;
        this.A01 = null;
        this.A00 = 0;
        return objArr2;
    }
}
