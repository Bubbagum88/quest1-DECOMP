package X;

import java.lang.reflect.Array;

/* renamed from: X.18u, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C138618u {
    public int A00;
    public C18w A01;
    public C18w A02;
    public Object[] A03;

    public static final void A00(C138618u c138618u, Object obj, Object[] objArr, int i, int i2) {
        int i3 = 0;
        for (C18w c18w = c138618u.A01; c18w != null; c18w = c18w.A00) {
            Object[] objArr2 = c18w.A01;
            int length = objArr2.length;
            System.arraycopy(objArr2, 0, obj, i3, length);
            i3 += length;
        }
        System.arraycopy(objArr, 0, obj, i3, i2);
        int i4 = i3 + i2;
        if (i4 != i) {
            throw AnonymousClass000.A0A(AnonymousClass002.A06("Should have gotten ", " entries, got ", i, i4));
        }
    }

    public final Object[] A01() {
        C18w c18w = this.A02;
        if (c18w != null) {
            this.A03 = c18w.A01;
        }
        this.A02 = null;
        this.A01 = null;
        this.A00 = 0;
        Object[] objArr = this.A03;
        return objArr == null ? new Object[12] : objArr;
    }

    public final Object[] A02(Object[] objArr) {
        C18w c18w = new C18w(objArr);
        if (this.A01 == null) {
            this.A02 = c18w;
            this.A01 = c18w;
        } else {
            C18w c18w2 = this.A02;
            if (c18w2.A00 != null) {
                throw new IllegalStateException();
            }
            c18w2.A00 = c18w;
            this.A02 = c18w;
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
        C18w c18w = this.A02;
        if (c18w != null) {
            this.A03 = c18w.A01;
        }
        this.A02 = null;
        this.A01 = null;
        this.A00 = 0;
        return objArr2;
    }
}
