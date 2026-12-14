package kotlin;

/* renamed from: X.12Y, reason: invalid class name */
/* loaded from: classes.dex */
public final class C12Y<T> {
    public int A00;
    public int A01;
    public int A02;
    public T[] A03;

    public C12Y() {
        int numberOfLeadingZeros = 1 << (32 - Integer.numberOfLeadingZeros(15));
        this.A00 = numberOfLeadingZeros - 1;
        this.A01 = (int) (0.75f * numberOfLeadingZeros);
        this.A03 = (T[]) new Object[numberOfLeadingZeros];
    }
}
