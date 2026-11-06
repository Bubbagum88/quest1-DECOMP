package kotlin;

import java.lang.reflect.Array;

/* renamed from: X.0ks, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04720ks {
    public int A00;
    public C04730kt A01;
    public C04730kt A02;
    public Object[] A03;

    public static final void A00(C04720ks c04720ks, Object obj, Object[] objArr, int i, int i2) {
        int i3 = 0;
        for (C04730kt c04730kt = c04720ks.A01; c04730kt != null; c04730kt = c04730kt.A00) {
            Object[] objArr2 = c04730kt.A01;
            int length = objArr2.length;
            System.arraycopy(objArr2, 0, obj, i3, length);
            i3 += length;
        }
        System.arraycopy(objArr, 0, obj, i3, i2);
        int i4 = i3 + i2;
        if (i4 == i) {
            return;
        }
        StringBuilder sbA0X = AnonymousClass000.A0X("Should have gotten ");
        sbA0X.append(i);
        throw AnonymousClass000.A0H(AnonymousClass000.A0R(" entries, got ", sbA0X, i4));
    }

    public final Object[] A01() {
        C04730kt c04730kt = this.A02;
        if (c04730kt != null) {
            this.A03 = c04730kt.A01;
        }
        this.A02 = null;
        this.A01 = null;
        this.A00 = 0;
        Object[] objArr = this.A03;
        return objArr == null ? new Object[12] : objArr;
    }

    public final Object[] A02(Object[] objArr) {
        C04730kt c04730kt = new C04730kt(objArr);
        if (this.A01 == null) {
            this.A02 = c04730kt;
            this.A01 = c04730kt;
        } else {
            C04730kt c04730kt2 = this.A02;
            if (c04730kt2.A00 != null) {
                throw new IllegalStateException();
            }
            c04730kt2.A00 = c04730kt;
            this.A02 = c04730kt;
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
        C04730kt c04730kt = this.A02;
        if (c04730kt != null) {
            this.A03 = c04730kt.A01;
        }
        this.A02 = null;
        this.A01 = null;
        this.A00 = 0;
        return tArr;
    }
}
