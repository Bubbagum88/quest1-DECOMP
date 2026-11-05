package kotlin;

import java.lang.reflect.Array;

/* renamed from: X.2Us, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Us {
    public int A00;
    public C2Ut A01;
    public C2Ut A02;
    public Object[] A03;

    public static final void A00(C2Us c2Us, Object obj, Object[] objArr, int i, int i2) {
        int i3 = 0;
        for (C2Ut c2Ut = c2Us.A01; c2Ut != null; c2Ut = c2Ut.A00) {
            Object[] objArr2 = c2Ut.A01;
            int length = objArr2.length;
            System.arraycopy(objArr2, 0, obj, i3, length);
            i3 += length;
        }
        System.arraycopy(objArr, 0, obj, i3, i2);
        int i4 = i3 + i2;
        if (i4 != i) {
            throw AnonymousClass000.A0J(C003303x.A07("Should have gotten ", " entries, got ", i, i4));
        }
    }

    public final Object[] A01() {
        C2Ut c2Ut = this.A02;
        if (c2Ut != null) {
            this.A03 = c2Ut.A01;
        }
        this.A02 = null;
        this.A01 = null;
        this.A00 = 0;
        Object[] objArr = this.A03;
        return objArr == null ? new Object[12] : objArr;
    }

    public final Object[] A02(Object[] objArr) {
        C2Ut c2Ut = new C2Ut(objArr);
        if (this.A01 == null) {
            this.A02 = c2Ut;
            this.A01 = c2Ut;
        } else {
            C2Ut c2Ut2 = this.A02;
            if (c2Ut2.A00 != null) {
                throw new IllegalStateException();
            }
            c2Ut2.A00 = c2Ut;
            this.A02 = c2Ut;
        }
        int length = objArr.length;
        this.A00 += length;
        int i = length + length;
        if (length >= 16384) {
            i = (length >> 2) + length;
        }
        return new Object[i];
    }

    public final <T> T[] A03(Object[] objArr, int i, Class<T> cls) {
        int i2 = this.A00 + i;
        T[] tArr = (T[]) ((Object[]) Array.newInstance((Class<?>) cls, i2));
        A00(this, tArr, objArr, i2, i);
        C2Ut c2Ut = this.A02;
        if (c2Ut != null) {
            this.A03 = c2Ut.A01;
        }
        this.A02 = null;
        this.A01 = null;
        this.A00 = 0;
        return tArr;
    }
}
