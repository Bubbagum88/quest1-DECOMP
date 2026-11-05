package kotlin;

/* renamed from: X.2XB, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2XB<T> {
    public int A00;
    public C2Xs<T> A01;
    public C2Xs<T> A02;
    public T A03;

    /* JADX WARN: Multi-variable type inference failed */
    private final T A01(int i) {
        return this instanceof C2Yi ? (T) new short[i] : this instanceof C11842Yj ? (T) new long[i] : this instanceof C11852Yk ? (T) new int[i] : this instanceof C11862Yl ? (T) new float[i] : this instanceof C11872Ym ? (T) new double[i] : this instanceof C2Yn ? (T) new byte[i] : (T) new boolean[i];
    }

    public final T A00() {
        C2Xs<T> c2Xs = this.A02;
        if (c2Xs != null) {
            this.A03 = c2Xs.A02;
        }
        this.A02 = null;
        this.A01 = null;
        this.A00 = 0;
        T t = this.A03;
        return t == null ? A01(12) : t;
    }

    public final T A02(T t, int i) {
        C2Xs<T> c2Xs = new C2Xs<>(i, t);
        if (this.A01 == null) {
            this.A02 = c2Xs;
            this.A01 = c2Xs;
        } else {
            C2Xs<T> c2Xs2 = this.A02;
            if (c2Xs2.A00 != null) {
                throw new IllegalStateException();
            }
            c2Xs2.A00 = c2Xs;
            this.A02 = c2Xs;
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
        for (C2Xs<T> c2Xs = this.A01; c2Xs != null; c2Xs = c2Xs.A00) {
            T t2 = c2Xs.A02;
            int i4 = c2Xs.A01;
            System.arraycopy(t2, 0, tA01, i3, i4);
            i3 += i4;
        }
        System.arraycopy(t, 0, tA01, i3, i);
        int i5 = i3 + i;
        if (i5 == i2) {
            return tA01;
        }
        throw AnonymousClass000.A0J(C003303x.A07("Should have gotten ", " entries, got ", i2, i5));
    }
}
