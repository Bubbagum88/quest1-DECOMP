package X;

import java.lang.reflect.Array;

/* renamed from: X.0Z8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Z8 {
    public int A00;
    public C0Z9 A01;
    public C0Z9 A02;
    public Object[] A03;

    public static final void A00(C0Z8 c0z8, Object obj, Object[] objArr, int i, int i2) {
        int i3 = 0;
        for (C0Z9 c0z9 = c0z8.A01; c0z9 != null; c0z9 = c0z9.A00) {
            Object[] objArr2 = c0z9.A01;
            int length = objArr2.length;
            System.arraycopy(objArr2, 0, obj, i3, length);
            i3 += length;
        }
        System.arraycopy(objArr, 0, obj, i3, i2);
        int i4 = i3 + i2;
        if (i4 == i) {
            return;
        }
        StringBuilder A0g = AnonymousClass000.A0g("Should have gotten ");
        A0g.append(i);
        throw AnonymousClass000.A0G(AnonymousClass000.A0Q(" entries, got ", A0g, i4));
    }

    public final Object[] A01() {
        C0Z9 c0z9 = this.A02;
        if (c0z9 != null) {
            this.A03 = c0z9.A01;
        }
        this.A02 = null;
        this.A01 = null;
        this.A00 = 0;
        Object[] objArr = this.A03;
        return objArr == null ? new Object[12] : objArr;
    }

    public final Object[] A02(Object[] objArr) {
        C0Z9 c0z9 = new C0Z9(objArr);
        if (this.A01 == null) {
            this.A02 = c0z9;
            this.A01 = c0z9;
        } else {
            C0Z9 c0z92 = this.A02;
            if (c0z92.A00 != null) {
                throw new IllegalStateException();
            }
            c0z92.A00 = c0z9;
            this.A02 = c0z9;
        }
        int length = objArr.length;
        this.A00 += length;
        int i = length + length;
        if (length >= 16384) {
            i = (length >> 2) + length;
        }
        return new Object[i];
    }

    public final Object[] A03(Object[] objArr, int i, Class cls) {
        int i2 = this.A00 + i;
        Object[] objArr2 = (Object[]) Array.newInstance((Class<?>) cls, i2);
        A00(this, objArr2, objArr, i2, i);
        C0Z9 c0z9 = this.A02;
        if (c0z9 != null) {
            this.A03 = c0z9.A01;
        }
        this.A02 = null;
        this.A01 = null;
        this.A00 = 0;
        return objArr2;
    }
}
