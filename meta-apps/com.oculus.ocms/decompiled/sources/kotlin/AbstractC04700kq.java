package kotlin;

/* renamed from: X.0kq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC04700kq<T> {
    public int A00;
    public C04710kr<T> A01;
    public C04710kr<T> A02;
    public T A03;

    public abstract T A01(int i);

    public final T A00() {
        C04710kr<T> c04710kr = this.A02;
        if (c04710kr != null) {
            this.A03 = c04710kr.A02;
        }
        this.A02 = null;
        this.A01 = null;
        this.A00 = 0;
        T t = this.A03;
        return t == null ? A01(12) : t;
    }

    public final T A02(T t, int i) {
        C04710kr<T> c04710kr = new C04710kr<>(t, i);
        if (this.A01 == null) {
            this.A02 = c04710kr;
            this.A01 = c04710kr;
        } else {
            C04710kr<T> c04710kr2 = this.A02;
            if (c04710kr2.A00 != null) {
                throw new IllegalStateException();
            }
            c04710kr2.A00 = c04710kr;
            this.A02 = c04710kr;
        }
        this.A00 += i;
        int i2 = i + i;
        if (i >= 16384) {
            i2 = (i >> 2) + i;
        }
        return A01(i2);
    }

    public final T A03(T t, int i) {
        int i2 = this.A00 + i;
        T tA01 = A01(i2);
        int i3 = 0;
        for (C04710kr<T> c04710kr = this.A01; c04710kr != null; c04710kr = c04710kr.A00) {
            T t2 = c04710kr.A02;
            int i4 = c04710kr.A01;
            System.arraycopy(t2, 0, tA01, i3, i4);
            i3 += i4;
        }
        System.arraycopy(t, 0, tA01, i3, i);
        int i5 = i3 + i;
        if (i5 == i2) {
            return tA01;
        }
        StringBuilder sbA0X = AnonymousClass000.A0X("Should have gotten ");
        sbA0X.append(i2);
        throw AnonymousClass000.A0H(AnonymousClass000.A0R(" entries, got ", sbA0X, i5));
    }
}
