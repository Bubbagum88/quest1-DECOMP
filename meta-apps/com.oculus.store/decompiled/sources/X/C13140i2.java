package X;

import java.util.RandomAccess;

/* renamed from: X.0i2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C13140i2 extends AbstractC12960hj<C1L8> implements RandomAccess {
    public static final C1LY A02 = new C1LY();
    public final int[] A00;
    public final C1L8[] A01;

    public C13140i2(int[] iArr, C1L8[] c1l8Arr) {
        this.A01 = c1l8Arr;
        this.A00 = iArr;
    }

    @Override // X.AbstractC12920hf, java.util.Collection
    public final /* bridge */ boolean contains(Object obj) {
        if (obj instanceof C1L8) {
            return super.contains(obj);
        }
        return false;
    }

    @Override // X.AbstractC12960hj, java.util.List
    public final /* bridge */ int indexOf(Object obj) {
        if (obj instanceof C1L8) {
            return super.indexOf(obj);
        }
        return -1;
    }

    @Override // X.AbstractC12960hj, java.util.List
    public final /* bridge */ int lastIndexOf(Object obj) {
        if (obj instanceof C1L8) {
            return super.lastIndexOf(obj);
        }
        return -1;
    }
}
