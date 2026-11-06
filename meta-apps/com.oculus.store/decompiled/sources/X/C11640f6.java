package X;

/* renamed from: X.0f6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C11640f6<T> {
    public int A01 = 0;
    public int A02 = 0;
    public int A00 = 0;
    public final T[] A03 = (T[]) new Object[5];

    public final synchronized T A00() {
        T t;
        int i = this.A01;
        if (i <= 0) {
            throw new IllegalStateException("Underflow");
        }
        T[] tArr = this.A03;
        int i2 = this.A02;
        t = tArr[i2];
        tArr[i2] = null;
        this.A02 = (i2 + 1) % 5;
        this.A01 = i - 1;
        return t;
    }
}
