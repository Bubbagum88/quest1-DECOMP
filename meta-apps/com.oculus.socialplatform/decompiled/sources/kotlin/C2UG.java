package kotlin;

/* renamed from: X.2UG, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2UG<T> {
    public int A00;
    public C2UH<T> A01;
    public C2UH<T> A02;
    public T A03;

    /* JADX WARN: Multi-variable type inference failed */
    private final T A01(int i) {
        return this instanceof C2SQ ? (T) new short[i] : this instanceof C2SP ? (T) new long[i] : this instanceof C2SO ? (T) new int[i] : this instanceof C2SN ? (T) new float[i] : this instanceof C2SM ? (T) new double[i] : this instanceof C2SL ? (T) new byte[i] : (T) new boolean[i];
    }

    public final T A00() {
        C2UH<T> c2uh = this.A02;
        if (c2uh != null) {
            this.A03 = c2uh.A02;
        }
        this.A02 = null;
        this.A01 = null;
        this.A00 = 0;
        T t = this.A03;
        return t == null ? A01(12) : t;
    }

    public final T A02(T t, int i) {
        C2UH<T> c2uh = new C2UH<>(t, i);
        if (this.A01 == null) {
            this.A02 = c2uh;
            this.A01 = c2uh;
        } else {
            C2UH<T> c2uh2 = this.A02;
            if (c2uh2.A00 != null) {
                throw new IllegalStateException();
            }
            c2uh2.A00 = c2uh;
            this.A02 = c2uh;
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
        T A01 = A01(i2);
        int i3 = 0;
        for (C2UH<T> c2uh = this.A01; c2uh != null; c2uh = c2uh.A00) {
            T t2 = c2uh.A02;
            int i4 = c2uh.A01;
            System.arraycopy(t2, 0, A01, i3, i4);
            i3 += i4;
        }
        System.arraycopy(t, 0, A01, i3, i);
        int i5 = i3 + i;
        if (i5 == i2) {
            return A01;
        }
        throw AnonymousClass001.A0N(C03K.A0A("Should have gotten ", " entries, got ", i2, i5));
    }
}
